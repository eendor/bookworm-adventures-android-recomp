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
u32 a1_f685950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838608u:goto L685950;
case 6838665u:goto L685989;
case 6838672u:goto L685990;
case 6838687u:goto L68599f;
case 6838702u:goto L6859ae;
case 6838708u:goto L6859b4;
case 6838712u:goto L6859b8;
case 6838744u:goto L6859d8;
case 6838753u:goto L6859e1;
case 6838770u:goto L6859f2;
case 6838804u:goto L685a14;
case 6838813u:goto L685a1d;
case 6838826u:goto L685a2a;
case 6838863u:goto L685a4f;
case 6838874u:goto L685a5a;
case 6838884u:goto L685a64;
case 6838887u:goto L685a67;
case 6838909u:goto L685a7d;
case 6838919u:goto L685a87;
case 6838922u:goto L685a8a;
case 6838925u:goto L685a8d;
default:goto out_flags;}
L685950:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6838608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6838614u);r4=p;}
{u32 x=7920987u,p=r4-4;ST(u32,4,p,x,6838616u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6838621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838627u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6838631u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838632u);r4=p;}
r0=LD(u32,4,(8474856u),6838633u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838640u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6838645u);
r0=LD(u32,4,(8u+r5),6838651u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6838656u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685a8d;
L685989:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6838665u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6838672u,6838667u);r4=p;pc=t;goto out;}
L685990:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6838675u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6838681u);
if(zf)goto L6859b4;
L68599f:steps+=6;
r1=LD(u32,4,(16u+r5),6838687u);
r2=LD(u32,4,(12u+r5),6838690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838693u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6838694u);r4=p;}
r6=r0;
{u32 t=6856032u,p=r4-4;ST(u32,4,p,6838702u,6838697u);r4=p;pc=t;goto out;}
L6859ae:steps+=2;
ST(u32,4,(16u+r4),r0,6838702u);
goto L6859b8;
L6859b4:steps+=1;
ST(u32,4,(16u+r4),r3,6838708u);
L6859b8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6838712u);
r0=8140084u;
ST(u32,4,(72u+r4),15u,6838725u);
ST(u32,4,(68u+r4),r3,6838733u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6838737u);
r2=(1u+r0);
L6859d8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6838744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6838744u;goto out_flags;}goto L6859d8;}
L6859e1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838755u);r4=p;}
{u32 x=8140084u,p=r4-4;ST(u32,4,p,x,6838756u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6838770u,6838765u);r4=p;pc=t;goto out;}
L6859f2:steps+=8;
r0=LD(u32,4,(8u+r5),6838770u);
ST(u32,4,(88u+r4),1u,6838773u);
r1=LD(u32,4,(0u+r0),6838781u);
r0=r1;
ST(u32,4,(44u+r4),15u,6838785u);
ST(u32,4,(40u+r4),r3,6838793u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6838797u);
r6=(1u+r0);
L685a14:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6838804u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6838804u;goto out_flags;}goto L685a14;}
L685a1d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838815u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838816u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6838826u,6838821u);r4=p;pc=t;goto out;}
L685a2a:steps+=11;
ST(u8,1,(88u+r4),2u,6838826u);
r1=LD(u32,4,(16u+r4),6838831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838835u);r4=p;}
r1=LD(u32,4,(8547524u),6838836u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6838842u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6838851u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838856u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6838857u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6838863u,6838858u);r4=p;pc=t;goto out;}
L685a4f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6838868u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685a67;
L685a5a:steps+=3;
r2=LD(u32,4,(24u+r4),6838874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6838878u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6838884u,6838879u);r4=p;pc=t;goto out;}
L685a64:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685a67:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6838887u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6838891u);
ST(u32,4,(40u+r4),r3,6838899u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6838903u);
if(cf)goto L685a8a;
L685a7d:steps+=3;
r0=LD(u32,4,(52u+r4),6838909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838913u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6838919u,6838914u);r4=p;pc=t;goto out;}
L685a87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685a8a:steps+=1;
r0=LD(u32,4,(8u+r5),6838922u);
L685a8d:steps+=8;
r1=LD(u32,4,(80u+r4),6838925u);
ST(u32,4,(0u+X->fs),r1,6838929u);
{u32 x=LD(u32,4,r4,6838936u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6838937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6838938u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6838941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6838942u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f685ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6838960u:goto L685ab0;
case 6839017u:goto L685ae9;
case 6839024u:goto L685af0;
case 6839039u:goto L685aff;
case 6839054u:goto L685b0e;
case 6839060u:goto L685b14;
case 6839064u:goto L685b18;
case 6839096u:goto L685b38;
case 6839105u:goto L685b41;
case 6839122u:goto L685b52;
case 6839156u:goto L685b74;
case 6839165u:goto L685b7d;
case 6839178u:goto L685b8a;
case 6839215u:goto L685baf;
case 6839226u:goto L685bba;
case 6839236u:goto L685bc4;
case 6839239u:goto L685bc7;
case 6839261u:goto L685bdd;
case 6839271u:goto L685be7;
case 6839274u:goto L685bea;
case 6839277u:goto L685bed;
default:goto out_flags;}
L685ab0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6838960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6838966u);r4=p;}
{u32 x=7920923u,p=r4-4;ST(u32,4,p,x,6838968u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6838973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838979u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6838983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6838984u);r4=p;}
r0=LD(u32,4,(8474856u),6838985u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6838992u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6838997u);
r0=LD(u32,4,(8u+r5),6839003u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6839008u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685bed;
L685ae9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6839017u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6839024u,6839019u);r4=p;pc=t;goto out;}
L685af0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6839027u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6839033u);
if(zf)goto L685b14;
L685aff:steps+=6;
r1=LD(u32,4,(16u+r5),6839039u);
r2=LD(u32,4,(12u+r5),6839042u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6839045u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6839046u);r4=p;}
r6=r0;
{u32 t=6856160u,p=r4-4;ST(u32,4,p,6839054u,6839049u);r4=p;pc=t;goto out;}
L685b0e:steps+=2;
ST(u32,4,(16u+r4),r0,6839054u);
goto L685b18;
L685b14:steps+=1;
ST(u32,4,(16u+r4),r3,6839060u);
L685b18:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6839064u);
r0=8038812u;
ST(u32,4,(72u+r4),15u,6839077u);
ST(u32,4,(68u+r4),r3,6839085u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6839089u);
r2=(1u+r0);
L685b38:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6839096u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6839096u;goto out_flags;}goto L685b38;}
L685b41:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839107u);r4=p;}
{u32 x=8038812u,p=r4-4;ST(u32,4,p,x,6839108u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6839122u,6839117u);r4=p;pc=t;goto out;}
L685b52:steps+=8;
r0=LD(u32,4,(8u+r5),6839122u);
ST(u32,4,(88u+r4),1u,6839125u);
r1=LD(u32,4,(0u+r0),6839133u);
r0=r1;
ST(u32,4,(44u+r4),15u,6839137u);
ST(u32,4,(40u+r4),r3,6839145u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6839149u);
r6=(1u+r0);
L685b74:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6839156u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6839156u;goto out_flags;}goto L685b74;}
L685b7d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839167u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6839168u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6839178u,6839173u);r4=p;pc=t;goto out;}
L685b8a:steps+=11;
ST(u8,1,(88u+r4),2u,6839178u);
r1=LD(u32,4,(16u+r4),6839183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6839187u);r4=p;}
r1=LD(u32,4,(8547524u),6839188u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6839194u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6839203u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839208u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6839209u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6839215u,6839210u);r4=p;pc=t;goto out;}
L685baf:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6839220u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685bc7;
L685bba:steps+=3;
r2=LD(u32,4,(24u+r4),6839226u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6839230u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6839236u,6839231u);r4=p;pc=t;goto out;}
L685bc4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685bc7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6839239u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6839243u);
ST(u32,4,(40u+r4),r3,6839251u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6839255u);
if(cf)goto L685bea;
L685bdd:steps+=3;
r0=LD(u32,4,(52u+r4),6839261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839265u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6839271u,6839266u);r4=p;pc=t;goto out;}
L685be7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685bea:steps+=1;
r0=LD(u32,4,(8u+r5),6839274u);
L685bed:steps+=8;
r1=LD(u32,4,(80u+r4),6839277u);
ST(u32,4,(0u+X->fs),r1,6839281u);
{u32 x=LD(u32,4,r4,6839288u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6839289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6839290u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6839293u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6839294u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f685c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6839312u:goto L685c10;
case 6839367u:goto L685c47;
case 6839387u:goto L685c5b;
case 6839551u:goto L685cff;
default:goto out_flags;}
L685c10:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6839312u);r4=p;}
{u32 x=7920854u,p=r4-4;ST(u32,4,p,x,6839314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6839319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839325u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6839327u);r4=p;}
r0=LD(u32,4,(8474856u),6839328u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839335u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6839340u);
r6=LD(u32,4,(28u+r4),6839346u);
r0=LD(u32,4,(36u+r4),6839350u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839354u);r4=p;}
r0=LD(u32,4,(36u+r4),6839355u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6839359u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6839360u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839361u);r4=p;}
{u32 t=5392208u,p=r4-4;ST(u32,4,p,6839367u,6839362u);r4=p;pc=t;goto out;}
L685c47:steps+=4;
r7=(236u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6839373u);r4=p;}
ST(u32,4,(24u+r4),0u,6839374u);
{u32 t=7119120u,p=r4-4;ST(u32,4,p,6839387u,6839382u);r4=p;pc=t;goto out;}
L685c5b:steps+=19;
ST(u8,1,(20u+r4),1u,6839387u);
ST(u32,4,(280u+r6),8040108u,6839392u);
ST(u32,4,(284u+r6),8040128u,6839402u);
ST(u32,4,(288u+r6),8040152u,6839412u);
ST(u32,4,(292u+r6),8040136u,6839422u);
ST(u32,4,(276u+r6),8040160u,6839432u);
ST(u32,4,(280u+r6),8040200u,6839442u);
ST(u32,4,(284u+r6),8040220u,6839452u);
ST(u32,4,(288u+r6),8040228u,6839462u);
ST(u32,4,(292u+r6),8040236u,6839472u);
r0=r6;
ST(u32,4,(0u+r6),8147140u,6839484u);
ST(u32,4,(0u+r7),8147548u,6839490u);
ST(u32,4,(276u+r6),8147588u,6839496u);
ST(u32,4,(280u+r6),8147628u,6839506u);
ST(u32,4,(284u+r6),8147648u,6839516u);
ST(u32,4,(288u+r6),8147656u,6839526u);
ST(u32,4,(292u+r6),8147664u,6839536u);
{u32 t=6848960u,p=r4-4;ST(u32,4,p,6839551u,6839546u);r4=p;pc=t;goto out;}
L685cff:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),6839553u);
ST(u32,4,(0u+X->fs),r1,6839557u);
{u32 x=LD(u32,4,r4,6839564u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6839565u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6839566u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6839570u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f685d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6839584u:goto L685d20;
case 6839641u:goto L685d59;
case 6839648u:goto L685d60;
case 6839663u:goto L685d6f;
case 6839678u:goto L685d7e;
case 6839684u:goto L685d84;
case 6839688u:goto L685d88;
case 6839720u:goto L685da8;
case 6839729u:goto L685db1;
case 6839746u:goto L685dc2;
case 6839780u:goto L685de4;
case 6839789u:goto L685ded;
case 6839802u:goto L685dfa;
case 6839839u:goto L685e1f;
case 6839850u:goto L685e2a;
case 6839860u:goto L685e34;
case 6839863u:goto L685e37;
case 6839885u:goto L685e4d;
case 6839895u:goto L685e57;
case 6839898u:goto L685e5a;
case 6839901u:goto L685e5d;
default:goto out_flags;}
L685d20:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6839584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6839590u);r4=p;}
{u32 x=7920795u,p=r4-4;ST(u32,4,p,x,6839592u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6839597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839603u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839607u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839608u);r4=p;}
r0=LD(u32,4,(8474856u),6839609u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839616u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6839621u);
r0=LD(u32,4,(8u+r5),6839627u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6839632u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685e5d;
L685d59:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6839641u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6839648u,6839643u);r4=p;pc=t;goto out;}
L685d60:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6839651u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6839657u);
if(zf)goto L685d84;
L685d6f:steps+=6;
r1=LD(u32,4,(16u+r5),6839663u);
r2=LD(u32,4,(12u+r5),6839666u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6839669u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6839670u);r4=p;}
r6=r0;
{u32 t=6856272u,p=r4-4;ST(u32,4,p,6839678u,6839673u);r4=p;pc=t;goto out;}
L685d7e:steps+=2;
ST(u32,4,(16u+r4),r0,6839678u);
goto L685d88;
L685d84:steps+=1;
ST(u32,4,(16u+r4),r3,6839684u);
L685d88:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6839688u);
r0=8039272u;
ST(u32,4,(72u+r4),15u,6839701u);
ST(u32,4,(68u+r4),r3,6839709u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6839713u);
r2=(1u+r0);
L685da8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6839720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6839720u;goto out_flags;}goto L685da8;}
L685db1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839731u);r4=p;}
{u32 x=8039272u,p=r4-4;ST(u32,4,p,x,6839732u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6839746u,6839741u);r4=p;pc=t;goto out;}
L685dc2:steps+=8;
r0=LD(u32,4,(8u+r5),6839746u);
ST(u32,4,(88u+r4),1u,6839749u);
r1=LD(u32,4,(0u+r0),6839757u);
r0=r1;
ST(u32,4,(44u+r4),15u,6839761u);
ST(u32,4,(40u+r4),r3,6839769u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6839773u);
r6=(1u+r0);
L685de4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6839780u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6839780u;goto out_flags;}goto L685de4;}
L685ded:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839791u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6839792u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6839802u,6839797u);r4=p;pc=t;goto out;}
L685dfa:steps+=11;
ST(u8,1,(88u+r4),2u,6839802u);
r1=LD(u32,4,(16u+r4),6839807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6839811u);r4=p;}
r1=LD(u32,4,(8547524u),6839812u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6839818u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6839827u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839832u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6839833u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6839839u,6839834u);r4=p;pc=t;goto out;}
L685e1f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6839844u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685e37;
L685e2a:steps+=3;
r2=LD(u32,4,(24u+r4),6839850u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6839854u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6839860u,6839855u);r4=p;pc=t;goto out;}
L685e34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685e37:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6839863u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6839867u);
ST(u32,4,(40u+r4),r3,6839875u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6839879u);
if(cf)goto L685e5a;
L685e4d:steps+=3;
r0=LD(u32,4,(52u+r4),6839885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839889u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6839895u,6839890u);r4=p;pc=t;goto out;}
L685e57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685e5a:steps+=1;
r0=LD(u32,4,(8u+r5),6839898u);
L685e5d:steps+=8;
r1=LD(u32,4,(80u+r4),6839901u);
ST(u32,4,(0u+X->fs),r1,6839905u);
{u32 x=LD(u32,4,r4,6839912u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6839913u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6839914u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6839917u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6839918u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f685e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6839936u:goto L685e80;
case 6839993u:goto L685eb9;
case 6840000u:goto L685ec0;
case 6840015u:goto L685ecf;
case 6840030u:goto L685ede;
case 6840036u:goto L685ee4;
case 6840040u:goto L685ee8;
case 6840072u:goto L685f08;
case 6840081u:goto L685f11;
case 6840098u:goto L685f22;
case 6840132u:goto L685f44;
case 6840141u:goto L685f4d;
case 6840154u:goto L685f5a;
case 6840191u:goto L685f7f;
case 6840202u:goto L685f8a;
case 6840212u:goto L685f94;
case 6840215u:goto L685f97;
case 6840237u:goto L685fad;
case 6840247u:goto L685fb7;
case 6840250u:goto L685fba;
case 6840253u:goto L685fbd;
default:goto out_flags;}
L685e80:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6839936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6839942u);r4=p;}
{u32 x=7920731u,p=r4-4;ST(u32,4,p,x,6839944u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6839949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839955u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6839959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6839960u);r4=p;}
r0=LD(u32,4,(8474856u),6839961u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6839968u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6839973u);
r0=LD(u32,4,(8u+r5),6839979u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6839984u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L685fbd;
L685eb9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6839993u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6840000u,6839995u);r4=p;pc=t;goto out;}
L685ec0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6840003u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6840009u);
if(zf)goto L685ee4;
L685ecf:steps+=6;
r1=LD(u32,4,(16u+r5),6840015u);
r2=LD(u32,4,(12u+r5),6840018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840021u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6840022u);r4=p;}
r6=r0;
{u32 t=6856368u,p=r4-4;ST(u32,4,p,6840030u,6840025u);r4=p;pc=t;goto out;}
L685ede:steps+=2;
ST(u32,4,(16u+r4),r0,6840030u);
goto L685ee8;
L685ee4:steps+=1;
ST(u32,4,(16u+r4),r3,6840036u);
L685ee8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6840040u);
r0=8038812u;
ST(u32,4,(72u+r4),15u,6840053u);
ST(u32,4,(68u+r4),r3,6840061u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6840065u);
r2=(1u+r0);
L685f08:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6840072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6840072u;goto out_flags;}goto L685f08;}
L685f11:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840083u);r4=p;}
{u32 x=8038812u,p=r4-4;ST(u32,4,p,x,6840084u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6840098u,6840093u);r4=p;pc=t;goto out;}
L685f22:steps+=8;
r0=LD(u32,4,(8u+r5),6840098u);
ST(u32,4,(88u+r4),1u,6840101u);
r1=LD(u32,4,(0u+r0),6840109u);
r0=r1;
ST(u32,4,(44u+r4),15u,6840113u);
ST(u32,4,(40u+r4),r3,6840121u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6840125u);
r6=(1u+r0);
L685f44:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6840132u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6840132u;goto out_flags;}goto L685f44;}
L685f4d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840143u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840144u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6840154u,6840149u);r4=p;pc=t;goto out;}
L685f5a:steps+=11;
ST(u8,1,(88u+r4),2u,6840154u);
r1=LD(u32,4,(16u+r4),6840159u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840163u);r4=p;}
r1=LD(u32,4,(8547524u),6840164u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6840170u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6840179u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840185u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6840191u,6840186u);r4=p;pc=t;goto out;}
L685f7f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6840196u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L685f97;
L685f8a:steps+=3;
r2=LD(u32,4,(24u+r4),6840202u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6840206u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6840212u,6840207u);r4=p;pc=t;goto out;}
L685f94:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685f97:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6840215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6840219u);
ST(u32,4,(40u+r4),r3,6840227u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6840231u);
if(cf)goto L685fba;
L685fad:steps+=3;
r0=LD(u32,4,(52u+r4),6840237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840241u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6840247u,6840242u);r4=p;pc=t;goto out;}
L685fb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L685fba:steps+=1;
r0=LD(u32,4,(8u+r5),6840250u);
L685fbd:steps+=8;
r1=LD(u32,4,(80u+r4),6840253u);
ST(u32,4,(0u+X->fs),r1,6840257u);
{u32 x=LD(u32,4,r4,6840264u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6840265u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6840266u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6840269u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6840270u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f685fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6840288u:goto L685fe0;
case 6840345u:goto L686019;
case 6840352u:goto L686020;
case 6840367u:goto L68602f;
case 6840382u:goto L68603e;
case 6840388u:goto L686044;
case 6840392u:goto L686048;
case 6840424u:goto L686068;
case 6840433u:goto L686071;
case 6840450u:goto L686082;
case 6840484u:goto L6860a4;
case 6840493u:goto L6860ad;
case 6840506u:goto L6860ba;
case 6840543u:goto L6860df;
case 6840554u:goto L6860ea;
case 6840564u:goto L6860f4;
case 6840567u:goto L6860f7;
case 6840589u:goto L68610d;
case 6840599u:goto L686117;
case 6840602u:goto L68611a;
case 6840605u:goto L68611d;
default:goto out_flags;}
L685fe0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6840288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6840294u);r4=p;}
{u32 x=7920667u,p=r4-4;ST(u32,4,p,x,6840296u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6840301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840307u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6840312u);r4=p;}
r0=LD(u32,4,(8474856u),6840313u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840320u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6840325u);
r0=LD(u32,4,(8u+r5),6840331u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6840336u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68611d;
L686019:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6840345u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6840352u,6840347u);r4=p;pc=t;goto out;}
L686020:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6840355u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6840361u);
if(zf)goto L686044;
L68602f:steps+=6;
r1=LD(u32,4,(16u+r5),6840367u);
r2=LD(u32,4,(12u+r5),6840370u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840373u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6840374u);r4=p;}
r6=r0;
{u32 t=6856480u,p=r4-4;ST(u32,4,p,6840382u,6840377u);r4=p;pc=t;goto out;}
L68603e:steps+=2;
ST(u32,4,(16u+r4),r0,6840382u);
goto L686048;
L686044:steps+=1;
ST(u32,4,(16u+r4),r3,6840388u);
L686048:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6840392u);
r0=8139116u;
ST(u32,4,(72u+r4),15u,6840405u);
ST(u32,4,(68u+r4),r3,6840413u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6840417u);
r2=(1u+r0);
L686068:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6840424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6840424u;goto out_flags;}goto L686068;}
L686071:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840435u);r4=p;}
{u32 x=8139116u,p=r4-4;ST(u32,4,p,x,6840436u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6840450u,6840445u);r4=p;pc=t;goto out;}
L686082:steps+=8;
r0=LD(u32,4,(8u+r5),6840450u);
ST(u32,4,(88u+r4),1u,6840453u);
r1=LD(u32,4,(0u+r0),6840461u);
r0=r1;
ST(u32,4,(44u+r4),15u,6840465u);
ST(u32,4,(40u+r4),r3,6840473u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6840477u);
r6=(1u+r0);
L6860a4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6840484u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6840484u;goto out_flags;}goto L6860a4;}
L6860ad:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840495u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840496u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6840506u,6840501u);r4=p;pc=t;goto out;}
L6860ba:steps+=11;
ST(u8,1,(88u+r4),2u,6840506u);
r1=LD(u32,4,(16u+r4),6840511u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840515u);r4=p;}
r1=LD(u32,4,(8547524u),6840516u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6840522u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6840531u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840536u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840537u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6840543u,6840538u);r4=p;pc=t;goto out;}
L6860df:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6840548u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6860f7;
L6860ea:steps+=3;
r2=LD(u32,4,(24u+r4),6840554u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6840558u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6840564u,6840559u);r4=p;pc=t;goto out;}
L6860f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6860f7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6840567u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6840571u);
ST(u32,4,(40u+r4),r3,6840579u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6840583u);
if(cf)goto L68611a;
L68610d:steps+=3;
r0=LD(u32,4,(52u+r4),6840589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840593u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6840599u,6840594u);r4=p;pc=t;goto out;}
L686117:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68611a:steps+=1;
r0=LD(u32,4,(8u+r5),6840602u);
L68611d:steps+=8;
r1=LD(u32,4,(80u+r4),6840605u);
ST(u32,4,(0u+X->fs),r1,6840609u);
{u32 x=LD(u32,4,r4,6840616u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6840617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6840618u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6840621u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6840622u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f686140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6840640u:goto L686140;
case 6840697u:goto L686179;
case 6840704u:goto L686180;
case 6840719u:goto L68618f;
case 6840734u:goto L68619e;
case 6840740u:goto L6861a4;
case 6840744u:goto L6861a8;
case 6840776u:goto L6861c8;
case 6840785u:goto L6861d1;
case 6840802u:goto L6861e2;
case 6840836u:goto L686204;
case 6840845u:goto L68620d;
case 6840858u:goto L68621a;
case 6840895u:goto L68623f;
case 6840906u:goto L68624a;
case 6840916u:goto L686254;
case 6840919u:goto L686257;
case 6840941u:goto L68626d;
case 6840951u:goto L686277;
case 6840954u:goto L68627a;
case 6840957u:goto L68627d;
default:goto out_flags;}
L686140:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6840640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6840646u);r4=p;}
{u32 x=7920603u,p=r4-4;ST(u32,4,p,x,6840648u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6840653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840659u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6840663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6840664u);r4=p;}
r0=LD(u32,4,(8474856u),6840665u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840672u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6840677u);
r0=LD(u32,4,(8u+r5),6840683u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6840688u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68627d;
L686179:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6840697u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6840704u,6840699u);r4=p;pc=t;goto out;}
L686180:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6840707u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6840713u);
if(zf)goto L6861a4;
L68618f:steps+=6;
r1=LD(u32,4,(16u+r5),6840719u);
r2=LD(u32,4,(12u+r5),6840722u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840725u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6840726u);r4=p;}
r6=r0;
{u32 t=6856576u,p=r4-4;ST(u32,4,p,6840734u,6840729u);r4=p;pc=t;goto out;}
L68619e:steps+=2;
ST(u32,4,(16u+r4),r0,6840734u);
goto L6861a8;
L6861a4:steps+=1;
ST(u32,4,(16u+r4),r3,6840740u);
L6861a8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6840744u);
r0=8140124u;
ST(u32,4,(72u+r4),15u,6840757u);
ST(u32,4,(68u+r4),r3,6840765u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6840769u);
r2=(1u+r0);
L6861c8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6840776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6840776u;goto out_flags;}goto L6861c8;}
L6861d1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840787u);r4=p;}
{u32 x=8140124u,p=r4-4;ST(u32,4,p,x,6840788u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6840802u,6840797u);r4=p;pc=t;goto out;}
L6861e2:steps+=8;
r0=LD(u32,4,(8u+r5),6840802u);
ST(u32,4,(88u+r4),1u,6840805u);
r1=LD(u32,4,(0u+r0),6840813u);
r0=r1;
ST(u32,4,(44u+r4),15u,6840817u);
ST(u32,4,(40u+r4),r3,6840825u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6840829u);
r6=(1u+r0);
L686204:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6840836u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6840836u;goto out_flags;}goto L686204;}
L68620d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840848u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6840858u,6840853u);r4=p;pc=t;goto out;}
L68621a:steps+=11;
ST(u8,1,(88u+r4),2u,6840858u);
r1=LD(u32,4,(16u+r4),6840863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840867u);r4=p;}
r1=LD(u32,4,(8547524u),6840868u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6840874u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6840883u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840888u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6840889u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6840895u,6840890u);r4=p;pc=t;goto out;}
L68623f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6840900u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686257;
L68624a:steps+=3;
r2=LD(u32,4,(24u+r4),6840906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6840910u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6840916u,6840911u);r4=p;pc=t;goto out;}
L686254:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686257:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6840919u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6840923u);
ST(u32,4,(40u+r4),r3,6840931u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6840935u);
if(cf)goto L68627a;
L68626d:steps+=3;
r0=LD(u32,4,(52u+r4),6840941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6840945u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6840951u,6840946u);r4=p;pc=t;goto out;}
L686277:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68627a:steps+=1;
r0=LD(u32,4,(8u+r5),6840954u);
L68627d:steps+=8;
r1=LD(u32,4,(80u+r4),6840957u);
ST(u32,4,(0u+X->fs),r1,6840961u);
{u32 x=LD(u32,4,r4,6840968u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6840969u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6840970u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6840973u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6840974u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6862a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6840992u:goto L6862a0;
case 6841049u:goto L6862d9;
case 6841056u:goto L6862e0;
case 6841071u:goto L6862ef;
case 6841086u:goto L6862fe;
case 6841092u:goto L686304;
case 6841096u:goto L686308;
case 6841128u:goto L686328;
case 6841137u:goto L686331;
case 6841154u:goto L686342;
case 6841185u:goto L686361;
case 6841188u:goto L686364;
case 6841197u:goto L68636d;
case 6841204u:goto L686374;
case 6841210u:goto L68637a;
case 6841247u:goto L68639f;
case 6841258u:goto L6863aa;
case 6841268u:goto L6863b4;
case 6841271u:goto L6863b7;
case 6841293u:goto L6863cd;
case 6841303u:goto L6863d7;
case 6841306u:goto L6863da;
case 6841309u:goto L6863dd;
default:goto out_flags;}
L6862a0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6840992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6840998u);r4=p;}
{u32 x=7920539u,p=r4-4;ST(u32,4,p,x,6841000u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6841005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841011u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6841015u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841016u);r4=p;}
r0=LD(u32,4,(8474856u),6841017u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841024u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6841029u);
r0=LD(u32,4,(8u+r5),6841035u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6841040u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6863dd;
L6862d9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6841049u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6841056u,6841051u);r4=p;pc=t;goto out;}
L6862e0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6841059u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6841065u);
if(zf)goto L686304;
L6862ef:steps+=6;
r1=LD(u32,4,(16u+r5),6841071u);
r2=LD(u32,4,(12u+r5),6841074u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841077u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6841078u);r4=p;}
r6=r0;
{u32 t=6856704u,p=r4-4;ST(u32,4,p,6841086u,6841081u);r4=p;pc=t;goto out;}
L6862fe:steps+=2;
ST(u32,4,(16u+r4),r0,6841086u);
goto L686308;
L686304:steps+=1;
ST(u32,4,(16u+r4),r3,6841092u);
L686308:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6841096u);
r0=8140136u;
ST(u32,4,(72u+r4),15u,6841109u);
ST(u32,4,(68u+r4),r3,6841117u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6841121u);
r2=(1u+r0);
L686328:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6841128u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6841128u;goto out_flags;}goto L686328;}
L686331:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841139u);r4=p;}
{u32 x=8140136u,p=r4-4;ST(u32,4,p,x,6841140u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6841154u,6841149u);r4=p;pc=t;goto out;}
L686342:steps+=7;
r0=LD(u32,4,(8u+r5),6841154u);
ST(u32,4,(88u+r4),1u,6841157u);
r1=LD(u32,4,(0u+r0),6841165u);
r0=r1;
ST(u32,4,(44u+r4),15u,6841169u);
ST(u32,4,(40u+r4),r3,6841177u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6841181u);
L686361:steps+=1;
r6=(1u+r0);
L686364:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6841188u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6841188u;goto out_flags;}goto L686364;}
L68636d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841199u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841200u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6841210u,6841205u);r4=p;pc=t;goto out;}
L686374:steps+=12;
{u32 x=((r0>>0)&255u),y=(232u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(1153892311u+r2),6841206u),y=((r3>>8)&255u);r3=(r3&4294902015u)|((((u32)(x))<<8)&65280u);ST(u8,1,(1153892311u+r2),y,6841206u);}
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(1360012364u+r3),6841214u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(8547524u),6841220u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6841226u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6841235u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841241u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6841247u,6841242u);r4=p;pc=t;goto out;}
L68637a:steps+=11;
ST(u8,1,(88u+r4),2u,6841210u);
r1=LD(u32,4,(16u+r4),6841215u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841219u);r4=p;}
r1=LD(u32,4,(8547524u),6841220u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6841226u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6841235u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841241u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6841247u,6841242u);r4=p;pc=t;goto out;}
L68639f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6841252u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6863b7;
L6863aa:steps+=3;
r2=LD(u32,4,(24u+r4),6841258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6841262u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6841268u,6841263u);r4=p;pc=t;goto out;}
L6863b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6863b7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6841271u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6841275u);
ST(u32,4,(40u+r4),r3,6841283u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6841287u);
if(cf)goto L6863da;
L6863cd:steps+=3;
r0=LD(u32,4,(52u+r4),6841293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841297u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6841303u,6841298u);r4=p;pc=t;goto out;}
L6863d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6863da:steps+=1;
r0=LD(u32,4,(8u+r5),6841306u);
L6863dd:steps+=8;
r1=LD(u32,4,(80u+r4),6841309u);
ST(u32,4,(0u+X->fs),r1,6841313u);
{u32 x=LD(u32,4,r4,6841320u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6841321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6841322u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6841325u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6841326u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f686400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6841344u:goto L686400;
case 6841435u:goto L68645b;
case 6841452u:goto L68646c;
case 6841626u:goto L68651a;
case 6841637u:goto L686525;
case 6841647u:goto L68652f;
case 6841650u:goto L686532;
case 6841674u:goto L68654a;
case 6841684u:goto L686554;
case 6841687u:goto L686557;
case 6841712u:goto L686570;
case 6841722u:goto L68657a;
case 6841725u:goto L68657d;
default:goto out_flags;}
L686400:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6841344u);r4=p;}
{u32 x=7920478u,p=r4-4;ST(u32,4,p,x,6841346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6841351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841357u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6841361u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6841362u);r4=p;}
r0=LD(u32,4,(8474856u),6841363u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841370u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6841375u);
r0=LD(u32,4,(40u+r4),6841381u);
ST(u32,4,(16u+r4),r6,6841385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841389u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6841394u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841399u);r4=p;}
r1=LD(u32,4,(60u+r4),6841400u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6841408u);r4=p;}
r2=LD(u32,4,(60u+r4),6841409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841413u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6841414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841415u);r4=p;}
r0=LD(u32,4,(64u+r4),6841416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841421u);r4=p;}
ST(u32,4,(64u+r4),2u,6841422u);
{u32 t=5396096u,p=r4-4;ST(u32,4,p,6841435u,6841430u);r4=p;pc=t;goto out;}
L68645b:steps+=4;
r7=(336u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6841441u);r4=p;}
ST(u8,1,(32u+r4),3u,6841442u);
{u32 t=7119120u,p=r4-4;ST(u32,4,p,6841452u,6841447u);r4=p;pc=t;goto out;}
L68646c:steps+=20;
ST(u8,1,(28u+r4),4u,6841452u);
ST(u32,4,(380u+r6),8040108u,6841457u);
ST(u32,4,(384u+r6),8040128u,6841467u);
ST(u32,4,(388u+r6),8040152u,6841477u);
ST(u32,4,(392u+r6),8040136u,6841487u);
ST(u32,4,(376u+r6),8040160u,6841497u);
ST(u32,4,(380u+r6),8040200u,6841507u);
ST(u32,4,(384u+r6),8040220u,6841517u);
ST(u32,4,(388u+r6),8040228u,6841527u);
ST(u32,4,(392u+r6),8040236u,6841537u);
r0=r6;
ST(u32,4,(0u+r6),8148276u,6841549u);
ST(u32,4,(136u+r6),8148700u,6841555u);
ST(u32,4,(0u+r7),8148732u,6841565u);
ST(u32,4,(376u+r6),8148772u,6841571u);
ST(u32,4,(380u+r6),8148812u,6841581u);
ST(u32,4,(384u+r6),8148832u,6841591u);
ST(u32,4,(388u+r6),8148840u,6841601u);
ST(u32,4,(392u+r6),8148848u,6841611u);
{u32 t=6849824u,p=r4-4;ST(u32,4,p,6841626u,6841621u);r4=p;pc=t;goto out;}
L68651a:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(76u+r4),6841631u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686532;
L686525:steps+=3;
r1=LD(u32,4,(56u+r4),6841637u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6841647u,6841642u);r4=p;pc=t;goto out;}
L68652f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686532:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(104u+r4),6841652u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,6841656u);
ST(u32,4,(72u+r4),r3,6841664u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6841668u);
if(cf)goto L686557;
L68654a:steps+=3;
r2=LD(u32,4,(84u+r4),6841674u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6841678u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6841684u,6841679u);r4=p;pc=t;goto out;}
L686554:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686557:steps+=5;
{u32 x=LD(u32,4,(132u+r4),6841687u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,6841694u);
ST(u32,4,(100u+r4),r3,6841702u);
ST(u8,1,(84u+r4),((r3>>0)&255u),6841706u);
if(cf)goto L68657d;
L686570:steps+=3;
r0=LD(u32,4,(112u+r4),6841712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841716u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6841722u,6841717u);r4=p;pc=t;goto out;}
L68657a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68657d:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),6841727u);
ST(u32,4,(0u+X->fs),r1,6841731u);
{u32 x=LD(u32,4,r4,6841738u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6841739u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6841740u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6841744u);r4+=104;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6865a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6841760u:goto L6865a0;
case 6841819u:goto L6865db;
case 6841826u:goto L6865e2;
case 6841841u:goto L6865f1;
case 6841856u:goto L686600;
case 6841862u:goto L686606;
case 6841866u:goto L68660a;
case 6841904u:goto L686630;
case 6841913u:goto L686639;
case 6841930u:goto L68664a;
case 6841968u:goto L686670;
case 6841977u:goto L686679;
case 6841990u:goto L686686;
case 6842027u:goto L6866ab;
case 6842038u:goto L6866b6;
case 6842048u:goto L6866c0;
case 6842051u:goto L6866c3;
case 6842073u:goto L6866d9;
case 6842083u:goto L6866e3;
case 6842086u:goto L6866e6;
case 6842089u:goto L6866e9;
default:goto out_flags;}
L6865a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6841760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6841766u);r4=p;}
{u32 x=7920395u,p=r4-4;ST(u32,4,p,x,6841768u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6841773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841779u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6841783u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6841784u);r4=p;}
r0=LD(u32,4,(8474856u),6841785u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841792u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6841797u);
r0=LD(u32,4,(8u+r5),6841803u);
r1=LD(u32,4,(0u+r0),6841806u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6841810u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6866e9;
L6865db:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6841819u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6841826u,6841821u);r4=p;pc=t;goto out;}
L6865e2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6841829u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6841835u);
if(zf)goto L686606;
L6865f1:steps+=6;
r2=LD(u32,4,(16u+r5),6841841u);
r1=LD(u32,4,(12u+r5),6841844u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6841847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841848u);r4=p;}
r6=r0;
{u32 t=6856800u,p=r4-4;ST(u32,4,p,6841856u,6841851u);r4=p;pc=t;goto out;}
L686600:steps+=2;
ST(u32,4,(16u+r4),r0,6841856u);
goto L68660a;
L686606:steps+=1;
ST(u32,4,(16u+r4),r3,6841862u);
L68660a:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6841866u);
r0=8140172u;
ST(u32,4,(72u+r4),15u,6841879u);
ST(u32,4,(68u+r4),r3,6841887u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6841891u);
r2=(1u+r0);
r3=(0u+r3);
L686630:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6841904u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6841904u;goto out_flags;}goto L686630;}
L686639:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841915u);r4=p;}
{u32 x=8140172u,p=r4-4;ST(u32,4,p,x,6841916u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6841930u,6841925u);r4=p;pc=t;goto out;}
L68664a:steps+=10;
r2=LD(u32,4,(8u+r5),6841930u);
ST(u32,4,(88u+r4),1u,6841933u);
r0=LD(u32,4,(0u+r2),6841941u);
r1=LD(u32,4,(0u+r0),6841943u);
r0=r1;
ST(u32,4,(44u+r4),15u,6841947u);
ST(u32,4,(40u+r4),r3,6841955u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6841959u);
r6=(1u+r0);
r7=r7;
L686670:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6841968u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6841968u;goto out_flags;}goto L686670;}
L686679:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6841979u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841980u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6841990u,6841985u);r4=p;pc=t;goto out;}
L686686:steps+=11;
ST(u8,1,(88u+r4),2u,6841990u);
r1=LD(u32,4,(16u+r4),6841995u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6841999u);r4=p;}
r1=LD(u32,4,(8547524u),6842000u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6842006u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6842015u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842020u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842021u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6842027u,6842022u);r4=p;pc=t;goto out;}
L6866ab:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6842032u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6866c3;
L6866b6:steps+=3;
r2=LD(u32,4,(24u+r4),6842038u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6842042u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6842048u,6842043u);r4=p;pc=t;goto out;}
L6866c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6866c3:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6842051u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6842055u);
ST(u32,4,(40u+r4),r3,6842063u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6842067u);
if(cf)goto L6866e6;
L6866d9:steps+=3;
r0=LD(u32,4,(52u+r4),6842073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842077u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6842083u,6842078u);r4=p;pc=t;goto out;}
L6866e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6866e6:steps+=1;
r0=LD(u32,4,(8u+r5),6842086u);
L6866e9:steps+=8;
r1=LD(u32,4,(80u+r4),6842089u);
ST(u32,4,(0u+X->fs),r1,6842093u);
{u32 x=LD(u32,4,r4,6842100u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6842101u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6842102u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6842105u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6842106u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f686700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842112u:goto L686700;
case 6842171u:goto L68673b;
case 6842178u:goto L686742;
case 6842193u:goto L686751;
case 6842208u:goto L686760;
case 6842214u:goto L686766;
case 6842218u:goto L68676a;
case 6842256u:goto L686790;
case 6842265u:goto L686799;
case 6842282u:goto L6867aa;
case 6842320u:goto L6867d0;
case 6842329u:goto L6867d9;
case 6842342u:goto L6867e6;
case 6842379u:goto L68680b;
case 6842390u:goto L686816;
case 6842400u:goto L686820;
case 6842403u:goto L686823;
case 6842425u:goto L686839;
case 6842435u:goto L686843;
case 6842438u:goto L686846;
case 6842441u:goto L686849;
default:goto out_flags;}
L686700:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6842112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6842118u);r4=p;}
{u32 x=7920331u,p=r4-4;ST(u32,4,p,x,6842120u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6842125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842131u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6842135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842136u);r4=p;}
r0=LD(u32,4,(8474856u),6842137u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842144u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6842149u);
r0=LD(u32,4,(8u+r5),6842155u);
r1=LD(u32,4,(0u+r0),6842158u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6842162u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686849;
L68673b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6842171u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6842178u,6842173u);r4=p;pc=t;goto out;}
L686742:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6842181u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6842187u);
if(zf)goto L686766;
L686751:steps+=6;
r2=LD(u32,4,(16u+r5),6842193u);
r1=LD(u32,4,(12u+r5),6842196u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6842199u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842200u);r4=p;}
r6=r0;
{u32 t=6856896u,p=r4-4;ST(u32,4,p,6842208u,6842203u);r4=p;pc=t;goto out;}
L686760:steps+=2;
ST(u32,4,(16u+r4),r0,6842208u);
goto L68676a;
L686766:steps+=1;
ST(u32,4,(16u+r4),r3,6842214u);
L68676a:steps+=7;
ST(u32,4,(88u+r4),4294967295u,6842218u);
r0=8140192u;
ST(u32,4,(72u+r4),15u,6842231u);
ST(u32,4,(68u+r4),r3,6842239u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6842243u);
r2=(1u+r0);
r3=(0u+r3);
L686790:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6842256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6842256u;goto out_flags;}goto L686790;}
L686799:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842267u);r4=p;}
{u32 x=8140192u,p=r4-4;ST(u32,4,p,x,6842268u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6842282u,6842277u);r4=p;pc=t;goto out;}
L6867aa:steps+=10;
r2=LD(u32,4,(8u+r5),6842282u);
ST(u32,4,(88u+r4),1u,6842285u);
r0=LD(u32,4,(0u+r2),6842293u);
r1=LD(u32,4,(0u+r0),6842295u);
r0=r1;
ST(u32,4,(44u+r4),15u,6842299u);
ST(u32,4,(40u+r4),r3,6842307u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6842311u);
r6=(1u+r0);
r7=r7;
L6867d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6842320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6842320u;goto out_flags;}goto L6867d0;}
L6867d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842332u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6842342u,6842337u);r4=p;pc=t;goto out;}
L6867e6:steps+=11;
ST(u8,1,(88u+r4),2u,6842342u);
r1=LD(u32,4,(16u+r4),6842347u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842351u);r4=p;}
r1=LD(u32,4,(8547524u),6842352u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6842358u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6842367u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842372u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842373u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6842379u,6842374u);r4=p;pc=t;goto out;}
L68680b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6842384u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686823;
L686816:steps+=3;
r2=LD(u32,4,(24u+r4),6842390u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6842394u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6842400u,6842395u);r4=p;pc=t;goto out;}
L686820:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686823:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6842403u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6842407u);
ST(u32,4,(40u+r4),r3,6842415u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6842419u);
if(cf)goto L686846;
L686839:steps+=3;
r0=LD(u32,4,(52u+r4),6842425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842429u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6842435u,6842430u);r4=p;pc=t;goto out;}
L686843:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686846:steps+=1;
r0=LD(u32,4,(8u+r5),6842438u);
L686849:steps+=8;
r1=LD(u32,4,(80u+r4),6842441u);
ST(u32,4,(0u+X->fs),r1,6842445u);
{u32 x=LD(u32,4,r4,6842452u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6842453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6842454u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6842457u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6842458u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f686860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842464u:goto L686860;
case 6842467u:goto L686863;
case 6842521u:goto L686899;
case 6842528u:goto L6868a0;
case 6842543u:goto L6868af;
case 6842558u:goto L6868be;
case 6842564u:goto L6868c4;
case 6842568u:goto L6868c8;
case 6842600u:goto L6868e8;
case 6842609u:goto L6868f1;
case 6842626u:goto L686902;
case 6842660u:goto L686924;
case 6842669u:goto L68692d;
case 6842682u:goto L68693a;
case 6842719u:goto L68695f;
case 6842730u:goto L68696a;
case 6842740u:goto L686974;
case 6842743u:goto L686977;
case 6842765u:goto L68698d;
case 6842775u:goto L686997;
case 6842778u:goto L68699a;
case 6842781u:goto L68699d;
default:goto out_flags;}
L686860:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6842464u);r4=p;}
r5=r4;
L686863:steps+=17;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6842470u);r4=p;}
{u32 x=7920267u,p=r4-4;ST(u32,4,p,x,6842472u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6842477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842483u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6842487u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842488u);r4=p;}
r0=LD(u32,4,(8474856u),6842489u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842496u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6842501u);
r0=LD(u32,4,(8u+r5),6842507u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6842512u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68699d;
L686899:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6842521u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6842528u,6842523u);r4=p;pc=t;goto out;}
L6868a0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6842531u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6842537u);
if(zf)goto L6868c4;
L6868af:steps+=6;
r1=LD(u32,4,(16u+r5),6842543u);
r2=LD(u32,4,(12u+r5),6842546u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842549u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6842550u);r4=p;}
r6=r0;
{u32 t=6857024u,p=r4-4;ST(u32,4,p,6842558u,6842553u);r4=p;pc=t;goto out;}
L6868be:steps+=2;
ST(u32,4,(16u+r4),r0,6842558u);
goto L6868c8;
L6868c4:steps+=1;
ST(u32,4,(16u+r4),r3,6842564u);
L6868c8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6842568u);
r0=8039272u;
ST(u32,4,(72u+r4),15u,6842581u);
ST(u32,4,(68u+r4),r3,6842589u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6842593u);
r2=(1u+r0);
L6868e8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6842600u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6842600u;goto out_flags;}goto L6868e8;}
L6868f1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842611u);r4=p;}
{u32 x=8039272u,p=r4-4;ST(u32,4,p,x,6842612u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6842626u,6842621u);r4=p;pc=t;goto out;}
L686902:steps+=8;
r0=LD(u32,4,(8u+r5),6842626u);
ST(u32,4,(88u+r4),1u,6842629u);
r1=LD(u32,4,(0u+r0),6842637u);
r0=r1;
ST(u32,4,(44u+r4),15u,6842641u);
ST(u32,4,(40u+r4),r3,6842649u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6842653u);
r6=(1u+r0);
L686924:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6842660u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6842660u;goto out_flags;}goto L686924;}
L68692d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842671u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842672u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6842682u,6842677u);r4=p;pc=t;goto out;}
L68693a:steps+=11;
ST(u8,1,(88u+r4),2u,6842682u);
r1=LD(u32,4,(16u+r4),6842687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842691u);r4=p;}
r1=LD(u32,4,(8547524u),6842692u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6842698u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6842707u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842712u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842713u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6842719u,6842714u);r4=p;pc=t;goto out;}
L68695f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6842724u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686977;
L68696a:steps+=3;
r2=LD(u32,4,(24u+r4),6842730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6842734u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6842740u,6842735u);r4=p;pc=t;goto out;}
L686974:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686977:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6842743u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6842747u);
ST(u32,4,(40u+r4),r3,6842755u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6842759u);
if(cf)goto L68699a;
L68698d:steps+=3;
r0=LD(u32,4,(52u+r4),6842765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842769u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6842775u,6842770u);r4=p;pc=t;goto out;}
L686997:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68699a:steps+=1;
r0=LD(u32,4,(8u+r5),6842778u);
L68699d:steps+=8;
r1=LD(u32,4,(80u+r4),6842781u);
ST(u32,4,(0u+X->fs),r1,6842785u);
{u32 x=LD(u32,4,r4,6842792u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6842793u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6842794u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6842797u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6842798u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6869c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6842816u:goto L6869c0;
case 6842873u:goto L6869f9;
case 6842880u:goto L686a00;
case 6842895u:goto L686a0f;
case 6842910u:goto L686a1e;
case 6842919u:goto L686a27;
case 6842923u:goto L686a2b;
case 6842952u:goto L686a48;
case 6842961u:goto L686a51;
case 6842974u:goto L686a5e;
case 6843008u:goto L686a80;
case 6843017u:goto L686a89;
case 6843030u:goto L686a96;
case 6843066u:goto L686aba;
case 6843077u:goto L686ac5;
case 6843087u:goto L686acf;
case 6843090u:goto L686ad2;
case 6843112u:goto L686ae8;
case 6843122u:goto L686af2;
case 6843125u:goto L686af5;
case 6843148u:goto L686b0c;
default:goto out_flags;}
L6869c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6842816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6842822u);r4=p;}
{u32 x=7920203u,p=r4-4;ST(u32,4,p,x,6842824u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6842829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842835u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6842839u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6842840u);r4=p;}
r0=LD(u32,4,(8474856u),6842841u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842848u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6842853u);
r6=LD(u32,4,(8u+r5),6842859u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6842864u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686b0c;
L6869f9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6842873u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6842880u,6842875u);r4=p;pc=t;goto out;}
L686a00:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6842883u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6842889u);
if(zf)goto L686a27;
L686a0f:steps+=6;
r1=LD(u32,4,(16u+r5),6842895u);
r2=LD(u32,4,(12u+r5),6842898u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6842901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6842902u);r4=p;}
r6=r0;
{u32 t=6857120u,p=r4-4;ST(u32,4,p,6842910u,6842905u);r4=p;pc=t;goto out;}
L686a1e:steps+=3;
r6=LD(u32,4,(8u+r5),6842910u);
ST(u32,4,(16u+r4),r0,6842913u);
goto L686a2b;
L686a27:steps+=1;
ST(u32,4,(16u+r4),r3,6842919u);
L686a2b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6842923u);
r0=r7;
ST(u32,4,(72u+r4),15u,6842933u);
ST(u32,4,(68u+r4),r3,6842941u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6842945u);
r2=(1u+r0);
L686a48:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6842952u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6842952u;goto out_flags;}goto L686a48;}
L686a51:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6842963u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6842964u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6842974u,6842969u);r4=p;pc=t;goto out;}
L686a5e:steps+=8;
ST(u32,4,(88u+r4),1u,6842974u);
r1=LD(u32,4,(0u+r6),6842982u);
r0=r1;
ST(u32,4,(44u+r4),15u,6842986u);
ST(u32,4,(40u+r4),r3,6842994u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6842998u);
r6=(1u+r0);
r1=(0u+r1);
L686a80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6843008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6843008u;goto out_flags;}goto L686a80;}
L686a89:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843020u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6843030u,6843025u);r4=p;pc=t;goto out;}
L686a96:steps+=11;
ST(u8,1,(88u+r4),2u,6843030u);
r0=LD(u32,4,(16u+r4),6843035u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843039u);r4=p;}
r0=LD(u32,4,(8547524u),6843040u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6843045u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843054u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843060u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6843066u,6843061u);r4=p;pc=t;goto out;}
L686aba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6843071u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686ad2;
L686ac5:steps+=3;
r1=LD(u32,4,(24u+r4),6843077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843081u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6843087u,6843082u);r4=p;pc=t;goto out;}
L686acf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686ad2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6843090u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6843094u);
ST(u32,4,(40u+r4),r3,6843102u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6843106u);
if(cf)goto L686af5;
L686ae8:steps+=3;
r2=LD(u32,4,(52u+r4),6843112u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843116u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6843122u,6843117u);r4=p;pc=t;goto out;}
L686af2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686af5:steps+=9;
r0=LD(u32,4,(8u+r5),6843125u);
r1=LD(u32,4,(80u+r4),6843128u);
ST(u32,4,(0u+X->fs),r1,6843132u);
{u32 x=LD(u32,4,r4,6843139u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6843140u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6843141u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6843144u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6843145u);r4+=16;goto out;}
L686b0c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6843150u);
ST(u32,4,(0u+X->fs),r1,6843154u);
{u32 x=LD(u32,4,r4,6843161u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6843162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6843163u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6843166u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6843167u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f686b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6843184u:goto L686b30;
case 6843241u:goto L686b69;
case 6843248u:goto L686b70;
case 6843263u:goto L686b7f;
case 6843278u:goto L686b8e;
case 6843287u:goto L686b97;
case 6843291u:goto L686b9b;
case 6843320u:goto L686bb8;
case 6843329u:goto L686bc1;
case 6843342u:goto L686bce;
case 6843376u:goto L686bf0;
case 6843385u:goto L686bf9;
case 6843398u:goto L686c06;
case 6843434u:goto L686c2a;
case 6843445u:goto L686c35;
case 6843455u:goto L686c3f;
case 6843458u:goto L686c42;
case 6843480u:goto L686c58;
case 6843490u:goto L686c62;
case 6843493u:goto L686c65;
case 6843516u:goto L686c7c;
default:goto out_flags;}
L686b30:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6843184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6843190u);r4=p;}
{u32 x=7920139u,p=r4-4;ST(u32,4,p,x,6843192u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6843197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843203u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843207u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843208u);r4=p;}
r0=LD(u32,4,(8474856u),6843209u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843216u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6843221u);
r6=LD(u32,4,(8u+r5),6843227u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6843232u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686c7c;
L686b69:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6843241u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6843248u,6843243u);r4=p;pc=t;goto out;}
L686b70:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6843251u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6843257u);
if(zf)goto L686b97;
L686b7f:steps+=6;
r1=LD(u32,4,(16u+r5),6843263u);
r2=LD(u32,4,(12u+r5),6843266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843269u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843270u);r4=p;}
r6=r0;
{u32 t=6857248u,p=r4-4;ST(u32,4,p,6843278u,6843273u);r4=p;pc=t;goto out;}
L686b8e:steps+=3;
r6=LD(u32,4,(8u+r5),6843278u);
ST(u32,4,(16u+r4),r0,6843281u);
goto L686b9b;
L686b97:steps+=1;
ST(u32,4,(16u+r4),r3,6843287u);
L686b9b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6843291u);
r0=r7;
ST(u32,4,(72u+r4),15u,6843301u);
ST(u32,4,(68u+r4),r3,6843309u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6843313u);
r2=(1u+r0);
L686bb8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6843320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6843320u;goto out_flags;}goto L686bb8;}
L686bc1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6843332u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6843342u,6843337u);r4=p;pc=t;goto out;}
L686bce:steps+=8;
ST(u32,4,(88u+r4),1u,6843342u);
r1=LD(u32,4,(0u+r6),6843350u);
r0=r1;
ST(u32,4,(44u+r4),15u,6843354u);
ST(u32,4,(40u+r4),r3,6843362u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6843366u);
r6=(1u+r0);
r1=(0u+r1);
L686bf0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6843376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6843376u;goto out_flags;}goto L686bf0;}
L686bf9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843388u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6843398u,6843393u);r4=p;pc=t;goto out;}
L686c06:steps+=11;
ST(u8,1,(88u+r4),2u,6843398u);
r0=LD(u32,4,(16u+r4),6843403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843407u);r4=p;}
r0=LD(u32,4,(8547524u),6843408u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6843413u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843422u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843428u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6843434u,6843429u);r4=p;pc=t;goto out;}
L686c2a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6843439u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686c42;
L686c35:steps+=3;
r1=LD(u32,4,(24u+r4),6843445u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843449u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6843455u,6843450u);r4=p;pc=t;goto out;}
L686c3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686c42:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6843458u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6843462u);
ST(u32,4,(40u+r4),r3,6843470u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6843474u);
if(cf)goto L686c65;
L686c58:steps+=3;
r2=LD(u32,4,(52u+r4),6843480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843484u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6843490u,6843485u);r4=p;pc=t;goto out;}
L686c62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686c65:steps+=9;
r0=LD(u32,4,(8u+r5),6843493u);
r1=LD(u32,4,(80u+r4),6843496u);
ST(u32,4,(0u+X->fs),r1,6843500u);
{u32 x=LD(u32,4,r4,6843507u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6843508u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6843509u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6843512u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6843513u);r4+=16;goto out;}
L686c7c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6843518u);
ST(u32,4,(0u+X->fs),r1,6843522u);
{u32 x=LD(u32,4,r4,6843529u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6843530u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6843531u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6843534u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6843535u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f686ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6843552u:goto L686ca0;
case 6843609u:goto L686cd9;
case 6843616u:goto L686ce0;
case 6843631u:goto L686cef;
case 6843646u:goto L686cfe;
case 6843652u:goto L686d04;
case 6843656u:goto L686d08;
case 6843688u:goto L686d28;
case 6843697u:goto L686d31;
case 6843714u:goto L686d42;
case 6843748u:goto L686d64;
case 6843757u:goto L686d6d;
case 6843770u:goto L686d7a;
case 6843807u:goto L686d9f;
case 6843818u:goto L686daa;
case 6843828u:goto L686db4;
case 6843831u:goto L686db7;
case 6843853u:goto L686dcd;
case 6843863u:goto L686dd7;
case 6843866u:goto L686dda;
case 6843869u:goto L686ddd;
default:goto out_flags;}
L686ca0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6843552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6843558u);r4=p;}
{u32 x=7920075u,p=r4-4;ST(u32,4,p,x,6843560u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6843565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843571u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843576u);r4=p;}
r0=LD(u32,4,(8474856u),6843577u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843584u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6843589u);
r0=LD(u32,4,(8u+r5),6843595u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6843600u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686ddd;
L686cd9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6843609u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6843616u,6843611u);r4=p;pc=t;goto out;}
L686ce0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6843619u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6843625u);
if(zf)goto L686d04;
L686cef:steps+=6;
r1=LD(u32,4,(16u+r5),6843631u);
r2=LD(u32,4,(12u+r5),6843634u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843637u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843638u);r4=p;}
r6=r0;
{u32 t=6857360u,p=r4-4;ST(u32,4,p,6843646u,6843641u);r4=p;pc=t;goto out;}
L686cfe:steps+=2;
ST(u32,4,(16u+r4),r0,6843646u);
goto L686d08;
L686d04:steps+=1;
ST(u32,4,(16u+r4),r3,6843652u);
L686d08:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6843656u);
r0=8039704u;
ST(u32,4,(72u+r4),15u,6843669u);
ST(u32,4,(68u+r4),r3,6843677u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6843681u);
r2=(1u+r0);
L686d28:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6843688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6843688u;goto out_flags;}goto L686d28;}
L686d31:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843699u);r4=p;}
{u32 x=8039704u,p=r4-4;ST(u32,4,p,x,6843700u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6843714u,6843709u);r4=p;pc=t;goto out;}
L686d42:steps+=8;
r0=LD(u32,4,(8u+r5),6843714u);
ST(u32,4,(88u+r4),1u,6843717u);
r1=LD(u32,4,(0u+r0),6843725u);
r0=r1;
ST(u32,4,(44u+r4),15u,6843729u);
ST(u32,4,(40u+r4),r3,6843737u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6843741u);
r6=(1u+r0);
L686d64:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6843748u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6843748u;goto out_flags;}goto L686d64;}
L686d6d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843760u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6843770u,6843765u);r4=p;pc=t;goto out;}
L686d7a:steps+=11;
ST(u8,1,(88u+r4),2u,6843770u);
r1=LD(u32,4,(16u+r4),6843775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843779u);r4=p;}
r1=LD(u32,4,(8547524u),6843780u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6843786u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843795u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843800u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843801u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6843807u,6843802u);r4=p;pc=t;goto out;}
L686d9f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6843812u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686db7;
L686daa:steps+=3;
r2=LD(u32,4,(24u+r4),6843818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843822u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6843828u,6843823u);r4=p;pc=t;goto out;}
L686db4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686db7:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6843831u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6843835u);
ST(u32,4,(40u+r4),r3,6843843u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6843847u);
if(cf)goto L686dda;
L686dcd:steps+=3;
r0=LD(u32,4,(52u+r4),6843853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843857u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6843863u,6843858u);r4=p;pc=t;goto out;}
L686dd7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686dda:steps+=1;
r0=LD(u32,4,(8u+r5),6843866u);
L686ddd:steps+=8;
r1=LD(u32,4,(80u+r4),6843869u);
ST(u32,4,(0u+X->fs),r1,6843873u);
{u32 x=LD(u32,4,r4,6843880u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6843881u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6843882u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6843885u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6843886u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f686e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6843904u:goto L686e00;
case 6843961u:goto L686e39;
case 6843968u:goto L686e40;
case 6843983u:goto L686e4f;
case 6843998u:goto L686e5e;
case 6844007u:goto L686e67;
case 6844011u:goto L686e6b;
case 6844040u:goto L686e88;
case 6844049u:goto L686e91;
case 6844062u:goto L686e9e;
case 6844096u:goto L686ec0;
case 6844105u:goto L686ec9;
case 6844118u:goto L686ed6;
case 6844154u:goto L686efa;
case 6844165u:goto L686f05;
case 6844175u:goto L686f0f;
case 6844178u:goto L686f12;
case 6844200u:goto L686f28;
case 6844210u:goto L686f32;
case 6844213u:goto L686f35;
case 6844236u:goto L686f4c;
default:goto out_flags;}
L686e00:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6843904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6843910u);r4=p;}
{u32 x=7920011u,p=r4-4;ST(u32,4,p,x,6843912u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6843917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843923u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6843927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6843928u);r4=p;}
r0=LD(u32,4,(8474856u),6843929u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6843936u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6843941u);
r6=LD(u32,4,(8u+r5),6843947u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6843952u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L686f4c;
L686e39:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6843961u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6843968u,6843963u);r4=p;pc=t;goto out;}
L686e40:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6843971u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6843977u);
if(zf)goto L686e67;
L686e4f:steps+=6;
r1=LD(u32,4,(16u+r5),6843983u);
r2=LD(u32,4,(12u+r5),6843986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6843989u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6843990u);r4=p;}
r6=r0;
{u32 t=6857456u,p=r4-4;ST(u32,4,p,6843998u,6843993u);r4=p;pc=t;goto out;}
L686e5e:steps+=3;
r6=LD(u32,4,(8u+r5),6843998u);
ST(u32,4,(16u+r4),r0,6844001u);
goto L686e6b;
L686e67:steps+=1;
ST(u32,4,(16u+r4),r3,6844007u);
L686e6b:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6844011u);
r0=r7;
ST(u32,4,(72u+r4),15u,6844021u);
ST(u32,4,(68u+r4),r3,6844029u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6844033u);
r2=(1u+r0);
L686e88:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6844040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6844040u;goto out_flags;}goto L686e88;}
L686e91:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6844052u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6844062u,6844057u);r4=p;pc=t;goto out;}
L686e9e:steps+=8;
ST(u32,4,(88u+r4),1u,6844062u);
r1=LD(u32,4,(0u+r6),6844070u);
r0=r1;
ST(u32,4,(44u+r4),15u,6844074u);
ST(u32,4,(40u+r4),r3,6844082u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6844086u);
r6=(1u+r0);
r1=(0u+r1);
L686ec0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6844096u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6844096u;goto out_flags;}goto L686ec0;}
L686ec9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844108u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6844118u,6844113u);r4=p;pc=t;goto out;}
L686ed6:steps+=11;
ST(u8,1,(88u+r4),2u,6844118u);
r0=LD(u32,4,(16u+r4),6844123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844127u);r4=p;}
r0=LD(u32,4,(8547524u),6844128u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6844133u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844142u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6844147u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844148u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6844154u,6844149u);r4=p;pc=t;goto out;}
L686efa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6844159u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L686f12;
L686f05:steps+=3;
r1=LD(u32,4,(24u+r4),6844165u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844169u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6844175u,6844170u);r4=p;pc=t;goto out;}
L686f0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686f12:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6844178u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6844182u);
ST(u32,4,(40u+r4),r3,6844190u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6844194u);
if(cf)goto L686f35;
L686f28:steps+=3;
r2=LD(u32,4,(52u+r4),6844200u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6844204u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6844210u,6844205u);r4=p;pc=t;goto out;}
L686f32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L686f35:steps+=9;
r0=LD(u32,4,(8u+r5),6844213u);
r1=LD(u32,4,(80u+r4),6844216u);
ST(u32,4,(0u+X->fs),r1,6844220u);
{u32 x=LD(u32,4,r4,6844227u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6844228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6844229u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6844232u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6844233u);r4+=16;goto out;}
L686f4c:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6844238u);
ST(u32,4,(0u+X->fs),r1,6844242u);
{u32 x=LD(u32,4,r4,6844249u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6844250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6844251u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6844254u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6844255u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f686f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6844272u:goto L686f70;
case 6844329u:goto L686fa9;
case 6844336u:goto L686fb0;
case 6844351u:goto L686fbf;
case 6844366u:goto L686fce;
case 6844375u:goto L686fd7;
case 6844379u:goto L686fdb;
case 6844408u:goto L686ff8;
case 6844417u:goto L687001;
case 6844430u:goto L68700e;
case 6844464u:goto L687030;
case 6844473u:goto L687039;
case 6844486u:goto L687046;
case 6844522u:goto L68706a;
case 6844533u:goto L687075;
case 6844543u:goto L68707f;
case 6844546u:goto L687082;
case 6844568u:goto L687098;
case 6844578u:goto L6870a2;
case 6844581u:goto L6870a5;
case 6844604u:goto L6870bc;
default:goto out_flags;}
L686f70:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6844272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6844278u);r4=p;}
{u32 x=7919947u,p=r4-4;ST(u32,4,p,x,6844280u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6844285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844291u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6844295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6844296u);r4=p;}
r0=LD(u32,4,(8474856u),6844297u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844304u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6844309u);
r6=LD(u32,4,(8u+r5),6844315u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),6844320u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6870bc;
L686fa9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6844329u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6844336u,6844331u);r4=p;pc=t;goto out;}
L686fb0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6844339u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6844345u);
if(zf)goto L686fd7;
L686fbf:steps+=6;
r1=LD(u32,4,(16u+r5),6844351u);
r2=LD(u32,4,(12u+r5),6844354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844357u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6844358u);r4=p;}
r6=r0;
{u32 t=6857552u,p=r4-4;ST(u32,4,p,6844366u,6844361u);r4=p;pc=t;goto out;}
L686fce:steps+=3;
r6=LD(u32,4,(8u+r5),6844366u);
ST(u32,4,(16u+r4),r0,6844369u);
goto L686fdb;
L686fd7:steps+=1;
ST(u32,4,(16u+r4),r3,6844375u);
L686fdb:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6844379u);
r0=r7;
ST(u32,4,(72u+r4),15u,6844389u);
ST(u32,4,(68u+r4),r3,6844397u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6844401u);
r2=(1u+r0);
L686ff8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6844408u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6844408u;goto out_flags;}goto L686ff8;}
L687001:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6844420u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6844430u,6844425u);r4=p;pc=t;goto out;}
L68700e:steps+=8;
ST(u32,4,(88u+r4),1u,6844430u);
r1=LD(u32,4,(0u+r6),6844438u);
r0=r1;
ST(u32,4,(44u+r4),15u,6844442u);
ST(u32,4,(40u+r4),r3,6844450u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6844454u);
r6=(1u+r0);
r1=(0u+r1);
L687030:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6844464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6844464u;goto out_flags;}goto L687030;}
L687039:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844476u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6844486u,6844481u);r4=p;pc=t;goto out;}
L687046:steps+=11;
ST(u8,1,(88u+r4),2u,6844486u);
r0=LD(u32,4,(16u+r4),6844491u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844495u);r4=p;}
r0=LD(u32,4,(8547524u),6844496u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6844501u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844510u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6844515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844516u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6844522u,6844517u);r4=p;pc=t;goto out;}
L68706a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6844527u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L687082;
L687075:steps+=3;
r1=LD(u32,4,(24u+r4),6844533u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844537u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6844543u,6844538u);r4=p;pc=t;goto out;}
L68707f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L687082:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6844546u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6844550u);
ST(u32,4,(40u+r4),r3,6844558u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6844562u);
if(cf)goto L6870a5;
L687098:steps+=3;
r2=LD(u32,4,(52u+r4),6844568u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6844572u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6844578u,6844573u);r4=p;pc=t;goto out;}
L6870a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6870a5:steps+=9;
r0=LD(u32,4,(8u+r5),6844581u);
r1=LD(u32,4,(80u+r4),6844584u);
ST(u32,4,(0u+X->fs),r1,6844588u);
{u32 x=LD(u32,4,r4,6844595u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6844596u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6844597u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6844600u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6844601u);r4+=16;goto out;}
L6870bc:steps+=9;
r0=r6;
r1=LD(u32,4,(80u+r4),6844606u);
ST(u32,4,(0u+X->fs),r1,6844610u);
{u32 x=LD(u32,4,r4,6844617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6844618u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6844619u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6844622u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6844623u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6870e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6844640u:goto L6870e0;
case 6844658u:goto L6870f2;
case 6844666u:goto L6870fa;
case 6844668u:goto L6870fc;
case 6844711u:goto L687127;
case 6844718u:goto L68712e;
case 6844747u:goto L68714b;
case 6844765u:goto L68715d;
case 6844783u:goto L68716f;
case 6844793u:goto L687179;
case 6844803u:goto L687183;
case 6844947u:goto L687213;
case 6845091u:goto L6872a3;
case 6845141u:goto L6872d5;
case 6845152u:goto L6872e0;
case 6845163u:goto L6872eb;
case 6845174u:goto L6872f6;
case 6845185u:goto L687301;
case 6845196u:goto L68730c;
case 6845207u:goto L687317;
case 6845218u:goto L687322;
case 6845229u:goto L68732d;
case 6845240u:goto L687338;
case 6845251u:goto L687343;
case 6845257u:goto L687349;
case 6845268u:goto L687354;
case 6845279u:goto L68735f;
case 6845290u:goto L68736a;
case 6845301u:goto L687375;
case 6845307u:goto L68737b;
case 6845318u:goto L687386;
case 6845329u:goto L687391;
case 6845335u:goto L687397;
case 6845346u:goto L6873a2;
case 6845357u:goto L6873ad;
case 6845368u:goto L6873b8;
case 6845379u:goto L6873c3;
case 6845385u:goto L6873c9;
case 6845391u:goto L6873cf;
case 6845402u:goto L6873da;
case 6845408u:goto L6873e0;
case 6845414u:goto L6873e6;
case 6845425u:goto L6873f1;
case 6845436u:goto L6873fc;
case 6845447u:goto L687407;
case 6845458u:goto L687412;
case 6845464u:goto L687418;
case 6845475u:goto L687423;
case 6845486u:goto L68742e;
default:goto out_flags;}
L6870e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6844640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6844649u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6844654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6844655u);r4=p;}
if(zf)goto L6870fa;
L6870f2:steps+=2;
r1=(328u+r3);
goto L6870fc;
L6870fa:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6870fc:steps+=13;
r0=LD(u32,4,(8547480u),6844668u);
ST(u32,4,(20u+r1),r0,6844673u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8547480u),r0,6844679u);
r0=LD(u32,4,(8765068u),6844684u);
r2=LD(u32,4,(4u+r0),6844689u);
ST(u32,4,(12u+r4),r1,6844692u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844703u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6844704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844705u);r4=p;}
{u32 t=6674528u,p=r4-4;ST(u32,4,p,6844711u,6844706u);r4=p;pc=t;goto out;}
L687127:steps+=2;
r6=r0;
{u32 t=6674592u,p=r4-4;ST(u32,4,p,6844718u,6844713u);r4=p;pc=t;goto out;}
L68712e:steps+=9;
ST(u32,4,(0u+r7),r6,6844718u);
r0=LD(u32,4,(4u+r6),6844720u);
ST(u32,4,(0u+r0),r6,6844723u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844731u);r4=p;}
ST(u8,1,(64u+r3),1u,6844732u);
ST(u32,4,(352u+r3),r6,6844736u);
{u32 t=6869456u,p=r4-4;ST(u32,4,p,6844747u,6844742u);r4=p;pc=t;goto out;}
L68714b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844755u);r4=p;}
ST(u32,4,(16u+r4),r2,6844756u);
{u32 t=6874608u,p=r4-4;ST(u32,4,p,6844765u,6844760u);r4=p;pc=t;goto out;}
L68715d:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6844773u);r4=p;}
ST(u32,4,(16u+r4),r1,6844774u);
{u32 t=6874944u,p=r4-4;ST(u32,4,p,6844783u,6844778u);r4=p;pc=t;goto out;}
L68716f:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844787u);r4=p;}
{u32 t=6875328u,p=r4-4;ST(u32,4,p,6844793u,6844788u);r4=p;pc=t;goto out;}
L687179:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844797u);r4=p;}
{u32 t=6875664u,p=r4-4;ST(u32,4,p,6844803u,6844798u);r4=p;pc=t;goto out;}
L687183:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6844805u);r4=p;}
r0=6861520u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6844812u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6861040u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6844820u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844821u);r4=p;}
r7=6860976u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6844827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844828u);r4=p;}
r0=6860816u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844834u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844837u);r4=p;}
r0=6972464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844843u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844846u);r4=p;}
r0=6973120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844852u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844855u);r4=p;}
r0=6972896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844861u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844864u);r4=p;}
r0=4275392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844870u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844873u);r4=p;}
r0=4275248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844879u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844882u);r4=p;}
r0=4275680u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844888u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844893u);r4=p;}
r0=4275568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844899u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844902u);r4=p;}
r0=4275376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844908u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844911u);r4=p;}
r0=4275232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844917u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844920u);r4=p;}
r0=4275664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844926u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844929u);r4=p;}
r0=6972880u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844935u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844938u);r4=p;}
r0=6972608u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844944u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L687213:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844947u);r4=p;}
r0=4275216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844953u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844956u);r4=p;}
r0=4275648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844962u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844965u);r4=p;}
r0=4275536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844971u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844974u);r4=p;}
r0=4275328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844980u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844983u);r4=p;}
r0=4275200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844989u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844992u);r4=p;}
r0=4275632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6844998u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845001u);r4=p;}
r0=4275520u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845007u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845010u);r4=p;}
r0=6972592u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845016u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845019u);r4=p;}
r0=6972320u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845025u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845028u);r4=p;}
r0=6973056u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845034u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845037u);r4=p;}
r0=6972832u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845043u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845046u);r4=p;}
r0=4275296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845052u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845055u);r4=p;}
r0=4275168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845061u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845064u);r4=p;}
r0=6973024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845070u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845073u);r4=p;}
r0=6972784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845079u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845082u);r4=p;}
r0=6973168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845088u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6872a3:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845091u);r4=p;}
r0=6972512u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845097u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845100u);r4=p;}
r0=6860992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845106u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845109u);r4=p;}
r0=6861008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845115u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6845116u);r4=p;}
r0=6861024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845122u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6845130u);r4=p;}
r7=8039536u;
{u32 t=6876048u,p=r4-4;ST(u32,4,p,6845141u,6845136u);r4=p;pc=t;goto out;}
L6872d5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845141u);r4=p;}
r7=8039528u;
{u32 t=6876048u,p=r4-4;ST(u32,4,p,6845152u,6845147u);r4=p;pc=t;goto out;}
L6872e0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845152u);r4=p;}
r7=8039504u;
{u32 t=6876048u,p=r4-4;ST(u32,4,p,6845163u,6845158u);r4=p;pc=t;goto out;}
L6872eb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845163u);r4=p;}
r7=8039548u;
{u32 t=6876384u,p=r4-4;ST(u32,4,p,6845174u,6845169u);r4=p;pc=t;goto out;}
L6872f6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845174u);r4=p;}
r7=8039564u;
{u32 t=6876048u,p=r4-4;ST(u32,4,p,6845185u,6845180u);r4=p;pc=t;goto out;}
L687301:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845185u);r4=p;}
r7=8039576u;
{u32 t=6876048u,p=r4-4;ST(u32,4,p,6845196u,6845191u);r4=p;pc=t;goto out;}
L68730c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845196u);r4=p;}
r7=8039588u;
{u32 t=6876720u,p=r4-4;ST(u32,4,p,6845207u,6845202u);r4=p;pc=t;goto out;}
L687317:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845207u);r4=p;}
r7=8039600u;
{u32 t=6876720u,p=r4-4;ST(u32,4,p,6845218u,6845213u);r4=p;pc=t;goto out;}
L687322:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845218u);r4=p;}
r7=8039612u;
{u32 t=6877056u,p=r4-4;ST(u32,4,p,6845229u,6845224u);r4=p;pc=t;goto out;}
L68732d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845229u);r4=p;}
r7=8039624u;
{u32 t=6877056u,p=r4-4;ST(u32,4,p,6845240u,6845235u);r4=p;pc=t;goto out;}
L687338:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845240u);r4=p;}
r7=8039632u;
{u32 t=6877392u,p=r4-4;ST(u32,4,p,6845251u,6845246u);r4=p;pc=t;goto out;}
L687343:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845251u);r4=p;}
{u32 t=6877728u,p=r4-4;ST(u32,4,p,6845257u,6845252u);r4=p;pc=t;goto out;}
L687349:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845257u);r4=p;}
r7=8039652u;
{u32 t=6877392u,p=r4-4;ST(u32,4,p,6845268u,6845263u);r4=p;pc=t;goto out;}
L687354:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845268u);r4=p;}
r7=8039660u;
{u32 t=6877392u,p=r4-4;ST(u32,4,p,6845279u,6845274u);r4=p;pc=t;goto out;}
L68735f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845279u);r4=p;}
r7=8039668u;
{u32 t=6876048u,p=r4-4;ST(u32,4,p,6845290u,6845285u);r4=p;pc=t;goto out;}
L68736a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845290u);r4=p;}
r7=8039680u;
{u32 t=6876048u,p=r4-4;ST(u32,4,p,6845301u,6845296u);r4=p;pc=t;goto out;}
L687375:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845301u);r4=p;}
{u32 t=6878064u,p=r4-4;ST(u32,4,p,6845307u,6845302u);r4=p;pc=t;goto out;}
L68737b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845307u);r4=p;}
r7=8039704u;
{u32 t=6876720u,p=r4-4;ST(u32,4,p,6845318u,6845313u);r4=p;pc=t;goto out;}
L687386:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845318u);r4=p;}
r7=8039716u;
{u32 t=6877392u,p=r4-4;ST(u32,4,p,6845329u,6845324u);r4=p;pc=t;goto out;}
L687391:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845329u);r4=p;}
{u32 t=6878400u,p=r4-4;ST(u32,4,p,6845335u,6845330u);r4=p;pc=t;goto out;}
L687397:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845335u);r4=p;}
r7=8039748u;
{u32 t=6877392u,p=r4-4;ST(u32,4,p,6845346u,6845341u);r4=p;pc=t;goto out;}
L6873a2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845346u);r4=p;}
r7=8039768u;
{u32 t=6877392u,p=r4-4;ST(u32,4,p,6845357u,6845352u);r4=p;pc=t;goto out;}
L6873ad:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845357u);r4=p;}
r7=8039788u;
{u32 t=6878736u,p=r4-4;ST(u32,4,p,6845368u,6845363u);r4=p;pc=t;goto out;}
L6873b8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845368u);r4=p;}
r7=8039804u;
{u32 t=6877392u,p=r4-4;ST(u32,4,p,6845379u,6845374u);r4=p;pc=t;goto out;}
L6873c3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845379u);r4=p;}
{u32 t=6879072u,p=r4-4;ST(u32,4,p,6845385u,6845380u);r4=p;pc=t;goto out;}
L6873c9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845385u);r4=p;}
{u32 t=6879408u,p=r4-4;ST(u32,4,p,6845391u,6845386u);r4=p;pc=t;goto out;}
L6873cf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845391u);r4=p;}
r7=8039852u;
{u32 t=6876384u,p=r4-4;ST(u32,4,p,6845402u,6845397u);r4=p;pc=t;goto out;}
L6873da:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845402u);r4=p;}
{u32 t=6879744u,p=r4-4;ST(u32,4,p,6845408u,6845403u);r4=p;pc=t;goto out;}
L6873e0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845408u);r4=p;}
{u32 t=6880080u,p=r4-4;ST(u32,4,p,6845414u,6845409u);r4=p;pc=t;goto out;}
L6873e6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845414u);r4=p;}
r7=8039888u;
{u32 t=6878736u,p=r4-4;ST(u32,4,p,6845425u,6845420u);r4=p;pc=t;goto out;}
L6873f1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845425u);r4=p;}
r7=8039900u;
{u32 t=6877392u,p=r4-4;ST(u32,4,p,6845436u,6845431u);r4=p;pc=t;goto out;}
L6873fc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845436u);r4=p;}
r7=8039912u;
{u32 t=6878736u,p=r4-4;ST(u32,4,p,6845447u,6845442u);r4=p;pc=t;goto out;}
L687407:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845447u);r4=p;}
r7=8039992u;
{u32 t=6880416u,p=r4-4;ST(u32,4,p,6845458u,6845453u);r4=p;pc=t;goto out;}
L687412:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845458u);r4=p;}
{u32 t=6880752u,p=r4-4;ST(u32,4,p,6845464u,6845459u);r4=p;pc=t;goto out;}
L687418:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845464u);r4=p;}
r7=8040024u;
{u32 t=6880416u,p=r4-4;ST(u32,4,p,6845475u,6845470u);r4=p;pc=t;goto out;}
L687423:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845475u);r4=p;}
r7=8040032u;
{u32 t=6880416u,p=r4-4;ST(u32,4,p,6845486u,6845481u);r4=p;pc=t;goto out;}
L68742e:steps+=6;
{u32 x=LD(u32,4,r4,6845486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6845487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6845488u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6845491u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6845492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f687440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6845504u:goto L687440;
case 6845522u:goto L687452;
case 6845530u:goto L68745a;
case 6845532u:goto L68745c;
case 6845540u:goto L687464;
case 6845543u:goto L687467;
case 6845548u:goto L68746c;
case 6845575u:goto L687487;
case 6845582u:goto L68748e;
case 6845611u:goto L6874ab;
case 6845629u:goto L6874bd;
case 6845647u:goto L6874cf;
case 6845657u:goto L6874d9;
case 6845667u:goto L6874e3;
case 6845811u:goto L687573;
case 6845955u:goto L687603;
case 6846005u:goto L687635;
case 6846016u:goto L687640;
case 6846027u:goto L68764b;
case 6846038u:goto L687656;
case 6846049u:goto L687661;
case 6846060u:goto L68766c;
case 6846071u:goto L687677;
case 6846082u:goto L687682;
case 6846093u:goto L68768d;
case 6846104u:goto L687698;
case 6846115u:goto L6876a3;
case 6846121u:goto L6876a9;
case 6846132u:goto L6876b4;
case 6846143u:goto L6876bf;
case 6846154u:goto L6876ca;
case 6846165u:goto L6876d5;
case 6846171u:goto L6876db;
case 6846182u:goto L6876e6;
case 6846193u:goto L6876f1;
case 6846199u:goto L6876f7;
case 6846210u:goto L687702;
case 6846221u:goto L68770d;
case 6846232u:goto L687718;
case 6846243u:goto L687723;
case 6846249u:goto L687729;
case 6846255u:goto L68772f;
case 6846266u:goto L68773a;
case 6846272u:goto L687740;
case 6846278u:goto L687746;
case 6846289u:goto L687751;
case 6846300u:goto L68775c;
case 6846311u:goto L687767;
case 6846322u:goto L687772;
case 6846328u:goto L687778;
case 6846339u:goto L687783;
case 6846350u:goto L68778e;
default:goto out_flags;}
L687440:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6845504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6845513u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6845518u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6845519u);r4=p;}
if(zf)goto L68745a;
L687452:steps+=2;
r1=(368u+r3);
goto L68745c;
L68745a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L68745c:steps+=2;
r0=LD(u32,4,(8547480u),6845532u);
ST(u32,4,(20u+r1),r0,6845537u);
L687464:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L687467:steps+=1;
ST(u32,4,(8547480u),r0,6845543u);
L68746c:steps+=9;
r0=LD(u32,4,(8765068u),6845548u);
r2=LD(u32,4,(4u+r0),6845553u);
ST(u32,4,(12u+r4),r1,6845556u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845567u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6845568u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845569u);r4=p;}
{u32 t=6674528u,p=r4-4;ST(u32,4,p,6845575u,6845570u);r4=p;pc=t;goto out;}
L687487:steps+=2;
r6=r0;
{u32 t=6674592u,p=r4-4;ST(u32,4,p,6845582u,6845577u);r4=p;pc=t;goto out;}
L68748e:steps+=9;
ST(u32,4,(0u+r7),r6,6845582u);
r0=LD(u32,4,(4u+r6),6845584u);
ST(u32,4,(0u+r0),r6,6845587u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845595u);r4=p;}
ST(u8,1,(64u+r3),1u,6845596u);
ST(u32,4,(392u+r3),r6,6845600u);
{u32 t=6869760u,p=r4-4;ST(u32,4,p,6845611u,6845606u);r4=p;pc=t;goto out;}
L6874ab:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845619u);r4=p;}
ST(u32,4,(16u+r4),r2,6845620u);
{u32 t=6881088u,p=r4-4;ST(u32,4,p,6845629u,6845624u);r4=p;pc=t;goto out;}
L6874bd:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6845637u);r4=p;}
ST(u32,4,(16u+r4),r1,6845638u);
{u32 t=6881424u,p=r4-4;ST(u32,4,p,6845647u,6845642u);r4=p;pc=t;goto out;}
L6874cf:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845651u);r4=p;}
{u32 t=6881808u,p=r4-4;ST(u32,4,p,6845657u,6845652u);r4=p;pc=t;goto out;}
L6874d9:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845661u);r4=p;}
{u32 t=6882144u,p=r4-4;ST(u32,4,p,6845667u,6845662u);r4=p;pc=t;goto out;}
L6874e3:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6845669u);r4=p;}
r0=6862752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845675u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6845676u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6862272u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6845684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845685u);r4=p;}
r7=6862208u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6845691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845692u);r4=p;}
r0=6862048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845698u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845701u);r4=p;}
r0=6972464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845707u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845710u);r4=p;}
r0=6973120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845716u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845719u);r4=p;}
r0=6972896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845725u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845728u);r4=p;}
r0=4275392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845734u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845737u);r4=p;}
r0=4275248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845743u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845746u);r4=p;}
r0=4275680u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845752u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845757u);r4=p;}
r0=4275568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845763u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845766u);r4=p;}
r0=4275376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845772u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845775u);r4=p;}
r0=4275232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845781u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845784u);r4=p;}
r0=4275664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845790u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845793u);r4=p;}
r0=6972880u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845799u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845802u);r4=p;}
r0=6972608u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845808u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L687573:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845811u);r4=p;}
r0=4275216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845817u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845820u);r4=p;}
r0=4275648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845826u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845829u);r4=p;}
r0=4275536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845835u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845838u);r4=p;}
r0=4275328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845844u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845847u);r4=p;}
r0=4275200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845853u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845856u);r4=p;}
r0=4275632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845862u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845865u);r4=p;}
r0=4275520u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845871u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845874u);r4=p;}
r0=6972592u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845880u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845883u);r4=p;}
r0=6972320u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845889u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845892u);r4=p;}
r0=6973056u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845898u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845901u);r4=p;}
r0=6972832u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845907u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845910u);r4=p;}
r0=4275296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845916u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845919u);r4=p;}
r0=4275168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845925u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845928u);r4=p;}
r0=6973024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845934u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845937u);r4=p;}
r0=6972784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845943u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845946u);r4=p;}
r0=6973168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845952u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L687603:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845955u);r4=p;}
r0=6972512u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845961u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845964u);r4=p;}
r0=6862224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845970u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845973u);r4=p;}
r0=6862240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6845980u);r4=p;}
r0=6862256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6845986u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6845994u);r4=p;}
r7=8039536u;
{u32 t=6882528u,p=r4-4;ST(u32,4,p,6846005u,6846000u);r4=p;pc=t;goto out;}
L687635:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846005u);r4=p;}
r7=8039528u;
{u32 t=6882528u,p=r4-4;ST(u32,4,p,6846016u,6846011u);r4=p;pc=t;goto out;}
L687640:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846016u);r4=p;}
r7=8039504u;
{u32 t=6882528u,p=r4-4;ST(u32,4,p,6846027u,6846022u);r4=p;pc=t;goto out;}
L68764b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846027u);r4=p;}
r7=8039548u;
{u32 t=6882864u,p=r4-4;ST(u32,4,p,6846038u,6846033u);r4=p;pc=t;goto out;}
L687656:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846038u);r4=p;}
r7=8039564u;
{u32 t=6882528u,p=r4-4;ST(u32,4,p,6846049u,6846044u);r4=p;pc=t;goto out;}
L687661:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846049u);r4=p;}
r7=8039576u;
{u32 t=6882528u,p=r4-4;ST(u32,4,p,6846060u,6846055u);r4=p;pc=t;goto out;}
L68766c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846060u);r4=p;}
r7=8039588u;
{u32 t=6883200u,p=r4-4;ST(u32,4,p,6846071u,6846066u);r4=p;pc=t;goto out;}
L687677:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846071u);r4=p;}
r7=8039600u;
{u32 t=6883200u,p=r4-4;ST(u32,4,p,6846082u,6846077u);r4=p;pc=t;goto out;}
L687682:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846082u);r4=p;}
r7=8039612u;
{u32 t=6883536u,p=r4-4;ST(u32,4,p,6846093u,6846088u);r4=p;pc=t;goto out;}
L68768d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846093u);r4=p;}
r7=8039624u;
{u32 t=6883536u,p=r4-4;ST(u32,4,p,6846104u,6846099u);r4=p;pc=t;goto out;}
L687698:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846104u);r4=p;}
r7=8039632u;
{u32 t=6883872u,p=r4-4;ST(u32,4,p,6846115u,6846110u);r4=p;pc=t;goto out;}
L6876a3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846115u);r4=p;}
{u32 t=6884208u,p=r4-4;ST(u32,4,p,6846121u,6846116u);r4=p;pc=t;goto out;}
L6876a9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846121u);r4=p;}
r7=8039652u;
{u32 t=6883872u,p=r4-4;ST(u32,4,p,6846132u,6846127u);r4=p;pc=t;goto out;}
L6876b4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846132u);r4=p;}
r7=8039660u;
{u32 t=6883872u,p=r4-4;ST(u32,4,p,6846143u,6846138u);r4=p;pc=t;goto out;}
L6876bf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846143u);r4=p;}
r7=8039668u;
{u32 t=6882528u,p=r4-4;ST(u32,4,p,6846154u,6846149u);r4=p;pc=t;goto out;}
L6876ca:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846154u);r4=p;}
r7=8039680u;
{u32 t=6882528u,p=r4-4;ST(u32,4,p,6846165u,6846160u);r4=p;pc=t;goto out;}
L6876d5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846165u);r4=p;}
{u32 t=6884544u,p=r4-4;ST(u32,4,p,6846171u,6846166u);r4=p;pc=t;goto out;}
L6876db:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846171u);r4=p;}
r7=8039704u;
{u32 t=6883200u,p=r4-4;ST(u32,4,p,6846182u,6846177u);r4=p;pc=t;goto out;}
L6876e6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846182u);r4=p;}
r7=8039716u;
{u32 t=6883872u,p=r4-4;ST(u32,4,p,6846193u,6846188u);r4=p;pc=t;goto out;}
L6876f1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846193u);r4=p;}
{u32 t=6884880u,p=r4-4;ST(u32,4,p,6846199u,6846194u);r4=p;pc=t;goto out;}
L6876f7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846199u);r4=p;}
r7=8039748u;
{u32 t=6883872u,p=r4-4;ST(u32,4,p,6846210u,6846205u);r4=p;pc=t;goto out;}
L687702:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846210u);r4=p;}
r7=8039768u;
{u32 t=6883872u,p=r4-4;ST(u32,4,p,6846221u,6846216u);r4=p;pc=t;goto out;}
L68770d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846221u);r4=p;}
r7=8039788u;
{u32 t=6885216u,p=r4-4;ST(u32,4,p,6846232u,6846227u);r4=p;pc=t;goto out;}
L687718:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846232u);r4=p;}
r7=8039804u;
{u32 t=6883872u,p=r4-4;ST(u32,4,p,6846243u,6846238u);r4=p;pc=t;goto out;}
L687723:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846243u);r4=p;}
{u32 t=6885552u,p=r4-4;ST(u32,4,p,6846249u,6846244u);r4=p;pc=t;goto out;}
L687729:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846249u);r4=p;}
{u32 t=6885888u,p=r4-4;ST(u32,4,p,6846255u,6846250u);r4=p;pc=t;goto out;}
L68772f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846255u);r4=p;}
r7=8039852u;
{u32 t=6882864u,p=r4-4;ST(u32,4,p,6846266u,6846261u);r4=p;pc=t;goto out;}
L68773a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846266u);r4=p;}
{u32 t=6886224u,p=r4-4;ST(u32,4,p,6846272u,6846267u);r4=p;pc=t;goto out;}
L687740:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846272u);r4=p;}
{u32 t=6886560u,p=r4-4;ST(u32,4,p,6846278u,6846273u);r4=p;pc=t;goto out;}
L687746:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846278u);r4=p;}
r7=8039888u;
{u32 t=6885216u,p=r4-4;ST(u32,4,p,6846289u,6846284u);r4=p;pc=t;goto out;}
L687751:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846289u);r4=p;}
r7=8039900u;
{u32 t=6883872u,p=r4-4;ST(u32,4,p,6846300u,6846295u);r4=p;pc=t;goto out;}
L68775c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846300u);r4=p;}
r7=8039912u;
{u32 t=6885216u,p=r4-4;ST(u32,4,p,6846311u,6846306u);r4=p;pc=t;goto out;}
L687767:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846311u);r4=p;}
r7=8039992u;
{u32 t=6886896u,p=r4-4;ST(u32,4,p,6846322u,6846317u);r4=p;pc=t;goto out;}
L687772:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846322u);r4=p;}
{u32 t=6887232u,p=r4-4;ST(u32,4,p,6846328u,6846323u);r4=p;pc=t;goto out;}
L687778:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846328u);r4=p;}
r7=8040024u;
{u32 t=6886896u,p=r4-4;ST(u32,4,p,6846339u,6846334u);r4=p;pc=t;goto out;}
L687783:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846339u);r4=p;}
r7=8040032u;
{u32 t=6886896u,p=r4-4;ST(u32,4,p,6846350u,6846345u);r4=p;pc=t;goto out;}
L68778e:steps+=6;
{u32 x=LD(u32,4,r4,6846350u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6846351u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6846352u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6846355u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6846356u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6877a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6846368u:goto L6877a0;
case 6846386u:goto L6877b2;
case 6846394u:goto L6877ba;
case 6846396u:goto L6877bc;
case 6846439u:goto L6877e7;
case 6846446u:goto L6877ee;
case 6846475u:goto L68780b;
case 6846493u:goto L68781d;
case 6846511u:goto L68782f;
case 6846521u:goto L687839;
case 6846531u:goto L687843;
case 6846675u:goto L6878d3;
case 6846819u:goto L687963;
case 6846869u:goto L687995;
case 6846880u:goto L6879a0;
case 6846891u:goto L6879ab;
case 6846902u:goto L6879b6;
case 6846913u:goto L6879c1;
case 6846924u:goto L6879cc;
case 6846935u:goto L6879d7;
case 6846946u:goto L6879e2;
case 6846957u:goto L6879ed;
case 6846968u:goto L6879f8;
case 6846979u:goto L687a03;
case 6846985u:goto L687a09;
case 6846996u:goto L687a14;
case 6847007u:goto L687a1f;
case 6847018u:goto L687a2a;
case 6847029u:goto L687a35;
case 6847035u:goto L687a3b;
case 6847046u:goto L687a46;
case 6847057u:goto L687a51;
case 6847063u:goto L687a57;
case 6847074u:goto L687a62;
case 6847085u:goto L687a6d;
case 6847096u:goto L687a78;
case 6847107u:goto L687a83;
case 6847113u:goto L687a89;
case 6847119u:goto L687a8f;
case 6847130u:goto L687a9a;
case 6847136u:goto L687aa0;
case 6847142u:goto L687aa6;
case 6847153u:goto L687ab1;
case 6847164u:goto L687abc;
case 6847175u:goto L687ac7;
case 6847186u:goto L687ad2;
case 6847192u:goto L687ad8;
case 6847203u:goto L687ae3;
case 6847214u:goto L687aee;
default:goto out_flags;}
L6877a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6846368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6846377u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6846382u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6846383u);r4=p;}
if(zf)goto L6877ba;
L6877b2:steps+=2;
r1=(332u+r3);
goto L6877bc;
L6877ba:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6877bc:steps+=13;
r0=LD(u32,4,(8547480u),6846396u);
ST(u32,4,(20u+r1),r0,6846401u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8547480u),r0,6846407u);
r0=LD(u32,4,(8765068u),6846412u);
r2=LD(u32,4,(4u+r0),6846417u);
ST(u32,4,(12u+r4),r1,6846420u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6846431u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6846432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846433u);r4=p;}
{u32 t=6674528u,p=r4-4;ST(u32,4,p,6846439u,6846434u);r4=p;pc=t;goto out;}
L6877e7:steps+=2;
r6=r0;
{u32 t=6674592u,p=r4-4;ST(u32,4,p,6846446u,6846441u);r4=p;pc=t;goto out;}
L6877ee:steps+=9;
ST(u32,4,(0u+r7),r6,6846446u);
r0=LD(u32,4,(4u+r6),6846448u);
ST(u32,4,(0u+r0),r6,6846451u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6846459u);r4=p;}
ST(u8,1,(64u+r3),1u,6846460u);
ST(u32,4,(356u+r3),r6,6846464u);
{u32 t=6870064u,p=r4-4;ST(u32,4,p,6846475u,6846470u);r4=p;pc=t;goto out;}
L68780b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846483u);r4=p;}
ST(u32,4,(16u+r4),r2,6846484u);
{u32 t=6887568u,p=r4-4;ST(u32,4,p,6846493u,6846488u);r4=p;pc=t;goto out;}
L68781d:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6846501u);r4=p;}
ST(u32,4,(16u+r4),r1,6846502u);
{u32 t=6887904u,p=r4-4;ST(u32,4,p,6846511u,6846506u);r4=p;pc=t;goto out;}
L68782f:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846515u);r4=p;}
{u32 t=6888288u,p=r4-4;ST(u32,4,p,6846521u,6846516u);r4=p;pc=t;goto out;}
L687839:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6846525u);r4=p;}
{u32 t=6888624u,p=r4-4;ST(u32,4,p,6846531u,6846526u);r4=p;pc=t;goto out;}
L687843:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6846533u);r4=p;}
r0=6863984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846539u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6846540u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6863504u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6846548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846549u);r4=p;}
r7=6863440u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6846555u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846556u);r4=p;}
r0=6863280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846562u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846565u);r4=p;}
r0=6972496u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846571u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846574u);r4=p;}
r0=6973152u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846580u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846583u);r4=p;}
r0=6972944u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846589u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846592u);r4=p;}
r0=6972720u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846598u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846601u);r4=p;}
r0=6972464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846607u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846610u);r4=p;}
r0=6973120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846616u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846621u);r4=p;}
r0=6972896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846627u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846630u);r4=p;}
r0=4275392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846636u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846639u);r4=p;}
r0=4275248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846645u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846648u);r4=p;}
r0=4275680u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846654u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846657u);r4=p;}
r0=4275568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846663u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846666u);r4=p;}
r0=4275376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846672u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6878d3:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846675u);r4=p;}
r0=4275232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846681u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846684u);r4=p;}
r0=4275664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846690u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846693u);r4=p;}
r0=6972880u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846699u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846702u);r4=p;}
r0=6972608u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846708u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846711u);r4=p;}
r0=4275216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846717u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846720u);r4=p;}
r0=4275648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846726u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846729u);r4=p;}
r0=4275536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846735u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846738u);r4=p;}
r0=4275328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846744u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846747u);r4=p;}
r0=4275200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846753u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846756u);r4=p;}
r0=4275632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846762u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846765u);r4=p;}
r0=4275520u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846771u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846774u);r4=p;}
r0=6972592u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846780u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846783u);r4=p;}
r0=6972320u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846789u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846792u);r4=p;}
r0=6973056u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846798u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846801u);r4=p;}
r0=6972832u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846807u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846810u);r4=p;}
r0=4275168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846816u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L687963:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846819u);r4=p;}
r0=4275296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846825u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846828u);r4=p;}
r0=6863456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846834u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846837u);r4=p;}
r0=6863472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846843u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6846844u);r4=p;}
r0=6863488u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846850u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6846858u);r4=p;}
r7=8039536u;
{u32 t=6889008u,p=r4-4;ST(u32,4,p,6846869u,6846864u);r4=p;pc=t;goto out;}
L687995:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846869u);r4=p;}
r7=8039528u;
{u32 t=6889008u,p=r4-4;ST(u32,4,p,6846880u,6846875u);r4=p;pc=t;goto out;}
L6879a0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846880u);r4=p;}
r7=8039504u;
{u32 t=6889008u,p=r4-4;ST(u32,4,p,6846891u,6846886u);r4=p;pc=t;goto out;}
L6879ab:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846891u);r4=p;}
r7=8039548u;
{u32 t=6889344u,p=r4-4;ST(u32,4,p,6846902u,6846897u);r4=p;pc=t;goto out;}
L6879b6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846902u);r4=p;}
r7=8039564u;
{u32 t=6889008u,p=r4-4;ST(u32,4,p,6846913u,6846908u);r4=p;pc=t;goto out;}
L6879c1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846913u);r4=p;}
r7=8039576u;
{u32 t=6889008u,p=r4-4;ST(u32,4,p,6846924u,6846919u);r4=p;pc=t;goto out;}
L6879cc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846924u);r4=p;}
r7=8039588u;
{u32 t=6889680u,p=r4-4;ST(u32,4,p,6846935u,6846930u);r4=p;pc=t;goto out;}
L6879d7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846935u);r4=p;}
r7=8039600u;
{u32 t=6889680u,p=r4-4;ST(u32,4,p,6846946u,6846941u);r4=p;pc=t;goto out;}
L6879e2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846946u);r4=p;}
r7=8039612u;
{u32 t=6890016u,p=r4-4;ST(u32,4,p,6846957u,6846952u);r4=p;pc=t;goto out;}
L6879ed:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846957u);r4=p;}
r7=8039624u;
{u32 t=6890016u,p=r4-4;ST(u32,4,p,6846968u,6846963u);r4=p;pc=t;goto out;}
L6879f8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846968u);r4=p;}
r7=8039632u;
{u32 t=6890352u,p=r4-4;ST(u32,4,p,6846979u,6846974u);r4=p;pc=t;goto out;}
L687a03:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846979u);r4=p;}
{u32 t=6890688u,p=r4-4;ST(u32,4,p,6846985u,6846980u);r4=p;pc=t;goto out;}
L687a09:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846985u);r4=p;}
r7=8039652u;
{u32 t=6890352u,p=r4-4;ST(u32,4,p,6846996u,6846991u);r4=p;pc=t;goto out;}
L687a14:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6846996u);r4=p;}
r7=8039660u;
{u32 t=6890352u,p=r4-4;ST(u32,4,p,6847007u,6847002u);r4=p;pc=t;goto out;}
L687a1f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847007u);r4=p;}
r7=8039668u;
{u32 t=6889008u,p=r4-4;ST(u32,4,p,6847018u,6847013u);r4=p;pc=t;goto out;}
L687a2a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847018u);r4=p;}
r7=8039680u;
{u32 t=6889008u,p=r4-4;ST(u32,4,p,6847029u,6847024u);r4=p;pc=t;goto out;}
L687a35:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847029u);r4=p;}
{u32 t=6891024u,p=r4-4;ST(u32,4,p,6847035u,6847030u);r4=p;pc=t;goto out;}
L687a3b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847035u);r4=p;}
r7=8039704u;
{u32 t=6889680u,p=r4-4;ST(u32,4,p,6847046u,6847041u);r4=p;pc=t;goto out;}
L687a46:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847046u);r4=p;}
r7=8039716u;
{u32 t=6890352u,p=r4-4;ST(u32,4,p,6847057u,6847052u);r4=p;pc=t;goto out;}
L687a51:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847057u);r4=p;}
{u32 t=6891360u,p=r4-4;ST(u32,4,p,6847063u,6847058u);r4=p;pc=t;goto out;}
L687a57:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847063u);r4=p;}
r7=8039748u;
{u32 t=6890352u,p=r4-4;ST(u32,4,p,6847074u,6847069u);r4=p;pc=t;goto out;}
L687a62:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847074u);r4=p;}
r7=8039768u;
{u32 t=6890352u,p=r4-4;ST(u32,4,p,6847085u,6847080u);r4=p;pc=t;goto out;}
L687a6d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847085u);r4=p;}
r7=8039788u;
{u32 t=6891696u,p=r4-4;ST(u32,4,p,6847096u,6847091u);r4=p;pc=t;goto out;}
L687a78:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847096u);r4=p;}
r7=8039804u;
{u32 t=6890352u,p=r4-4;ST(u32,4,p,6847107u,6847102u);r4=p;pc=t;goto out;}
L687a83:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847107u);r4=p;}
{u32 t=6892032u,p=r4-4;ST(u32,4,p,6847113u,6847108u);r4=p;pc=t;goto out;}
L687a89:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847113u);r4=p;}
{u32 t=6892368u,p=r4-4;ST(u32,4,p,6847119u,6847114u);r4=p;pc=t;goto out;}
L687a8f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847119u);r4=p;}
r7=8039852u;
{u32 t=6889344u,p=r4-4;ST(u32,4,p,6847130u,6847125u);r4=p;pc=t;goto out;}
L687a9a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847130u);r4=p;}
{u32 t=6892704u,p=r4-4;ST(u32,4,p,6847136u,6847131u);r4=p;pc=t;goto out;}
L687aa0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847136u);r4=p;}
{u32 t=6893040u,p=r4-4;ST(u32,4,p,6847142u,6847137u);r4=p;pc=t;goto out;}
L687aa6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847142u);r4=p;}
r7=8039888u;
{u32 t=6891696u,p=r4-4;ST(u32,4,p,6847153u,6847148u);r4=p;pc=t;goto out;}
L687ab1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847153u);r4=p;}
r7=8039900u;
{u32 t=6890352u,p=r4-4;ST(u32,4,p,6847164u,6847159u);r4=p;pc=t;goto out;}
L687abc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847164u);r4=p;}
r7=8039912u;
{u32 t=6891696u,p=r4-4;ST(u32,4,p,6847175u,6847170u);r4=p;pc=t;goto out;}
L687ac7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847175u);r4=p;}
r7=8039992u;
{u32 t=6893376u,p=r4-4;ST(u32,4,p,6847186u,6847181u);r4=p;pc=t;goto out;}
L687ad2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847186u);r4=p;}
{u32 t=6893712u,p=r4-4;ST(u32,4,p,6847192u,6847187u);r4=p;pc=t;goto out;}
L687ad8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847192u);r4=p;}
r7=8040024u;
{u32 t=6893376u,p=r4-4;ST(u32,4,p,6847203u,6847198u);r4=p;pc=t;goto out;}
L687ae3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847203u);r4=p;}
r7=8040032u;
{u32 t=6893376u,p=r4-4;ST(u32,4,p,6847214u,6847209u);r4=p;pc=t;goto out;}
L687aee:steps+=6;
{u32 x=LD(u32,4,r4,6847214u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6847215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6847216u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6847219u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6847220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f687b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6847232u:goto L687b00;
case 6847250u:goto L687b12;
case 6847258u:goto L687b1a;
case 6847260u:goto L687b1c;
case 6847303u:goto L687b47;
case 6847310u:goto L687b4e;
case 6847339u:goto L687b6b;
case 6847357u:goto L687b7d;
case 6847375u:goto L687b8f;
case 6847385u:goto L687b99;
case 6847395u:goto L687ba3;
case 6847539u:goto L687c33;
case 6847683u:goto L687cc3;
case 6847733u:goto L687cf5;
case 6847744u:goto L687d00;
case 6847755u:goto L687d0b;
case 6847766u:goto L687d16;
case 6847777u:goto L687d21;
case 6847788u:goto L687d2c;
case 6847799u:goto L687d37;
case 6847810u:goto L687d42;
case 6847821u:goto L687d4d;
case 6847832u:goto L687d58;
case 6847843u:goto L687d63;
case 6847849u:goto L687d69;
case 6847860u:goto L687d74;
case 6847871u:goto L687d7f;
case 6847882u:goto L687d8a;
case 6847893u:goto L687d95;
case 6847899u:goto L687d9b;
case 6847910u:goto L687da6;
case 6847921u:goto L687db1;
case 6847927u:goto L687db7;
case 6847938u:goto L687dc2;
case 6847949u:goto L687dcd;
case 6847960u:goto L687dd8;
case 6847971u:goto L687de3;
case 6847977u:goto L687de9;
case 6847983u:goto L687def;
case 6847994u:goto L687dfa;
case 6848000u:goto L687e00;
case 6848006u:goto L687e06;
case 6848017u:goto L687e11;
case 6848028u:goto L687e1c;
case 6848039u:goto L687e27;
case 6848050u:goto L687e32;
case 6848056u:goto L687e38;
case 6848067u:goto L687e43;
case 6848078u:goto L687e4e;
default:goto out_flags;}
L687b00:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6847232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6847241u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6847246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6847247u);r4=p;}
if(zf)goto L687b1a;
L687b12:steps+=2;
r1=(288u+r3);
goto L687b1c;
L687b1a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L687b1c:steps+=13;
r0=LD(u32,4,(8547480u),6847260u);
ST(u32,4,(20u+r1),r0,6847265u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8547480u),r0,6847271u);
r0=LD(u32,4,(8765068u),6847276u);
r2=LD(u32,4,(4u+r0),6847281u);
ST(u32,4,(12u+r4),r1,6847284u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6847295u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6847296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847297u);r4=p;}
{u32 t=6674528u,p=r4-4;ST(u32,4,p,6847303u,6847298u);r4=p;pc=t;goto out;}
L687b47:steps+=2;
r6=r0;
{u32 t=6674592u,p=r4-4;ST(u32,4,p,6847310u,6847305u);r4=p;pc=t;goto out;}
L687b4e:steps+=9;
ST(u32,4,(0u+r7),r6,6847310u);
r0=LD(u32,4,(4u+r6),6847312u);
ST(u32,4,(0u+r0),r6,6847315u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6847323u);r4=p;}
ST(u8,1,(64u+r3),1u,6847324u);
ST(u32,4,(312u+r3),r6,6847328u);
{u32 t=6870368u,p=r4-4;ST(u32,4,p,6847339u,6847334u);r4=p;pc=t;goto out;}
L687b6b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847347u);r4=p;}
ST(u32,4,(16u+r4),r2,6847348u);
{u32 t=6894048u,p=r4-4;ST(u32,4,p,6847357u,6847352u);r4=p;pc=t;goto out;}
L687b7d:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6847365u);r4=p;}
ST(u32,4,(16u+r4),r1,6847366u);
{u32 t=6894384u,p=r4-4;ST(u32,4,p,6847375u,6847370u);r4=p;pc=t;goto out;}
L687b8f:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847379u);r4=p;}
{u32 t=6894768u,p=r4-4;ST(u32,4,p,6847385u,6847380u);r4=p;pc=t;goto out;}
L687b99:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6847389u);r4=p;}
{u32 t=6895104u,p=r4-4;ST(u32,4,p,6847395u,6847390u);r4=p;pc=t;goto out;}
L687ba3:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6847397u);r4=p;}
r0=6865216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847403u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6847404u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6864736u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6847412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847413u);r4=p;}
r7=6864672u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6847419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847420u);r4=p;}
r0=6864512u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847426u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847429u);r4=p;}
r0=6972304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847435u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847438u);r4=p;}
r0=6973040u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847444u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847447u);r4=p;}
r0=6972816u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847453u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847456u);r4=p;}
r0=6972544u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847462u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847465u);r4=p;}
r0=6972288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847471u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847474u);r4=p;}
r0=6973008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847480u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847485u);r4=p;}
r0=6972768u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847491u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847494u);r4=p;}
r0=6972496u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847500u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847503u);r4=p;}
r0=6973152u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847509u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847512u);r4=p;}
r0=6972944u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847518u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847521u);r4=p;}
r0=6972720u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847527u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847530u);r4=p;}
r0=6972464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847536u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L687c33:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847539u);r4=p;}
r0=6973120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847545u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847548u);r4=p;}
r0=6972896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847554u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847557u);r4=p;}
r0=4275392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847563u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847566u);r4=p;}
r0=4275248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847572u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847575u);r4=p;}
r0=4275680u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847581u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847584u);r4=p;}
r0=4275568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847590u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847593u);r4=p;}
r0=4275376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847599u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847602u);r4=p;}
r0=4275232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847608u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847611u);r4=p;}
r0=4275664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847617u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847620u);r4=p;}
r0=6972880u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847626u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847629u);r4=p;}
r0=6972608u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847635u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847638u);r4=p;}
r0=4275216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847644u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847647u);r4=p;}
r0=4275648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847653u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847656u);r4=p;}
r0=4275536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847662u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847665u);r4=p;}
r0=4275328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847671u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847674u);r4=p;}
r0=4275632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847680u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L687cc3:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847683u);r4=p;}
r0=4275200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847689u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847692u);r4=p;}
r0=6864688u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847698u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847701u);r4=p;}
r0=6864704u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847707u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6847708u);r4=p;}
r0=6864720u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847714u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6847722u);r4=p;}
r7=8039536u;
{u32 t=6895488u,p=r4-4;ST(u32,4,p,6847733u,6847728u);r4=p;pc=t;goto out;}
L687cf5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847733u);r4=p;}
r7=8039528u;
{u32 t=6895488u,p=r4-4;ST(u32,4,p,6847744u,6847739u);r4=p;pc=t;goto out;}
L687d00:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847744u);r4=p;}
r7=8039504u;
{u32 t=6895488u,p=r4-4;ST(u32,4,p,6847755u,6847750u);r4=p;pc=t;goto out;}
L687d0b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847755u);r4=p;}
r7=8039548u;
{u32 t=6895824u,p=r4-4;ST(u32,4,p,6847766u,6847761u);r4=p;pc=t;goto out;}
L687d16:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847766u);r4=p;}
r7=8039564u;
{u32 t=6895488u,p=r4-4;ST(u32,4,p,6847777u,6847772u);r4=p;pc=t;goto out;}
L687d21:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847777u);r4=p;}
r7=8039576u;
{u32 t=6895488u,p=r4-4;ST(u32,4,p,6847788u,6847783u);r4=p;pc=t;goto out;}
L687d2c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847788u);r4=p;}
r7=8039588u;
{u32 t=6896160u,p=r4-4;ST(u32,4,p,6847799u,6847794u);r4=p;pc=t;goto out;}
L687d37:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847799u);r4=p;}
r7=8039600u;
{u32 t=6896160u,p=r4-4;ST(u32,4,p,6847810u,6847805u);r4=p;pc=t;goto out;}
L687d42:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847810u);r4=p;}
r7=8039612u;
{u32 t=6896496u,p=r4-4;ST(u32,4,p,6847821u,6847816u);r4=p;pc=t;goto out;}
L687d4d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847821u);r4=p;}
r7=8039624u;
{u32 t=6896496u,p=r4-4;ST(u32,4,p,6847832u,6847827u);r4=p;pc=t;goto out;}
L687d58:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847832u);r4=p;}
r7=8039632u;
{u32 t=6896832u,p=r4-4;ST(u32,4,p,6847843u,6847838u);r4=p;pc=t;goto out;}
L687d63:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847843u);r4=p;}
{u32 t=6897168u,p=r4-4;ST(u32,4,p,6847849u,6847844u);r4=p;pc=t;goto out;}
L687d69:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847849u);r4=p;}
r7=8039652u;
{u32 t=6896832u,p=r4-4;ST(u32,4,p,6847860u,6847855u);r4=p;pc=t;goto out;}
L687d74:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847860u);r4=p;}
r7=8039660u;
{u32 t=6896832u,p=r4-4;ST(u32,4,p,6847871u,6847866u);r4=p;pc=t;goto out;}
L687d7f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847871u);r4=p;}
r7=8039668u;
{u32 t=6895488u,p=r4-4;ST(u32,4,p,6847882u,6847877u);r4=p;pc=t;goto out;}
L687d8a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847882u);r4=p;}
r7=8039680u;
{u32 t=6895488u,p=r4-4;ST(u32,4,p,6847893u,6847888u);r4=p;pc=t;goto out;}
L687d95:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847893u);r4=p;}
{u32 t=6897504u,p=r4-4;ST(u32,4,p,6847899u,6847894u);r4=p;pc=t;goto out;}
L687d9b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847899u);r4=p;}
r7=8039704u;
{u32 t=6896160u,p=r4-4;ST(u32,4,p,6847910u,6847905u);r4=p;pc=t;goto out;}
L687da6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847910u);r4=p;}
r7=8039716u;
{u32 t=6896832u,p=r4-4;ST(u32,4,p,6847921u,6847916u);r4=p;pc=t;goto out;}
L687db1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847921u);r4=p;}
{u32 t=6897840u,p=r4-4;ST(u32,4,p,6847927u,6847922u);r4=p;pc=t;goto out;}
L687db7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847927u);r4=p;}
r7=8039748u;
{u32 t=6896832u,p=r4-4;ST(u32,4,p,6847938u,6847933u);r4=p;pc=t;goto out;}
L687dc2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847938u);r4=p;}
r7=8039768u;
{u32 t=6896832u,p=r4-4;ST(u32,4,p,6847949u,6847944u);r4=p;pc=t;goto out;}
L687dcd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847949u);r4=p;}
r7=8039788u;
{u32 t=6898176u,p=r4-4;ST(u32,4,p,6847960u,6847955u);r4=p;pc=t;goto out;}
L687dd8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847960u);r4=p;}
r7=8039804u;
{u32 t=6896832u,p=r4-4;ST(u32,4,p,6847971u,6847966u);r4=p;pc=t;goto out;}
L687de3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847971u);r4=p;}
{u32 t=6898512u,p=r4-4;ST(u32,4,p,6847977u,6847972u);r4=p;pc=t;goto out;}
L687de9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847977u);r4=p;}
{u32 t=6898848u,p=r4-4;ST(u32,4,p,6847983u,6847978u);r4=p;pc=t;goto out;}
L687def:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847983u);r4=p;}
r7=8039852u;
{u32 t=6895824u,p=r4-4;ST(u32,4,p,6847994u,6847989u);r4=p;pc=t;goto out;}
L687dfa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6847994u);r4=p;}
{u32 t=6899184u,p=r4-4;ST(u32,4,p,6848000u,6847995u);r4=p;pc=t;goto out;}
L687e00:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848000u);r4=p;}
{u32 t=6899520u,p=r4-4;ST(u32,4,p,6848006u,6848001u);r4=p;pc=t;goto out;}
L687e06:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848006u);r4=p;}
r7=8039888u;
{u32 t=6898176u,p=r4-4;ST(u32,4,p,6848017u,6848012u);r4=p;pc=t;goto out;}
L687e11:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848017u);r4=p;}
r7=8039900u;
{u32 t=6896832u,p=r4-4;ST(u32,4,p,6848028u,6848023u);r4=p;pc=t;goto out;}
L687e1c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848028u);r4=p;}
r7=8039912u;
{u32 t=6898176u,p=r4-4;ST(u32,4,p,6848039u,6848034u);r4=p;pc=t;goto out;}
L687e27:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848039u);r4=p;}
r7=8039992u;
{u32 t=6899856u,p=r4-4;ST(u32,4,p,6848050u,6848045u);r4=p;pc=t;goto out;}
L687e32:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848050u);r4=p;}
{u32 t=6900192u,p=r4-4;ST(u32,4,p,6848056u,6848051u);r4=p;pc=t;goto out;}
L687e38:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848056u);r4=p;}
r7=8040024u;
{u32 t=6899856u,p=r4-4;ST(u32,4,p,6848067u,6848062u);r4=p;pc=t;goto out;}
L687e43:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848067u);r4=p;}
r7=8040032u;
{u32 t=6899856u,p=r4-4;ST(u32,4,p,6848078u,6848073u);r4=p;pc=t;goto out;}
L687e4e:steps+=6;
{u32 x=LD(u32,4,r4,6848078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6848079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6848080u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6848083u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6848084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f687e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6848096u:goto L687e60;
case 6848114u:goto L687e72;
case 6848122u:goto L687e7a;
case 6848124u:goto L687e7c;
case 6848167u:goto L687ea7;
case 6848174u:goto L687eae;
case 6848203u:goto L687ecb;
case 6848221u:goto L687edd;
case 6848239u:goto L687eef;
case 6848249u:goto L687ef9;
case 6848259u:goto L687f03;
case 6848403u:goto L687f93;
case 6848547u:goto L688023;
case 6848597u:goto L688055;
case 6848608u:goto L688060;
case 6848619u:goto L68806b;
case 6848630u:goto L688076;
case 6848641u:goto L688081;
case 6848652u:goto L68808c;
case 6848663u:goto L688097;
case 6848674u:goto L6880a2;
case 6848685u:goto L6880ad;
case 6848696u:goto L6880b8;
case 6848707u:goto L6880c3;
case 6848713u:goto L6880c9;
case 6848724u:goto L6880d4;
case 6848735u:goto L6880df;
case 6848746u:goto L6880ea;
case 6848757u:goto L6880f5;
case 6848763u:goto L6880fb;
case 6848774u:goto L688106;
case 6848785u:goto L688111;
case 6848791u:goto L688117;
case 6848802u:goto L688122;
case 6848813u:goto L68812d;
case 6848824u:goto L688138;
case 6848835u:goto L688143;
case 6848841u:goto L688149;
case 6848847u:goto L68814f;
case 6848858u:goto L68815a;
case 6848864u:goto L688160;
case 6848870u:goto L688166;
case 6848881u:goto L688171;
case 6848892u:goto L68817c;
case 6848903u:goto L688187;
case 6848914u:goto L688192;
case 6848920u:goto L688198;
case 6848931u:goto L6881a3;
case 6848942u:goto L6881ae;
default:goto out_flags;}
L687e60:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6848096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6848105u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6848110u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6848111u);r4=p;}
if(zf)goto L687e7a;
L687e72:steps+=2;
r1=(264u+r3);
goto L687e7c;
L687e7a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L687e7c:steps+=13;
r0=LD(u32,4,(8547480u),6848124u);
ST(u32,4,(20u+r1),r0,6848129u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8547480u),r0,6848135u);
r0=LD(u32,4,(8765068u),6848140u);
r2=LD(u32,4,(4u+r0),6848145u);
ST(u32,4,(12u+r4),r1,6848148u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6848159u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6848160u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848161u);r4=p;}
{u32 t=6674528u,p=r4-4;ST(u32,4,p,6848167u,6848162u);r4=p;pc=t;goto out;}
L687ea7:steps+=2;
r6=r0;
{u32 t=6674592u,p=r4-4;ST(u32,4,p,6848174u,6848169u);r4=p;pc=t;goto out;}
L687eae:steps+=9;
ST(u32,4,(0u+r7),r6,6848174u);
r0=LD(u32,4,(4u+r6),6848176u);
ST(u32,4,(0u+r0),r6,6848179u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6848187u);r4=p;}
ST(u8,1,(64u+r3),1u,6848188u);
ST(u32,4,(288u+r3),r6,6848192u);
{u32 t=6870672u,p=r4-4;ST(u32,4,p,6848203u,6848198u);r4=p;pc=t;goto out;}
L687ecb:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848211u);r4=p;}
ST(u32,4,(16u+r4),r2,6848212u);
{u32 t=6900528u,p=r4-4;ST(u32,4,p,6848221u,6848216u);r4=p;pc=t;goto out;}
L687edd:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6848229u);r4=p;}
ST(u32,4,(16u+r4),r1,6848230u);
{u32 t=6900864u,p=r4-4;ST(u32,4,p,6848239u,6848234u);r4=p;pc=t;goto out;}
L687eef:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848243u);r4=p;}
{u32 t=6901248u,p=r4-4;ST(u32,4,p,6848249u,6848244u);r4=p;pc=t;goto out;}
L687ef9:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6848253u);r4=p;}
{u32 t=6901584u,p=r4-4;ST(u32,4,p,6848259u,6848254u);r4=p;pc=t;goto out;}
L687f03:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6848261u);r4=p;}
r0=6866464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848267u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6848268u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6865984u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6848276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848277u);r4=p;}
r7=6865920u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6848283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848284u);r4=p;}
r0=6865760u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848290u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848293u);r4=p;}
r0=6972576u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848299u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848302u);r4=p;}
r0=6972304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848308u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848311u);r4=p;}
r0=6973040u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848317u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848320u);r4=p;}
r0=6972816u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848326u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848329u);r4=p;}
r0=6972544u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848335u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848338u);r4=p;}
r0=6972288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848344u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848349u);r4=p;}
r0=6973008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848355u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848358u);r4=p;}
r0=6972768u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848364u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848367u);r4=p;}
r0=6972496u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848373u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848376u);r4=p;}
r0=6973152u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848382u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848385u);r4=p;}
r0=6972944u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848391u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848394u);r4=p;}
r0=6972720u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848400u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L687f93:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848403u);r4=p;}
r0=6972464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848409u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848412u);r4=p;}
r0=6973120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848418u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848421u);r4=p;}
r0=6972896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848427u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848430u);r4=p;}
r0=4275392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848436u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848439u);r4=p;}
r0=4275248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848445u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848448u);r4=p;}
r0=4275680u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848454u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848457u);r4=p;}
r0=4275568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848463u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848466u);r4=p;}
r0=4275376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848472u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848475u);r4=p;}
r0=4275232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848481u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848484u);r4=p;}
r0=4275664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848490u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848493u);r4=p;}
r0=6972880u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848499u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848502u);r4=p;}
r0=6972608u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848508u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848511u);r4=p;}
r0=4275216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848517u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848520u);r4=p;}
r0=4275648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848526u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848529u);r4=p;}
r0=4275536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848535u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848538u);r4=p;}
r0=4275200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848544u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L688023:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848547u);r4=p;}
r0=4275328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848553u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848556u);r4=p;}
r0=6865936u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848562u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848565u);r4=p;}
r0=6865952u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848571u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6848572u);r4=p;}
r0=6865968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848578u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6848586u);r4=p;}
r7=8039536u;
{u32 t=6901968u,p=r4-4;ST(u32,4,p,6848597u,6848592u);r4=p;pc=t;goto out;}
L688055:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848597u);r4=p;}
r7=8039528u;
{u32 t=6901968u,p=r4-4;ST(u32,4,p,6848608u,6848603u);r4=p;pc=t;goto out;}
L688060:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848608u);r4=p;}
r7=8039504u;
{u32 t=6901968u,p=r4-4;ST(u32,4,p,6848619u,6848614u);r4=p;pc=t;goto out;}
L68806b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848619u);r4=p;}
r7=8039548u;
{u32 t=6902304u,p=r4-4;ST(u32,4,p,6848630u,6848625u);r4=p;pc=t;goto out;}
L688076:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848630u);r4=p;}
r7=8039564u;
{u32 t=6901968u,p=r4-4;ST(u32,4,p,6848641u,6848636u);r4=p;pc=t;goto out;}
L688081:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848641u);r4=p;}
r7=8039576u;
{u32 t=6901968u,p=r4-4;ST(u32,4,p,6848652u,6848647u);r4=p;pc=t;goto out;}
L68808c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848652u);r4=p;}
r7=8039588u;
{u32 t=6902640u,p=r4-4;ST(u32,4,p,6848663u,6848658u);r4=p;pc=t;goto out;}
L688097:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848663u);r4=p;}
r7=8039600u;
{u32 t=6902640u,p=r4-4;ST(u32,4,p,6848674u,6848669u);r4=p;pc=t;goto out;}
L6880a2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848674u);r4=p;}
r7=8039612u;
{u32 t=6902976u,p=r4-4;ST(u32,4,p,6848685u,6848680u);r4=p;pc=t;goto out;}
L6880ad:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848685u);r4=p;}
r7=8039624u;
{u32 t=6902976u,p=r4-4;ST(u32,4,p,6848696u,6848691u);r4=p;pc=t;goto out;}
L6880b8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848696u);r4=p;}
r7=8039632u;
{u32 t=6903312u,p=r4-4;ST(u32,4,p,6848707u,6848702u);r4=p;pc=t;goto out;}
L6880c3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848707u);r4=p;}
{u32 t=6903648u,p=r4-4;ST(u32,4,p,6848713u,6848708u);r4=p;pc=t;goto out;}
L6880c9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848713u);r4=p;}
r7=8039652u;
{u32 t=6903312u,p=r4-4;ST(u32,4,p,6848724u,6848719u);r4=p;pc=t;goto out;}
L6880d4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848724u);r4=p;}
r7=8039660u;
{u32 t=6903312u,p=r4-4;ST(u32,4,p,6848735u,6848730u);r4=p;pc=t;goto out;}
L6880df:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848735u);r4=p;}
r7=8039668u;
{u32 t=6901968u,p=r4-4;ST(u32,4,p,6848746u,6848741u);r4=p;pc=t;goto out;}
L6880ea:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848746u);r4=p;}
r7=8039680u;
{u32 t=6901968u,p=r4-4;ST(u32,4,p,6848757u,6848752u);r4=p;pc=t;goto out;}
L6880f5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848757u);r4=p;}
{u32 t=6903984u,p=r4-4;ST(u32,4,p,6848763u,6848758u);r4=p;pc=t;goto out;}
L6880fb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848763u);r4=p;}
r7=8039704u;
{u32 t=6902640u,p=r4-4;ST(u32,4,p,6848774u,6848769u);r4=p;pc=t;goto out;}
L688106:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848774u);r4=p;}
r7=8039716u;
{u32 t=6903312u,p=r4-4;ST(u32,4,p,6848785u,6848780u);r4=p;pc=t;goto out;}
L688111:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848785u);r4=p;}
{u32 t=6904320u,p=r4-4;ST(u32,4,p,6848791u,6848786u);r4=p;pc=t;goto out;}
L688117:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848791u);r4=p;}
r7=8039748u;
{u32 t=6903312u,p=r4-4;ST(u32,4,p,6848802u,6848797u);r4=p;pc=t;goto out;}
L688122:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848802u);r4=p;}
r7=8039768u;
{u32 t=6903312u,p=r4-4;ST(u32,4,p,6848813u,6848808u);r4=p;pc=t;goto out;}
L68812d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848813u);r4=p;}
r7=8039788u;
{u32 t=6904656u,p=r4-4;ST(u32,4,p,6848824u,6848819u);r4=p;pc=t;goto out;}
L688138:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848824u);r4=p;}
r7=8039804u;
{u32 t=6903312u,p=r4-4;ST(u32,4,p,6848835u,6848830u);r4=p;pc=t;goto out;}
L688143:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848835u);r4=p;}
{u32 t=6904992u,p=r4-4;ST(u32,4,p,6848841u,6848836u);r4=p;pc=t;goto out;}
L688149:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848841u);r4=p;}
{u32 t=6905328u,p=r4-4;ST(u32,4,p,6848847u,6848842u);r4=p;pc=t;goto out;}
L68814f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848847u);r4=p;}
r7=8039852u;
{u32 t=6902304u,p=r4-4;ST(u32,4,p,6848858u,6848853u);r4=p;pc=t;goto out;}
L68815a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848858u);r4=p;}
{u32 t=6905664u,p=r4-4;ST(u32,4,p,6848864u,6848859u);r4=p;pc=t;goto out;}
L688160:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848864u);r4=p;}
{u32 t=6906000u,p=r4-4;ST(u32,4,p,6848870u,6848865u);r4=p;pc=t;goto out;}
L688166:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848870u);r4=p;}
r7=8039888u;
{u32 t=6904656u,p=r4-4;ST(u32,4,p,6848881u,6848876u);r4=p;pc=t;goto out;}
L688171:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848881u);r4=p;}
r7=8039900u;
{u32 t=6903312u,p=r4-4;ST(u32,4,p,6848892u,6848887u);r4=p;pc=t;goto out;}
L68817c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848892u);r4=p;}
r7=8039912u;
{u32 t=6904656u,p=r4-4;ST(u32,4,p,6848903u,6848898u);r4=p;pc=t;goto out;}
L688187:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848903u);r4=p;}
r7=8039992u;
{u32 t=6906336u,p=r4-4;ST(u32,4,p,6848914u,6848909u);r4=p;pc=t;goto out;}
L688192:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848914u);r4=p;}
{u32 t=6906672u,p=r4-4;ST(u32,4,p,6848920u,6848915u);r4=p;pc=t;goto out;}
L688198:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848920u);r4=p;}
r7=8040024u;
{u32 t=6906336u,p=r4-4;ST(u32,4,p,6848931u,6848926u);r4=p;pc=t;goto out;}
L6881a3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6848931u);r4=p;}
r7=8040032u;
{u32 t=6906336u,p=r4-4;ST(u32,4,p,6848942u,6848937u);r4=p;pc=t;goto out;}
L6881ae:steps+=6;
{u32 x=LD(u32,4,r4,6848942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6848943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6848944u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6848947u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6848948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6881c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6848960u:goto L6881c0;
case 6848978u:goto L6881d2;
case 6848986u:goto L6881da;
case 6848988u:goto L6881dc;
case 6849031u:goto L688207;
case 6849038u:goto L68820e;
case 6849067u:goto L68822b;
case 6849085u:goto L68823d;
case 6849103u:goto L68824f;
case 6849113u:goto L688259;
case 6849123u:goto L688263;
case 6849267u:goto L6882f3;
case 6849411u:goto L688383;
case 6849461u:goto L6883b5;
case 6849472u:goto L6883c0;
case 6849483u:goto L6883cb;
case 6849494u:goto L6883d6;
case 6849505u:goto L6883e1;
case 6849516u:goto L6883ec;
case 6849527u:goto L6883f7;
case 6849538u:goto L688402;
case 6849549u:goto L68840d;
case 6849560u:goto L688418;
case 6849571u:goto L688423;
case 6849577u:goto L688429;
case 6849588u:goto L688434;
case 6849599u:goto L68843f;
case 6849610u:goto L68844a;
case 6849621u:goto L688455;
case 6849627u:goto L68845b;
case 6849638u:goto L688466;
case 6849649u:goto L688471;
case 6849655u:goto L688477;
case 6849666u:goto L688482;
case 6849677u:goto L68848d;
case 6849688u:goto L688498;
case 6849699u:goto L6884a3;
case 6849705u:goto L6884a9;
case 6849711u:goto L6884af;
case 6849722u:goto L6884ba;
case 6849728u:goto L6884c0;
case 6849734u:goto L6884c6;
case 6849745u:goto L6884d1;
case 6849756u:goto L6884dc;
case 6849767u:goto L6884e7;
case 6849778u:goto L6884f2;
case 6849784u:goto L6884f8;
case 6849795u:goto L688503;
case 6849806u:goto L68850e;
default:goto out_flags;}
L6881c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6848960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6848969u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6848974u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6848975u);r4=p;}
if(zf)goto L6881da;
L6881d2:steps+=2;
r1=(276u+r3);
goto L6881dc;
L6881da:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6881dc:steps+=13;
r0=LD(u32,4,(8547480u),6848988u);
ST(u32,4,(20u+r1),r0,6848993u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8547480u),r0,6848999u);
r0=LD(u32,4,(8765068u),6849004u);
r2=LD(u32,4,(4u+r0),6849009u);
ST(u32,4,(12u+r4),r1,6849012u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6849023u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6849024u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849025u);r4=p;}
{u32 t=6674528u,p=r4-4;ST(u32,4,p,6849031u,6849026u);r4=p;pc=t;goto out;}
L688207:steps+=2;
r6=r0;
{u32 t=6674592u,p=r4-4;ST(u32,4,p,6849038u,6849033u);r4=p;pc=t;goto out;}
L68820e:steps+=9;
ST(u32,4,(0u+r7),r6,6849038u);
r0=LD(u32,4,(4u+r6),6849040u);
ST(u32,4,(0u+r0),r6,6849043u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6849051u);r4=p;}
ST(u8,1,(64u+r3),1u,6849052u);
ST(u32,4,(300u+r3),r6,6849056u);
{u32 t=6870976u,p=r4-4;ST(u32,4,p,6849067u,6849062u);r4=p;pc=t;goto out;}
L68822b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849075u);r4=p;}
ST(u32,4,(16u+r4),r2,6849076u);
{u32 t=6907008u,p=r4-4;ST(u32,4,p,6849085u,6849080u);r4=p;pc=t;goto out;}
L68823d:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6849093u);r4=p;}
ST(u32,4,(16u+r4),r1,6849094u);
{u32 t=6907344u,p=r4-4;ST(u32,4,p,6849103u,6849098u);r4=p;pc=t;goto out;}
L68824f:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849107u);r4=p;}
{u32 t=6907728u,p=r4-4;ST(u32,4,p,6849113u,6849108u);r4=p;pc=t;goto out;}
L688259:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6849117u);r4=p;}
{u32 t=6908064u,p=r4-4;ST(u32,4,p,6849123u,6849118u);r4=p;pc=t;goto out;}
L688263:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6849125u);r4=p;}
r0=6867696u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6849132u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6867216u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6849140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849141u);r4=p;}
r7=6867152u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6849147u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849148u);r4=p;}
r0=6866992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849154u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849157u);r4=p;}
r0=6973120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849163u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849166u);r4=p;}
r0=6972896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849172u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849175u);r4=p;}
r0=4275392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849181u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849184u);r4=p;}
r0=4275248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849190u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849193u);r4=p;}
r0=4275680u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849199u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849202u);r4=p;}
r0=4275568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849208u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849213u);r4=p;}
r0=4275376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849219u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849222u);r4=p;}
r0=4275232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849228u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849231u);r4=p;}
r0=4275664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849237u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849240u);r4=p;}
r0=6972880u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849246u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849249u);r4=p;}
r0=6972608u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849255u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849258u);r4=p;}
r0=4275216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849264u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6882f3:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849267u);r4=p;}
r0=4275648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849273u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849276u);r4=p;}
r0=4275536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849282u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849285u);r4=p;}
r0=4275328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849291u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849294u);r4=p;}
r0=4275200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849300u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849303u);r4=p;}
r0=4275632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849309u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849312u);r4=p;}
r0=4275520u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849318u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849321u);r4=p;}
r0=6972592u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849327u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849330u);r4=p;}
r0=6972320u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849336u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849339u);r4=p;}
r0=6973056u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849345u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849348u);r4=p;}
r0=6972832u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849354u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849357u);r4=p;}
r0=4275296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849363u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849366u);r4=p;}
r0=4275168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849372u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849375u);r4=p;}
r0=6973024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849381u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849384u);r4=p;}
r0=6972784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849390u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849393u);r4=p;}
r0=6972512u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849399u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849402u);r4=p;}
r0=6972960u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849408u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L688383:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849411u);r4=p;}
r0=6973168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849417u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849420u);r4=p;}
r0=6867168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849426u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849429u);r4=p;}
r0=6867184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849435u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6849436u);r4=p;}
r0=6867200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849442u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6849450u);r4=p;}
r7=8039536u;
{u32 t=6908448u,p=r4-4;ST(u32,4,p,6849461u,6849456u);r4=p;pc=t;goto out;}
L6883b5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849461u);r4=p;}
r7=8039528u;
{u32 t=6908448u,p=r4-4;ST(u32,4,p,6849472u,6849467u);r4=p;pc=t;goto out;}
L6883c0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849472u);r4=p;}
r7=8039504u;
{u32 t=6908448u,p=r4-4;ST(u32,4,p,6849483u,6849478u);r4=p;pc=t;goto out;}
L6883cb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849483u);r4=p;}
r7=8039548u;
{u32 t=6908784u,p=r4-4;ST(u32,4,p,6849494u,6849489u);r4=p;pc=t;goto out;}
L6883d6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849494u);r4=p;}
r7=8039564u;
{u32 t=6908448u,p=r4-4;ST(u32,4,p,6849505u,6849500u);r4=p;pc=t;goto out;}
L6883e1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849505u);r4=p;}
r7=8039576u;
{u32 t=6908448u,p=r4-4;ST(u32,4,p,6849516u,6849511u);r4=p;pc=t;goto out;}
L6883ec:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849516u);r4=p;}
r7=8039588u;
{u32 t=6909120u,p=r4-4;ST(u32,4,p,6849527u,6849522u);r4=p;pc=t;goto out;}
L6883f7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849527u);r4=p;}
r7=8039600u;
{u32 t=6909120u,p=r4-4;ST(u32,4,p,6849538u,6849533u);r4=p;pc=t;goto out;}
L688402:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849538u);r4=p;}
r7=8039612u;
{u32 t=6909456u,p=r4-4;ST(u32,4,p,6849549u,6849544u);r4=p;pc=t;goto out;}
L68840d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849549u);r4=p;}
r7=8039624u;
{u32 t=6909456u,p=r4-4;ST(u32,4,p,6849560u,6849555u);r4=p;pc=t;goto out;}
L688418:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849560u);r4=p;}
r7=8039632u;
{u32 t=6909792u,p=r4-4;ST(u32,4,p,6849571u,6849566u);r4=p;pc=t;goto out;}
L688423:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849571u);r4=p;}
{u32 t=6910128u,p=r4-4;ST(u32,4,p,6849577u,6849572u);r4=p;pc=t;goto out;}
L688429:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849577u);r4=p;}
r7=8039652u;
{u32 t=6909792u,p=r4-4;ST(u32,4,p,6849588u,6849583u);r4=p;pc=t;goto out;}
L688434:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849588u);r4=p;}
r7=8039660u;
{u32 t=6909792u,p=r4-4;ST(u32,4,p,6849599u,6849594u);r4=p;pc=t;goto out;}
L68843f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849599u);r4=p;}
r7=8039668u;
{u32 t=6908448u,p=r4-4;ST(u32,4,p,6849610u,6849605u);r4=p;pc=t;goto out;}
L68844a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849610u);r4=p;}
r7=8039680u;
{u32 t=6908448u,p=r4-4;ST(u32,4,p,6849621u,6849616u);r4=p;pc=t;goto out;}
L688455:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849621u);r4=p;}
{u32 t=6910464u,p=r4-4;ST(u32,4,p,6849627u,6849622u);r4=p;pc=t;goto out;}
L68845b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849627u);r4=p;}
r7=8039704u;
{u32 t=6909120u,p=r4-4;ST(u32,4,p,6849638u,6849633u);r4=p;pc=t;goto out;}
L688466:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849638u);r4=p;}
r7=8039716u;
{u32 t=6909792u,p=r4-4;ST(u32,4,p,6849649u,6849644u);r4=p;pc=t;goto out;}
L688471:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849649u);r4=p;}
{u32 t=6910800u,p=r4-4;ST(u32,4,p,6849655u,6849650u);r4=p;pc=t;goto out;}
L688477:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849655u);r4=p;}
r7=8039748u;
{u32 t=6909792u,p=r4-4;ST(u32,4,p,6849666u,6849661u);r4=p;pc=t;goto out;}
L688482:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849666u);r4=p;}
r7=8039768u;
{u32 t=6909792u,p=r4-4;ST(u32,4,p,6849677u,6849672u);r4=p;pc=t;goto out;}
L68848d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849677u);r4=p;}
r7=8039788u;
{u32 t=6911136u,p=r4-4;ST(u32,4,p,6849688u,6849683u);r4=p;pc=t;goto out;}
L688498:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849688u);r4=p;}
r7=8039804u;
{u32 t=6909792u,p=r4-4;ST(u32,4,p,6849699u,6849694u);r4=p;pc=t;goto out;}
L6884a3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849699u);r4=p;}
{u32 t=6911472u,p=r4-4;ST(u32,4,p,6849705u,6849700u);r4=p;pc=t;goto out;}
L6884a9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849705u);r4=p;}
{u32 t=6911808u,p=r4-4;ST(u32,4,p,6849711u,6849706u);r4=p;pc=t;goto out;}
L6884af:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849711u);r4=p;}
r7=8039852u;
{u32 t=6908784u,p=r4-4;ST(u32,4,p,6849722u,6849717u);r4=p;pc=t;goto out;}
L6884ba:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849722u);r4=p;}
{u32 t=6912144u,p=r4-4;ST(u32,4,p,6849728u,6849723u);r4=p;pc=t;goto out;}
L6884c0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849728u);r4=p;}
{u32 t=6912480u,p=r4-4;ST(u32,4,p,6849734u,6849729u);r4=p;pc=t;goto out;}
L6884c6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849734u);r4=p;}
r7=8039888u;
{u32 t=6911136u,p=r4-4;ST(u32,4,p,6849745u,6849740u);r4=p;pc=t;goto out;}
L6884d1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849745u);r4=p;}
r7=8039900u;
{u32 t=6909792u,p=r4-4;ST(u32,4,p,6849756u,6849751u);r4=p;pc=t;goto out;}
L6884dc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849756u);r4=p;}
r7=8039912u;
{u32 t=6911136u,p=r4-4;ST(u32,4,p,6849767u,6849762u);r4=p;pc=t;goto out;}
L6884e7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849767u);r4=p;}
r7=8039992u;
{u32 t=6912816u,p=r4-4;ST(u32,4,p,6849778u,6849773u);r4=p;pc=t;goto out;}
L6884f2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849778u);r4=p;}
{u32 t=6913152u,p=r4-4;ST(u32,4,p,6849784u,6849779u);r4=p;pc=t;goto out;}
L6884f8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849784u);r4=p;}
r7=8040024u;
{u32 t=6912816u,p=r4-4;ST(u32,4,p,6849795u,6849790u);r4=p;pc=t;goto out;}
L688503:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849795u);r4=p;}
r7=8040032u;
{u32 t=6912816u,p=r4-4;ST(u32,4,p,6849806u,6849801u);r4=p;pc=t;goto out;}
L68850e:steps+=6;
{u32 x=LD(u32,4,r4,6849806u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6849807u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6849808u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6849811u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6849812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6849824u:goto L688520;
case 6849842u:goto L688532;
case 6849850u:goto L68853a;
case 6849852u:goto L68853c;
case 6849895u:goto L688567;
case 6849902u:goto L68856e;
case 6849931u:goto L68858b;
case 6849949u:goto L68859d;
case 6849967u:goto L6885af;
case 6849977u:goto L6885b9;
case 6849987u:goto L6885c3;
case 6850131u:goto L688653;
case 6850275u:goto L6886e3;
case 6850325u:goto L688715;
case 6850336u:goto L688720;
case 6850347u:goto L68872b;
case 6850358u:goto L688736;
case 6850369u:goto L688741;
case 6850380u:goto L68874c;
case 6850391u:goto L688757;
case 6850402u:goto L688762;
case 6850413u:goto L68876d;
case 6850424u:goto L688778;
case 6850435u:goto L688783;
case 6850441u:goto L688789;
case 6850452u:goto L688794;
case 6850463u:goto L68879f;
case 6850474u:goto L6887aa;
case 6850485u:goto L6887b5;
case 6850491u:goto L6887bb;
case 6850502u:goto L6887c6;
case 6850513u:goto L6887d1;
case 6850519u:goto L6887d7;
case 6850530u:goto L6887e2;
case 6850541u:goto L6887ed;
case 6850552u:goto L6887f8;
case 6850563u:goto L688803;
case 6850569u:goto L688809;
case 6850575u:goto L68880f;
case 6850586u:goto L68881a;
case 6850592u:goto L688820;
case 6850598u:goto L688826;
case 6850609u:goto L688831;
case 6850620u:goto L68883c;
case 6850631u:goto L688847;
case 6850642u:goto L688852;
case 6850648u:goto L688858;
case 6850659u:goto L688863;
case 6850670u:goto L68886e;
default:goto out_flags;}
L688520:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6849824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6849833u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6849838u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6849839u);r4=p;}
if(zf)goto L68853a;
L688532:steps+=2;
r1=(376u+r3);
goto L68853c;
L68853a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L68853c:steps+=13;
r0=LD(u32,4,(8547480u),6849852u);
ST(u32,4,(20u+r1),r0,6849857u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8547480u),r0,6849863u);
r0=LD(u32,4,(8765068u),6849868u);
r2=LD(u32,4,(4u+r0),6849873u);
ST(u32,4,(12u+r4),r1,6849876u);
r7=(4u+r0);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6849887u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6849888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849889u);r4=p;}
{u32 t=6674528u,p=r4-4;ST(u32,4,p,6849895u,6849890u);r4=p;pc=t;goto out;}
L688567:steps+=2;
r6=r0;
{u32 t=6674592u,p=r4-4;ST(u32,4,p,6849902u,6849897u);r4=p;pc=t;goto out;}
L68856e:steps+=9;
ST(u32,4,(0u+r7),r6,6849902u);
r0=LD(u32,4,(4u+r6),6849904u);
ST(u32,4,(0u+r0),r6,6849907u);
r1=(16u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6849915u);r4=p;}
ST(u8,1,(64u+r3),1u,6849916u);
ST(u32,4,(400u+r3),r6,6849920u);
{u32 t=6871280u,p=r4-4;ST(u32,4,p,6849931u,6849926u);r4=p;pc=t;goto out;}
L68858b:steps+=5;
r0=(12u+r4);
r2=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849939u);r4=p;}
ST(u32,4,(16u+r4),r2,6849940u);
{u32 t=6913488u,p=r4-4;ST(u32,4,p,6849949u,6849944u);r4=p;pc=t;goto out;}
L68859d:steps+=5;
r2=(12u+r4);
r1=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6849957u);r4=p;}
ST(u32,4,(16u+r4),r1,6849958u);
{u32 t=6913824u,p=r4-4;ST(u32,4,p,6849967u,6849962u);r4=p;pc=t;goto out;}
L6885af:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849971u);r4=p;}
{u32 t=6914208u,p=r4-4;ST(u32,4,p,6849977u,6849972u);r4=p;pc=t;goto out;}
L6885b9:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6849981u);r4=p;}
{u32 t=6914544u,p=r4-4;ST(u32,4,p,6849987u,6849982u);r4=p;pc=t;goto out;}
L6885c3:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6849989u);r4=p;}
r0=6868928u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6849995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6849996u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6868448u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6850004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850005u);r4=p;}
r7=6868384u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6850011u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850012u);r4=p;}
r0=6868224u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850018u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850021u);r4=p;}
r0=6973152u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850027u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850030u);r4=p;}
r0=6972944u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850036u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850039u);r4=p;}
r0=6972720u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850045u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850048u);r4=p;}
r0=6972464u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850054u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850057u);r4=p;}
r0=6973120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850063u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850066u);r4=p;}
r0=6972896u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850072u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850077u);r4=p;}
r0=4275392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850083u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850086u);r4=p;}
r0=4275248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850092u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850095u);r4=p;}
r0=4275680u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850101u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850104u);r4=p;}
r0=4275568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850110u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850113u);r4=p;}
r0=4275376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850119u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850122u);r4=p;}
r0=4275232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850128u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L688653:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850131u);r4=p;}
r0=4275664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850137u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850140u);r4=p;}
r0=6972880u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850146u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850149u);r4=p;}
r0=6972608u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850155u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850158u);r4=p;}
r0=4275216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850164u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850167u);r4=p;}
r0=4275648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850173u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850176u);r4=p;}
r0=4275536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850182u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850185u);r4=p;}
r0=4275328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850191u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850194u);r4=p;}
r0=4275200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850200u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850203u);r4=p;}
r0=4275632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850209u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850212u);r4=p;}
r0=4275520u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850218u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850221u);r4=p;}
r0=6972592u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850227u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850230u);r4=p;}
r0=6972320u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850236u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850239u);r4=p;}
r0=6973056u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850245u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850248u);r4=p;}
r0=6972832u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850254u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850257u);r4=p;}
r0=4275296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850263u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850266u);r4=p;}
r0=6973024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850272u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6886e3:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850275u);r4=p;}
r0=4275168u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850281u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850284u);r4=p;}
r0=6868400u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850290u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850293u);r4=p;}
r0=6868416u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850299u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6850300u);r4=p;}
r0=6868432u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850306u);r4=p;}
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6850314u);r4=p;}
r7=8039536u;
{u32 t=6914928u,p=r4-4;ST(u32,4,p,6850325u,6850320u);r4=p;pc=t;goto out;}
L688715:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850325u);r4=p;}
r7=8039528u;
{u32 t=6914928u,p=r4-4;ST(u32,4,p,6850336u,6850331u);r4=p;pc=t;goto out;}
L688720:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850336u);r4=p;}
r7=8039504u;
{u32 t=6914928u,p=r4-4;ST(u32,4,p,6850347u,6850342u);r4=p;pc=t;goto out;}
L68872b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850347u);r4=p;}
r7=8039548u;
{u32 t=6915264u,p=r4-4;ST(u32,4,p,6850358u,6850353u);r4=p;pc=t;goto out;}
L688736:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850358u);r4=p;}
r7=8039564u;
{u32 t=6914928u,p=r4-4;ST(u32,4,p,6850369u,6850364u);r4=p;pc=t;goto out;}
L688741:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850369u);r4=p;}
r7=8039576u;
{u32 t=6914928u,p=r4-4;ST(u32,4,p,6850380u,6850375u);r4=p;pc=t;goto out;}
L68874c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850380u);r4=p;}
r7=8039588u;
{u32 t=6915600u,p=r4-4;ST(u32,4,p,6850391u,6850386u);r4=p;pc=t;goto out;}
L688757:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850391u);r4=p;}
r7=8039600u;
{u32 t=6915600u,p=r4-4;ST(u32,4,p,6850402u,6850397u);r4=p;pc=t;goto out;}
L688762:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850402u);r4=p;}
r7=8039612u;
{u32 t=6915936u,p=r4-4;ST(u32,4,p,6850413u,6850408u);r4=p;pc=t;goto out;}
L68876d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850413u);r4=p;}
r7=8039624u;
{u32 t=6915936u,p=r4-4;ST(u32,4,p,6850424u,6850419u);r4=p;pc=t;goto out;}
L688778:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850424u);r4=p;}
r7=8039632u;
{u32 t=6916272u,p=r4-4;ST(u32,4,p,6850435u,6850430u);r4=p;pc=t;goto out;}
L688783:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850435u);r4=p;}
{u32 t=6916608u,p=r4-4;ST(u32,4,p,6850441u,6850436u);r4=p;pc=t;goto out;}
L688789:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850441u);r4=p;}
r7=8039652u;
{u32 t=6916272u,p=r4-4;ST(u32,4,p,6850452u,6850447u);r4=p;pc=t;goto out;}
L688794:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850452u);r4=p;}
r7=8039660u;
{u32 t=6916272u,p=r4-4;ST(u32,4,p,6850463u,6850458u);r4=p;pc=t;goto out;}
L68879f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850463u);r4=p;}
r7=8039668u;
{u32 t=6914928u,p=r4-4;ST(u32,4,p,6850474u,6850469u);r4=p;pc=t;goto out;}
L6887aa:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850474u);r4=p;}
r7=8039680u;
{u32 t=6914928u,p=r4-4;ST(u32,4,p,6850485u,6850480u);r4=p;pc=t;goto out;}
L6887b5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850485u);r4=p;}
{u32 t=6916944u,p=r4-4;ST(u32,4,p,6850491u,6850486u);r4=p;pc=t;goto out;}
L6887bb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850491u);r4=p;}
r7=8039704u;
{u32 t=6915600u,p=r4-4;ST(u32,4,p,6850502u,6850497u);r4=p;pc=t;goto out;}
L6887c6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850502u);r4=p;}
r7=8039716u;
{u32 t=6916272u,p=r4-4;ST(u32,4,p,6850513u,6850508u);r4=p;pc=t;goto out;}
L6887d1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850513u);r4=p;}
{u32 t=6917280u,p=r4-4;ST(u32,4,p,6850519u,6850514u);r4=p;pc=t;goto out;}
L6887d7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850519u);r4=p;}
r7=8039748u;
{u32 t=6916272u,p=r4-4;ST(u32,4,p,6850530u,6850525u);r4=p;pc=t;goto out;}
L6887e2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850530u);r4=p;}
r7=8039768u;
{u32 t=6916272u,p=r4-4;ST(u32,4,p,6850541u,6850536u);r4=p;pc=t;goto out;}
L6887ed:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850541u);r4=p;}
r7=8039788u;
{u32 t=6917616u,p=r4-4;ST(u32,4,p,6850552u,6850547u);r4=p;pc=t;goto out;}
L6887f8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850552u);r4=p;}
r7=8039804u;
{u32 t=6916272u,p=r4-4;ST(u32,4,p,6850563u,6850558u);r4=p;pc=t;goto out;}
L688803:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850563u);r4=p;}
{u32 t=6917952u,p=r4-4;ST(u32,4,p,6850569u,6850564u);r4=p;pc=t;goto out;}
L688809:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850569u);r4=p;}
{u32 t=6918288u,p=r4-4;ST(u32,4,p,6850575u,6850570u);r4=p;pc=t;goto out;}
L68880f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850575u);r4=p;}
r7=8039852u;
{u32 t=6915264u,p=r4-4;ST(u32,4,p,6850586u,6850581u);r4=p;pc=t;goto out;}
L68881a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850586u);r4=p;}
{u32 t=6918624u,p=r4-4;ST(u32,4,p,6850592u,6850587u);r4=p;pc=t;goto out;}
L688820:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850592u);r4=p;}
{u32 t=6918960u,p=r4-4;ST(u32,4,p,6850598u,6850593u);r4=p;pc=t;goto out;}
L688826:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850598u);r4=p;}
r7=8039888u;
{u32 t=6917616u,p=r4-4;ST(u32,4,p,6850609u,6850604u);r4=p;pc=t;goto out;}
L688831:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850609u);r4=p;}
r7=8039900u;
{u32 t=6916272u,p=r4-4;ST(u32,4,p,6850620u,6850615u);r4=p;pc=t;goto out;}
L68883c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850620u);r4=p;}
r7=8039912u;
{u32 t=6917616u,p=r4-4;ST(u32,4,p,6850631u,6850626u);r4=p;pc=t;goto out;}
L688847:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850631u);r4=p;}
r7=8039992u;
{u32 t=6919296u,p=r4-4;ST(u32,4,p,6850642u,6850637u);r4=p;pc=t;goto out;}
L688852:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850642u);r4=p;}
{u32 t=6919632u,p=r4-4;ST(u32,4,p,6850648u,6850643u);r4=p;pc=t;goto out;}
L688858:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850648u);r4=p;}
r7=8040024u;
{u32 t=6919296u,p=r4-4;ST(u32,4,p,6850659u,6850654u);r4=p;pc=t;goto out;}
L688863:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850659u);r4=p;}
r7=8040032u;
{u32 t=6919296u,p=r4-4;ST(u32,4,p,6850670u,6850665u);r4=p;pc=t;goto out;}
L68886e:steps+=6;
{u32 x=LD(u32,4,r4,6850670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6850671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6850672u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6850675u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6850676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6850688u:goto L688880;
case 6850706u:goto L688892;
default:goto out_flags;}
L688880:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6850688u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6850692u);
ST(u32,4,(0u+r4),r6,6850698u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6850706u,6850701u);r4=p;pc=t;goto out;}
L688892:steps+=9;
r0=LD(u32,4,(8u+r4),6850706u);
r1=LD(u32,4,(12u+r4),6850710u);
ST(u32,4,(8u+r6),r0,6850714u);
ST(u32,4,(0u+r6),8148864u,6850717u);
ST(u32,4,(12u+r6),r1,6850723u);
ST(u32,4,(16u+r6),0u,6850726u);
r0=r6;
{u32 x=LD(u32,4,r4,6850735u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6850736u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6888c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6850752u:goto L6888c0;
case 6850766u:goto L6888ce;
case 6850780u:goto L6888dc;
default:goto out_flags;}
L6888c0:steps+=5;
r0=LD(u32,4,(8u+r1),6850752u);
r1=LD(u32,4,(12u+r1),6850755u);
r2=LD(u32,4,(4u+r4),6850758u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6850766u,6850764u);r4=p;pc=t;goto out;}
L6888ce:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850766u);r4=p;}
r0=LD(u32,4,(8547524u),6850767u);
r0=LD(u32,4,(120u+r0),6850772u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6850780u,6850775u);r4=p;pc=t;goto out;}
L6888dc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,6850788u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6888f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6850800u:goto L6888f0;
case 6850818u:goto L688902;
default:goto out_flags;}
L6888f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6850800u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6850804u);
ST(u32,4,(0u+r4),r6,6850810u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6850818u,6850813u);r4=p;pc=t;goto out;}
L688902:steps+=9;
r0=LD(u32,4,(8u+r4),6850818u);
r1=LD(u32,4,(12u+r4),6850822u);
ST(u32,4,(8u+r6),r0,6850826u);
ST(u32,4,(0u+r6),8148876u,6850829u);
ST(u32,4,(12u+r6),r1,6850835u);
ST(u32,4,(16u+r6),0u,6850838u);
r0=r6;
{u32 x=LD(u32,4,r4,6850847u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6850848u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6850864u:goto L688930;
case 6850887u:goto L688947;
default:goto out_flags;}
L688930:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6850864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6850870u);
r1=LD(u32,4,(8u+r1),6850873u);
r2=LD(u32,4,(8u+r5),6850876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6850880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6850881u);r4=p;}
{u32 t=6937952u,p=r4-4;ST(u32,4,p,6850887u,6850882u);r4=p;pc=t;goto out;}
L688947:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6850892u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6850893u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6850896u:goto L688950;
case 6850914u:goto L688962;
default:goto out_flags;}
L688950:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6850896u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6850900u);
ST(u32,4,(0u+r4),r6,6850906u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6850914u,6850909u);r4=p;pc=t;goto out;}
L688962:steps+=9;
r0=LD(u32,4,(8u+r4),6850914u);
r1=LD(u32,4,(12u+r4),6850918u);
ST(u32,4,(8u+r6),r0,6850922u);
ST(u32,4,(0u+r6),8148888u,6850925u);
ST(u32,4,(12u+r6),r1,6850931u);
ST(u32,4,(16u+r6),0u,6850934u);
r0=r6;
{u32 x=LD(u32,4,r4,6850943u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6850944u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6850960u:goto L688990;
case 6850989u:goto L6889ad;
case 6851005u:goto L6889bd;
default:goto out_flags;}
L688990:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6850960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6850969u);r4=p;}
r6=LD(u32,4,(8u+r1),6850970u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6850973u);r4=p;}
r7=LD(u32,4,(12u+r1),6850974u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6850981u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6850982u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6850989u,6850984u);r4=p;pc=t;goto out;}
L6889ad:steps+=6;
r1=LD(u32,4,(20u+r4),6850989u);
r2=LD(u32,4,(8u+r5),6850993u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6850999u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,6851005u,6851003u);r4=p;pc=t;goto out;}
L6889bd:steps+=6;
{u32 x=LD(u32,4,r4,6851005u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6851008u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6851011u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6851012u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6889d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851024u:goto L6889d0;
case 6851042u:goto L6889e2;
default:goto out_flags;}
L6889d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851024u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6851028u);
ST(u32,4,(0u+r4),r6,6851034u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6851042u,6851037u);r4=p;pc=t;goto out;}
L6889e2:steps+=9;
r0=LD(u32,4,(8u+r4),6851042u);
r1=LD(u32,4,(12u+r4),6851046u);
ST(u32,4,(8u+r6),r0,6851050u);
ST(u32,4,(0u+r6),8148900u,6851053u);
ST(u32,4,(12u+r6),r1,6851059u);
ST(u32,4,(16u+r6),0u,6851062u);
r0=r6;
{u32 x=LD(u32,4,r4,6851071u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6851072u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851088u:goto L688a10;
case 6851102u:goto L688a1e;
default:goto out_flags;}
L688a10:steps+=5;
r0=LD(u32,4,(8u+r1),6851088u);
r1=LD(u32,4,(12u+r1),6851091u);
r2=LD(u32,4,(4u+r4),6851094u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6851102u,6851100u);r4=p;pc=t;goto out;}
L688a1e:steps+=8;
r1=LD(u32,4,(8547524u),6851102u);
r1=LD(u32,4,(120u+r1),6851108u);
r2=LD(u32,4,(8u+r1),6851111u);
ST(u32,4,(8u+r2),r0,6851114u);
ST(u32,4,(0u+r2),4u,6851117u);
{u32 x=LD(u32,4,(8u+r1),6851123u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6851123u);}
r0=1u;
{pc=LD(u32,4,r4,6851132u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851136u:goto L688a40;
case 6851154u:goto L688a52;
default:goto out_flags;}
L688a40:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851136u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6851140u);
ST(u32,4,(0u+r4),r6,6851146u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6851154u,6851149u);r4=p;pc=t;goto out;}
L688a52:steps+=9;
r0=LD(u32,4,(8u+r4),6851154u);
r1=LD(u32,4,(12u+r4),6851158u);
ST(u32,4,(8u+r6),r0,6851162u);
ST(u32,4,(0u+r6),8148912u,6851165u);
ST(u32,4,(12u+r6),r1,6851171u);
ST(u32,4,(16u+r6),0u,6851174u);
r0=r6;
{u32 x=LD(u32,4,r4,6851183u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6851184u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851200u:goto L688a80;
case 6851223u:goto L688a97;
default:goto out_flags;}
L688a80:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6851200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6851206u);
r1=LD(u32,4,(8u+r1),6851209u);
r2=LD(u32,4,(8u+r5),6851212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851215u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851216u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6851217u);r4=p;}
{u32 t=6938320u,p=r4-4;ST(u32,4,p,6851223u,6851218u);r4=p;pc=t;goto out;}
L688a97:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6851228u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6851229u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851232u:goto L688aa0;
case 6851250u:goto L688ab2;
default:goto out_flags;}
L688aa0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851232u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6851236u);
ST(u32,4,(0u+r4),r6,6851242u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6851250u,6851245u);r4=p;pc=t;goto out;}
L688ab2:steps+=9;
r0=LD(u32,4,(8u+r4),6851250u);
r1=LD(u32,4,(12u+r4),6851254u);
ST(u32,4,(8u+r6),r0,6851258u);
ST(u32,4,(0u+r6),8148924u,6851261u);
ST(u32,4,(12u+r6),r1,6851267u);
ST(u32,4,(16u+r6),0u,6851270u);
r0=r6;
{u32 x=LD(u32,4,r4,6851279u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6851280u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851296u:goto L688ae0;
case 6851319u:goto L688af7;
default:goto out_flags;}
L688ae0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6851296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6851302u);
r1=LD(u32,4,(8u+r1),6851305u);
r2=LD(u32,4,(8u+r5),6851308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851311u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851312u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6851313u);r4=p;}
{u32 t=6938448u,p=r4-4;ST(u32,4,p,6851319u,6851314u);r4=p;pc=t;goto out;}
L688af7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6851324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6851325u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851328u:goto L688b00;
case 6851346u:goto L688b12;
default:goto out_flags;}
L688b00:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851328u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6851332u);
ST(u32,4,(0u+r4),r6,6851338u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6851346u,6851341u);r4=p;pc=t;goto out;}
L688b12:steps+=9;
r0=LD(u32,4,(8u+r4),6851346u);
r1=LD(u32,4,(12u+r4),6851350u);
ST(u32,4,(8u+r6),r0,6851354u);
ST(u32,4,(0u+r6),8148936u,6851357u);
ST(u32,4,(12u+r6),r1,6851363u);
ST(u32,4,(16u+r6),0u,6851366u);
r0=r6;
{u32 x=LD(u32,4,r4,6851375u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6851376u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851392u:goto L688b40;
case 6851406u:goto L688b4e;
default:goto out_flags;}
L688b40:steps+=5;
r0=LD(u32,4,(8u+r1),6851392u);
r1=LD(u32,4,(12u+r1),6851395u);
r2=LD(u32,4,(4u+r4),6851398u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6851406u,6851404u);r4=p;pc=t;goto out;}
L688b4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6851408u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851424u:goto L688b60;
case 6851442u:goto L688b72;
default:goto out_flags;}
L688b60:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851424u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6851428u);
ST(u32,4,(0u+r4),r6,6851434u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6851442u,6851437u);r4=p;pc=t;goto out;}
L688b72:steps+=9;
r0=LD(u32,4,(8u+r4),6851442u);
r1=LD(u32,4,(12u+r4),6851446u);
ST(u32,4,(8u+r6),r0,6851450u);
ST(u32,4,(0u+r6),8148948u,6851453u);
ST(u32,4,(12u+r6),r1,6851459u);
ST(u32,4,(16u+r6),0u,6851462u);
r0=r6;
{u32 x=LD(u32,4,r4,6851471u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6851472u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851488u:goto L688ba0;
case 6851517u:goto L688bbd;
case 6851533u:goto L688bcd;
default:goto out_flags;}
L688ba0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6851488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851497u);r4=p;}
r6=LD(u32,4,(8u+r1),6851498u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6851501u);r4=p;}
r7=LD(u32,4,(12u+r1),6851502u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851509u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6851510u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6851517u,6851512u);r4=p;pc=t;goto out;}
L688bbd:steps+=6;
r1=LD(u32,4,(20u+r4),6851517u);
r2=LD(u32,4,(8u+r5),6851521u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851527u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,6851533u,6851531u);r4=p;pc=t;goto out;}
L688bcd:steps+=6;
{u32 x=LD(u32,4,r4,6851533u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6851536u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6851539u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6851540u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851552u:goto L688be0;
case 6851570u:goto L688bf2;
default:goto out_flags;}
L688be0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851552u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6851556u);
ST(u32,4,(0u+r4),r6,6851562u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6851570u,6851565u);r4=p;pc=t;goto out;}
L688bf2:steps+=9;
r0=LD(u32,4,(8u+r4),6851570u);
r1=LD(u32,4,(12u+r4),6851574u);
ST(u32,4,(8u+r6),r0,6851578u);
ST(u32,4,(0u+r6),8148960u,6851581u);
ST(u32,4,(12u+r6),r1,6851587u);
ST(u32,4,(16u+r6),0u,6851590u);
r0=r6;
{u32 x=LD(u32,4,r4,6851599u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6851600u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851616u:goto L688c20;
case 6851639u:goto L688c37;
default:goto out_flags;}
L688c20:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6851616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6851622u);
r1=LD(u32,4,(8u+r1),6851625u);
r2=LD(u32,4,(8u+r5),6851628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851632u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6851633u);r4=p;}
{u32 t=6938640u,p=r4-4;ST(u32,4,p,6851639u,6851634u);r4=p;pc=t;goto out;}
L688c37:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6851644u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6851645u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851648u:goto L688c40;
case 6851666u:goto L688c52;
default:goto out_flags;}
L688c40:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851648u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6851652u);
ST(u32,4,(0u+r4),r6,6851658u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6851666u,6851661u);r4=p;pc=t;goto out;}
L688c52:steps+=9;
r0=LD(u32,4,(8u+r4),6851666u);
r1=LD(u32,4,(12u+r4),6851670u);
ST(u32,4,(8u+r6),r0,6851674u);
ST(u32,4,(0u+r6),8148972u,6851677u);
ST(u32,4,(12u+r6),r1,6851683u);
ST(u32,4,(16u+r6),0u,6851686u);
r0=r6;
{u32 x=LD(u32,4,r4,6851695u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6851696u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851712u:goto L688c80;
case 6851741u:goto L688c9d;
case 6851757u:goto L688cad;
default:goto out_flags;}
L688c80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6851712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6851721u);r4=p;}
r6=LD(u32,4,(8u+r1),6851722u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6851725u);r4=p;}
r7=LD(u32,4,(12u+r1),6851726u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851733u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6851734u);r4=p;}
{u32 t=6717376u,p=r4-4;ST(u32,4,p,6851741u,6851736u);r4=p;pc=t;goto out;}
L688c9d:steps+=6;
r1=LD(u32,4,(20u+r4),6851741u);
r2=LD(u32,4,(8u+r5),6851745u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851751u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,6851757u,6851755u);r4=p;pc=t;goto out;}
L688cad:steps+=6;
{u32 x=LD(u32,4,r4,6851757u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6851760u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6851763u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6851764u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851776u:goto L688cc0;
case 6851794u:goto L688cd2;
default:goto out_flags;}
L688cc0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851776u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6851780u);
ST(u32,4,(0u+r4),r6,6851786u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6851794u,6851789u);r4=p;pc=t;goto out;}
L688cd2:steps+=9;
r0=LD(u32,4,(8u+r4),6851794u);
r1=LD(u32,4,(12u+r4),6851798u);
ST(u32,4,(8u+r6),r0,6851802u);
ST(u32,4,(0u+r6),8148984u,6851805u);
ST(u32,4,(12u+r6),r1,6851811u);
ST(u32,4,(16u+r6),0u,6851814u);
r0=r6;
{u32 x=LD(u32,4,r4,6851823u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6851824u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851840u:goto L688d00;
case 6851854u:goto L688d0e;
default:goto out_flags;}
L688d00:steps+=5;
r0=LD(u32,4,(8u+r1),6851840u);
r1=LD(u32,4,(12u+r1),6851843u);
r2=LD(u32,4,(4u+r4),6851846u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6851854u,6851852u);r4=p;pc=t;goto out;}
L688d0e:steps+=8;
r1=LD(u32,4,(8547524u),6851854u);
r1=LD(u32,4,(120u+r1),6851860u);
r2=LD(u32,4,(8u+r1),6851863u);
ST(u32,4,(8u+r2),r0,6851866u);
ST(u32,4,(0u+r2),4u,6851869u);
{u32 x=LD(u32,4,(8u+r1),6851875u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6851875u);}
r0=1u;
{pc=LD(u32,4,r4,6851884u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851888u:goto L688d30;
case 6851906u:goto L688d42;
default:goto out_flags;}
L688d30:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851888u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6851892u);
ST(u32,4,(0u+r4),r6,6851898u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6851906u,6851901u);r4=p;pc=t;goto out;}
L688d42:steps+=9;
r0=LD(u32,4,(8u+r4),6851906u);
r1=LD(u32,4,(12u+r4),6851910u);
ST(u32,4,(8u+r6),r0,6851914u);
ST(u32,4,(0u+r6),8148996u,6851917u);
ST(u32,4,(12u+r6),r1,6851923u);
ST(u32,4,(16u+r6),0u,6851926u);
r0=r6;
{u32 x=LD(u32,4,r4,6851935u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6851936u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851952u:goto L688d70;
case 6851975u:goto L688d87;
default:goto out_flags;}
L688d70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6851952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6851958u);
r1=LD(u32,4,(8u+r1),6851961u);
r2=LD(u32,4,(8u+r5),6851964u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6851967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851968u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6851969u);r4=p;}
{u32 t=6939200u,p=r4-4;ST(u32,4,p,6851975u,6851970u);r4=p;pc=t;goto out;}
L688d87:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6851980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6851981u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6851984u:goto L688d90;
case 6852002u:goto L688da2;
default:goto out_flags;}
L688d90:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6851984u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6851988u);
ST(u32,4,(0u+r4),r6,6851994u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6852002u,6851997u);r4=p;pc=t;goto out;}
L688da2:steps+=9;
r0=LD(u32,4,(8u+r4),6852002u);
r1=LD(u32,4,(12u+r4),6852006u);
ST(u32,4,(8u+r6),r0,6852010u);
ST(u32,4,(0u+r6),8149008u,6852013u);
ST(u32,4,(12u+r6),r1,6852019u);
ST(u32,4,(16u+r6),0u,6852022u);
r0=r6;
{u32 x=LD(u32,4,r4,6852031u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6852032u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852048u:goto L688dd0;
case 6852063u:goto L688ddf;
default:goto out_flags;}
L688dd0:steps+=6;
r0=LD(u32,4,(8u+r1),6852048u);
r1=LD(u32,4,(12u+r1),6852051u);
r2=LD(u32,4,(4u+r4),6852054u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6852058u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6852063u,6852061u);r4=p;pc=t;goto out;}
L688ddf:steps+=12;
r1=LD(u32,4,(8547524u),6852063u);
r1=LD(u32,4,(120u+r1),6852069u);
r6=LD(u32,4,(8u+r1),6852072u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6852082u);
r0=1u;
ST(u32,4,(8u+r6),r2,6852093u);
{u32 x=LD(u32,4,(8u+r1),6852096u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6852096u);}
{u32 x=LD(u32,4,r4,6852100u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6852101u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852112u:goto L688e10;
case 6852130u:goto L688e22;
default:goto out_flags;}
L688e10:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852112u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6852116u);
ST(u32,4,(0u+r4),r6,6852122u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6852130u,6852125u);r4=p;pc=t;goto out;}
L688e22:steps+=9;
r0=LD(u32,4,(8u+r4),6852130u);
r1=LD(u32,4,(12u+r4),6852134u);
ST(u32,4,(8u+r6),r0,6852138u);
ST(u32,4,(0u+r6),8149020u,6852141u);
ST(u32,4,(12u+r6),r1,6852147u);
ST(u32,4,(16u+r6),0u,6852150u);
r0=r6;
{u32 x=LD(u32,4,r4,6852159u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6852160u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852176u:goto L688e50;
case 6852199u:goto L688e67;
default:goto out_flags;}
L688e50:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6852176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6852182u);
r1=LD(u32,4,(8u+r1),6852185u);
r2=LD(u32,4,(8u+r5),6852188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852192u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6852193u);r4=p;}
{u32 t=6939392u,p=r4-4;ST(u32,4,p,6852199u,6852194u);r4=p;pc=t;goto out;}
L688e67:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6852204u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6852205u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852208u:goto L688e70;
case 6852226u:goto L688e82;
default:goto out_flags;}
L688e70:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852208u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6852212u);
ST(u32,4,(0u+r4),r6,6852218u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6852226u,6852221u);r4=p;pc=t;goto out;}
L688e82:steps+=9;
r0=LD(u32,4,(8u+r4),6852226u);
r1=LD(u32,4,(12u+r4),6852230u);
ST(u32,4,(8u+r6),r0,6852234u);
ST(u32,4,(0u+r6),8149032u,6852237u);
ST(u32,4,(12u+r6),r1,6852243u);
ST(u32,4,(16u+r6),0u,6852246u);
r0=r6;
{u32 x=LD(u32,4,r4,6852255u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6852256u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852272u:goto L688eb0;
case 6852295u:goto L688ec7;
default:goto out_flags;}
L688eb0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6852272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6852278u);
r1=LD(u32,4,(8u+r1),6852281u);
r2=LD(u32,4,(8u+r5),6852284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852287u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852288u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6852289u);r4=p;}
{u32 t=6939504u,p=r4-4;ST(u32,4,p,6852295u,6852290u);r4=p;pc=t;goto out;}
L688ec7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6852300u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6852301u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852304u:goto L688ed0;
case 6852322u:goto L688ee2;
default:goto out_flags;}
L688ed0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852304u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6852308u);
ST(u32,4,(0u+r4),r6,6852314u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6852322u,6852317u);r4=p;pc=t;goto out;}
L688ee2:steps+=9;
r0=LD(u32,4,(8u+r4),6852322u);
r1=LD(u32,4,(12u+r4),6852326u);
ST(u32,4,(8u+r6),r0,6852330u);
ST(u32,4,(0u+r6),8149044u,6852333u);
ST(u32,4,(12u+r6),r1,6852339u);
ST(u32,4,(16u+r6),0u,6852342u);
r0=r6;
{u32 x=LD(u32,4,r4,6852351u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6852352u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852368u:goto L688f10;
case 6852382u:goto L688f1e;
default:goto out_flags;}
L688f10:steps+=5;
r0=LD(u32,4,(8u+r1),6852368u);
r1=LD(u32,4,(12u+r1),6852371u);
r2=LD(u32,4,(4u+r4),6852374u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6852382u,6852380u);r4=p;pc=t;goto out;}
L688f1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6852384u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852400u:goto L688f30;
case 6852418u:goto L688f42;
default:goto out_flags;}
L688f30:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852400u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6852404u);
ST(u32,4,(0u+r4),r6,6852410u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6852418u,6852413u);r4=p;pc=t;goto out;}
L688f42:steps+=9;
r0=LD(u32,4,(8u+r4),6852418u);
r1=LD(u32,4,(12u+r4),6852422u);
ST(u32,4,(8u+r6),r0,6852426u);
ST(u32,4,(0u+r6),8149056u,6852429u);
ST(u32,4,(12u+r6),r1,6852435u);
ST(u32,4,(16u+r6),0u,6852438u);
r0=r6;
{u32 x=LD(u32,4,r4,6852447u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6852448u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852464u:goto L688f70;
case 6852478u:goto L688f7e;
default:goto out_flags;}
L688f70:steps+=5;
r0=LD(u32,4,(8u+r1),6852464u);
r1=LD(u32,4,(12u+r1),6852467u);
r2=LD(u32,4,(4u+r4),6852470u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6852478u,6852476u);r4=p;pc=t;goto out;}
L688f7e:steps+=8;
r1=LD(u32,4,(8547524u),6852478u);
r1=LD(u32,4,(120u+r1),6852484u);
r2=LD(u32,4,(8u+r1),6852487u);
ST(u32,4,(8u+r2),r0,6852490u);
ST(u32,4,(0u+r2),4u,6852493u);
{u32 x=LD(u32,4,(8u+r1),6852499u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6852499u);}
r0=1u;
{pc=LD(u32,4,r4,6852508u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852512u:goto L688fa0;
case 6852530u:goto L688fb2;
default:goto out_flags;}
L688fa0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852512u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6852516u);
ST(u32,4,(0u+r4),r6,6852522u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6852530u,6852525u);r4=p;pc=t;goto out;}
L688fb2:steps+=9;
r0=LD(u32,4,(8u+r4),6852530u);
r1=LD(u32,4,(12u+r4),6852534u);
ST(u32,4,(8u+r6),r0,6852538u);
ST(u32,4,(0u+r6),8149068u,6852541u);
ST(u32,4,(12u+r6),r1,6852547u);
ST(u32,4,(16u+r6),0u,6852550u);
r0=r6;
{u32 x=LD(u32,4,r4,6852559u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6852560u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f688fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852576u:goto L688fe0;
case 6852599u:goto L688ff7;
default:goto out_flags;}
L688fe0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6852576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6852582u);
r1=LD(u32,4,(8u+r1),6852585u);
r2=LD(u32,4,(8u+r5),6852588u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852592u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6852593u);r4=p;}
{u32 t=6939696u,p=r4-4;ST(u32,4,p,6852599u,6852594u);r4=p;pc=t;goto out;}
L688ff7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6852604u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6852605u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852608u:goto L689000;
case 6852626u:goto L689012;
default:goto out_flags;}
L689000:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852608u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6852612u);
ST(u32,4,(0u+r4),r6,6852618u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6852626u,6852621u);r4=p;pc=t;goto out;}
L689012:steps+=9;
r0=LD(u32,4,(8u+r4),6852626u);
r1=LD(u32,4,(12u+r4),6852630u);
ST(u32,4,(8u+r6),r0,6852634u);
ST(u32,4,(0u+r6),8149080u,6852637u);
ST(u32,4,(12u+r6),r1,6852643u);
ST(u32,4,(16u+r6),0u,6852646u);
r0=r6;
{u32 x=LD(u32,4,r4,6852655u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6852656u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852672u:goto L689040;
case 6852701u:goto L68905d;
case 6852717u:goto L68906d;
default:goto out_flags;}
L689040:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6852672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6852681u);r4=p;}
r6=LD(u32,4,(8u+r1),6852682u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6852685u);r4=p;}
r7=LD(u32,4,(12u+r1),6852686u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852693u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6852694u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6852701u,6852696u);r4=p;pc=t;goto out;}
L68905d:steps+=6;
r1=LD(u32,4,(20u+r4),6852701u);
r2=LD(u32,4,(8u+r5),6852705u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852711u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,6852717u,6852715u);r4=p;pc=t;goto out;}
L68906d:steps+=6;
{u32 x=LD(u32,4,r4,6852717u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6852720u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6852723u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6852724u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6890b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852784u:goto L6890b0;
case 6852795u:goto L6890bb;
default:goto out_flags;}
L6890b0:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),6852786u);
r0=LD(u32,4,(4u+r0),6852790u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6852795u,6852793u);r4=p;pc=t;goto out;}
L6890bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6852797u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6890c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852800u:goto L6890c0;
case 6852818u:goto L6890d2;
default:goto out_flags;}
L6890c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852800u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6852804u);
ST(u32,4,(0u+r4),r6,6852810u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6852818u,6852813u);r4=p;pc=t;goto out;}
L6890d2:steps+=9;
r0=LD(u32,4,(8u+r4),6852818u);
r1=LD(u32,4,(12u+r4),6852822u);
ST(u32,4,(8u+r6),r0,6852826u);
ST(u32,4,(0u+r6),8149104u,6852829u);
ST(u32,4,(12u+r6),r1,6852835u);
ST(u32,4,(16u+r6),0u,6852838u);
r0=r6;
{u32 x=LD(u32,4,r4,6852847u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6852848u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852864u:goto L689100;
case 6852878u:goto L68910e;
default:goto out_flags;}
L689100:steps+=5;
r0=LD(u32,4,(8u+r1),6852864u);
r1=LD(u32,4,(12u+r1),6852867u);
r2=LD(u32,4,(4u+r4),6852870u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6852878u,6852876u);r4=p;pc=t;goto out;}
L68910e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6852880u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852896u:goto L689120;
case 6852914u:goto L689132;
default:goto out_flags;}
L689120:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852896u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6852900u);
ST(u32,4,(0u+r4),r6,6852906u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6852914u,6852909u);r4=p;pc=t;goto out;}
L689132:steps+=9;
r0=LD(u32,4,(8u+r4),6852914u);
r1=LD(u32,4,(12u+r4),6852918u);
ST(u32,4,(8u+r6),r0,6852922u);
ST(u32,4,(0u+r6),8149116u,6852925u);
ST(u32,4,(12u+r6),r1,6852931u);
ST(u32,4,(16u+r6),0u,6852934u);
r0=r6;
{u32 x=LD(u32,4,r4,6852943u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6852944u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6852960u:goto L689160;
case 6852989u:goto L68917d;
case 6853005u:goto L68918d;
default:goto out_flags;}
L689160:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6852960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6852969u);r4=p;}
r6=LD(u32,4,(8u+r1),6852970u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6852973u);r4=p;}
r7=LD(u32,4,(12u+r1),6852974u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6852981u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6852982u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6852989u,6852984u);r4=p;pc=t;goto out;}
L68917d:steps+=6;
r1=LD(u32,4,(20u+r4),6852989u);
r2=LD(u32,4,(8u+r5),6852993u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6852999u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,6853005u,6853003u);r4=p;pc=t;goto out;}
L68918d:steps+=6;
{u32 x=LD(u32,4,r4,6853005u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6853008u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6853011u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6853012u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6891a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853024u:goto L6891a0;
case 6853042u:goto L6891b2;
default:goto out_flags;}
L6891a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853024u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6853028u);
ST(u32,4,(0u+r4),r6,6853034u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6853042u,6853037u);r4=p;pc=t;goto out;}
L6891b2:steps+=9;
r0=LD(u32,4,(8u+r4),6853042u);
r1=LD(u32,4,(12u+r4),6853046u);
ST(u32,4,(8u+r6),r0,6853050u);
ST(u32,4,(0u+r6),8149128u,6853053u);
ST(u32,4,(12u+r6),r1,6853059u);
ST(u32,4,(16u+r6),0u,6853062u);
r0=r6;
{u32 x=LD(u32,4,r4,6853071u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6853072u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6891e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853088u:goto L6891e0;
case 6853111u:goto L6891f7;
default:goto out_flags;}
L6891e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6853088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6853094u);
r1=LD(u32,4,(8u+r1),6853097u);
r2=LD(u32,4,(8u+r5),6853100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853104u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6853105u);r4=p;}
{u32 t=6939952u,p=r4-4;ST(u32,4,p,6853111u,6853106u);r4=p;pc=t;goto out;}
L6891f7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6853116u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6853117u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853120u:goto L689200;
case 6853138u:goto L689212;
default:goto out_flags;}
L689200:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853120u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6853124u);
ST(u32,4,(0u+r4),r6,6853130u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6853138u,6853133u);r4=p;pc=t;goto out;}
L689212:steps+=9;
r0=LD(u32,4,(8u+r4),6853138u);
r1=LD(u32,4,(12u+r4),6853142u);
ST(u32,4,(8u+r6),r0,6853146u);
ST(u32,4,(0u+r6),8149140u,6853149u);
ST(u32,4,(12u+r6),r1,6853155u);
ST(u32,4,(16u+r6),0u,6853158u);
r0=r6;
{u32 x=LD(u32,4,r4,6853167u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6853168u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853184u:goto L689240;
case 6853198u:goto L68924e;
case 6853212u:goto L68925c;
default:goto out_flags;}
L689240:steps+=5;
r0=LD(u32,4,(8u+r1),6853184u);
r1=LD(u32,4,(12u+r1),6853187u);
r2=LD(u32,4,(4u+r4),6853190u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6853198u,6853196u);r4=p;pc=t;goto out;}
L68924e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853198u);r4=p;}
r0=LD(u32,4,(8547524u),6853199u);
r0=LD(u32,4,(120u+r0),6853204u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6853212u,6853207u);r4=p;pc=t;goto out;}
L68925c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,6853220u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853232u:goto L689270;
case 6853250u:goto L689282;
default:goto out_flags;}
L689270:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853232u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6853236u);
ST(u32,4,(0u+r4),r6,6853242u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6853250u,6853245u);r4=p;pc=t;goto out;}
L689282:steps+=9;
r0=LD(u32,4,(8u+r4),6853250u);
r1=LD(u32,4,(12u+r4),6853254u);
ST(u32,4,(8u+r6),r0,6853258u);
ST(u32,4,(0u+r6),8149152u,6853261u);
ST(u32,4,(12u+r6),r1,6853267u);
ST(u32,4,(16u+r6),0u,6853270u);
r0=r6;
{u32 x=LD(u32,4,r4,6853279u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6853280u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6892b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853296u:goto L6892b0;
case 6853319u:goto L6892c7;
default:goto out_flags;}
L6892b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6853296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6853302u);
r1=LD(u32,4,(8u+r1),6853305u);
r2=LD(u32,4,(8u+r5),6853308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853311u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853312u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6853313u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6853319u,6853314u);r4=p;pc=t;goto out;}
L6892c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6853324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6853325u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6892d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853328u:goto L6892d0;
case 6853346u:goto L6892e2;
default:goto out_flags;}
L6892d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853328u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6853332u);
ST(u32,4,(0u+r4),r6,6853338u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6853346u,6853341u);r4=p;pc=t;goto out;}
L6892e2:steps+=9;
r0=LD(u32,4,(8u+r4),6853346u);
r1=LD(u32,4,(12u+r4),6853350u);
ST(u32,4,(8u+r6),r0,6853354u);
ST(u32,4,(0u+r6),8149164u,6853357u);
ST(u32,4,(12u+r6),r1,6853363u);
ST(u32,4,(16u+r6),0u,6853366u);
r0=r6;
{u32 x=LD(u32,4,r4,6853375u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6853376u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853392u:goto L689310;
case 6853406u:goto L68931e;
default:goto out_flags;}
L689310:steps+=5;
r0=LD(u32,4,(8u+r1),6853392u);
r1=LD(u32,4,(12u+r1),6853395u);
r2=LD(u32,4,(4u+r4),6853398u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6853406u,6853404u);r4=p;pc=t;goto out;}
L68931e:steps+=8;
r1=LD(u32,4,(8547524u),6853406u);
r1=LD(u32,4,(120u+r1),6853412u);
r2=LD(u32,4,(8u+r1),6853415u);
ST(u32,4,(8u+r2),r0,6853418u);
ST(u32,4,(0u+r2),4u,6853421u);
{u32 x=LD(u32,4,(8u+r1),6853427u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6853427u);}
r0=1u;
{pc=LD(u32,4,r4,6853436u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853440u:goto L689340;
case 6853458u:goto L689352;
default:goto out_flags;}
L689340:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853440u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6853444u);
ST(u32,4,(0u+r4),r6,6853450u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6853458u,6853453u);r4=p;pc=t;goto out;}
L689352:steps+=9;
r0=LD(u32,4,(8u+r4),6853458u);
r1=LD(u32,4,(12u+r4),6853462u);
ST(u32,4,(8u+r6),r0,6853466u);
ST(u32,4,(0u+r6),8149176u,6853469u);
ST(u32,4,(12u+r6),r1,6853475u);
ST(u32,4,(16u+r6),0u,6853478u);
r0=r6;
{u32 x=LD(u32,4,r4,6853487u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6853488u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853504u:goto L689380;
case 6853527u:goto L689397;
default:goto out_flags;}
L689380:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6853504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6853510u);
r1=LD(u32,4,(8u+r1),6853513u);
r2=LD(u32,4,(8u+r5),6853516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853519u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853520u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6853521u);r4=p;}
{u32 t=6940336u,p=r4-4;ST(u32,4,p,6853527u,6853522u);r4=p;pc=t;goto out;}
L689397:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6853532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6853533u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6893a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853536u:goto L6893a0;
case 6853554u:goto L6893b2;
default:goto out_flags;}
L6893a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853536u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6853540u);
ST(u32,4,(0u+r4),r6,6853546u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6853554u,6853549u);r4=p;pc=t;goto out;}
L6893b2:steps+=9;
r0=LD(u32,4,(8u+r4),6853554u);
r1=LD(u32,4,(12u+r4),6853558u);
ST(u32,4,(8u+r6),r0,6853562u);
ST(u32,4,(0u+r6),8149188u,6853565u);
ST(u32,4,(12u+r6),r1,6853571u);
ST(u32,4,(16u+r6),0u,6853574u);
r0=r6;
{u32 x=LD(u32,4,r4,6853583u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6853584u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6893e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853600u:goto L6893e0;
case 6853615u:goto L6893ef;
default:goto out_flags;}
L6893e0:steps+=6;
r0=LD(u32,4,(8u+r1),6853600u);
r1=LD(u32,4,(12u+r1),6853603u);
r2=LD(u32,4,(4u+r4),6853606u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6853610u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6853615u,6853613u);r4=p;pc=t;goto out;}
L6893ef:steps+=12;
r1=LD(u32,4,(8547524u),6853615u);
r1=LD(u32,4,(120u+r1),6853621u);
r6=LD(u32,4,(8u+r1),6853624u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6853634u);
r0=1u;
ST(u32,4,(8u+r6),r2,6853645u);
{u32 x=LD(u32,4,(8u+r1),6853648u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6853648u);}
{u32 x=LD(u32,4,r4,6853652u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6853653u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853664u:goto L689420;
case 6853682u:goto L689432;
default:goto out_flags;}
L689420:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853664u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6853668u);
ST(u32,4,(0u+r4),r6,6853674u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6853682u,6853677u);r4=p;pc=t;goto out;}
L689432:steps+=9;
r0=LD(u32,4,(8u+r4),6853682u);
r1=LD(u32,4,(12u+r4),6853686u);
ST(u32,4,(8u+r6),r0,6853690u);
ST(u32,4,(0u+r6),8149200u,6853693u);
ST(u32,4,(12u+r6),r1,6853699u);
ST(u32,4,(16u+r6),0u,6853702u);
r0=r6;
{u32 x=LD(u32,4,r4,6853711u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6853712u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853728u:goto L689460;
case 6853751u:goto L689477;
default:goto out_flags;}
L689460:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6853728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6853734u);
r1=LD(u32,4,(8u+r1),6853737u);
r2=LD(u32,4,(8u+r5),6853740u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853743u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853744u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6853745u);r4=p;}
{u32 t=6940528u,p=r4-4;ST(u32,4,p,6853751u,6853746u);r4=p;pc=t;goto out;}
L689477:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6853756u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6853757u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853760u:goto L689480;
case 6853778u:goto L689492;
default:goto out_flags;}
L689480:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853760u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6853764u);
ST(u32,4,(0u+r4),r6,6853770u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6853778u,6853773u);r4=p;pc=t;goto out;}
L689492:steps+=9;
r0=LD(u32,4,(8u+r4),6853778u);
r1=LD(u32,4,(12u+r4),6853782u);
ST(u32,4,(8u+r6),r0,6853786u);
ST(u32,4,(0u+r6),8149212u,6853789u);
ST(u32,4,(12u+r6),r1,6853795u);
ST(u32,4,(16u+r6),0u,6853798u);
r0=r6;
{u32 x=LD(u32,4,r4,6853807u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6853808u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6894c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853824u:goto L6894c0;
case 6853847u:goto L6894d7;
default:goto out_flags;}
L6894c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6853824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6853830u);
r1=LD(u32,4,(8u+r1),6853833u);
r2=LD(u32,4,(8u+r5),6853836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6853841u);r4=p;}
{u32 t=6940640u,p=r4-4;ST(u32,4,p,6853847u,6853842u);r4=p;pc=t;goto out;}
L6894d7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6853852u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6853853u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6894e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853856u:goto L6894e0;
case 6853874u:goto L6894f2;
default:goto out_flags;}
L6894e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853856u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6853860u);
ST(u32,4,(0u+r4),r6,6853866u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6853874u,6853869u);r4=p;pc=t;goto out;}
L6894f2:steps+=9;
r0=LD(u32,4,(8u+r4),6853874u);
r1=LD(u32,4,(12u+r4),6853878u);
ST(u32,4,(8u+r6),r0,6853882u);
ST(u32,4,(0u+r6),8149224u,6853885u);
ST(u32,4,(12u+r6),r1,6853891u);
ST(u32,4,(16u+r6),0u,6853894u);
r0=r6;
{u32 x=LD(u32,4,r4,6853903u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6853904u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853920u:goto L689520;
case 6853943u:goto L689537;
default:goto out_flags;}
L689520:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6853920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6853926u);
r1=LD(u32,4,(8u+r1),6853929u);
r2=LD(u32,4,(8u+r5),6853932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6853935u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853936u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6853937u);r4=p;}
{u32 t=6940896u,p=r4-4;ST(u32,4,p,6853943u,6853938u);r4=p;pc=t;goto out;}
L689537:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6853948u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6853949u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6853952u:goto L689540;
case 6853970u:goto L689552;
default:goto out_flags;}
L689540:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6853952u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6853956u);
ST(u32,4,(0u+r4),r6,6853962u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6853970u,6853965u);r4=p;pc=t;goto out;}
L689552:steps+=9;
r0=LD(u32,4,(8u+r4),6853970u);
r1=LD(u32,4,(12u+r4),6853974u);
ST(u32,4,(8u+r6),r0,6853978u);
ST(u32,4,(0u+r6),8149236u,6853981u);
ST(u32,4,(12u+r6),r1,6853987u);
ST(u32,4,(16u+r6),0u,6853990u);
r0=r6;
{u32 x=LD(u32,4,r4,6853999u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6854000u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854016u:goto L689580;
case 6854039u:goto L689597;
default:goto out_flags;}
L689580:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6854016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6854022u);
r1=LD(u32,4,(8u+r1),6854025u);
r2=LD(u32,4,(8u+r5),6854028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854031u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854032u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6854033u);r4=p;}
{u32 t=6941296u,p=r4-4;ST(u32,4,p,6854039u,6854034u);r4=p;pc=t;goto out;}
L689597:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6854044u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6854045u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6895a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854048u:goto L6895a0;
case 6854066u:goto L6895b2;
default:goto out_flags;}
L6895a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854048u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6854052u);
ST(u32,4,(0u+r4),r6,6854058u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6854066u,6854061u);r4=p;pc=t;goto out;}
L6895b2:steps+=9;
r0=LD(u32,4,(8u+r4),6854066u);
r1=LD(u32,4,(12u+r4),6854070u);
ST(u32,4,(8u+r6),r0,6854074u);
ST(u32,4,(0u+r6),8149248u,6854077u);
ST(u32,4,(12u+r6),r1,6854083u);
ST(u32,4,(16u+r6),0u,6854086u);
r0=r6;
{u32 x=LD(u32,4,r4,6854095u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6854096u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6895e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854112u:goto L6895e0;
case 6854126u:goto L6895ee;
default:goto out_flags;}
L6895e0:steps+=5;
r0=LD(u32,4,(8u+r1),6854112u);
r1=LD(u32,4,(12u+r1),6854115u);
r2=LD(u32,4,(4u+r4),6854118u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6854126u,6854124u);r4=p;pc=t;goto out;}
L6895ee:steps+=8;
r1=LD(u32,4,(8547524u),6854126u);
r1=LD(u32,4,(120u+r1),6854132u);
r2=LD(u32,4,(8u+r1),6854135u);
ST(u32,4,(8u+r2),r0,6854138u);
ST(u32,4,(0u+r2),4u,6854141u);
{u32 x=LD(u32,4,(8u+r1),6854147u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6854147u);}
r0=1u;
{pc=LD(u32,4,r4,6854156u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854160u:goto L689610;
case 6854178u:goto L689622;
default:goto out_flags;}
L689610:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854160u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6854164u);
ST(u32,4,(0u+r4),r6,6854170u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6854178u,6854173u);r4=p;pc=t;goto out;}
L689622:steps+=9;
r0=LD(u32,4,(8u+r4),6854178u);
r1=LD(u32,4,(12u+r4),6854182u);
ST(u32,4,(8u+r6),r0,6854186u);
ST(u32,4,(0u+r6),8149260u,6854189u);
ST(u32,4,(12u+r6),r1,6854195u);
ST(u32,4,(16u+r6),0u,6854198u);
r0=r6;
{u32 x=LD(u32,4,r4,6854207u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6854208u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854224u:goto L689650;
case 6854247u:goto L689667;
default:goto out_flags;}
L689650:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6854224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6854230u);
r1=LD(u32,4,(8u+r1),6854233u);
r2=LD(u32,4,(8u+r5),6854236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854239u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854240u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6854241u);r4=p;}
{u32 t=6941744u,p=r4-4;ST(u32,4,p,6854247u,6854242u);r4=p;pc=t;goto out;}
L689667:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6854252u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6854253u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854256u:goto L689670;
case 6854274u:goto L689682;
default:goto out_flags;}
L689670:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854256u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6854260u);
ST(u32,4,(0u+r4),r6,6854266u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6854274u,6854269u);r4=p;pc=t;goto out;}
L689682:steps+=9;
r0=LD(u32,4,(8u+r4),6854274u);
r1=LD(u32,4,(12u+r4),6854278u);
ST(u32,4,(8u+r6),r0,6854282u);
ST(u32,4,(0u+r6),8149272u,6854285u);
ST(u32,4,(12u+r6),r1,6854291u);
ST(u32,4,(16u+r6),0u,6854294u);
r0=r6;
{u32 x=LD(u32,4,r4,6854303u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6854304u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6896b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854320u:goto L6896b0;
case 6854343u:goto L6896c7;
default:goto out_flags;}
L6896b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6854320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6854326u);
r1=LD(u32,4,(8u+r1),6854329u);
r2=LD(u32,4,(8u+r5),6854332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854335u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6854337u);r4=p;}
{u32 t=6942048u,p=r4-4;ST(u32,4,p,6854343u,6854338u);r4=p;pc=t;goto out;}
L6896c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6854348u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6854349u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6896d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854352u:goto L6896d0;
case 6854370u:goto L6896e2;
default:goto out_flags;}
L6896d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854352u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6854356u);
ST(u32,4,(0u+r4),r6,6854362u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6854370u,6854365u);r4=p;pc=t;goto out;}
L6896e2:steps+=9;
r0=LD(u32,4,(8u+r4),6854370u);
r1=LD(u32,4,(12u+r4),6854374u);
ST(u32,4,(8u+r6),r0,6854378u);
ST(u32,4,(0u+r6),8149284u,6854381u);
ST(u32,4,(12u+r6),r1,6854387u);
ST(u32,4,(16u+r6),0u,6854390u);
r0=r6;
{u32 x=LD(u32,4,r4,6854399u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6854400u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854416u:goto L689710;
case 6854439u:goto L689727;
default:goto out_flags;}
L689710:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6854416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6854422u);
r1=LD(u32,4,(8u+r1),6854425u);
r2=LD(u32,4,(8u+r5),6854428u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854431u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854432u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6854433u);r4=p;}
{u32 t=6942160u,p=r4-4;ST(u32,4,p,6854439u,6854434u);r4=p;pc=t;goto out;}
L689727:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6854444u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6854445u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854448u:goto L689730;
case 6854466u:goto L689742;
default:goto out_flags;}
L689730:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854448u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6854452u);
ST(u32,4,(0u+r4),r6,6854458u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6854466u,6854461u);r4=p;pc=t;goto out;}
L689742:steps+=9;
r0=LD(u32,4,(8u+r4),6854466u);
r1=LD(u32,4,(12u+r4),6854470u);
ST(u32,4,(8u+r6),r0,6854474u);
ST(u32,4,(0u+r6),8149296u,6854477u);
ST(u32,4,(12u+r6),r1,6854483u);
ST(u32,4,(16u+r6),0u,6854486u);
r0=r6;
{u32 x=LD(u32,4,r4,6854495u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6854496u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854512u:goto L689770;
case 6854526u:goto L68977e;
default:goto out_flags;}
L689770:steps+=5;
r0=LD(u32,4,(8u+r1),6854512u);
r1=LD(u32,4,(12u+r1),6854515u);
r2=LD(u32,4,(4u+r4),6854518u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6854526u,6854524u);r4=p;pc=t;goto out;}
L68977e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6854528u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854544u:goto L689790;
case 6854562u:goto L6897a2;
default:goto out_flags;}
L689790:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854544u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6854548u);
ST(u32,4,(0u+r4),r6,6854554u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6854562u,6854557u);r4=p;pc=t;goto out;}
L6897a2:steps+=9;
r0=LD(u32,4,(8u+r4),6854562u);
r1=LD(u32,4,(12u+r4),6854566u);
ST(u32,4,(8u+r6),r0,6854570u);
ST(u32,4,(0u+r6),8149308u,6854573u);
ST(u32,4,(12u+r6),r1,6854579u);
ST(u32,4,(16u+r6),0u,6854582u);
r0=r6;
{u32 x=LD(u32,4,r4,6854591u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6854592u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6897d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854608u:goto L6897d0;
case 6854622u:goto L6897de;
default:goto out_flags;}
L6897d0:steps+=5;
r0=LD(u32,4,(8u+r1),6854608u);
r1=LD(u32,4,(12u+r1),6854611u);
r2=LD(u32,4,(4u+r4),6854614u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6854622u,6854620u);r4=p;pc=t;goto out;}
L6897de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6854624u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6897f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854640u:goto L6897f0;
case 6854658u:goto L689802;
default:goto out_flags;}
L6897f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854640u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6854644u);
ST(u32,4,(0u+r4),r6,6854650u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6854658u,6854653u);r4=p;pc=t;goto out;}
L689802:steps+=9;
r0=LD(u32,4,(8u+r4),6854658u);
r1=LD(u32,4,(12u+r4),6854662u);
ST(u32,4,(8u+r6),r0,6854666u);
ST(u32,4,(0u+r6),8149320u,6854669u);
ST(u32,4,(12u+r6),r1,6854675u);
ST(u32,4,(16u+r6),0u,6854678u);
r0=r6;
{u32 x=LD(u32,4,r4,6854687u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6854688u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854704u:goto L689830;
case 6854733u:goto L68984d;
case 6854749u:goto L68985d;
default:goto out_flags;}
L689830:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6854704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6854713u);r4=p;}
r6=LD(u32,4,(8u+r1),6854714u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6854717u);r4=p;}
r7=LD(u32,4,(12u+r1),6854718u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854725u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6854726u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,6854733u,6854728u);r4=p;pc=t;goto out;}
L68984d:steps+=6;
r1=LD(u32,4,(20u+r4),6854733u);
r2=LD(u32,4,(8u+r5),6854737u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854743u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,6854749u,6854747u);r4=p;pc=t;goto out;}
L68985d:steps+=6;
{u32 x=LD(u32,4,r4,6854749u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6854752u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6854755u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6854756u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f689870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854768u:goto L689870;
case 6854786u:goto L689882;
default:goto out_flags;}
L689870:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854768u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,6854772u);
ST(u32,4,(0u+r4),r6,6854778u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6854786u,6854781u);r4=p;pc=t;goto out;}
L689882:steps+=9;
r0=LD(u32,4,(8u+r4),6854786u);
r1=LD(u32,4,(12u+r4),6854790u);
ST(u32,4,(8u+r6),r0,6854794u);
ST(u32,4,(0u+r6),8149332u,6854797u);
ST(u32,4,(12u+r6),r1,6854803u);
ST(u32,4,(16u+r6),0u,6854806u);
r0=r6;
{u32 x=LD(u32,4,r4,6854815u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6854816u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6898b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6854832u:goto L6898b0;
case 6854855u:goto L6898c7;
default:goto out_flags;}
L6898b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6854832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6854838u);
r1=LD(u32,4,(8u+r1),6854841u);
r2=LD(u32,4,(8u+r5),6854844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6854847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6854848u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6854849u);r4=p;}
{u32 t=6942368u,p=r4-4;ST(u32,4,p,6854855u,6854850u);r4=p;pc=t;goto out;}
L6898c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6854860u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6854861u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
