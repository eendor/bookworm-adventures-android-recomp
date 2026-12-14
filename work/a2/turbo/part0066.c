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
u32 a2_f520980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5376384u:goto L520980;
case 5376396u:goto L52098c;
case 5376408u:goto L520998;
case 5376413u:goto L52099d;
case 5376425u:goto L5209a9;
case 5376432u:goto L5209b0;
default:goto out_flags;}
L520980:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5376384u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(284u+r7),5376387u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5209b0;
L52098c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5376396u);r4=p;}
r6=LD(u32,4,(1604u+r7),5376397u);
{u32 t=5463680u,p=r4-4;ST(u32,4,p,5376408u,5376403u);r4=p;pc=t;goto out;}
L520998:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5376410u);r4+=4;r6=x;}
if(!zf)goto L5209b0;
L52099d:steps+=4;
r0=LD(u32,4,(0u+r7),5376413u);
r2=LD(u32,4,(168u+r0),5376415u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5376425u,5376423u);r4=p;pc=t;goto out;}
L5209a9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5376425u);r4=p;}
{u32 t=5573568u,p=r4-4;ST(u32,4,p,5376432u,5376427u);r4=p;pc=t;goto out;}
L5209b0:steps+=2;
{u32 x=LD(u32,4,r4,5376432u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5376433u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5209c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5376448u:goto L5209c0;
case 5376521u:goto L520a09;
case 5376566u:goto L520a36;
case 5376589u:goto L520a4d;
case 5376607u:goto L520a5f;
case 5376617u:goto L520a69;
case 5376620u:goto L520a6c;
case 5376649u:goto L520a89;
case 5376672u:goto L520aa0;
case 5376694u:goto L520ab6;
case 5376704u:goto L520ac0;
case 5376707u:goto L520ac3;
case 5376714u:goto L520aca;
case 5376728u:goto L520ad8;
case 5376757u:goto L520af5;
case 5376784u:goto L520b10;
case 5376811u:goto L520b2b;
case 5376829u:goto L520b3d;
case 5376852u:goto L520b54;
case 5376863u:goto L520b5f;
case 5376873u:goto L520b69;
case 5376876u:goto L520b6c;
case 5376904u:goto L520b88;
case 5376914u:goto L520b92;
case 5376917u:goto L520b95;
case 5376943u:goto L520baf;
case 5376956u:goto L520bbc;
case 5376959u:goto L520bbf;
case 5377002u:goto L520bea;
case 5377012u:goto L520bf4;
case 5377015u:goto L520bf7;
case 5377047u:goto L520c17;
case 5377077u:goto L520c35;
case 5377100u:goto L520c4c;
case 5377110u:goto L520c56;
case 5377113u:goto L520c59;
case 5377143u:goto L520c77;
case 5377183u:goto L520c9f;
case 5377214u:goto L520cbe;
case 5377225u:goto L520cc9;
case 5377235u:goto L520cd3;
case 5377238u:goto L520cd6;
case 5377269u:goto L520cf5;
case 5377279u:goto L520cff;
case 5377282u:goto L520d02;
case 5377313u:goto L520d21;
case 5377332u:goto L520d34;
case 5377369u:goto L520d59;
case 5377398u:goto L520d76;
case 5377422u:goto L520d8e;
case 5377436u:goto L520d9c;
case 5377449u:goto L520da9;
case 5377452u:goto L520dac;
case 5377492u:goto L520dd4;
case 5377502u:goto L520dde;
case 5377505u:goto L520de1;
case 5377545u:goto L520e09;
case 5377558u:goto L520e16;
case 5377561u:goto L520e19;
case 5377572u:goto L520e24;
case 5377582u:goto L520e2e;
case 5377601u:goto L520e41;
case 5377608u:goto L520e48;
case 5377610u:goto L520e4a;
case 5377612u:goto L520e4c;
case 5377628u:goto L520e5c;
case 5377641u:goto L520e69;
case 5377644u:goto L520e6c;
case 5377676u:goto L520e8c;
default:goto out_flags;}
L5209c0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5376448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5376454u);r4=p;}
{u32 x=7162772u,p=r4-4;ST(u32,4,p,x,5376456u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5376461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376467u);r4=p;}
{u32 x=r4,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5376474u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r4),r0,5376481u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5376488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5376489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5376490u);r4=p;}
r0=LD(u32,4,(7721152u),5376491u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376498u);r4=p;}
r0=(256u+r4);
ST(u32,4,(0u+X->fs),r0,5376506u);
r3=r1;
r0=r3;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5376521u,5376516u);r4=p;pc=t;goto out;}
L520a09:steps+=12;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5376526u);r4=p;}
r7=15u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7318640u,p=r4-4;ST(u32,4,p,x,5376535u);r4=p;}
r1=(28u+r4);
ST(u8,1,(56u+r4),((r0>>0)&255u),5376544u);
ST(u32,4,(52u+r4),r7,5376548u);
ST(u32,4,(48u+r4),r6,5376552u);
ST(u8,1,(32u+r4),0u,5376556u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5376566u,5376561u);r4=p;pc=t;goto out;}
L520a36:steps+=7;
ST(u32,4,(264u+r4),r6,5376566u);
r1=LD(u32,4,(48u+r4),5376573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5376578u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5376579u);r4=p;}
r1=(32u+r4);
{u32 t=5601360u,p=r4-4;ST(u32,4,p,5376589u,5376584u);r4=p;pc=t;goto out;}
L520a4d:steps+=3;
ST(u32,4,(264u+r4),4294967295u,5376589u);
{u32 x=LD(u32,4,(44u+r4),5376600u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520a6c;
L520a5f:steps+=3;
r2=LD(u32,4,(24u+r4),5376607u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5376611u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5376617u,5376612u);r4=p;pc=t;goto out;}
L520a69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520a6c:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5376620u);r4=p;}
{u32 x=7318696u,p=r4-4;ST(u32,4,p,x,5376622u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5376631u);
ST(u32,4,(48u+r4),r6,5376635u);
ST(u8,1,(32u+r4),0u,5376639u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5376649u,5376644u);r4=p;pc=t;goto out;}
L520a89:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5376649u);r4=p;}
r1=(24u+r4);
r0=r3;
ST(u32,4,(268u+r4),1u,5376656u);
{u32 t=5602800u,p=r4-4;ST(u32,4,p,5376672u,5376667u);r4=p;pc=t;goto out;}
L520aa0:steps+=4;
ST(u32,4,(264u+r4),4294967295u,5376672u);
{u32 x=LD(u32,4,(44u+r4),5376683u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),5376688u);
if(cf)goto L520ac3;
L520ab6:steps+=3;
r0=LD(u32,4,(24u+r4),5376694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376698u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5376704u,5376699u);r4=p;pc=t;goto out;}
L520ac0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520ac3:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5376707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L520ad8;
L520aca:steps+=2;
ST(u8,1,(1876u+r3),1u,5376714u);
ST(u8,1,(1877u+r3),1u,5376721u);
L520ad8:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5376728u);r4=p;}
{u32 x=7318704u,p=r4-4;ST(u32,4,p,x,5376730u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5376739u);
ST(u32,4,(48u+r4),r6,5376743u);
ST(u8,1,(32u+r4),0u,5376747u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5376757u,5376752u);r4=p;pc=t;goto out;}
L520af5:steps+=5;
r7=(68u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5376760u);r4=p;}
r6=(140u+r4);
ST(u32,4,(268u+r4),2u,5376768u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5376784u,5376779u);r4=p;pc=t;goto out;}
L520b10:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376787u);r4=p;}
r1=(24u+r4);
r6=(84u+r4);
r0=r3;
ST(u8,1,(268u+r4),3u,5376798u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5376811u,5376806u);r4=p;pc=t;goto out;}
L520b2b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376811u);r4=p;}
r6=(56u+r4);
ST(u8,1,(268u+r4),4u,5376816u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5376829u,5376824u);r4=p;pc=t;goto out;}
L520b3d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5376832u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5376834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376836u);r4=p;}
r1=r7;
ST(u8,1,(276u+r4),5u,5376839u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5376852u,5376847u);r4=p;pc=t;goto out;}
L520b54:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5376857u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520b6c;
L520b5f:steps+=3;
r1=LD(u32,4,(56u+r4),5376863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376867u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5376873u,5376868u);r4=p;pc=t;goto out;}
L520b69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520b6c:steps+=6;
{u32 x=LD(u32,4,(104u+r4),5376876u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(76u+r4),r7,5376885u);
ST(u32,4,(72u+r4),0u,5376889u);
ST(u8,1,(56u+r4),0u,5376897u);
if(cf)goto L520b95;
L520b88:steps+=3;
r2=LD(u32,4,(84u+r4),5376904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5376908u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5376914u,5376909u);r4=p;pc=t;goto out;}
L520b92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520b95:steps+=5;
{u32 x=LD(u32,4,(160u+r4),5376917u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5376924u);
ST(u32,4,(100u+r4),0u,5376928u);
ST(u8,1,(84u+r4),0u,5376936u);
if(cf)goto L520bbf;
L520baf:steps+=3;
r0=LD(u32,4,(140u+r4),5376943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376950u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5376956u,5376951u);r4=p;pc=t;goto out;}
L520bbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520bbf:steps+=6;
ST(u32,4,(264u+r4),4294967295u,5376959u);
{u32 x=LD(u32,4,(44u+r4),5376970u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,5376974u);
ST(u32,4,(156u+r4),0u,5376981u);
ST(u8,1,(140u+r4),0u,5376992u);
if(cf)goto L520bf7;
L520bea:steps+=3;
r1=LD(u32,4,(24u+r4),5377002u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5377006u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5377012u,5377007u);r4=p;pc=t;goto out;}
L520bf4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520bf7:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5377015u);r4=p;}
{u32 x=7318716u,p=r4-4;ST(u32,4,p,x,5377016u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5377025u);
ST(u32,4,(48u+r4),0u,5377029u);
ST(u8,1,(32u+r4),0u,5377037u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5377047u,5377042u);r4=p;pc=t;goto out;}
L520c17:steps+=6;
ST(u32,4,(264u+r4),6u,5377047u);
r2=LD(u8,1,(835u+r3),5377058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5377065u);r4=p;}
r1=(24u+r4);
r0=r3;
{u32 t=5602800u,p=r4-4;ST(u32,4,p,5377077u,5377072u);r4=p;pc=t;goto out;}
L520c35:steps+=4;
ST(u32,4,(264u+r4),4294967295u,5377077u);
{u32 x=LD(u32,4,(44u+r4),5377088u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(835u+r3),((r0>>0)&255u),5377092u);
if(cf)goto L520c59;
L520c4c:steps+=3;
r0=LD(u32,4,(24u+r4),5377100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377104u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5377110u,5377105u);r4=p;pc=t;goto out;}
L520c56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520c59:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5377115u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5377116u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5377125u);
ST(u32,4,(48u+r4),r6,5377129u);
ST(u8,1,(32u+r4),0u,5377133u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5377143u,5377138u);r4=p;pc=t;goto out;}
L520c77:steps+=8;
ST(u32,4,(264u+r4),7u,5377143u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5377154u);r4=p;}
{u32 x=7318732u,p=r4-4;ST(u32,4,p,x,5377156u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r7,5377165u);
ST(u32,4,(80u+r4),r6,5377169u);
ST(u8,1,(64u+r4),0u,5377173u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5377183u,5377178u);r4=p;pc=t;goto out;}
L520c9f:steps+=7;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5377187u);r4=p;}
r1=(56u+r4);
r6=(224u+r4);
r0=r3;
ST(u8,1,(268u+r4),8u,5377201u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5377214u,5377209u);r4=p;pc=t;goto out;}
L520cbe:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5377219u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520cd6;
L520cc9:steps+=3;
r2=LD(u32,4,(56u+r4),5377225u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5377229u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5377235u,5377230u);r4=p;pc=t;goto out;}
L520cd3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520cd6:steps+=6;
ST(u32,4,(76u+r4),r7,5377238u);
ST(u32,4,(72u+r4),0u,5377242u);
ST(u8,1,(56u+r4),0u,5377250u);
ST(u8,1,(264u+r4),11u,5377255u);
{u32 x=LD(u32,4,(44u+r4),5377263u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520d02;
L520cf5:steps+=3;
r0=LD(u32,4,(24u+r4),5377269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377273u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5377279u,5377274u);r4=p;pc=t;goto out;}
L520cff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520d02:steps+=5;
{u32 x=LD(u32,4,(240u+r4),5377282u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5377290u);
ST(u32,4,(40u+r4),0u,5377294u);
ST(u8,1,(24u+r4),0u,5377302u);
if((cf|zf))goto L520e19;
L520d21:steps+=4;
r1=(920u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5377319u);r4=p;}
r6=(196u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5377332u,5377327u);r4=p;pc=t;goto out;}
L520d34:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5377335u);
r2=(220u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5377346u);r4=p;}
r7=7314436u;
r6=(112u+r4);
ST(u8,1,(268u+r4),12u,5377356u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5377369u,5377364u);r4=p;pc=t;goto out;}
L520d59:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(264u+r4),13u,5377372u);
r1=LD(u32,4,(48u+r4),5377380u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5377384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377385u);r4=p;}
r6=(172u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5377398u,5377393u);r4=p;pc=t;goto out;}
L520d76:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5377401u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5377403u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377405u);r4=p;}
r1=(96u+r3);
ST(u8,1,(276u+r4),14u,5377409u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5377422u,5377417u);r4=p;pc=t;goto out;}
L520d8e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(188u+r4),5377427u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520dac;
L520d9c:steps+=3;
r2=LD(u32,4,(168u+r4),5377436u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5377443u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5377449u,5377444u);r4=p;pc=t;goto out;}
L520da9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520dac:steps+=6;
{u32 x=LD(u32,4,(132u+r4),5377452u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(188u+r4),r7,5377464u);
ST(u32,4,(184u+r4),0u,5377471u);
ST(u8,1,(168u+r4),0u,5377482u);
if(cf)goto L520de1;
L520dd4:steps+=3;
r0=LD(u32,4,(112u+r4),5377492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377496u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5377502u,5377497u);r4=p;pc=t;goto out;}
L520dde:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520de1:steps+=6;
ST(u8,1,(264u+r4),11u,5377505u);
{u32 x=LD(u32,4,(216u+r4),5377513u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r7,5377520u);
ST(u32,4,(128u+r4),0u,5377527u);
ST(u8,1,(112u+r4),0u,5377538u);
if(cf)goto L520e19;
L520e09:steps+=3;
r1=LD(u32,4,(196u+r4),5377545u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5377552u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5377558u,5377553u);r4=p;pc=t;goto out;}
L520e16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520e19:steps+=2;
r6=LD(u32,4,(1600u+r3),5377561u);
{u32 t=5423392u,p=r4-4;ST(u32,4,p,5377572u,5377567u);r4=p;pc=t;goto out;}
L520e24:steps+=2;
{u32 x=592u,p=r4-4;ST(u32,4,p,x,5377572u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5377582u,5377577u);r4=p;pc=t;goto out;}
L520e2e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5377585u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(264u+r4),15u,5377591u);
if(zf)goto L520e4a;
L520e41:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5377601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377602u);r4=p;}
{u32 t=5455728u,p=r4-4;ST(u32,4,p,5377608u,5377603u);r4=p;pc=t;goto out;}
L520e48:steps+=1;
goto L520e4c;
L520e4a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L520e4c:steps+=3;
{u32 x=LD(u32,4,(244u+r4),5377612u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1604u+r3),r0,5377620u);
if(cf)goto L520e6c;
L520e5c:steps+=3;
r2=LD(u32,4,(224u+r4),5377628u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5377635u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5377641u,5377636u);r4=p;pc=t;goto out;}
L520e69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520e6c:steps+=9;
r1=LD(u32,4,(256u+r4),5377644u);
ST(u32,4,(0u+X->fs),r1,5377651u);
{u32 x=LD(u32,4,r4,5377658u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5377659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5377660u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5377661u);r4+=4;r3=x;}
r1=LD(u32,4,(232u+r4),5377662u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5377676u,5377671u);r4=p;pc=t;goto out;}
L520e8c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5377678u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5377679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f520e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5377680u:goto L520e90;
case 5377771u:goto L520eeb;
case 5377806u:goto L520f0e;
case 5377834u:goto L520f2a;
case 5377853u:goto L520f3d;
case 5377877u:goto L520f55;
case 5377884u:goto L520f5c;
case 5377894u:goto L520f66;
case 5377897u:goto L520f69;
case 5377928u:goto L520f88;
case 5377938u:goto L520f92;
case 5377941u:goto L520f95;
case 5377965u:goto L520fad;
case 5377975u:goto L520fb7;
case 5377978u:goto L520fba;
case 5378007u:goto L520fd7;
case 5378017u:goto L520fe1;
case 5378020u:goto L520fe4;
case 5378051u:goto L521003;
case 5378090u:goto L52102a;
case 5378118u:goto L521046;
case 5378137u:goto L521059;
case 5378161u:goto L521071;
case 5378171u:goto L52107b;
case 5378181u:goto L521085;
case 5378184u:goto L521088;
case 5378218u:goto L5210aa;
case 5378228u:goto L5210b4;
case 5378231u:goto L5210b7;
case 5378249u:goto L5210c9;
case 5378259u:goto L5210d3;
case 5378262u:goto L5210d6;
case 5378291u:goto L5210f3;
case 5378301u:goto L5210fd;
case 5378304u:goto L521100;
case 5378335u:goto L52111f;
case 5378374u:goto L521146;
case 5378402u:goto L521162;
case 5378421u:goto L521175;
case 5378445u:goto L52118d;
case 5378455u:goto L521197;
case 5378465u:goto L5211a1;
case 5378468u:goto L5211a4;
case 5378502u:goto L5211c6;
case 5378512u:goto L5211d0;
case 5378515u:goto L5211d3;
case 5378533u:goto L5211e5;
case 5378543u:goto L5211ef;
case 5378546u:goto L5211f2;
case 5378575u:goto L52120f;
case 5378585u:goto L521219;
case 5378588u:goto L52121c;
case 5378605u:goto L52122d;
case 5378610u:goto L521232;
case 5378615u:goto L521237;
case 5378618u:goto L52123a;
case 5378629u:goto L521245;
case 5378646u:goto L521256;
case 5378657u:goto L521261;
case 5378665u:goto L521269;
case 5378671u:goto L52126f;
case 5378682u:goto L52127a;
case 5378725u:goto L5212a5;
case 5378748u:goto L5212bc;
case 5378768u:goto L5212d0;
case 5378781u:goto L5212dd;
case 5378784u:goto L5212e0;
case 5378812u:goto L5212fc;
case 5378819u:goto L521303;
case 5378823u:goto L521307;
case 5378863u:goto L52132f;
default:goto out_flags;}
L520e90:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5377680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5377686u);r4=p;}
{u32 x=7140449u,p=r4-4;ST(u32,4,p,x,5377688u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5377693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377699u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5377706u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5377707u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5377708u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5377709u);r4=p;}
r0=LD(u32,4,(7721152u),5377710u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377717u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,5377725u);
r7=r1;
{u32 x=210u,p=r4-4;ST(u32,4,p,x,5377733u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
{u32 x=7368784u,p=r4-4;ST(u32,4,p,x,5377745u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r5,5377754u);
ST(u32,4,(80u+r4),r3,5377758u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5377762u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5377771u,5377766u);r4=p;pc=t;goto out;}
L520eeb:steps+=8;
ST(u32,4,(176u+r4),r3,5377771u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5377778u);r4=p;}
{u32 x=7368996u,p=r4-4;ST(u32,4,p,x,5377780u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,5377789u);
ST(u32,4,(52u+r4),r3,5377793u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5377797u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5377806u,5377801u);r4=p;pc=t;goto out;}
L520f0e:steps+=7;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377810u);r4=p;}
r1=(28u+r4);
r6=(112u+r4);
r0=r7;
ST(u8,1,(180u+r4),1u,5377821u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5377834u,5377829u);r4=p;pc=t;goto out;}
L520f2a:steps+=4;
r3=r0;
r0=(80u+r4);
ST(u8,1,(176u+r4),2u,5377840u);
{u32 t=5448096u,p=r4-4;ST(u32,4,p,5377853u,5377848u);r4=p;pc=t;goto out;}
L520f3d:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5377853u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5377857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377858u);r4=p;}
r1=7741456u;
ST(u8,1,(188u+r4),3u,5377864u);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5377877u,5377872u);r4=p;pc=t;goto out;}
L520f55:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5377877u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520f69;
L520f5c:steps+=3;
r1=LD(u32,4,(84u+r4),5377884u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5377888u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5377894u,5377889u);r4=p;pc=t;goto out;}
L520f66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520f69:steps+=6;
r6=16u;
{u32 x=LD(u32,4,(132u+r4),5377902u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),7u,5377909u);
ST(u32,4,(100u+r4),r3,5377917u);
ST(u16,2,(84u+r4),((r3>>0)&65535u),5377921u);
if(cf)goto L520f95;
L520f88:steps+=3;
r2=LD(u32,4,(112u+r4),5377928u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5377932u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5377938u,5377933u);r4=p;pc=t;goto out;}
L520f92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520f95:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5377941u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r5,5377945u);
ST(u32,4,(128u+r4),r3,5377952u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5377959u);
if(cf)goto L520fba;
L520fad:steps+=3;
r0=LD(u32,4,(28u+r4),5377965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5377969u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5377975u,5377970u);r4=p;pc=t;goto out;}
L520fb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520fba:steps+=6;
ST(u32,4,(176u+r4),4294967295u,5377978u);
{u32 x=LD(u32,4,(76u+r4),5377989u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5377993u);
ST(u32,4,(44u+r4),r3,5377997u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5378001u);
if(cf)goto L520fe4;
L520fd7:steps+=3;
r1=LD(u32,4,(56u+r4),5378007u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5378011u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5378017u,5378012u);r4=p;pc=t;goto out;}
L520fe1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520fe4:steps+=7;
{u32 x=276u,p=r4-4;ST(u32,4,p,x,5378020u);r4=p;}
{u32 x=7369016u,p=r4-4;ST(u32,4,p,x,5378025u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r5,5378034u);
ST(u32,4,(80u+r4),r3,5378038u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5378042u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5378051u,5378046u);r4=p;pc=t;goto out;}
L521003:steps+=8;
ST(u32,4,(176u+r4),4u,5378051u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5378062u);r4=p;}
{u32 x=7369296u,p=r4-4;ST(u32,4,p,x,5378064u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,5378073u);
ST(u32,4,(52u+r4),r3,5378077u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5378081u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5378090u,5378085u);r4=p;pc=t;goto out;}
L52102a:steps+=7;
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5378094u);r4=p;}
r1=(28u+r4);
r6=(84u+r4);
r0=r7;
ST(u8,1,(180u+r4),5u,5378105u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5378118u,5378113u);r4=p;pc=t;goto out;}
L521046:steps+=4;
r3=r0;
r0=(108u+r4);
ST(u8,1,(176u+r4),6u,5378124u);
{u32 t=5448096u,p=r4-4;ST(u32,4,p,5378137u,5378132u);r4=p;pc=t;goto out;}
L521059:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5378137u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5378141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378142u);r4=p;}
r1=7741512u;
ST(u8,1,(188u+r4),7u,5378148u);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5378161u,5378156u);r4=p;pc=t;goto out;}
L521071:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5378161u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521088;
L52107b:steps+=3;
r0=LD(u32,4,(112u+r4),5378171u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378175u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5378181u,5378176u);r4=p;pc=t;goto out;}
L521085:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L521088:steps+=6;
r6=16u;
{u32 x=LD(u32,4,(104u+r4),5378189u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),7u,5378193u);
ST(u32,4,(128u+r4),r3,5378204u);
ST(u16,2,(112u+r4),((r3>>0)&65535u),5378211u);
if(cf)goto L5210b7;
L5210aa:steps+=3;
r1=LD(u32,4,(84u+r4),5378218u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5378222u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5378228u,5378223u);r4=p;pc=t;goto out;}
L5210b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5210b7:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5378231u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r5,5378235u);
ST(u32,4,(100u+r4),r3,5378239u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5378243u);
if(cf)goto L5210d6;
L5210c9:steps+=3;
r2=LD(u32,4,(28u+r4),5378249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5378253u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5378259u,5378254u);r4=p;pc=t;goto out;}
L5210d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5210d6:steps+=6;
ST(u32,4,(176u+r4),4294967295u,5378262u);
{u32 x=LD(u32,4,(76u+r4),5378273u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5378277u);
ST(u32,4,(44u+r4),r3,5378281u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5378285u);
if(cf)goto L521100;
L5210f3:steps+=3;
r0=LD(u32,4,(56u+r4),5378291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378295u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5378301u,5378296u);r4=p;pc=t;goto out;}
L5210fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L521100:steps+=7;
{u32 x=158u,p=r4-4;ST(u32,4,p,x,5378304u);r4=p;}
{u32 x=7369312u,p=r4-4;ST(u32,4,p,x,5378309u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r5,5378318u);
ST(u32,4,(80u+r4),r3,5378322u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5378326u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5378335u,5378330u);r4=p;pc=t;goto out;}
L52111f:steps+=8;
ST(u32,4,(176u+r4),8u,5378335u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5378346u);r4=p;}
{u32 x=7369472u,p=r4-4;ST(u32,4,p,x,5378348u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,5378357u);
ST(u32,4,(52u+r4),r3,5378361u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5378365u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5378374u,5378369u);r4=p;pc=t;goto out;}
L521146:steps+=7;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5378378u);r4=p;}
r1=(28u+r4);
r6=(84u+r4);
r0=r7;
ST(u8,1,(180u+r4),9u,5378389u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5378402u,5378397u);r4=p;pc=t;goto out;}
L521162:steps+=4;
r3=r0;
r0=(108u+r4);
ST(u8,1,(176u+r4),10u,5378408u);
{u32 t=5448096u,p=r4-4;ST(u32,4,p,5378421u,5378416u);r4=p;pc=t;goto out;}
L521175:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5378421u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5378425u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378426u);r4=p;}
r1=7741540u;
ST(u8,1,(188u+r4),11u,5378432u);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5378445u,5378440u);r4=p;pc=t;goto out;}
L52118d:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5378445u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5211a4;
L521197:steps+=3;
r2=LD(u32,4,(112u+r4),5378455u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5378459u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5378465u,5378460u);r4=p;pc=t;goto out;}
L5211a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5211a4:steps+=6;
r6=16u;
{u32 x=LD(u32,4,(104u+r4),5378473u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),7u,5378477u);
ST(u32,4,(128u+r4),r3,5378488u);
ST(u16,2,(112u+r4),((r3>>0)&65535u),5378495u);
if(cf)goto L5211d3;
L5211c6:steps+=3;
r0=LD(u32,4,(84u+r4),5378502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378506u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5378512u,5378507u);r4=p;pc=t;goto out;}
L5211d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5211d3:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5378515u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r5,5378519u);
ST(u32,4,(100u+r4),r3,5378523u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5378527u);
if(cf)goto L5211f2;
L5211e5:steps+=3;
r1=LD(u32,4,(28u+r4),5378533u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5378537u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5378543u,5378538u);r4=p;pc=t;goto out;}
L5211ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5211f2:steps+=6;
ST(u32,4,(176u+r4),4294967295u,5378546u);
{u32 x=LD(u32,4,(76u+r4),5378557u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5378561u);
ST(u32,4,(44u+r4),r3,5378565u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5378569u);
if(cf)goto L52121c;
L52120f:steps+=3;
r2=LD(u32,4,(56u+r4),5378575u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5378579u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5378585u,5378580u);r4=p;pc=t;goto out;}
L521219:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52121c:steps+=4;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5378588u);r4=p;}
{u32 x=7369496u,p=r4-4;ST(u32,4,p,x,5378590u);r4=p;}
r1=7741484u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5378605u,5378600u);r4=p;pc=t;goto out;}
L52122d:steps+=2;
{u32 x=LD(u32,4,(92u+r7),5378605u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521237;
L521232:steps+=2;
r0=LD(u32,4,(72u+r7),5378610u);
goto L52123a;
L521237:steps+=1;
r0=(72u+r7);
L52123a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378618u);r4=p;}
{u32 x=7369512u,p=r4-4;ST(u32,4,p,x,5378619u);r4=p;}
{u32 t=5445776u,p=r4-4;ST(u32,4,p,5378629u,5378624u);r4=p;pc=t;goto out;}
L521245:steps+=4;
r0=LD(u32,4,(1760u+r7),5378629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378635u);r4=p;}
{u32 x=7369528u,p=r4-4;ST(u32,4,p,x,5378636u);r4=p;}
{u32 t=5445776u,p=r4-4;ST(u32,4,p,5378646u,5378641u);r4=p;pc=t;goto out;}
L521256:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(1788u+r7),5378649u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521269;
L521261:steps+=2;
r0=LD(u32,4,(1768u+r7),5378657u);
goto L52126f;
L521269:steps+=1;
r0=(1768u+r7);
L52126f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378671u);r4=p;}
{u32 x=7369544u,p=r4-4;ST(u32,4,p,x,5378672u);r4=p;}
{u32 t=5445776u,p=r4-4;ST(u32,4,p,5378682u,5378677u);r4=p;pc=t;goto out;}
L52127a:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=66u,p=r4-4;ST(u32,4,p,x,5378685u);r4=p;}
{u32 x=7369560u,p=r4-4;ST(u32,4,p,x,5378687u);r4=p;}
r1=(144u+r4);
ST(u32,4,(168u+r4),r5,5378699u);
ST(u32,4,(164u+r4),r3,5378706u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5378713u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5378725u,5378720u);r4=p;pc=t;goto out;}
L5212a5:steps+=3;
r0=(136u+r4);
ST(u32,4,(176u+r4),12u,5378732u);
{u32 t=6098096u,p=r4-4;ST(u32,4,p,5378748u,5378743u);r4=p;pc=t;goto out;}
L5212bc:steps+=3;
ST(u32,4,(176u+r4),4294967295u,5378748u);
{u32 x=LD(u32,4,(160u+r4),5378759u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5212e0;
L5212d0:steps+=3;
r1=LD(u32,4,(140u+r4),5378768u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5378775u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5378781u,5378776u);r4=p;pc=t;goto out;}
L5212dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5212e0:steps+=5;
r1=r7;
ST(u32,4,(160u+r4),r5,5378786u);
ST(u32,4,(156u+r4),r3,5378793u);
ST(u8,1,(140u+r4),((r3>>0)&255u),5378800u);
{u32 t=5607568u,p=r4-4;ST(u32,4,p,5378812u,5378807u);r4=p;pc=t;goto out;}
L5212fc:steps+=2;
r0=r7;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5378819u,5378814u);r4=p;pc=t;goto out;}
L521303:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52132f;
L521307:steps+=13;
r0=1u;
{u32 x=LD(u32,4,(1884u+r7),5378828u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1884u+r7),z,5378828u);}
ST(u8,1,(1756u+r7),((r0>>0)&255u),5378834u);
r1=LD(u32,4,(168u+r4),5378840u);
ST(u32,4,(0u+X->fs),r1,5378847u);
{u32 x=LD(u32,4,r4,5378854u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5378855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5378856u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5378857u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5378858u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5378861u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5378862u);r4+=4;goto out;}
L52132f:steps+=11;
{u32 x=LD(u32,4,(1884u+r7),5378863u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1884u+r7),z,5378863u);}
r1=LD(u32,4,(168u+r4),5378870u);
ST(u32,4,(0u+X->fs),r1,5378877u);
{u32 x=LD(u32,4,r4,5378884u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5378885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5378886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5378887u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5378888u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5378891u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5378892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5378896u:goto L521350;
case 5378904u:goto L521358;
default:goto out_flags;}
L521350:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5378896u);r4=p;}
r6=r1;
{u32 t=5573584u,p=r4-4;ST(u32,4,p,5378904u,5378899u);r4=p;pc=t;goto out;}
L521358:steps+=3;
r1=LD(u32,4,(1600u+r6),5378904u);
{u32 x=LD(u32,4,r4,5378910u);r4+=4;r6=x;}
{pc=5428656u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5378928u:goto L521370;
case 5378993u:goto L5213b1;
case 5379003u:goto L5213bb;
case 5379045u:goto L5213e5;
case 5379070u:goto L5213fe;
case 5379077u:goto L521405;
case 5379087u:goto L52140f;
case 5379090u:goto L521412;
case 5379100u:goto L52141c;
case 5379102u:goto L52141e;
case 5379127u:goto L521437;
default:goto out_flags;}
L521370:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5378928u);r4=p;}
{u32 x=7067448u,p=r4-4;ST(u32,4,p,x,5378930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5378935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378941u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5378945u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5378952u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5378956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5378957u);r4=p;}
r0=LD(u32,4,(7721152u),5378958u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5378965u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5378970u);
{u32 x=LD(u32,4,(64u+r4),5378976u),y=(74u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(76u+r4),5378981u);
r6=r1;
r1=LD(u32,4,(72u+r4),5378987u);
if(!zf)goto L52141c;
L5213b1:steps+=3;
r0=LD(u32,4,(0u+r1),5378993u);
{u32 x=r0,y=(LD(u32,4,(256u+r6),5378995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521412;
L5213bb:steps+=10;
r0=LD(u32,4,(4u+r1),5379003u);
r1=LD(u32,4,(8u+r1),5379006u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5379012u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),7u,5379017u);
ST(u32,4,(40u+r4),0u,5379025u);
ST(u16,2,(24u+r4),0u,5379033u);
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5379045u,5379040u);r4=p;pc=t;goto out;}
L5213e5:steps+=7;
ST(u32,4,(52u+r4),0u,5379045u);
r2=LD(u32,4,(0u+r6),5379053u);
r2=LD(u32,4,(420u+r2),5379055u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379065u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5379070u,5379068u);r4=p;pc=t;goto out;}
L5213fe:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5379070u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521412;
L521405:steps+=3;
r0=LD(u32,4,(16u+r4),5379077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379081u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5379087u,5379082u);r4=p;pc=t;goto out;}
L52140f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L521412:steps+=3;
ST(u32,4,(0u+r3),1u,5379090u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L52141e;
L52141c:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L52141e:steps+=8;
r1=LD(u32,4,(44u+r4),5379102u);
ST(u32,4,(0u+X->fs),r1,5379106u);
{u32 x=LD(u32,4,r4,5379113u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5379114u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5379115u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),5379116u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5379127u,5379122u);r4=p;pc=t;goto out;}
L521437:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5379130u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379136u:goto L521440;
case 5379200u:goto L521480;
case 5379208u:goto L521488;
case 5379216u:goto L521490;
case 5379236u:goto L5214a4;
case 5379243u:goto L5214ab;
case 5379268u:goto L5214c4;
case 5379280u:goto L5214d0;
case 5379285u:goto L5214d5;
case 5379288u:goto L5214d8;
case 5379293u:goto L5214dd;
case 5379315u:goto L5214f3;
case 5379318u:goto L5214f6;
case 5379326u:goto L5214fe;
case 5379339u:goto L52150b;
case 5379345u:goto L521511;
case 5379356u:goto L52151c;
case 5379367u:goto L521527;
case 5379370u:goto L52152a;
case 5379378u:goto L521532;
case 5379394u:goto L521542;
case 5379424u:goto L521560;
case 5379436u:goto L52156c;
default:goto out_flags;}
L521440:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5379136u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5379139u);r4=p;}
{u32 x=7133050u,p=r4-4;ST(u32,4,p,x,5379141u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5379146u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379152u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5379156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5379157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5379158u);r4=p;}
r0=LD(u32,4,(7721152u),5379159u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379166u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5379170u);
ST(u32,4,(4294967280u+r5),r4,5379176u);
r6=r1;
ST(u32,4,(4294967272u+r5),r6,5379181u);
r0=(4294967260u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379189u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r7,5379192u);
{u32 t=4843280u,p=r4-4;ST(u32,4,p,5379200u,5379195u);r4=p;pc=t;goto out;}
L521480:steps+=3;
ST(u32,4,(4294967292u+r5),r3,5379200u);
{u32 x=LD(u8,1,(4294967264u+r5),5379203u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521490;
L521488:steps+=2;
r7=(4u+r3);
goto L521511;
L521490:steps+=7;
ST(u8,1,(4294967292u+r5),1u,5379216u);
r1=LD(u32,4,(0u+r6),5379220u);
r2=LD(u32,4,(4u+r1),5379222u);
r1=LD(u32,4,(40u+r2+(r6<<0)),5379225u);
r0=LD(u32,4,(36u+r1),5379229u);
{u32 x=LD(u32,4,(0u+r0),5379232u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5214c4;
L5214a4:steps+=3;
r2=LD(u32,4,(52u+r1),5379236u);
{u32 x=LD(u32,4,(0u+r2),5379239u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5214c4;
L5214ab:steps+=10;
r0=r2;
{u32 x=LD(u32,4,(0u+r0),5379245u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5379245u);}
r1=LD(u32,4,(36u+r1),5379248u);
r0=LD(u32,4,(0u+r1),5379251u);
r2=(1u+r0);
ST(u32,4,(0u+r1),r2,5379256u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r5),5379258u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),5379261u);
r0=((r1>>0)&255u);
goto L5214d0;
L5214c4:steps+=5;
r0=LD(u8,1,(8u+r5),5379268u);
r2=LD(u32,4,(0u+r1),5379272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379274u);r4=p;}
r0=LD(u32,4,(4u+r2),5379275u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5379280u,5379278u);r4=p;pc=t;goto out;}
L5214d0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5214d8;
L5214d5:steps+=1;
r7=(5u+r0);
L5214d8:steps+=2;
ST(u32,4,(4294967292u+r5),r3,5379288u);
goto L521511;
L5214dd:steps+=8;
r0=LD(u32,4,(4294967272u+r5),5379293u);
r1=LD(u32,4,(0u+r0),5379296u);
r1=LD(u32,4,(4u+r1),5379298u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),5379303u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5379309u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5214f6;
L5214f3:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5214f6:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5379318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379320u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5379326u,5379321u);r4=p;pc=t;goto out;}
L5214fe:steps+=3;
ST(u32,4,(4294967292u+r5),0u,5379326u);
r0=5379339u;
{pc=LD(u32,4,r4,5379338u);r4+=4;goto out;}
L52150b:steps+=2;
r6=LD(u32,4,(4294967272u+r5),5379339u);
r7=LD(u32,4,(4294967268u+r5),5379342u);
L521511:steps+=5;
r2=LD(u32,4,(0u+r6),5379345u);
r1=LD(u32,4,(4u+r2),5379347u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521532;
L52151c:steps+=4;
r0=LD(u32,4,(8u+r1),5379356u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5379361u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52152a;
L521527:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52152a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5379370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379372u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5379378u,5379373u);r4=p;pc=t;goto out;}
L521532:steps+=4;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379381u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5379382u);
{u32 t=4843424u,p=r4-4;ST(u32,4,p,5379394u,5379389u);r4=p;pc=t;goto out;}
L521542:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5379396u);
ST(u32,4,(0u+X->fs),r1,5379399u);
{u32 x=LD(u32,4,r4,5379406u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5379407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5379408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5379409u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5379412u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5379413u);r4+=8;goto out;}
L521560:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5379424u);r4=p;}
ST(u32,4,(0u+r1),7231204u,5379425u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5379436u,5379431u);r4=p;pc=t;goto out;}
L52156c:steps+=2;
{u32 x=LD(u32,4,r4,5379436u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5379437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379440u:goto L521570;
default:goto out_flags;}
L521570:steps+=4;
r0=LD(u32,4,(4294967288u+r1),5379440u);
r2=LD(u32,4,(4u+r0),5379443u);
ST(u32,4,(4294967288u+r2+(r1<<0)),7369644u,5379446u);
{pc=LD(u32,4,r4,5379454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379456u:goto L521580;
case 5379514u:goto L5215ba;
case 5379522u:goto L5215c2;
case 5379537u:goto L5215d1;
case 5379568u:goto L5215f0;
case 5379585u:goto L521601;
case 5379592u:goto L521608;
case 5379598u:goto L52160e;
case 5379601u:goto L521611;
default:goto out_flags;}
L521580:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5379456u);r4=p;}
{u32 x=7126776u,p=r4-4;ST(u32,4,p,x,5379458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5379463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379469u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5379470u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5379471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5379472u);r4=p;}
r0=LD(u32,4,(7721152u),5379473u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5379480u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5379485u);
r0=LD(u32,4,(36u+r4),5379491u);
r7=LD(u32,4,(32u+r4),5379495u);
ST(u32,4,(0u+r7),r0,5379499u);
r1=LD(u32,4,(0u+r0),5379501u);
r2=LD(u32,4,(4u+r1),5379503u);
r0=LD(u32,4,(40u+r2+(r0<<0)),5379506u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5215c2;
L5215ba:steps+=2;
r1=(4u+r0);
{u32 t=6826901u,p=r4-4;ST(u32,4,p,5379522u,5379517u);r4=p;pc=t;goto out;}
L5215c2:steps+=3;
ST(u32,4,(24u+r4),0u,5379522u);
r6=LD(u32,4,(0u+r7),5379530u);
{u32 t=5384160u,p=r4-4;ST(u32,4,p,5379537u,5379532u);r4=p;pc=t;goto out;}
L5215d1:steps+=9;
ST(u8,1,(4u+r7),((r0>>0)&255u),5379537u);
r0=r7;
r1=LD(u32,4,(16u+r4),5379542u);
ST(u32,4,(0u+X->fs),r1,5379546u);
{u32 x=LD(u32,4,r4,5379553u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5379554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5379555u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5379559u);r4+=12;goto out;}
L5215f0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5379568u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5379571u);r4=p;}
r7=LD(u32,4,(56u+r6),5379572u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7231228u,5379577u);
if(zf)goto L521611;
L521601:steps+=2;
r1=r7;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5379592u,5379587u);r4=p;pc=t;goto out;}
L521608:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5379592u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5379598u,5379593u);r4=p;pc=t;goto out;}
L52160e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L521611:steps+=4;
{u32 x=LD(u32,4,r4,5379601u);r4+=4;r7=x;}
r1=(4u+r6);
{u32 x=LD(u32,4,r4,5379605u);r4+=4;r6=x;}
{pc=6826880u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379616u:goto L521620;
case 5379624u:goto L521628;
case 5379632u:goto L521630;
case 5379638u:goto L521636;
default:goto out_flags;}
L521620:steps+=3;
r0=LD(u32,4,(32u+r1),5379616u);
{u32 x=LD(u32,4,(0u+r0),5379619u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521636;
L521628:steps+=3;
r2=LD(u32,4,(48u+r1),5379624u);
{u32 x=LD(u32,4,(0u+r2),5379627u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L521636;
L521630:steps+=3;
r0=LD(u32,4,(0u+r0),5379632u);
r0=LD(u8,1,(0u+r0),5379634u);
{pc=LD(u32,4,r4,5379637u);r4+=4;goto out;}
L521636:steps+=3;
r2=LD(u32,4,(0u+r1),5379638u);
r0=LD(u32,4,(16u+r2),5379640u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379648u:goto L521640;
case 5379657u:goto L521649;
case 5379667u:goto L521653;
case 5379688u:goto L521668;
case 5379692u:goto L52166c;
case 5379700u:goto L521674;
case 5379720u:goto L521688;
case 5379729u:goto L521691;
case 5379734u:goto L521696;
case 5379737u:goto L521699;
case 5379745u:goto L5216a1;
case 5379753u:goto L5216a9;
case 5379759u:goto L5216af;
default:goto out_flags;}
L521640:steps+=4;
r0=LD(u32,4,(32u+r6),5379648u);
r0=LD(u32,4,(0u+r0),5379651u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521688;
L521649:steps+=4;
r1=LD(u32,4,(48u+r6),5379657u);
r1=LD(u32,4,(0u+r1),5379660u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L521668;
L521653:steps+=8;
r0=LD(u32,4,(48u+r6),5379667u);
{u32 x=LD(u32,4,(0u+r0),5379670u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5379670u);}
r0=LD(u32,4,(32u+r6),5379673u);
{u32 x=LD(u32,4,(0u+r0),5379676u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5379676u);}
r2=LD(u32,4,(32u+r6),5379679u);
r0=LD(u32,4,(0u+r2),5379682u);
r0=LD(u8,1,(0u+r0),5379684u);
{pc=LD(u32,4,r4,5379687u);r4+=4;goto out;}
L521668:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521688;
L52166c:steps+=3;
r1=LD(u32,4,(48u+r6),5379692u);
{u32 x=LD(u32,4,(0u+r1),5379695u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L521688;
L521674:steps+=8;
r0=r1;
{u32 x=LD(u32,4,(0u+r0),5379702u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5379702u);}
r0=LD(u32,4,(32u+r6),5379705u);
r1=LD(u32,4,(0u+r0),5379708u);
r2=(1u+r1);
ST(u32,4,(0u+r0),r2,5379713u);
r0=LD(u8,1,(0u+r1),5379715u);
goto L521691;
L521688:steps+=4;
r0=LD(u32,4,(0u+r6),5379720u);
r2=LD(u32,4,(20u+r0),5379722u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5379729u,5379727u);r4=p;pc=t;goto out;}
L521691:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521699;
L521696:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5379736u);r4+=4;goto out;}
L521699:steps+=3;
r0=LD(u32,4,(32u+r6),5379737u);
{u32 x=LD(u32,4,(0u+r0),5379740u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5216af;
L5216a1:steps+=3;
r1=LD(u32,4,(48u+r6),5379745u);
{u32 x=LD(u32,4,(0u+r1),5379748u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5216af;
L5216a9:steps+=3;
r2=LD(u32,4,(0u+r0),5379753u);
r0=LD(u8,1,(0u+r2),5379755u);
{pc=LD(u32,4,r4,5379758u);r4+=4;goto out;}
L5216af:steps+=4;
r0=LD(u32,4,(0u+r6),5379759u);
r2=LD(u32,4,(16u+r0),5379761u);
r1=r6;
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5216c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379776u:goto L5216c0;
default:goto out_flags;}
L5216c0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5379779u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5216d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379792u:goto L5216d0;
default:goto out_flags;}
L5216d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5379794u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5216e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379808u:goto L5216e0;
default:goto out_flags;}
L5216e0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5379811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5216f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379824u:goto L5216f0;
case 5379834u:goto L5216fa;
case 5379839u:goto L5216ff;
case 5379843u:goto L521703;
default:goto out_flags;}
L5216f0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5379824u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5379827u);
r2=LD(u32,4,(16u+r0),5379829u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5379834u,5379832u);r4=p;pc=t;goto out;}
L5216fa:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521703;
L5216ff:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5379841u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5379842u);r4+=4;goto out;}
L521703:steps+=9;
r0=LD(u32,4,(48u+r6),5379843u);
{u32 x=LD(u32,4,(0u+r0),5379846u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5379846u);}
r0=LD(u32,4,(32u+r6),5379849u);
r1=LD(u32,4,(0u+r0),5379852u);
r2=(1u+r1);
ST(u32,4,(0u+r0),r2,5379857u);
r0=LD(u8,1,(0u+r1),5379859u);
{u32 x=LD(u32,4,r4,5379862u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5379863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379872u:goto L521720;
case 5379891u:goto L521733;
default:goto out_flags;}
L521720:steps+=8;
r2=LD(u32,4,(8u+r4),5379872u);
r0=LD(u32,4,(0u+r1),5379876u);
r0=LD(u32,4,(28u+r0),5379878u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5379881u);r4=p;}
r2=LD(u32,4,(8u+r4),5379882u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5379886u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5379888u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5379891u,5379889u);r4=p;pc=t;goto out;}
L521733:steps+=1;
{pc=LD(u32,4,r4,5379891u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5379904u:goto L521740;
case 5379924u:goto L521754;
case 5379936u:goto L521760;
case 5379943u:goto L521767;
case 5379947u:goto L52176b;
case 5379953u:goto L521771;
case 5379955u:goto L521773;
case 5379973u:goto L521785;
case 5380000u:goto L5217a0;
case 5380009u:goto L5217a9;
case 5380014u:goto L5217ae;
case 5380029u:goto L5217bd;
case 5380033u:goto L5217c1;
case 5380043u:goto L5217cb;
default:goto out_flags;}
L521740:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5379904u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5379905u);r4=p;}
r5=LD(u32,4,(20u+r4),5379906u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5379910u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5379915u);r4=p;}
r7=r1;
ST(u32,4,(12u+r4),r6,5379918u);
if(((sf^of)|zf))goto L5217cb;
L521754:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5379924u);r4=p;}
r3=LD(u32,4,(24u+r4),5379925u);
r4=(0u+r4);
L521760:steps+=2;
r1=r7;
{u32 t=5384784u,p=r4-4;ST(u32,4,p,5379943u,5379938u);r4=p;pc=t;goto out;}
L521767:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5217a0;
L52176b:steps+=3;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!(sf^of))goto L521773;
L521771:steps+=1;
r6=r5;
L521773:steps+=8;
r0=LD(u32,4,(32u+r7),5379955u);
r1=LD(u32,4,(0u+r0),5379958u);
r2=LD(u32,4,(28u+r4),5379960u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5379964u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5379965u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5379966u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5379967u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5379973u,5379968u);r4=p;pc=t;goto out;}
L521785:steps+=10;
r0=LD(u32,4,(48u+r7),5379973u);
{u32 x=LD(u32,4,(0u+r0),5379976u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5379976u);}
{u32 x=LD(u32,4,(32u+r4),5379978u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5379978u);}
r0=LD(u32,4,(32u+r7),5379982u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),5379992u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5379992u);}
r6=LD(u32,4,(16u+r4),5379994u);
goto L5217bd;
L5217a0:steps+=4;
r0=LD(u32,4,(0u+r7),5380000u);
r2=LD(u32,4,(20u+r0),5380002u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5380009u,5380007u);r4=p;pc=t;goto out;}
L5217a9:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5217c1;
L5217ae:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r3),((r0>>0)&255u),5380017u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r6,5380022u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5217bd:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5379936u;goto out_flags;}goto L521760;}
L5217c1:steps+=7;
{u32 x=LD(u32,4,r4,5380033u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5380034u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5380037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5380038u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5380039u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5380040u);r4+=16;goto out;}
L5217cb:steps+=6;
{u32 x=LD(u32,4,r4,5380043u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5380046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5380047u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5380048u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5380049u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5217e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380064u:goto L5217e0;
case 5380084u:goto L5217f4;
case 5380096u:goto L521800;
case 5380103u:goto L521807;
case 5380107u:goto L52180b;
case 5380113u:goto L521811;
case 5380115u:goto L521813;
case 5380129u:goto L521821;
case 5380156u:goto L52183c;
case 5380169u:goto L521849;
case 5380174u:goto L52184e;
case 5380187u:goto L52185b;
case 5380191u:goto L52185f;
case 5380201u:goto L521869;
case 5380224u:goto L521880;
case 5380256u:goto L5218a0;
default:goto out_flags;}
L5217e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5380064u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5380065u);r4=p;}
r5=LD(u32,4,(16u+r4),5380066u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380070u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5380075u);r4=p;}
r7=r1;
ST(u32,4,(12u+r4),r6,5380078u);
if(((sf^of)|zf))goto L521869;
L5217f4:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5380084u);r4=p;}
r3=LD(u32,4,(24u+r4),5380085u);
r4=(0u+r4);
L521800:steps+=2;
r1=r7;
{u32 t=4842512u,p=r4-4;ST(u32,4,p,5380103u,5380098u);r4=p;pc=t;goto out;}
L521807:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52183c;
L52180b:steps+=3;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!(sf^of))goto L521813;
L521811:steps+=1;
r6=r5;
L521813:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380115u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5380116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380117u);r4=p;}
r0=LD(u32,4,(36u+r7),5380118u);
r1=LD(u32,4,(0u+r0),5380121u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5380123u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5380129u,5380124u);r4=p;pc=t;goto out;}
L521821:steps+=10;
r0=LD(u32,4,(52u+r7),5380129u);
{u32 x=LD(u32,4,(0u+r0),5380132u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5380132u);}
{u32 x=LD(u32,4,(32u+r4),5380134u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5380134u);}
r0=LD(u32,4,(36u+r7),5380138u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),5380148u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5380148u);}
r6=LD(u32,4,(16u+r4),5380150u);
goto L52185b;
L52183c:steps+=6;
r0=LD(u8,1,(0u+r3),5380156u);
r2=LD(u32,4,(0u+r7),5380159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380161u);r4=p;}
r0=LD(u32,4,(4u+r2),5380162u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5380169u,5380167u);r4=p;pc=t;goto out;}
L521849:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52185f;
L52184e:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r6,5380180u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L52185b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5380096u;goto out_flags;}goto L521800;}
L52185f:steps+=7;
{u32 x=LD(u32,4,r4,5380191u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5380192u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5380195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5380196u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5380197u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5380198u);r4+=12;goto out;}
L521869:steps+=6;
{u32 x=LD(u32,4,r4,5380201u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5380204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5380205u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5380206u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5380207u);r4+=12;goto out;}
L521880:steps+=8;
r0=LD(u32,4,(4u+r4),5380224u);
r1=LD(u32,4,(7231596u),5380228u);
ST(u32,4,(0u+r0),r1,5380234u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,5380238u);
ST(u32,4,(12u+r0),r1,5380241u);
ST(u32,4,(16u+r0),r1,5380244u);
{pc=LD(u32,4,r4,5380247u);r4+=20;goto out;}
L5218a0:steps+=8;
r0=LD(u32,4,(4u+r4),5380256u);
r1=LD(u32,4,(7231596u),5380260u);
ST(u32,4,(0u+r0),r1,5380266u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,5380270u);
ST(u32,4,(12u+r0),r1,5380273u);
ST(u32,4,(16u+r0),r1,5380276u);
{pc=LD(u32,4,r4,5380279u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5218c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380288u:goto L5218c0;
default:goto out_flags;}
L5218c0:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,5380290u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5218d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380304u:goto L5218d0;
case 5380340u:goto L5218f4;
default:goto out_flags;}
L5218d0:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380304u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r4),5380307u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,5380313u);
ST(u32,4,(24u+r6),7u,5380316u);
ST(u16,2,(4u+r6),((r0>>0)&65535u),5380323u);
r0=LD(u32,4,(12u+r4),5380327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5380332u);r4=p;}
r1=r6;
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5380340u,5380335u);r4=p;pc=t;goto out;}
L5218f4:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5380342u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5380343u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380352u:goto L521900;
case 5380361u:goto L521909;
case 5380370u:goto L521912;
case 5380373u:goto L521915;
default:goto out_flags;}
L521900:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380352u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(24u+r6),5380355u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521915;
L521909:steps+=3;
r0=LD(u32,4,(4u+r6),5380361u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380364u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5380370u,5380365u);r4=p;pc=t;goto out;}
L521912:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L521915:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),7u,5380375u);
ST(u32,4,(20u+r6),r0,5380382u);
ST(u16,2,(4u+r6),((r0>>0)&65535u),5380385u);
{u32 x=LD(u32,4,r4,5380389u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5380390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380400u:goto L521930;
case 5380488u:goto L521988;
case 5380515u:goto L5219a3;
case 5380534u:goto L5219b6;
case 5380568u:goto L5219d8;
case 5380572u:goto L5219dc;
case 5380591u:goto L5219ef;
case 5380594u:goto L5219f2;
case 5380601u:goto L5219f9;
default:goto out_flags;}
L521930:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5380400u);r4=p;}
{u32 x=7133010u,p=r4-4;ST(u32,4,p,x,5380402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5380407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5380414u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5380415u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380416u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5380417u);r4=p;}
r0=LD(u32,4,(7721152u),5380418u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380425u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5380430u);
r7=LD(u32,4,(36u+r4),5380436u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,5380442u);
ST(u32,4,(0u+r7),7369672u,5380446u);
ST(u32,4,(8u+r7),7369680u,5380452u);
ST(u32,4,(92u+r7),7231220u,5380459u);
r6=(12u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380469u);r4=p;}
ST(u32,4,(32u+r4),r3,5380470u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5380474u);r4=p;}
ST(u32,4,(24u+r4),1u,5380475u);
{u32 t=5384880u,p=r4-4;ST(u32,4,p,5380488u,5380483u);r4=p;pc=t;goto out;}
L521988:steps+=6;
ST(u32,4,(28u+r4),1u,5380488u);
r0=LD(u32,4,(0u+r7),5380496u);
r1=LD(u32,4,(4u+r0),5380498u);
ST(u32,4,(0u+r7+(r1<<0)),7369668u,5380501u);
r1=r6;
{u32 t=5386448u,p=r4-4;ST(u32,4,p,5380515u,5380510u);r4=p;pc=t;goto out;}
L5219a3:steps+=5;
r1=r6;
ST(u32,4,(0u+r6),7231288u,5380517u);
ST(u8,1,(72u+r6),((r3>>0)&255u),5380523u);
ST(u8,1,(65u+r6),((r3>>0)&255u),5380526u);
{u32 t=5386672u,p=r4-4;ST(u32,4,p,5380534u,5380529u);r4=p;pc=t;goto out;}
L5219b6:steps+=9;
ST(u32,4,(76u+r6),r3,5380534u);
r2=LD(u32,4,(8128080u),5380537u);
ST(u32,4,(68u+r6),r2,5380543u);
ST(u32,4,(60u+r6),r3,5380546u);
r0=LD(u32,4,(44u+r4),5380549u);
r1=LD(u32,4,(40u+r4),5380553u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380557u);r4=p;}
ST(u8,1,(32u+r4),2u,5380558u);
{u32 t=5385088u,p=r4-4;ST(u32,4,p,5380568u,5380563u);r4=p;pc=t;goto out;}
L5219d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5219f9;
L5219dc:steps+=7;
r1=LD(u32,4,(0u+r7),5380572u);
r1=LD(u32,4,(4u+r1),5380574u);
r0=LD(u32,4,(8u+r1+(r7<<0)),5380577u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5380586u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5219f2;
L5219ef:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5219f2:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5380594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380595u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5380601u,5380596u);r4=p;pc=t;goto out;}
L5219f9:steps+=9;
r0=r7;
r1=LD(u32,4,(20u+r4),5380603u);
ST(u32,4,(0u+X->fs),r1,5380607u);
{u32 x=LD(u32,4,r4,5380614u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5380615u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5380616u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5380617u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5380621u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380624u:goto L521a10;
case 5380696u:goto L521a58;
case 5380717u:goto L521a6d;
case 5380722u:goto L521a72;
case 5380724u:goto L521a74;
case 5380768u:goto L521aa0;
case 5380789u:goto L521ab5;
case 5380794u:goto L521aba;
case 5380796u:goto L521abc;
default:goto out_flags;}
L521a10:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5380624u);r4=p;}
{u32 x=7074059u,p=r4-4;ST(u32,4,p,x,5380626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5380631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380637u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380641u);r4=p;}
r0=LD(u32,4,(7721152u),5380642u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380649u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5380654u);
ST(u32,4,(12u+r4),r1,5380660u);
r0=LD(u32,4,(4294967204u+r1),5380664u);
r2=LD(u32,4,(4u+r0),5380667u);
ST(u32,4,(4294967204u+r2+(r1<<0)),7369668u,5380670u);
r6=(4294967216u+r1);
r1=r6;
ST(u32,4,(24u+r4),0u,5380683u);
{u32 t=5380832u,p=r4-4;ST(u32,4,p,5380696u,5380691u);r4=p;pc=t;goto out;}
L521a58:steps+=6;
r0=LD(u32,4,(4294967284u+r6),5380696u);
r1=LD(u32,4,(4u+r0),5380699u);
r2=(4294967284u+r6);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r1+(r6<<0)),7369660u,5380707u);
if(zf)goto L521a72;
L521a6d:steps+=2;
r0=(4294967292u+r6);
goto L521a74;
L521a72:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L521a74:steps+=12;
r1=LD(u32,4,(0u+r0),5380724u);
r2=LD(u32,4,(4u+r1),5380726u);
ST(u32,4,(0u+r2+(r0<<0)),7231212u,5380729u);
r0=LD(u32,4,(4294967284u+r6),5380736u);
r1=LD(u32,4,(4u+r0),5380739u);
ST(u32,4,(4294967284u+r1+(r6<<0)),7369644u,5380742u);
r1=LD(u32,4,(16u+r4),5380750u);
ST(u32,4,(0u+X->fs),r1,5380754u);
{u32 x=LD(u32,4,r4,5380761u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5380762u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5380766u);r4+=4;goto out;}
L521aa0:steps+=6;
r0=LD(u32,4,(4294967284u+r1),5380768u);
r2=LD(u32,4,(4u+r0),5380771u);
r0=(4294967284u+r1);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r2+(r1<<0)),7369660u,5380779u);
if(zf)goto L521aba;
L521ab5:steps+=2;
r0=(4294967292u+r1);
goto L521abc;
L521aba:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L521abc:steps+=7;
r2=LD(u32,4,(0u+r0),5380796u);
r2=LD(u32,4,(4u+r2),5380798u);
ST(u32,4,(0u+r2+(r0<<0)),7231212u,5380801u);
r0=LD(u32,4,(4294967284u+r1),5380808u);
r2=LD(u32,4,(4u+r0),5380811u);
ST(u32,4,(4294967284u+r2+(r1<<0)),7369644u,5380814u);
{pc=LD(u32,4,r4,5380822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380832u:goto L521ae0;
case 5380893u:goto L521b1d;
case 5380898u:goto L521b22;
case 5380919u:goto L521b37;
case 5380926u:goto L521b3e;
case 5380932u:goto L521b44;
case 5380935u:goto L521b47;
case 5380943u:goto L521b4f;
default:goto out_flags;}
L521ae0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5380832u);r4=p;}
{u32 x=7074008u,p=r4-4;ST(u32,4,p,x,5380834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5380839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380845u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5380846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5380847u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5380848u);r4=p;}
r0=LD(u32,4,(7721152u),5380849u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380856u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5380861u);
r6=r1;
ST(u32,4,(12u+r4),r6,5380869u);
ST(u32,4,(0u+r6),7231288u,5380873u);
ST(u32,4,(24u+r4),0u,5380879u);
{u32 x=LD(u8,1,(72u+r6),5380887u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521b22;
L521b1d:steps+=1;
{u32 t=5385360u,p=r4-4;ST(u32,4,p,5380898u,5380893u);r4=p;pc=t;goto out;}
L521b22:steps+=5;
ST(u32,4,(24u+r4),4294967295u,5380898u);
r7=LD(u32,4,(56u+r6),5380906u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7231228u,5380911u);
if(zf)goto L521b47;
L521b37:steps+=2;
r1=r7;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5380926u,5380921u);r4=p;pc=t;goto out;}
L521b3e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5380926u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5380932u,5380927u);r4=p;pc=t;goto out;}
L521b44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L521b47:steps+=2;
r1=(4u+r6);
{u32 t=6826880u,p=r4-4;ST(u32,4,p,5380943u,5380938u);r4=p;pc=t;goto out;}
L521b4f:steps+=7;
r1=LD(u32,4,(16u+r4),5380943u);
ST(u32,4,(0u+X->fs),r1,5380947u);
{u32 x=LD(u32,4,r4,5380954u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5380955u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5380956u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5380960u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5380976u:goto L521b70;
case 5381045u:goto L521bb5;
case 5381052u:goto L521bbc;
case 5381061u:goto L521bc5;
case 5381072u:goto L521bd0;
case 5381094u:goto L521be6;
case 5381105u:goto L521bf1;
case 5381111u:goto L521bf7;
case 5381121u:goto L521c01;
case 5381133u:goto L521c0d;
case 5381140u:goto L521c14;
case 5381185u:goto L521c41;
case 5381189u:goto L521c45;
case 5381203u:goto L521c53;
case 5381208u:goto L521c58;
case 5381218u:goto L521c62;
case 5381222u:goto L521c66;
case 5381237u:goto L521c75;
case 5381246u:goto L521c7e;
case 5381250u:goto L521c82;
case 5381255u:goto L521c87;
case 5381260u:goto L521c8c;
case 5381265u:goto L521c91;
case 5381268u:goto L521c94;
case 5381279u:goto L521c9f;
case 5381284u:goto L521ca4;
case 5381298u:goto L521cb2;
case 5381302u:goto L521cb6;
case 5381317u:goto L521cc5;
case 5381330u:goto L521cd2;
case 5381334u:goto L521cd6;
case 5381339u:goto L521cdb;
case 5381345u:goto L521ce1;
case 5381350u:goto L521ce6;
case 5381353u:goto L521ce9;
case 5381362u:goto L521cf2;
case 5381367u:goto L521cf7;
case 5381413u:goto L521d25;
case 5381421u:goto L521d2d;
case 5381430u:goto L521d36;
case 5381445u:goto L521d45;
case 5381449u:goto L521d49;
case 5381464u:goto L521d58;
case 5381477u:goto L521d65;
case 5381481u:goto L521d69;
case 5381486u:goto L521d6e;
case 5381491u:goto L521d73;
case 5381496u:goto L521d78;
case 5381499u:goto L521d7b;
case 5381508u:goto L521d84;
case 5381513u:goto L521d89;
case 5381521u:goto L521d91;
case 5381532u:goto L521d9c;
case 5381536u:goto L521da0;
case 5381551u:goto L521daf;
case 5381564u:goto L521dbc;
case 5381568u:goto L521dc0;
case 5381573u:goto L521dc5;
case 5381579u:goto L521dcb;
case 5381584u:goto L521dd0;
case 5381587u:goto L521dd3;
case 5381596u:goto L521ddc;
case 5381601u:goto L521de1;
case 5381618u:goto L521df2;
case 5381625u:goto L521df9;
case 5381643u:goto L521e0b;
case 5381651u:goto L521e13;
case 5381662u:goto L521e1e;
case 5381671u:goto L521e27;
case 5381676u:goto L521e2c;
case 5381681u:goto L521e31;
case 5381695u:goto L521e3f;
case 5381702u:goto L521e46;
case 5381714u:goto L521e52;
case 5381718u:goto L521e56;
case 5381730u:goto L521e62;
case 5381734u:goto L521e66;
case 5381743u:goto L521e6f;
case 5381748u:goto L521e74;
case 5381752u:goto L521e78;
case 5381757u:goto L521e7d;
case 5381760u:goto L521e80;
case 5381786u:goto L521e9a;
default:goto out_flags;}
L521b70:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5380976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5380982u);r4=p;}
{u32 x=7073960u,p=r4-4;ST(u32,4,p,x,5380984u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5380989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5380995u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5380999u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5381006u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5381010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5381011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5381012u);r4=p;}
r0=LD(u32,4,(7721152u),5381013u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381020u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,5381025u);
r3=LD(u32,4,(8u+r5),5381031u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
ST(u32,4,(24u+r4),r2,5381039u);
if(!zf)goto L521bbc;
L521bb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L521e80;
L521bbc:steps+=4;
r0=LD(u32,4,(36u+r2),5381052u);
r1=LD(u32,4,(0u+r0),5381055u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521be6;
L521bc5:steps+=5;
r0=LD(u32,4,(52u+r2),5381061u);
r6=LD(u32,4,(0u+r0),5381064u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L521be6;
L521bd0:steps+=8;
{u32 x=LD(u32,4,(0u+r0),5381072u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5381072u);}
r0=LD(u32,4,(36u+r2),5381075u);
r1=LD(u32,4,(0u+r0),5381078u);
r2=(1u+r1);
ST(u32,4,(0u+r0),r2,5381083u);
ST(u8,1,(0u+r1),((r3>>0)&255u),5381085u);
r0=r3;
goto L521e80;
L521be6:steps+=3;
r0=LD(u32,4,(76u+r2),5381094u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521e7d;
L521bf1:steps+=2;
{u32 x=LD(u32,4,(60u+r2),5381105u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521c14;
L521bf7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381111u);r4=p;}
r0=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381115u);r4=p;}
{u32 t=6911065u,p=r4-4;ST(u32,4,p,5381121u,5381116u);r4=p;pc=t;goto out;}
L521c01:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521e7d;
L521c0d:steps+=2;
r0=r3;
goto L521e80;
L521c14:steps+=11;
r1=15u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=16u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),0u,5381154u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5381159u);
ST(u32,4,(92u+r4),r1,5381163u);
ST(u32,4,(72u+r4),r0,5381167u);
ST(u32,4,(76u+r4),r0,5381171u);
ST(u32,4,(88u+r4),8u,5381175u);
if(!cf)goto L521c45;
L521c41:steps+=1;
r0=(72u+r4);
L521c45:steps+=3;
ST(u8,1,(8u+r0),0u,5381189u);
ST(u32,4,(112u+r4),0u,5381193u);
goto L521c58;
L521c53:steps+=1;
r7=16u;
L521c58:steps+=3;
{u32 x=LD(u32,4,(92u+r4),5381208u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(72u+r4),5381212u);
if(!cf)goto L521c66;
L521c62:steps+=1;
r0=(72u+r4);
L521c66:steps+=5;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5381226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381227u);r4=p;}
r1=(36u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5381237u,5381232u);r4=p;pc=t;goto out;}
L521c75:steps+=3;
r6=LD(u32,4,(28u+r4),5381237u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521ca4;
L521c7e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521c87;
L521c82:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5381255u,5381250u);r4=p;pc=t;goto out;}
L521c87:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5381255u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521c91;
L521c8c:steps+=2;
r0=LD(u32,4,(4u+r6),5381260u);
goto L521c94;
L521c91:steps+=1;
r0=(4u+r6);
L521c94:steps+=4;
r2=LD(u32,4,(20u+r6),5381268u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),5381273u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521ca4;
L521c9f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5381284u,5381279u);r4=p;pc=t;goto out;}
L521ca4:steps+=4;
{u32 x=LD(u32,4,(92u+r4),5381284u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(88u+r4),5381288u);
r0=LD(u32,4,(72u+r4),5381292u);
if(!cf)goto L521cb6;
L521cb2:steps+=1;
r0=(72u+r4);
L521cb6:steps+=5;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5381306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381307u);r4=p;}
r1=(52u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5381317u,5381312u);r4=p;pc=t;goto out;}
L521cc5:steps+=4;
r6=LD(u32,4,(44u+r4),5381317u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(48u+r4),5381324u);
if(zf)goto L521cf7;
L521cd2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521cdb;
L521cd6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5381339u,5381334u);r4=p;pc=t;goto out;}
L521cdb:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5381339u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521ce6;
L521ce1:steps+=2;
r0=LD(u32,4,(4u+r6),5381345u);
goto L521ce9;
L521ce6:steps+=1;
r0=(4u+r6);
L521ce9:steps+=4;
r2=LD(u32,4,(20u+r6),5381353u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521cf7;
L521cf2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5381367u,5381362u);r4=p;pc=t;goto out;}
L521cf7:steps+=19;
r6=LD(u32,4,(24u+r4),5381367u);
r1=LD(u32,4,(60u+r6),5381371u);
r2=LD(u32,4,(0u+r1),5381374u);
r2=LD(u32,4,(20u+r2),5381376u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381383u);r4=p;}
r0=LD(u32,4,(36u+r4),5381384u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5381391u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381396u);r4=p;}
r0=(37u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381401u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381406u);r4=p;}
r0=(68u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381410u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5381413u,5381411u);r4=p;pc=t;goto out;}
L521d25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L521e74;
L521d2d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L521e2c;
L521d36:steps+=4;
r0=LD(u32,4,(72u+r4),5381430u);
r7=16u;
{u32 x=LD(u32,4,(92u+r4),5381439u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L521d49;
L521d45:steps+=1;
r0=(72u+r4);
L521d49:steps+=5;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5381453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381454u);r4=p;}
r1=(68u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5381464u,5381459u);r4=p;pc=t;goto out;}
L521d58:steps+=4;
r6=LD(u32,4,(60u+r4),5381464u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(64u+r4),5381471u);
if(zf)goto L521d89;
L521d65:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521d6e;
L521d69:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5381486u,5381481u);r4=p;pc=t;goto out;}
L521d6e:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5381486u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521d78;
L521d73:steps+=2;
r0=LD(u32,4,(4u+r6),5381491u);
goto L521d7b;
L521d78:steps+=1;
r0=(4u+r6);
L521d7b:steps+=4;
r2=LD(u32,4,(20u+r6),5381499u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521d89;
L521d84:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5381513u,5381508u);r4=p;pc=t;goto out;}
L521d89:steps+=3;
r7=LD(u32,4,(40u+r4),5381513u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L521df9;
L521d91:steps+=3;
{u32 x=LD(u32,4,(92u+r4),5381521u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(72u+r4),5381526u);
if(!cf)goto L521da0;
L521d9c:steps+=1;
r0=(72u+r4);
L521da0:steps+=5;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5381540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381541u);r4=p;}
r1=(60u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5381551u,5381546u);r4=p;pc=t;goto out;}
L521daf:steps+=4;
r6=LD(u32,4,(52u+r4),5381551u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(56u+r4),5381558u);
if(zf)goto L521de1;
L521dbc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521dc5;
L521dc0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5381573u,5381568u);r4=p;pc=t;goto out;}
L521dc5:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5381573u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521dd0;
L521dcb:steps+=2;
r0=LD(u32,4,(4u+r6),5381579u);
goto L521dd3;
L521dd0:steps+=1;
r0=(4u+r6);
L521dd3:steps+=4;
r2=LD(u32,4,(20u+r6),5381587u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L521de1;
L521ddc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5381601u,5381596u);r4=p;pc=t;goto out;}
L521de1:steps+=7;
r0=LD(u32,4,(24u+r4),5381601u);
r1=LD(u32,4,(76u+r0),5381605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5381608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5381609u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5381610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5381612u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5381618u,5381613u);r4=p;pc=t;goto out;}
L521df2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521e74;
L521df9:steps+=5;
r2=LD(u32,4,(24u+r4),5381625u);
r0=(20u+r4);
{u32 x=LD(u32,4,(36u+r4),5381633u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(65u+r2),1u,5381637u);
if(!zf)goto L521e66;
L521e0b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5381203u;goto out_flags;}goto L521c53;}
L521e13:steps+=3;
{u32 x=LD(u32,4,(88u+r4),5381651u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(68u+r4);
if(!cf)goto L521e78;
L521e1e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5381662u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5381664u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5381671u,5381666u);r4=p;pc=t;goto out;}
L521e27:steps+=1;
{if(steps>=X->end){pc=5381203u;goto out_flags;}goto L521c53;}
L521e2c:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521e74;
L521e31:steps+=5;
r1=LD(u32,4,(76u+r6),5381681u);
r2=LD(u32,4,(20u+r4),5381684u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5381688u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5381689u);r4=p;}
{u32 t=5359728u,p=r4-4;ST(u32,4,p,5381695u,5381690u);r4=p;pc=t;goto out;}
L521e3f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521e56;
L521e46:steps+=3;
r6=LD(u32,4,(8u+r5),5381702u);
r1=(68u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5381714u,5381709u);r4=p;pc=t;goto out;}
L521e52:steps+=2;
r0=r6;
goto L521e80;
L521e56:steps+=3;
r1=(68u+r4);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5381730u,5381725u);r4=p;pc=t;goto out;}
L521e62:steps+=2;
r0=r6;
goto L521e80;
L521e66:steps+=2;
r1=(68u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5381743u,5381738u);r4=p;pc=t;goto out;}
L521e6f:steps+=2;
r0=LD(u32,4,(8u+r5),5381743u);
goto L521e80;
L521e74:steps+=1;
r1=(68u+r4);
L521e78:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5381757u,5381752u);r4=p;pc=t;goto out;}
L521e7d:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L521e80:steps+=9;
r1=LD(u32,4,(104u+r4),5381760u);
ST(u32,4,(0u+X->fs),r1,5381764u);
{u32 x=LD(u32,4,r4,5381771u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5381772u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5381773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5381774u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),5381775u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5381786u,5381781u);r4=p;pc=t;goto out;}
L521e9a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5381788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5381789u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5381792u:goto L521ea0;
case 5381806u:goto L521eae;
case 5381813u:goto L521eb5;
case 5381818u:goto L521eba;
case 5381826u:goto L521ec2;
case 5381853u:goto L521edd;
case 5381860u:goto L521ee4;
case 5381865u:goto L521ee9;
case 5381871u:goto L521eef;
case 5381881u:goto L521ef9;
case 5381889u:goto L521f01;
case 5381895u:goto L521f07;
default:goto out_flags;}
L521ea0:steps+=6;
r0=LD(u32,4,(32u+r1),5381792u);
r0=LD(u32,4,(0u+r0),5381795u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5381799u);r4=p;}
r3=LD(u32,4,(8u+r4),5381800u);
if(zf)goto L521edd;
L521eae:steps+=3;
r2=LD(u32,4,(16u+r1),5381806u);
{u32 x=LD(u32,4,(0u+r2),5381809u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L521edd;
L521eb5:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521ec2;
L521eba:steps+=3;
r0=LD(u8,1,(4294967295u+r0),5381818u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521edd;
L521ec2:steps+=11;
r0=LD(u32,4,(48u+r1),5381826u);
{u32 x=LD(u32,4,(0u+r0),5381829u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5381829u);}
r1=LD(u32,4,(32u+r1),5381832u);
{u32 x=LD(u32,4,(0u+r1),5381835u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5381835u);}
r0=r3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5381849u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5381850u);r4+=8;goto out;}
L521edd:steps+=3;
r0=LD(u32,4,(76u+r1),5381853u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521f07;
L521ee4:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521f07;
L521ee9:steps+=2;
{u32 x=LD(u32,4,(60u+r1),5381865u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521f07;
L521eef:steps+=4;
r1=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5381874u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5381875u);r4=p;}
{u32 t=6913345u,p=r4-4;ST(u32,4,p,5381881u,5381876u);r4=p;pc=t;goto out;}
L521ef9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521f07;
L521f01:steps+=3;
r0=r3;
{u32 x=LD(u32,4,r4,5381891u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5381892u);r4+=8;goto out;}
L521f07:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5381898u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5381899u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5381904u:goto L521f10;
case 5381916u:goto L521f1c;
case 5381931u:goto L521f2b;
case 5381936u:goto L521f30;
case 5381946u:goto L521f3a;
case 5381953u:goto L521f41;
case 5381958u:goto L521f46;
case 5381968u:goto L521f50;
default:goto out_flags;}
L521f10:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5381904u);r4=p;}
r6=r1;
r0=LD(u32,4,(32u+r6),5381907u);
r1=LD(u32,4,(0u+r0),5381910u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L521f30;
L521f1c:steps+=7;
r2=r0;
r0=LD(u32,4,(0u+r2),5381918u);
r2=LD(u32,4,(48u+r6),5381920u);
r2=LD(u32,4,(0u+r2),5381923u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L521f30;
L521f2b:steps+=3;
r0=LD(u8,1,(0u+r1),5381931u);
{u32 x=LD(u32,4,r4,5381934u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5381935u);r4+=4;goto out;}
L521f30:steps+=5;
r0=LD(u32,4,(0u+r6),5381936u);
r2=LD(u32,4,(20u+r0),5381938u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5381941u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5381946u,5381944u);r4=p;pc=t;goto out;}
L521f3a:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521f46;
L521f41:steps+=4;
{u32 x=LD(u32,4,r4,5381953u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5381956u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5381957u);r4+=4;goto out;}
L521f46:steps+=5;
r0=LD(u32,4,(0u+r6),5381958u);
r2=LD(u32,4,(8u+r0),5381960u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5381963u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5381968u,5381966u);r4=p;pc=t;goto out;}
L521f50:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5381970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5381971u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5381972u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f521f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5381984u:goto L521f60;
case 5382054u:goto L521fa6;
case 5382070u:goto L521fb6;
case 5382094u:goto L521fce;
case 5382105u:goto L521fd9;
case 5382110u:goto L521fde;
case 5382116u:goto L521fe4;
case 5382128u:goto L521ff0;
case 5382136u:goto L521ff8;
case 5382162u:goto L522012;
case 5382174u:goto L52201e;
case 5382186u:goto L52202a;
case 5382203u:goto L52203b;
case 5382213u:goto L522045;
case 5382220u:goto L52204c;
case 5382224u:goto L522050;
case 5382228u:goto L522054;
case 5382235u:goto L52205b;
case 5382239u:goto L52205f;
case 5382249u:goto L522069;
case 5382254u:goto L52206e;
case 5382266u:goto L52207a;
case 5382275u:goto L522083;
case 5382282u:goto L52208a;
case 5382286u:goto L52208e;
case 5382292u:goto L522094;
case 5382297u:goto L522099;
case 5382309u:goto L5220a5;
case 5382320u:goto L5220b0;
case 5382326u:goto L5220b6;
case 5382333u:goto L5220bd;
case 5382337u:goto L5220c1;
case 5382341u:goto L5220c5;
case 5382348u:goto L5220cc;
case 5382352u:goto L5220d0;
case 5382358u:goto L5220d6;
case 5382363u:goto L5220db;
case 5382375u:goto L5220e7;
case 5382384u:goto L5220f0;
case 5382389u:goto L5220f5;
case 5382393u:goto L5220f9;
case 5382399u:goto L5220ff;
case 5382404u:goto L522104;
case 5382450u:goto L522132;
case 5382458u:goto L52213a;
case 5382463u:goto L52213f;
case 5382472u:goto L522148;
case 5382483u:goto L522153;
case 5382499u:goto L522163;
case 5382506u:goto L52216a;
case 5382519u:goto L522177;
case 5382536u:goto L522188;
case 5382543u:goto L52218f;
case 5382558u:goto L52219e;
case 5382567u:goto L5221a7;
case 5382581u:goto L5221b5;
case 5382596u:goto L5221c4;
case 5382600u:goto L5221c8;
case 5382615u:goto L5221d7;
case 5382628u:goto L5221e4;
case 5382632u:goto L5221e8;
case 5382637u:goto L5221ed;
case 5382642u:goto L5221f2;
case 5382647u:goto L5221f7;
case 5382650u:goto L5221fa;
case 5382659u:goto L522203;
case 5382664u:goto L522208;
case 5382682u:goto L52221a;
case 5382686u:goto L52221e;
case 5382695u:goto L522227;
case 5382707u:goto L522233;
case 5382716u:goto L52223c;
case 5382719u:goto L52223f;
case 5382745u:goto L522259;
case 5382749u:goto L52225d;
case 5382767u:goto L52226f;
case 5382774u:goto L522276;
case 5382786u:goto L522282;
case 5382812u:goto L52229c;
case 5382819u:goto L5222a3;
case 5382833u:goto L5222b1;
default:goto out_flags;}
L521f60:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5381984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5381990u);r4=p;}
{u32 x=7073912u,p=r4-4;ST(u32,4,p,x,5381992u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5381997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382003u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5382007u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5382014u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5382018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5382020u);r4=p;}
r0=LD(u32,4,(7721152u),5382021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382028u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5382033u);
r0=LD(u32,4,(32u+r1),5382039u);
r0=LD(u32,4,(0u+r0),5382042u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5382048u);
if(zf)goto L521fce;
L521fa6:steps+=7;
r0=LD(u32,4,(32u+r1),5382054u);
r6=LD(u32,4,(48u+r1),5382057u);
r0=LD(u32,4,(0u+r0),5382060u);
r6=LD(u32,4,(0u+r6),5382062u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L521fce;
L521fb6:steps+=8;
r0=LD(u32,4,(48u+r1),5382070u);
{u32 x=LD(u32,4,(0u+r0),5382073u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5382073u);}
r0=LD(u32,4,(32u+r1),5382076u);
r1=LD(u32,4,(0u+r0),5382079u);
r2=(1u+r1);
ST(u32,4,(0u+r0),r2,5382084u);
r0=LD(u8,1,(0u+r1),5382086u);
goto L52223f;
L521fce:steps+=3;
r0=LD(u32,4,(76u+r1),5382094u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52223c;
L521fd9:steps+=2;
{u32 x=LD(u32,4,(60u+r1),5382105u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L521ff8;
L521fde:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382110u);r4=p;}
{u32 t=6903972u,p=r4-4;ST(u32,4,p,5382116u,5382111u);r4=p;pc=t;goto out;}
L521fe4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52223c;
L521ff0:steps+=2;
r0=((r0>>0)&255u);
goto L52223f;
L521ff8:steps+=6;
ST(u32,4,(84u+r4),15u,5382136u);
ST(u32,4,(80u+r4),r2,5382144u);
ST(u8,1,(64u+r4),((r2>>0)&255u),5382148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382152u);r4=p;}
ST(u32,4,(108u+r4),r2,5382153u);
{u32 t=6903972u,p=r4-4;ST(u32,4,p,5382162u,5382157u);r4=p;pc=t;goto out;}
L522012:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522233;
L52201e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382174u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5382175u);r4=p;}
r1=(68u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5382186u,5382181u);r4=p;pc=t;goto out;}
L52202a:steps+=4;
r7=LD(u32,4,(84u+r4),5382186u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5382193u);
if(cf)goto L52218f;
L52203b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,5382207u);
if(zf)goto L522069;
L522045:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L522050;
L52204c:steps+=1;
r1=(64u+r4);
L522050:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L522069;
L522054:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L52205f;
L52205b:steps+=1;
r1=(64u+r4);
L52205f:steps+=4;
r2=LD(u32,4,(80u+r4),5382239u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52207a;
L522069:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5382254u,5382249u);r4=p;pc=t;goto out;}
L52206e:steps+=3;
r7=LD(u32,4,(84u+r4),5382254u);
r2=LD(u32,4,(80u+r4),5382258u);
r0=LD(u32,4,(64u+r4),5382262u);
L52207a:steps+=3;
r1=(60u+r4);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5220a5;
L522083:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L52208e;
L52208a:steps+=1;
r1=(64u+r4);
L52208e:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5220a5;
L522094:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5382297u,5382292u);r4=p;pc=t;goto out;}
L522099:steps+=3;
r7=LD(u32,4,(84u+r4),5382297u);
r2=LD(u32,4,(80u+r4),5382301u);
r0=LD(u32,4,(64u+r4),5382305u);
L5220a5:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r2;
if(cf)goto L52219e;
L5220b0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L5220d6;
L5220b6:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L5220c1;
L5220bd:steps+=1;
r1=(64u+r4);
L5220c1:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5220d6;
L5220c5:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L5220d0;
L5220cc:steps+=1;
r1=(64u+r4);
L5220d0:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5220e7;
L5220d6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5382363u,5382358u);r4=p;pc=t;goto out;}
L5220db:steps+=3;
r7=LD(u32,4,(84u+r4),5382363u);
r2=LD(u32,4,(80u+r4),5382367u);
r0=LD(u32,4,(64u+r4),5382371u);
L5220e7:steps+=3;
r1=(60u+r4);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522104;
L5220f0:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5220f9;
L5220f5:steps+=1;
r0=(64u+r4);
L5220f9:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522104;
L5220ff:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5382404u,5382399u);r4=p;pc=t;goto out;}
L522104:steps+=19;
r7=LD(u32,4,(24u+r4),5382404u);
r1=LD(u32,4,(60u+r7),5382408u);
r2=LD(u32,4,(0u+r1),5382411u);
r2=LD(u32,4,(16u+r2),5382413u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382420u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382425u);r4=p;}
r0=(27u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382430u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382435u);r4=p;}
r0=LD(u32,4,(36u+r4),5382436u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382442u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382443u);r4=p;}
r0=(68u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382447u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5382450u,5382448u);r4=p;pc=t;goto out;}
L522132:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L522233;
L52213a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5221a7;
L52213f:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522233;
L522148:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5382472u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52221e;
L522153:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5382483u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5382489u);r4=p;}
r1=(68u+r4);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,5382499u,5382494u);r4=p;pc=t;goto out;}
L522163:steps+=2;
r1=r0;
{u32 t=5384816u,p=r4-4;ST(u32,4,p,5382506u,5382501u);r4=p;pc=t;goto out;}
L52216a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382506u);r4=p;}
r0=(27u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5382511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382513u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5382519u,5382514u);r4=p;pc=t;goto out;}
L522177:steps+=4;
r6=LD(u8,1,(35u+r4),5382519u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(60u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5382536u,5382531u);r4=p;pc=t;goto out;}
L522188:steps+=2;
r0=r6;
goto L52223f;
L52218f:steps+=4;
r1=(64u+r4);
ST(u32,4,(20u+r4),r1,5382547u);
r6=r1;
{if(steps>=X->end){pc=5382213u;goto out_flags;}goto L522045;}
L52219e:steps+=2;
r6=(64u+r4);
{if(steps>=X->end){pc=5382326u;goto out_flags;}goto L5220b6;}
L5221a7:steps+=3;
r0=(19u+r4);
{u32 x=LD(u32,4,(32u+r4),5382571u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52225d;
L5221b5:steps+=4;
r0=LD(u32,4,(64u+r4),5382581u);
r3=16u;
{u32 x=LD(u32,4,(84u+r4),5382590u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5221c8;
L5221c4:steps+=1;
r0=(64u+r4);
L5221c8:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5382604u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382605u);r4=p;}
r1=(44u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5382615u,5382610u);r4=p;pc=t;goto out;}
L5221d7:steps+=4;
r6=LD(u32,4,(36u+r4),5382615u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),5382622u);
if(zf)goto L522208;
L5221e4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5221ed;
L5221e8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5382637u,5382632u);r4=p;pc=t;goto out;}
L5221ed:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5382637u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5221f7;
L5221f2:steps+=2;
r0=LD(u32,4,(4u+r6),5382642u);
goto L5221fa;
L5221f7:steps+=1;
r0=(4u+r6);
L5221fa:steps+=4;
r2=LD(u32,4,(20u+r6),5382650u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522208;
L522203:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5382664u,5382659u);r4=p;pc=t;goto out;}
L522208:steps+=6;
r0=LD(u32,4,(28u+r4),5382664u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382670u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5382671u);r4=p;}
r1=(68u+r4);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5382682u,5382677u);r4=p;pc=t;goto out;}
L52221a:steps+=1;
r7=LD(u32,4,(24u+r4),5382682u);
L52221e:steps+=3;
r1=LD(u32,4,(76u+r7),5382686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5382689u);r4=p;}
{u32 t=6903972u,p=r4-4;ST(u32,4,p,5382695u,5382690u);r4=p;pc=t;goto out;}
L522227:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5382174u;goto out_flags;}goto L52201e;}
L522233:steps+=2;
r1=(60u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5382716u,5382711u);r4=p;pc=t;goto out;}
L52223c:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52223f:steps+=9;
r1=LD(u32,4,(96u+r4),5382719u);
ST(u32,4,(0u+X->fs),r1,5382723u);
{u32 x=LD(u32,4,r4,5382730u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5382731u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5382732u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5382733u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),5382734u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5382745u,5382740u);r4=p;pc=t;goto out;}
L522259:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5382747u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5382748u);r4+=4;goto out;}
L52225d:steps+=5;
r7=LD(u32,4,(80u+r4),5382749u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5382757u);r4=p;}
r1=(64u+r4);
{u32 t=4301520u,p=r4-4;ST(u32,4,p,5382767u,5382762u);r4=p;pc=t;goto out;}
L52226f:steps+=2;
r1=r0;
{u32 t=5384816u,p=r4-4;ST(u32,4,p,5382774u,5382769u);r4=p;pc=t;goto out;}
L522276:steps+=5;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5382774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5222a3;
L522282:steps+=8;
r2=LD(u32,4,(24u+r4),5382786u);
r0=LD(u32,4,(76u+r2),5382790u);
r1=LD(u32,4,(28u+r4),5382793u);
r2=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r6+(r1<<0)),5382797u));
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382805u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5382806u);r4=p;}
{u32 t=6913345u,p=r4-4;ST(u32,4,p,5382812u,5382807u);r4=p;pc=t;goto out;}
L52229c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5382786u;goto out_flags;}goto L522282;}
L5222a3:steps+=3;
r6=LD(u8,1,(19u+r4),5382819u);
r1=(60u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5382833u,5382828u);r4=p;pc=t;goto out;}
L5222b1:steps+=2;
r0=r6;
{if(steps>=X->end){pc=5382719u;goto out_flags;}goto L52223f;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5222c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5382848u:goto L5222c0;
case 5382872u:goto L5222d8;
case 5382878u:goto L5222de;
case 5382884u:goto L5222e4;
case 5382892u:goto L5222ec;
case 5382895u:goto L5222ef;
case 5382905u:goto L5222f9;
case 5382910u:goto L5222fe;
case 5382914u:goto L522302;
case 5382918u:goto L522306;
case 5382924u:goto L52230c;
case 5382938u:goto L52231a;
case 5382945u:goto L522321;
case 5382959u:goto L52232f;
case 5382966u:goto L522336;
case 5382973u:goto L52233d;
case 5382998u:goto L522356;
case 5383036u:goto L52237c;
default:goto out_flags;}
L5222c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5382848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5382857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5382858u);r4=p;}
r6=r1;
r0=LD(u32,4,(32u+r6),5382861u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5382864u);r4=p;}
r7=(64u+r6);
{u32 x=LD(u32,4,(0u+r0),5382868u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5222ec;
L5222d8:steps+=2;
{u32 x=LD(u32,4,(16u+r5),5382872u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5222ec;
L5222de:steps+=2;
{u32 x=LD(u32,4,(60u+r6),5382878u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5222ec;
L5222e4:steps+=3;
r3=LD(u32,4,(12u+r5),5382884u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L5222ef;
L5222ec:steps+=1;
r3=LD(u32,4,(12u+r5),5382892u);
L5222ef:steps+=2;
{u32 x=LD(u32,4,(76u+r6),5382895u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52237c;
L5222f9:steps+=1;
{u32 t=5385440u,p=r4-4;ST(u32,4,p,5382910u,5382905u);r4=p;pc=t;goto out;}
L5222fe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52237c;
L522302:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52230c;
L522306:steps+=2;
{u32 x=LD(u32,4,(16u+r5),5382918u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522321;
L52230c:steps+=6;
r1=LD(u32,4,(16u+r5),5382924u);
r2=LD(u32,4,(76u+r6),5382927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5382930u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5382931u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5382932u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,5382938u,5382933u);r4=p;pc=t;goto out;}
L52231a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52237c;
L522321:steps+=5;
r1=LD(u32,4,(76u+r6),5382945u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5382952u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5382953u);r4=p;}
{u32 t=6911384u,p=r4-4;ST(u32,4,p,5382959u,5382954u);r4=p;pc=t;goto out;}
L52232f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52237c;
L522336:steps+=3;
r2=LD(u32,4,(32u+r6),5382966u);
{u32 x=LD(u32,4,(0u+r2),5382969u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522356;
L52233d:steps+=10;
r1=LD(u32,4,(16u+r6),5382973u);
ST(u32,4,(0u+r1),r7,5382976u);
r2=LD(u32,4,(32u+r6),5382978u);
r0=(65u+r6);
r1=r6;
ST(u32,4,(0u+r2),r0,5382986u);
r2=LD(u32,4,(48u+r6),5382988u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5382996u);
L522356:steps+=14;
r0=LD(u32,4,(8u+r5),5382998u);
r1=LD(u32,4,(16u+r4),5383001u);
r2=LD(u32,4,(20u+r4),5383005u);
ST(u32,4,(8u+r0),r1,5383009u);
r1=LD(u32,4,(68u+r6),5383012u);
ST(u32,4,(0u+r0),0u,5383015u);
ST(u32,4,(12u+r0),r2,5383021u);
ST(u32,4,(16u+r0),r1,5383024u);
{u32 x=LD(u32,4,r4,5383027u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5383028u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5383029u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5383032u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5383033u);r4+=20;goto out;}
L52237c:steps+=13;
r0=LD(u32,4,(8u+r5),5383036u);
r2=LD(u32,4,(7231596u),5383039u);
{u32 x=LD(u32,4,r4,5383045u);r4+=4;r7=x;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5383048u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r2,5383049u);
ST(u32,4,(8u+r0),r1,5383051u);
ST(u32,4,(12u+r0),r1,5383054u);
ST(u32,4,(16u+r0),r1,5383057u);
{u32 x=LD(u32,4,r4,5383060u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5383063u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5383064u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5223a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383072u:goto L5223a0;
case 5383108u:goto L5223c4;
case 5383115u:goto L5223cb;
case 5383123u:goto L5223d3;
case 5383137u:goto L5223e1;
case 5383144u:goto L5223e8;
case 5383151u:goto L5223ef;
case 5383163u:goto L5223fb;
case 5383170u:goto L522402;
case 5383184u:goto L522410;
case 5383191u:goto L522417;
case 5383207u:goto L522427;
case 5383232u:goto L522440;
case 5383268u:goto L522464;
default:goto out_flags;}
L5223a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5383072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),5383081u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383084u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(76u+r6),5383087u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r5),5383091u);
ST(u32,4,(8u+r4),r0,5383094u);
ST(u32,4,(12u+r4),r1,5383098u);
if(zf)goto L522464;
L5223c4:steps+=2;
r1=r6;
{u32 t=5385440u,p=r4-4;ST(u32,4,p,5383115u,5383110u);r4=p;pc=t;goto out;}
L5223cb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522464;
L5223d3:steps+=5;
r0=LD(u32,4,(76u+r6),5383123u);
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5383130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383131u);r4=p;}
{u32 t=6911965u,p=r4-4;ST(u32,4,p,5383137u,5383132u);r4=p;pc=t;goto out;}
L5223e1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522464;
L5223e8:steps+=3;
r0=LD(u32,4,(12u+r5),5383144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522402;
L5223ef:steps+=5;
r1=LD(u32,4,(76u+r6),5383151u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5383154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383156u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5383157u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,5383163u,5383158u);r4=p;pc=t;goto out;}
L5223fb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522464;
L522402:steps+=5;
r0=LD(u32,4,(76u+r6),5383170u);
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5383177u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383178u);r4=p;}
{u32 t=6911384u,p=r4-4;ST(u32,4,p,5383184u,5383179u);r4=p;pc=t;goto out;}
L522410:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522464;
L522417:steps+=6;
r1=LD(u32,4,(28u+r5),5383191u);
r2=LD(u32,4,(32u+r6),5383194u);
ST(u32,4,(68u+r6),r1,5383197u);
r1=(64u+r6);
{u32 x=LD(u32,4,(0u+r2),5383203u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522440;
L522427:steps+=10;
r2=LD(u32,4,(16u+r6),5383207u);
ST(u32,4,(0u+r2),r1,5383210u);
r1=LD(u32,4,(32u+r6),5383212u);
r0=(65u+r6);
r2=r6;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r0,5383222u);
r0=LD(u32,4,(48u+r6),5383224u);
{u32 x=r2,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5383230u);
L522440:steps+=12;
r0=LD(u32,4,(8u+r5),5383232u);
r1=LD(u32,4,(8u+r4),5383235u);
r2=LD(u32,4,(12u+r4),5383239u);
ST(u32,4,(8u+r0),r1,5383243u);
r1=LD(u32,4,(68u+r6),5383246u);
ST(u32,4,(0u+r0),0u,5383249u);
ST(u32,4,(12u+r0),r2,5383255u);
ST(u32,4,(16u+r0),r1,5383258u);
{u32 x=LD(u32,4,r4,5383261u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5383264u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5383265u);r4+=36;goto out;}
L522464:steps+=10;
r0=LD(u32,4,(8u+r5),5383268u);
r2=LD(u32,4,(7231596u),5383271u);
ST(u32,4,(0u+r0),r2,5383277u);
ST(u32,4,(8u+r0),0u,5383279u);
ST(u32,4,(12u+r0),0u,5383286u);
ST(u32,4,(16u+r0),0u,5383293u);
{u32 x=LD(u32,4,r4,5383300u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5383303u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5383304u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383312u:goto L522490;
case 5383323u:goto L52249b;
case 5383335u:goto L5224a7;
case 5383339u:goto L5224ab;
case 5383344u:goto L5224b0;
case 5383346u:goto L5224b2;
case 5383355u:goto L5224bb;
case 5383362u:goto L5224c2;
case 5383379u:goto L5224d3;
case 5383383u:goto L5224d7;
case 5383407u:goto L5224ef;
case 5383432u:goto L522508;
default:goto out_flags;}
L522490:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383312u);r4=p;}
r6=r1;
r1=LD(u32,4,(76u+r6),5383315u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5383320u);r4=p;}
if(zf)goto L522508;
L52249b:steps+=4;
r2=LD(u32,4,(12u+r4),5383323u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(16u+r4),5383329u);
if(!zf)goto L5224b0;
L5224a7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5224b0;
L5224ab:steps+=2;
r0=(4u+r7);
goto L5224b2;
L5224b0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5224b2:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5383346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5383348u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5383349u);r4=p;}
{u32 t=6912805u,p=r4-4;ST(u32,4,p,5383355u,5383350u);r4=p;pc=t;goto out;}
L5224bb:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522508;
L5224c2:steps+=5;
r7=LD(u32,4,(76u+r6),5383362u);
r1=r6;
ST(u8,1,(72u+r6),1u,5383367u);
ST(u8,1,(65u+r6),((r0>>0)&255u),5383371u);
{u32 t=5386672u,p=r4-4;ST(u32,4,p,5383379u,5383374u);r4=p;pc=t;goto out;}
L5224d3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5224ef;
L5224d7:steps+=8;
r0=(8u+r7);
ST(u32,4,(16u+r6),r0,5383386u);
ST(u32,4,(20u+r6),r0,5383389u);
r0=(4u+r7);
ST(u32,4,(32u+r6),r7,5383395u);
ST(u32,4,(36u+r6),r7,5383398u);
ST(u32,4,(48u+r6),r0,5383401u);
ST(u32,4,(52u+r6),r0,5383404u);
L5224ef:steps+=8;
ST(u32,4,(76u+r6),r7,5383407u);
r0=LD(u32,4,(8128080u),5383410u);
ST(u32,4,(68u+r6),r0,5383415u);
{u32 x=LD(u32,4,r4,5383418u);r4+=4;r7=x;}
ST(u32,4,(60u+r6),0u,5383419u);
r0=r6;
{u32 x=LD(u32,4,r4,5383428u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383429u);r4+=12;goto out;}
L522508:steps+=4;
{u32 x=LD(u32,4,r4,5383432u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5383435u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383436u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383440u:goto L522510;
case 5383449u:goto L522519;
case 5383458u:goto L522522;
case 5383463u:goto L522527;
case 5383472u:goto L522530;
case 5383479u:goto L522537;
case 5383484u:goto L52253c;
default:goto out_flags;}
L522510:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383440u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(76u+r6),5383443u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52253c;
L522519:steps+=4;
r0=LD(u32,4,(0u+r6),5383449u);
r2=LD(u32,4,(4u+r0),5383451u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5383454u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5383458u,5383456u);r4=p;pc=t;goto out;}
L522522:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52253c;
L522527:steps+=3;
r0=LD(u32,4,(76u+r6),5383463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383466u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,5383472u,5383467u);r4=p;pc=t;goto out;}
L522530:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52253c;
L522537:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5383482u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383483u);r4+=4;goto out;}
L52253c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5383486u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383487u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383488u:goto L522540;
case 5383502u:goto L52254e;
case 5383516u:goto L52255c;
case 5383520u:goto L522560;
case 5383532u:goto L52256c;
case 5383542u:goto L522576;
default:goto out_flags;}
L522540:steps+=6;
r0=LD(u32,4,(4u+r4),5383488u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383492u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5383493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383494u);r4=p;}
r7=r1;
{u32 t=5387168u,p=r4-4;ST(u32,4,p,5383502u,5383497u);r4=p;pc=t;goto out;}
L52254e:steps+=6;
r6=r0;
r2=LD(u32,4,(0u+r6),5383504u);
r0=LD(u32,4,(4u+r2),5383506u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5383516u,5383514u);r4=p;pc=t;goto out;}
L52255c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52256c;
L522560:steps+=4;
ST(u32,4,(60u+r7),0u,5383520u);
{u32 x=LD(u32,4,r4,5383527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5383528u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383529u);r4+=8;goto out;}
L52256c:steps+=3;
r1=r7;
ST(u32,4,(60u+r7),r6,5383534u);
{u32 t=5386672u,p=r4-4;ST(u32,4,p,5383542u,5383537u);r4=p;pc=t;goto out;}
L522576:steps+=3;
{u32 x=LD(u32,4,r4,5383542u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5383543u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383544u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383552u:goto L522580;
case 5383584u:goto L5225a0;
case 5383594u:goto L5225aa;
case 5383600u:goto L5225b0;
case 5383603u:goto L5225b3;
default:goto out_flags;}
L522580:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383552u);r4=p;}
r6=(4294967292u+r1);
r1=LD(u32,4,(0u+r6),5383556u);
r2=LD(u32,4,(4u+r1),5383558u);
r0=(4u+r6);
ST(u32,4,(4294967292u+r2+(r0<<0)),7231212u,5383564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383572u);r4=p;}
ST(u32,4,(0u+r0),7231204u,5383573u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5383584u,5383579u);r4=p;pc=t;goto out;}
L5225a0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r4),5383587u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5225b3;
L5225aa:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383594u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5383600u,5383595u);r4=p;pc=t;goto out;}
L5225b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5225b3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5383605u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383606u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5225c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383616u:goto L5225c0;
case 5383631u:goto L5225cf;
case 5383641u:goto L5225d9;
case 5383647u:goto L5225df;
case 5383650u:goto L5225e2;
default:goto out_flags;}
L5225c0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383616u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383619u);r4=p;}
ST(u32,4,(0u+r6),7231204u,5383620u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5383631u,5383626u);r4=p;pc=t;goto out;}
L5225cf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r4),5383634u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5225e2;
L5225d9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383641u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5383647u,5383642u);r4=p;pc=t;goto out;}
L5225df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5225e2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5383652u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383653u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5225f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383664u:goto L5225f0;
case 5383696u:goto L522610;
case 5383706u:goto L52261a;
case 5383712u:goto L522620;
case 5383715u:goto L522623;
default:goto out_flags;}
L5225f0:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383664u);r4=p;}
r6=(4294967288u+r1);
r1=LD(u32,4,(0u+r6),5383668u);
r2=LD(u32,4,(4u+r1),5383670u);
r0=(8u+r6);
ST(u32,4,(4294967288u+r2+(r0<<0)),7369644u,5383676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383684u);r4=p;}
ST(u32,4,(0u+r0),7231204u,5383685u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5383696u,5383691u);r4=p;pc=t;goto out;}
L522610:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r4),5383699u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522623;
L52261a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383706u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5383712u,5383707u);r4=p;pc=t;goto out;}
L522620:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522623:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5383717u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383718u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383728u:goto L522630;
case 5383745u:goto L522641;
case 5383752u:goto L522648;
case 5383758u:goto L52264e;
case 5383761u:goto L522651;
case 5383769u:goto L522659;
case 5383776u:goto L522660;
case 5383782u:goto L522666;
case 5383785u:goto L522669;
default:goto out_flags;}
L522630:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383728u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5383731u);r4=p;}
r7=LD(u32,4,(56u+r6),5383732u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7231228u,5383737u);
if(zf)goto L522651;
L522641:steps+=2;
r1=r7;
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5383752u,5383747u);r4=p;pc=t;goto out;}
L522648:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5383752u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5383758u,5383753u);r4=p;pc=t;goto out;}
L52264e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522651:steps+=2;
r1=(4u+r6);
{u32 t=6826880u,p=r4-4;ST(u32,4,p,5383769u,5383764u);r4=p;pc=t;goto out;}
L522659:steps+=2;
{u32 x=LD(u8,1,(12u+r4),5383769u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522669;
L522660:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383776u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5383782u,5383777u);r4=p;pc=t;goto out;}
L522666:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522669:steps+=4;
{u32 x=LD(u32,4,r4,5383785u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5383788u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383789u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383792u:goto L522670;
case 5383807u:goto L52267f;
case 5383819u:goto L52268b;
case 5383829u:goto L522695;
case 5383835u:goto L52269b;
case 5383838u:goto L52269e;
case 5383856u:goto L5226b0;
case 5383883u:goto L5226cb;
case 5383888u:goto L5226d0;
case 5383890u:goto L5226d2;
case 5383928u:goto L5226f8;
case 5383938u:goto L522702;
case 5383944u:goto L522708;
case 5383947u:goto L52270b;
default:goto out_flags;}
L522670:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5383793u);r4=p;}
r7=(4294967204u+r1);
r6=(92u+r7);
r1=r6;
{u32 t=5380624u,p=r4-4;ST(u32,4,p,5383807u,5383802u);r4=p;pc=t;goto out;}
L52267f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383807u);r4=p;}
ST(u32,4,(0u+r6),7231204u,5383808u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5383819u,5383814u);r4=p;pc=t;goto out;}
L52268b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(12u+r4),5383822u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52269e;
L522695:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5383829u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5383835u,5383830u);r4=p;pc=t;goto out;}
L52269b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52269e:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5383840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5383841u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383842u);r4+=8;goto out;}
L5226b0:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383856u);r4=p;}
r6=(4294967284u+r1);
r1=LD(u32,4,(0u+r6),5383860u);
r2=LD(u32,4,(4u+r1),5383862u);
r0=(12u+r6);
r1=(4294967284u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r2+(r0<<0)),7369660u,5383873u);
if(zf)goto L5226d0;
L5226cb:steps+=2;
r1=(4294967292u+r0);
goto L5226d2;
L5226d0:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5226d2:steps+=9;
r2=LD(u32,4,(0u+r1),5383890u);
r2=LD(u32,4,(4u+r2),5383892u);
ST(u32,4,(0u+r2+(r1<<0)),7231212u,5383895u);
r1=LD(u32,4,(4294967284u+r0),5383902u);
r2=LD(u32,4,(4u+r1),5383905u);
ST(u32,4,(4294967284u+r2+(r0<<0)),7369644u,5383908u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5383916u);r4=p;}
ST(u32,4,(0u+r0),7231204u,5383917u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5383928u,5383923u);r4=p;pc=t;goto out;}
L5226f8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r4),5383931u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52270b;
L522702:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383938u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5383944u,5383939u);r4=p;pc=t;goto out;}
L522708:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52270b:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5383949u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383950u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5383968u:goto L522720;
case 5383976u:goto L522728;
case 5383983u:goto L52272f;
case 5383989u:goto L522735;
case 5383992u:goto L522738;
case 5384000u:goto L522740;
case 5384029u:goto L52275d;
default:goto out_flags;}
L522720:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383968u);r4=p;}
r6=r1;
{u32 t=5380832u,p=r4-4;ST(u32,4,p,5383976u,5383971u);r4=p;pc=t;goto out;}
L522728:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5383976u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522738;
L52272f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5383983u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5383989u,5383984u);r4=p;pc=t;goto out;}
L522735:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L522738:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5383994u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5383995u);r4+=8;goto out;}
L522740:steps+=7;
r0=(4u+r1);
r1=LD(u32,4,(4294967292u+r0),5384003u);
r2=LD(u32,4,(4u+r1),5384006u);
ST(u32,4,(4294967292u+r2+(r0<<0)),7231212u,5384009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384017u);r4=p;}
ST(u32,4,(0u+r0),7231204u,5384018u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5384029u,5384024u);r4=p;pc=t;goto out;}
L52275d:steps+=2;
{u32 x=LD(u32,4,r4,5384029u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5384030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384032u:goto L522760;
case 5384076u:goto L52278c;
case 5384090u:goto L52279a;
case 5384112u:goto L5227b0;
case 5384126u:goto L5227be;
default:goto out_flags;}
L522760:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5384032u);r4=p;}
{u32 x=7126728u,p=r4-4;ST(u32,4,p,x,5384034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5384039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384045u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5384046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5384047u);r4=p;}
r0=LD(u32,4,(7721152u),5384048u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384055u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5384060u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384070u);r4=p;}
{u32 t=5359536u,p=r4-4;ST(u32,4,p,5384076u,5384071u);r4=p;pc=t;goto out;}
L52278c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384076u);r4=p;}
ST(u32,4,(24u+r4),0u,5384077u);
{u32 t=5386864u,p=r4-4;ST(u32,4,p,5384090u,5384085u);r4=p;pc=t;goto out;}
L52279a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(8u+r4);
r6=r0;
ST(u32,4,(20u+r4),4294967295u,5384099u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5384112u,5384107u);r4=p;pc=t;goto out;}
L5227b0:steps+=6;
r2=LD(u32,4,(0u+r6),5384112u);
r0=LD(u32,4,(28u+r4),5384114u);
r2=LD(u32,4,(24u+r2),5384118u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384121u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5384126u,5384124u);r4=p;pc=t;goto out;}
L5227be:steps+=6;
r1=LD(u32,4,(12u+r4),5384126u);
ST(u32,4,(0u+X->fs),r1,5384130u);
{u32 x=LD(u32,4,r4,5384137u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5384138u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5384142u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5227e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384160u:goto L5227e0;
case 5384208u:goto L522810;
case 5384215u:goto L522817;
case 5384220u:goto L52281c;
case 5384224u:goto L522820;
case 5384239u:goto L52282f;
case 5384257u:goto L522841;
case 5384269u:goto L52284d;
case 5384272u:goto L522850;
case 5384280u:goto L522858;
default:goto out_flags;}
L5227e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5384160u);r4=p;}
{u32 x=7126688u,p=r4-4;ST(u32,4,p,x,5384162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5384167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384173u);r4=p;}
r0=LD(u32,4,(7721152u),5384174u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5384179u);r4=p;}
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384182u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5384187u);
r0=LD(u32,4,(0u+r6),5384193u);
r1=LD(u32,4,(4u+r0),5384195u);
r0=LD(u32,4,(8u+r1+(r6<<0)),5384198u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522841;
L522810:steps+=3;
r1=LD(u32,4,(44u+r1),5384208u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522820;
L522817:steps+=1;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5384220u,5384215u);r4=p;pc=t;goto out;}
L52281c:steps+=1;
r4=(0u+r4);
L522820:steps+=5;
r2=LD(u32,4,(0u+r6),5384224u);
r0=LD(u32,4,(4u+r2),5384226u);
{u32 x=LD(u32,4,(8u+r0+(r6<<0)),5384229u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r6<<0));
if(!zf)goto L522841;
L52282f:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(8u+r4),5384241u);
ST(u32,4,(0u+X->fs),r1,5384245u);
{u32 x=LD(u32,4,r4,5384252u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5384256u);r4+=4;goto out;}
L522841:steps+=4;
r0=LD(u32,4,(8u+r1),5384257u);
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5384263u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522850;
L52284d:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L522850:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5384272u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384274u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5384280u,5384275u);r4=p;pc=t;goto out;}
L522858:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(8u+r4),5384282u);
ST(u32,4,(0u+X->fs),r1,5384286u);
{u32 x=LD(u32,4,r4,5384293u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5384297u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384304u:goto L522870;
case 5384376u:goto L5228b8;
case 5384393u:goto L5228c9;
case 5384414u:goto L5228de;
case 5384422u:goto L5228e6;
case 5384429u:goto L5228ed;
case 5384436u:goto L5228f4;
case 5384441u:goto L5228f9;
case 5384457u:goto L522909;
case 5384465u:goto L522911;
case 5384486u:goto L522926;
case 5384494u:goto L52292e;
case 5384512u:goto L522940;
case 5384519u:goto L522947;
case 5384528u:goto L522950;
case 5384538u:goto L52295a;
case 5384551u:goto L522967;
case 5384577u:goto L522981;
case 5384585u:goto L522989;
case 5384607u:goto L52299f;
case 5384610u:goto L5229a2;
case 5384618u:goto L5229aa;
case 5384631u:goto L5229b7;
case 5384637u:goto L5229bd;
case 5384649u:goto L5229c9;
case 5384652u:goto L5229cc;
case 5384663u:goto L5229d7;
case 5384672u:goto L5229e0;
case 5384675u:goto L5229e3;
case 5384683u:goto L5229eb;
case 5384706u:goto L522a02;
case 5384714u:goto L522a0a;
default:goto out_flags;}
L522870:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5384304u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5384307u);r4=p;}
{u32 x=7132920u,p=r4-4;ST(u32,4,p,x,5384309u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5384314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384320u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5384324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5384325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5384326u);r4=p;}
r0=LD(u32,4,(7721152u),5384327u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384334u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5384338u);
ST(u32,4,(4294967280u+r5),r4,5384344u);
r3=LD(u32,4,(12u+r5),5384347u);
r7=LD(u32,4,(8u+r5),5384350u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,5384355u);
ST(u32,4,(4u+r7),r0,5384358u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5384361u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384365u);r4=p;}
r6=4096u;
{u32 t=5379456u,p=r4-4;ST(u32,4,p,5384376u,5384371u);r4=p;pc=t;goto out;}
L5228b8:steps+=3;
ST(u32,4,(4294967292u+r5),0u,5384376u);
{u32 x=LD(u8,1,(4294967264u+r5),5384383u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5229bd;
L5228c9:steps+=7;
ST(u8,1,(4294967292u+r5),1u,5384393u);
r1=LD(u32,4,(0u+r7),5384397u);
r2=LD(u32,4,(4u+r1),5384399u);
r1=LD(u32,4,(40u+r2+(r7<<0)),5384402u);
r0=LD(u32,4,(32u+r1),5384406u);
{u32 x=LD(u32,4,(0u+r0),5384409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5228ed;
L5228de:steps+=3;
r2=LD(u32,4,(48u+r1),5384414u);
{u32 x=LD(u32,4,(0u+r2),5384417u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5228ed;
L5228e6:steps+=3;
r0=LD(u32,4,(0u+r0),5384422u);
r0=LD(u8,1,(0u+r0),5384424u);
goto L5228f4;
L5228ed:steps+=3;
r0=LD(u32,4,(0u+r1),5384429u);
r2=LD(u32,4,(16u+r0),5384431u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5384436u,5384434u);r4=p;pc=t;goto out;}
L5228f4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522909;
L5228f9:steps+=3;
{u32 x=LD(u32,4,(4294967272u+r5),5384441u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,5384441u);}
ST(u32,4,(4294967292u+r5),0u,5384445u);
goto L5229bd;
L522909:steps+=3;
r1=LD(u8,1,(16u+r5),5384457u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522950;
L522911:steps+=7;
{u32 x=LD(u32,4,(4u+r7),5384465u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5384465u);}
r0=LD(u32,4,(0u+r7),5384469u);
r1=LD(u32,4,(4u+r0),5384471u);
r1=LD(u32,4,(40u+r1+(r7<<0)),5384474u);
r2=LD(u32,4,(32u+r1),5384478u);
{u32 x=LD(u32,4,(0u+r2),5384481u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522940;
L522926:steps+=3;
r0=LD(u32,4,(48u+r1),5384486u);
{u32 x=LD(u32,4,(0u+r0),5384489u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L522940;
L52292e:steps+=5;
{u32 x=LD(u32,4,(0u+r0),5384494u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5384494u);}
r1=LD(u32,4,(32u+r1),5384497u);
{u32 x=LD(u32,4,(0u+r1),5384500u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5384500u);}
ST(u32,4,(4294967292u+r5),0u,5384503u);
goto L5229bd;
L522940:steps+=3;
r2=LD(u32,4,(0u+r1),5384512u);
r0=LD(u32,4,(20u+r2),5384514u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5384519u,5384517u);r4=p;pc=t;goto out;}
L522947:steps+=2;
ST(u32,4,(4294967292u+r5),0u,5384519u);
goto L5229bd;
L522950:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r6,5384533u);
if(!((sf^of)|zf))goto L522967;
L52295a:steps+=3;
{u32 x=LD(u32,4,(4294967272u+r5),5384538u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,5384538u);}
ST(u32,4,(4294967292u+r5),0u,5384542u);
goto L5229bd;
L522967:steps+=8;
{u32 x=LD(u32,4,(4u+r7),5384551u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5384551u);}
ST(u8,1,(0u+r3),((r0>>0)&255u),5384555u);
r1=LD(u32,4,(0u+r7),5384557u);
r2=LD(u32,4,(4u+r1),5384559u);
r6=LD(u32,4,(40u+r2+(r7<<0)),5384562u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r5),r3,5384569u);
{u32 t=5379648u,p=r4-4;ST(u32,4,p,5384577u,5384572u);r4=p;pc=t;goto out;}
L522981:steps+=2;
r6=LD(u32,4,(4294967268u+r5),5384577u);
{if(steps>=X->end){pc=5384436u;goto out_flags;}goto L5228f4;}
L522989:steps+=8;
r0=LD(u32,4,(8u+r5),5384585u);
r1=LD(u32,4,(0u+r0),5384588u);
r1=LD(u32,4,(4u+r1),5384590u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),5384595u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5384601u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5229a2;
L52299f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5229a2:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5384610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384612u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5384618u,5384613u);r4=p;pc=t;goto out;}
L5229aa:steps+=3;
ST(u32,4,(4294967292u+r5),0u,5384618u);
r0=5384631u;
{pc=LD(u32,4,r4,5384630u);r4+=4;goto out;}
L5229b7:steps+=2;
r7=LD(u32,4,(8u+r5),5384631u);
r3=LD(u32,4,(12u+r5),5384634u);
L5229bd:steps+=4;
r0=LD(u32,4,(4294967272u+r5),5384637u);
ST(u8,1,(0u+r3),0u,5384640u);
{u32 x=LD(u32,4,(4u+r7),5384643u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5229cc;
L5229c9:steps+=1;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5229cc:steps+=5;
r2=LD(u32,4,(0u+r7),5384652u);
r1=LD(u32,4,(4u+r2),5384654u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5229eb;
L5229d7:steps+=3;
{u32 x=r0,y=(LD(u32,4,(8u+r1),5384663u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5384666u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5229e3;
L5229e0:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5229e3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5384675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384677u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5384683u,5384678u);r4=p;pc=t;goto out;}
L5229eb:steps+=7;
ST(u32,4,(4294967292u+r5),4294967295u,5384683u);
r0=LD(u32,4,(4294967260u+r5),5384690u);
r1=LD(u32,4,(0u+r0),5384693u);
r2=LD(u32,4,(4u+r1),5384695u);
r0=LD(u32,4,(40u+r2+(r0<<0)),5384698u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522a0a;
L522a02:steps+=2;
r1=(4u+r0);
{u32 t=6826910u,p=r4-4;ST(u32,4,p,5384714u,5384709u);r4=p;pc=t;goto out;}
L522a0a:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),5384716u);
ST(u32,4,(0u+X->fs),r1,5384719u);
{u32 x=LD(u32,4,r4,5384726u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5384727u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5384728u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5384729u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5384732u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5384733u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384736u:goto L522a20;
case 5384744u:goto L522a28;
case 5384752u:goto L522a30;
case 5384771u:goto L522a43;
default:goto out_flags;}
L522a20:steps+=3;
r0=LD(u32,4,(32u+r1),5384736u);
{u32 x=LD(u32,4,(0u+r0),5384739u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522a43;
L522a28:steps+=3;
r2=LD(u32,4,(48u+r1),5384744u);
{u32 x=LD(u32,4,(0u+r2),5384747u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L522a43;
L522a30:steps+=8;
r0=r2;
{u32 x=LD(u32,4,(0u+r0),5384754u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5384754u);}
r1=LD(u32,4,(32u+r1),5384757u);
r0=LD(u32,4,(0u+r1),5384760u);
r2=(1u+r0);
ST(u32,4,(0u+r1),r2,5384765u);
r0=LD(u8,1,(0u+r0),5384767u);
{pc=LD(u32,4,r4,5384770u);r4+=4;goto out;}
L522a43:steps+=3;
r0=LD(u32,4,(0u+r1),5384771u);
r2=LD(u32,4,(20u+r0),5384773u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384784u:goto L522a50;
case 5384792u:goto L522a58;
case 5384798u:goto L522a5e;
case 5384816u:goto L522a70;
case 5384826u:goto L522a7a;
case 5384830u:goto L522a7e;
case 5384835u:goto L522a83;
case 5384843u:goto L522a8b;
case 5384848u:goto L522a90;
case 5384851u:goto L522a93;
case 5384861u:goto L522a9d;
case 5384866u:goto L522aa2;
default:goto out_flags;}
L522a50:steps+=3;
r0=LD(u32,4,(32u+r1),5384784u);
{u32 x=LD(u32,4,(0u+r0),5384787u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522a5e;
L522a58:steps+=3;
r1=LD(u32,4,(48u+r1),5384792u);
r0=LD(u32,4,(0u+r1),5384795u);
{pc=LD(u32,4,r4,5384797u);r4+=4;goto out;}
L522a5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5384800u);r4+=4;goto out;}
L522a70:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5384816u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5384819u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522aa2;
L522a7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522a83;
L522a7e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5384835u,5384830u);r4=p;pc=t;goto out;}
L522a83:steps+=3;
r0=LD(u32,4,(0u+r6),5384835u);
{u32 x=LD(u32,4,(24u+r0),5384837u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522a90;
L522a8b:steps+=2;
r1=LD(u32,4,(4u+r0),5384843u);
goto L522a93;
L522a90:steps+=1;
r1=(4u+r0);
L522a93:steps+=4;
r0=LD(u32,4,(20u+r0),5384851u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),5384856u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522aa2;
L522a9d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5384866u,5384861u);r4=p;pc=t;goto out;}
L522aa2:steps+=3;
r0=LD(u32,4,(4u+r6),5384866u);
{u32 x=LD(u32,4,r4,5384869u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5384870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384880u:goto L522ab0;
case 5384939u:goto L522aeb;
default:goto out_flags;}
L522ab0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5384880u);r4=p;}
{u32 x=7132875u,p=r4-4;ST(u32,4,p,x,5384882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5384887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384893u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5384897u);r4=p;}
r0=LD(u32,4,(7721152u),5384898u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384905u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5384910u);
r6=LD(u32,4,(32u+r4),5384916u);
r0=LD(u32,4,(36u+r4),5384920u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5384924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5384925u);r4=p;}
ST(u32,4,(20u+r4),0u,5384926u);
{u32 t=5386336u,p=r4-4;ST(u32,4,p,5384939u,5384934u);r4=p;pc=t;goto out;}
L522aeb:steps+=13;
r1=LD(u32,4,(8u+r6),5384939u);
r2=LD(u32,4,(4u+r1),5384942u);
ST(u32,4,(8u+r6+(r2<<0)),7231212u,5384945u);
r0=LD(u32,4,(0u+r6),5384953u);
r1=LD(u32,4,(4u+r0),5384955u);
ST(u32,4,(0u+r6+(r1<<0)),7369660u,5384958u);
r0=r6;
r1=LD(u32,4,(16u+r4),5384967u);
ST(u32,4,(0u+X->fs),r1,5384971u);
{u32 x=LD(u32,4,r4,5384978u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5384979u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5384983u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5384992u:goto L522b20;
case 5385000u:goto L522b28;
case 5385021u:goto L522b3d;
case 5385029u:goto L522b45;
case 5385053u:goto L522b5d;
default:goto out_flags;}
L522b20:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5384992u);r4=p;}
r6=r1;
{u32 t=5386448u,p=r4-4;ST(u32,4,p,5385000u,5384995u);r4=p;pc=t;goto out;}
L522b28:steps+=5;
r1=r6;
ST(u32,4,(0u+r6),7231288u,5385002u);
ST(u8,1,(72u+r6),0u,5385008u);
ST(u8,1,(65u+r6),0u,5385012u);
{u32 t=5386672u,p=r4-4;ST(u32,4,p,5385021u,5385016u);r4=p;pc=t;goto out;}
L522b3d:steps+=3;
r0=LD(u32,4,(8u+r4),5385021u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522b5d;
L522b45:steps+=8;
r1=(8u+r0);
ST(u32,4,(16u+r6),r1,5385032u);
ST(u32,4,(20u+r6),r1,5385035u);
r1=(4u+r0);
ST(u32,4,(32u+r6),r0,5385041u);
ST(u32,4,(36u+r6),r0,5385044u);
ST(u32,4,(48u+r6),r1,5385047u);
ST(u32,4,(52u+r6),r1,5385050u);
L522b5d:steps+=7;
ST(u32,4,(76u+r6),r0,5385053u);
r0=LD(u32,4,(8128080u),5385056u);
ST(u32,4,(68u+r6),r0,5385061u);
ST(u32,4,(60u+r6),0u,5385064u);
r0=r6;
{u32 x=LD(u32,4,r4,5385073u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5385074u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5385088u:goto L522b80;
case 5385133u:goto L522bad;
case 5385146u:goto L522bba;
case 5385159u:goto L522bc7;
case 5385173u:goto L522bd5;
case 5385223u:goto L522c07;
case 5385233u:goto L522c11;
case 5385247u:goto L522c1f;
case 5385251u:goto L522c23;
case 5385263u:goto L522c2f;
case 5385285u:goto L522c45;
case 5385295u:goto L522c4f;
case 5385304u:goto L522c58;
case 5385326u:goto L522c6e;
default:goto out_flags;}
L522b80:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5385088u);r4=p;}
{u32 x=7093928u,p=r4-4;ST(u32,4,p,x,5385090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5385095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385101u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5385102u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5385103u);r4=p;}
r0=LD(u32,4,(7721152u),5385104u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385111u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5385116u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r6),5385124u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522c6e;
L522bad:steps+=5;
r0=LD(u32,4,(28u+r4),5385133u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5385137u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5385140u);r4=p;}
{u32 t=6828680u,p=r4-4;ST(u32,4,p,5385146u,5385141u);r4=p;pc=t;goto out;}
L522bba:steps+=4;
r7=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522c6e;
L522bc7:steps+=4;
r1=r6;
ST(u8,1,(72u+r6),1u,5385161u);
ST(u8,1,(65u+r6),((r3>>0)&255u),5385165u);
{u32 t=5386672u,p=r4-4;ST(u32,4,p,5385173u,5385168u);r4=p;pc=t;goto out;}
L522bd5:steps+=15;
r0=(8u+r7);
r1=(4u+r7);
ST(u32,4,(16u+r6),r0,5385179u);
ST(u32,4,(20u+r6),r0,5385182u);
ST(u32,4,(32u+r6),r7,5385185u);
ST(u32,4,(36u+r6),r7,5385188u);
ST(u32,4,(76u+r6),r7,5385191u);
ST(u32,4,(48u+r6),r1,5385194u);
ST(u32,4,(52u+r6),r1,5385197u);
r2=LD(u32,4,(8128080u),5385200u);
r7=(28u+r4);
r0=r6;
ST(u32,4,(68u+r6),r2,5385212u);
ST(u32,4,(60u+r6),r3,5385215u);
{u32 t=5386624u,p=r4-4;ST(u32,4,p,5385223u,5385218u);r4=p;pc=t;goto out;}
L522c07:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385223u);r4=p;}
ST(u32,4,(24u+r4),r3,5385224u);
{u32 t=5387168u,p=r4-4;ST(u32,4,p,5385233u,5385228u);r4=p;pc=t;goto out;}
L522c11:steps+=6;
r7=r0;
r0=LD(u32,4,(0u+r7),5385235u);
r2=LD(u32,4,(4u+r0),5385237u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5385247u,5385245u);r4=p;pc=t;goto out;}
L522c1f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522c45;
L522c23:steps+=3;
r1=(28u+r4);
ST(u32,4,(60u+r6),r3,5385255u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5385263u,5385258u);r4=p;pc=t;goto out;}
L522c2f:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5385265u);
ST(u32,4,(0u+X->fs),r1,5385269u);
{u32 x=LD(u32,4,r4,5385276u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5385277u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5385278u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5385282u);r4+=8;goto out;}
L522c45:steps+=3;
r1=r6;
ST(u32,4,(60u+r6),r7,5385287u);
{u32 t=5386672u,p=r4-4;ST(u32,4,p,5385295u,5385290u);r4=p;pc=t;goto out;}
L522c4f:steps+=2;
r1=(28u+r4);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5385304u,5385299u);r4=p;pc=t;goto out;}
L522c58:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5385306u);
ST(u32,4,(0u+X->fs),r1,5385310u);
{u32 x=LD(u32,4,r4,5385317u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5385318u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5385319u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5385323u);r4+=8;goto out;}
L522c6e:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5385328u);
ST(u32,4,(0u+X->fs),r1,5385332u);
{u32 x=LD(u32,4,r4,5385339u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5385340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5385341u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5385345u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5385360u:goto L522c90;
case 5385374u:goto L522c9e;
case 5385379u:goto L522ca3;
case 5385383u:goto L522ca7;
case 5385385u:goto L522ca9;
case 5385394u:goto L522cb2;
case 5385401u:goto L522cb9;
case 5385403u:goto L522cbb;
case 5385416u:goto L522cc8;
default:goto out_flags;}
L522c90:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5385360u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5385361u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r6),5385366u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5385369u);r4=p;}
r7=r6;
if(zf)goto L522cb9;
L522c9e:steps+=1;
{u32 t=5385440u,p=r4-4;ST(u32,4,p,5385379u,5385374u);r4=p;pc=t;goto out;}
L522ca3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522ca9;
L522ca7:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L522ca9:steps+=3;
r0=LD(u32,4,(76u+r6),5385385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385388u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5385394u,5385389u);r4=p;pc=t;goto out;}
L522cb2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522cbb;
L522cb9:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L522cbb:steps+=4;
r1=r6;
ST(u8,1,(72u+r6),((r3>>0)&255u),5385405u);
ST(u8,1,(65u+r6),((r3>>0)&255u),5385408u);
{u32 t=5386672u,p=r4-4;ST(u32,4,p,5385416u,5385411u);r4=p;pc=t;goto out;}
L522cc8:steps+=9;
ST(u32,4,(76u+r6),r3,5385416u);
r1=LD(u32,4,(8128080u),5385419u);
r0=r7;
{u32 x=LD(u32,4,r4,5385427u);r4+=4;r7=x;}
ST(u32,4,(60u+r6),r3,5385428u);
ST(u32,4,(68u+r6),r1,5385431u);
{u32 x=LD(u32,4,r4,5385434u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5385435u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5385436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f522ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5385440u:goto L522ce0;
case 5385509u:goto L522d25;
case 5385519u:goto L522d2f;
case 5385528u:goto L522d38;
case 5385537u:goto L522d41;
case 5385574u:goto L522d66;
case 5385578u:goto L522d6a;
case 5385590u:goto L522d76;
case 5385598u:goto L522d7e;
case 5385607u:goto L522d87;
case 5385617u:goto L522d91;
case 5385624u:goto L522d98;
case 5385628u:goto L522d9c;
case 5385632u:goto L522da0;
case 5385639u:goto L522da7;
case 5385643u:goto L522dab;
case 5385653u:goto L522db5;
case 5385658u:goto L522dba;
case 5385666u:goto L522dc2;
case 5385675u:goto L522dcb;
case 5385682u:goto L522dd2;
case 5385686u:goto L522dd6;
case 5385696u:goto L522de0;
case 5385701u:goto L522de5;
case 5385709u:goto L522ded;
case 5385722u:goto L522dfa;
case 5385728u:goto L522e00;
case 5385735u:goto L522e07;
case 5385739u:goto L522e0b;
case 5385743u:goto L522e0f;
case 5385750u:goto L522e16;
case 5385754u:goto L522e1a;
case 5385768u:goto L522e28;
case 5385773u:goto L522e2d;
case 5385781u:goto L522e35;
case 5385790u:goto L522e3e;
case 5385795u:goto L522e43;
case 5385799u:goto L522e47;
case 5385809u:goto L522e51;
case 5385814u:goto L522e56;
case 5385845u:goto L522e75;
case 5385850u:goto L522e7a;
case 5385855u:goto L522e7f;
case 5385868u:goto L522e8c;
case 5385873u:goto L522e91;
case 5385886u:goto L522e9e;
case 5385895u:goto L522ea7;
case 5385899u:goto L522eab;
case 5385916u:goto L522ebc;
case 5385922u:goto L522ec2;
case 5385929u:goto L522ec9;
case 5385933u:goto L522ecd;
case 5385937u:goto L522ed1;
case 5385944u:goto L522ed8;
case 5385948u:goto L522edc;
case 5385958u:goto L522ee6;
case 5385963u:goto L522eeb;
case 5385971u:goto L522ef3;
case 5385980u:goto L522efc;
case 5385987u:goto L522f03;
case 5385991u:goto L522f07;
case 5386001u:goto L522f11;
case 5386006u:goto L522f16;
case 5386014u:goto L522f1e;
case 5386022u:goto L522f26;
case 5386027u:goto L522f2b;
case 5386031u:goto L522f2f;
case 5386046u:goto L522f3e;
case 5386059u:goto L522f4b;
case 5386063u:goto L522f4f;
case 5386068u:goto L522f54;
case 5386074u:goto L522f5a;
case 5386079u:goto L522f5f;
case 5386088u:goto L522f68;
case 5386091u:goto L522f6b;
case 5386100u:goto L522f74;
case 5386105u:goto L522f79;
case 5386122u:goto L522f8a;
case 5386129u:goto L522f91;
case 5386141u:goto L522f9d;
case 5386147u:goto L522fa3;
case 5386155u:goto L522fab;
case 5386167u:goto L522fb7;
case 5386172u:goto L522fbc;
case 5386176u:goto L522fc0;
case 5386181u:goto L522fc5;
case 5386185u:goto L522fc9;
case 5386189u:goto L522fcd;
case 5386194u:goto L522fd2;
case 5386196u:goto L522fd4;
case 5386222u:goto L522fee;
default:goto out_flags;}
L522ce0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5385440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5385446u);r4=p;}
{u32 x=7073864u,p=r4-4;ST(u32,4,p,x,5385448u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5385453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385459u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5385463u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5385470u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5385474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5385475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5385476u);r4=p;}
r0=LD(u32,4,(7721152u),5385477u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385484u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5385489u);
{u32 x=LD(u32,4,(60u+r1),5385495u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,5385499u);
if(zf)goto L522fd2;
L522d25:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5385509u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522fd2;
L522d2f:steps+=4;
r0=LD(u32,4,(0u+r1),5385519u);
r2=LD(u32,4,(4u+r0),5385521u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5385524u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5385528u,5385526u);r4=p;pc=t;goto out;}
L522d38:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522fc5;
L522d41:steps+=9;
r1=15u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(40u+r4),0u,5385547u);
ST(u32,4,(60u+r4),r1,5385552u);
ST(u32,4,(40u+r4),r0,5385556u);
ST(u32,4,(44u+r4),r0,5385560u);
ST(u32,4,(56u+r4),8u,5385564u);
if(!cf)goto L522d6a;
L522d66:steps+=1;
r0=(40u+r4);
L522d6a:steps+=2;
ST(u8,1,(8u+r0),0u,5385578u);
ST(u32,4,(80u+r4),0u,5385582u);
L522d76:steps+=2;
r0=LD(u32,4,(40u+r4),5385590u);
r2=LD(u32,4,(60u+r4),5385594u);
L522d7e:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522e91;
L522d87:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(20u+r4),r3,5385611u);
if(zf)goto L522db5;
L522d91:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L522d9c;
L522d98:steps+=1;
r1=(40u+r4);
L522d9c:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L522db5;
L522da0:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L522dab;
L522da7:steps+=1;
r1=(40u+r4);
L522dab:steps+=4;
r6=LD(u32,4,(56u+r4),5385643u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L522dc2;
L522db5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5385658u,5385653u);r4=p;pc=t;goto out;}
L522dba:steps+=2;
r2=LD(u32,4,(60u+r4),5385658u);
r0=LD(u32,4,(40u+r4),5385662u);
L522dc2:steps+=3;
r1=(36u+r4);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522ded;
L522dcb:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L522dd6;
L522dd2:steps+=1;
r1=(40u+r4);
L522dd6:steps+=4;
r6=LD(u32,4,(56u+r4),5385686u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522ded;
L522de0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5385701u,5385696u);r4=p;pc=t;goto out;}
L522de5:steps+=2;
r2=LD(u32,4,(60u+r4),5385701u);
r0=LD(u32,4,(40u+r4),5385705u);
L522ded:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(56u+r4),5385712u);
if(cf)goto L522e9e;
L522dfa:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L522e28;
L522e00:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L522e0b;
L522e07:steps+=1;
r1=(40u+r4);
L522e0b:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L522e28;
L522e0f:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L522e1a;
L522e16:steps+=1;
r1=(40u+r4);
L522e1a:steps+=5;
r3=LD(u32,4,(56u+r4),5385754u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(20u+r4),5385762u);
if((cf|zf))goto L522e35;
L522e28:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5385773u,5385768u);r4=p;pc=t;goto out;}
L522e2d:steps+=2;
r2=LD(u32,4,(60u+r4),5385773u);
r0=LD(u32,4,(40u+r4),5385777u);
L522e35:steps+=3;
r1=(36u+r4);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522e56;
L522e3e:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L522e47;
L522e43:steps+=1;
r0=(40u+r4);
L522e47:steps+=4;
r2=LD(u32,4,(56u+r4),5385799u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522e56;
L522e51:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5385814u,5385809u);r4=p;pc=t;goto out;}
L522e56:steps+=13;
r0=LD(u32,4,(16u+r4),5385814u);
r1=LD(u32,4,(60u+r0),5385818u);
r2=LD(u32,4,(0u+r1),5385821u);
r2=LD(u32,4,(24u+r2),5385823u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385830u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5385833u);r4=p;}
r3=LD(u32,4,(24u+r4),5385834u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5385838u);r4=p;}
r0=(68u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5385842u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5385845u,5385843u);r4=p;pc=t;goto out;}
L522e75:steps+=2;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L522ea7;
L522e7a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L522eab;
L522e7f:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(36u+r4);
if(!zf)goto L522fc0;
L522e8c:steps+=1;
goto L522fcd;
L522e91:steps+=3;
r3=(40u+r4);
ST(u32,4,(20u+r4),r3,5385877u);
{if(steps>=X->end){pc=5385617u;goto out_flags;}goto L522d91;}
L522e9e:steps+=2;
r6=(40u+r4);
{if(steps>=X->end){pc=5385728u;goto out_flags;}goto L522e00;}
L522ea7:steps+=1;
ST(u8,1,(65u+r3),0u,5385895u);
L522eab:steps+=4;
r2=LD(u32,4,(60u+r4),5385899u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(40u+r4),5385906u);
if(cf)goto L522f5f;
L522ebc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L522ee6;
L522ec2:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L522ecd;
L522ec9:steps+=1;
r1=(40u+r4);
L522ecd:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L522ee6;
L522ed1:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L522edc;
L522ed8:steps+=1;
r1=(40u+r4);
L522edc:steps+=4;
r7=LD(u32,4,(56u+r4),5385948u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L522ef3;
L522ee6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5385963u,5385958u);r4=p;pc=t;goto out;}
L522eeb:steps+=2;
r2=LD(u32,4,(60u+r4),5385963u);
r0=LD(u32,4,(40u+r4),5385967u);
L522ef3:steps+=3;
r1=(36u+r4);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522f1e;
L522efc:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L522f07;
L522f03:steps+=1;
r1=(40u+r4);
L522f07:steps+=4;
r7=LD(u32,4,(56u+r4),5385991u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522f1e;
L522f11:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5386006u,5386001u);r4=p;pc=t;goto out;}
L522f16:steps+=2;
r2=LD(u32,4,(60u+r4),5386006u);
r0=LD(u32,4,(40u+r4),5386010u);
L522f1e:steps+=3;
r7=LD(u32,4,(24u+r4),5386014u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L522f9d;
L522f26:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L522f2f;
L522f2b:steps+=1;
r0=(40u+r4);
L522f2f:steps+=5;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5386035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386036u);r4=p;}
r1=(36u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5386046u,5386041u);r4=p;pc=t;goto out;}
L522f3e:steps+=4;
r6=LD(u32,4,(28u+r4),5386046u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(32u+r4),5386053u);
if(zf)goto L522f79;
L522f4b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522f54;
L522f4f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5386068u,5386063u);r4=p;pc=t;goto out;}
L522f54:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5386068u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522f68;
L522f5a:steps+=2;
r0=LD(u32,4,(4u+r6),5386074u);
goto L522f6b;
L522f5f:steps+=2;
r6=(40u+r4);
{if(steps>=X->end){pc=5385922u;goto out_flags;}goto L522ec2;}
L522f68:steps+=1;
r0=(4u+r6);
L522f6b:steps+=4;
r1=LD(u32,4,(20u+r6),5386091u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L522f79;
L522f74:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5386105u,5386100u);r4=p;pc=t;goto out;}
L522f79:steps+=7;
r2=LD(u32,4,(16u+r4),5386105u);
r0=LD(u32,4,(76u+r2),5386109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386112u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5386113u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5386114u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5386116u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5386122u,5386117u);r4=p;pc=t;goto out;}
L522f8a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L522fbc;
L522f91:steps+=3;
r2=LD(u32,4,(60u+r4),5386129u);
r0=LD(u32,4,(40u+r4),5386133u);
r3=LD(u32,4,(16u+r4),5386137u);
L522f9d:steps+=2;
{u32 x=LD(u8,1,(65u+r3),5386141u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L522fc9;
L522fa3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5385598u;goto out_flags;}goto L522d7e;}
L522fab:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5386155u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5386156u);r4=p;}
r1=(44u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5386167u,5386162u);r4=p;pc=t;goto out;}
L522fb7:steps+=1;
{if(steps>=X->end){pc=5385590u;goto out_flags;}goto L522d76;}
L522fbc:steps+=1;
r1=(36u+r4);
L522fc0:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5386181u,5386176u);r4=p;pc=t;goto out;}
L522fc5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L522fd4;
L522fc9:steps+=1;
r1=(36u+r4);
L522fcd:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5386194u,5386189u);r4=p;pc=t;goto out;}
L522fd2:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L522fd4:steps+=9;
r1=LD(u32,4,(72u+r4),5386196u);
ST(u32,4,(0u+X->fs),r1,5386200u);
{u32 x=LD(u32,4,r4,5386207u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5386208u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5386209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5386210u);r4+=4;r3=x;}
r1=LD(u32,4,(48u+r4),5386211u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5386222u,5386217u);r4=p;pc=t;goto out;}
L522fee:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5386224u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5386225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386240u:goto L523000;
default:goto out_flags;}
L523000:steps+=8;
r0=LD(u32,4,(16u+r4),5386240u);
r1=LD(u32,4,(8u+r4),5386244u);
r2=LD(u32,4,(28u+r4),5386248u);
ST(u32,4,(0u+r0),r1,5386252u);
r0=LD(u32,4,(20u+r4),5386254u);
ST(u32,4,(0u+r2),r0,5386258u);
r0=3u;
{pc=LD(u32,4,r4,5386265u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386272u:goto L523020;
default:goto out_flags;}
L523020:steps+=5;
r0=LD(u32,4,(16u+r4),5386272u);
r1=LD(u32,4,(8u+r4),5386276u);
ST(u32,4,(0u+r0),r1,5386280u);
r0=3u;
{pc=LD(u32,4,r4,5386287u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386304u:goto L523040;
case 5386320u:goto L523050;
case 5386322u:goto L523052;
default:goto out_flags;}
L523040:steps+=5;
r0=LD(u32,4,(12u+r4),5386304u);
{u32 x=r0,y=(LD(u32,4,(8u+r4),5386308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5386312u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L523052;
L523050:steps+=1;
r0=r1;
L523052:steps+=1;
{pc=LD(u32,4,r4,5386322u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386336u:goto L523060;
case 5386415u:goto L5230af;
default:goto out_flags;}
L523060:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5386336u);r4=p;}
{u32 x=7132832u,p=r4-4;ST(u32,4,p,x,5386338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5386343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386349u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5386353u);r4=p;}
r0=LD(u32,4,(7721152u),5386354u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386361u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5386366u);
r6=LD(u32,4,(32u+r4),5386372u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5386378u);
r1=LD(u32,4,(0u+r6),5386382u);
r2=LD(u32,4,(4u+r1),5386384u);
ST(u32,4,(0u+r6+(r2<<0)),7369644u,5386387u);
r1=LD(u32,4,(0u+r6),5386394u);
ST(u32,4,(4u+r6),r0,5386396u);
r1=LD(u32,4,(4u+r1),5386399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386402u);r4=p;}
r0=LD(u32,4,(40u+r4),5386403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386407u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5386768u,p=r4-4;ST(u32,4,p,5386415u,5386410u);r4=p;pc=t;goto out;}
L5230af:steps+=7;
r0=r6;
r1=LD(u32,4,(16u+r4),5386417u);
ST(u32,4,(0u+X->fs),r1,5386421u);
{u32 x=LD(u32,4,r4,5386428u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5386429u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5386433u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5230d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386448u:goto L5230d0;
case 5386506u:goto L52310a;
case 5386521u:goto L523119;
case 5386530u:goto L523122;
case 5386535u:goto L523127;
case 5386542u:goto L52312e;
case 5386555u:goto L52313b;
case 5386563u:goto L523143;
case 5386569u:goto L523149;
case 5386578u:goto L523152;
case 5386580u:goto L523154;
case 5386582u:goto L523156;
case 5386592u:goto L523160;
default:goto out_flags;}
L5230d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5386448u);r4=p;}
{u32 x=7062763u,p=r4-4;ST(u32,4,p,x,5386450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5386455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386461u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5386465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5386466u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5386467u);r4=p;}
r0=LD(u32,4,(7721152u),5386468u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386475u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5386480u);
r3=r1;
ST(u32,4,(20u+r4),r3,5386488u);
r1=(4u+r3);
ST(u32,4,(0u+r3),7231228u,5386495u);
{u32 t=6826856u,p=r4-4;ST(u32,4,p,5386506u,5386501u);r4=p;pc=t;goto out;}
L52310a:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5386506u);r4=p;}
ST(u32,4,(36u+r4),0u,5386508u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5386521u,5386516u);r4=p;pc=t;goto out;}
L523119:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523154;
L523122:steps+=1;
{u32 t=6827589u,p=r4-4;ST(u32,4,p,5386535u,5386530u);r4=p;pc=t;goto out;}
L523127:steps+=2;
ST(u32,4,(0u+r6),r0,5386535u);
{u32 t=6827291u,p=r4-4;ST(u32,4,p,5386542u,5386537u);r4=p;pc=t;goto out;}
L52312e:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5386542u);r4=p;}
r1=(20u+r4);
r7=r0;
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5386555u,5386550u);r4=p;pc=t;goto out;}
L52313b:steps+=3;
r0=LD(u32,4,(4u+r7),5386555u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L523149;
L523143:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5386566u);
L523149:steps+=2;
r1=(16u+r4);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5386578u,5386573u);r4=p;pc=t;goto out;}
L523152:steps+=1;
goto L523156;
L523154:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L523156:steps+=3;
r1=r3;
ST(u32,4,(56u+r3),r6,5386584u);
{u32 t=5386672u,p=r4-4;ST(u32,4,p,5386592u,5386587u);r4=p;pc=t;goto out;}
L523160:steps+=9;
r0=r3;
r1=LD(u32,4,(24u+r4),5386594u);
ST(u32,4,(0u+X->fs),r1,5386598u);
{u32 x=LD(u32,4,r4,5386605u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5386606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5386607u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5386608u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5386612u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386624u:goto L523180;
case 5386644u:goto L523194;
case 5386652u:goto L52319c;
case 5386658u:goto L5231a2;
case 5386667u:goto L5231ab;
default:goto out_flags;}
L523180:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5386624u);r4=p;}
r1=LD(u32,4,(56u+r0),5386625u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5386628u);r4=p;}
r6=LD(u32,4,(0u+r1),5386629u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5386631u);r4=p;}
r1=(8u+r4);
ST(u32,4,(0u+r7),r6,5386637u);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5386644u,5386639u);r4=p;pc=t;goto out;}
L523194:steps+=3;
r0=LD(u32,4,(4u+r6),5386644u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5231a2;
L52319c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,5386655u);
L5231a2:steps+=2;
r1=(4u+r4);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5386667u,5386662u);r4=p;pc=t;goto out;}
L5231ab:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5386669u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5386670u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5386671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5231b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386672u:goto L5231b0;
default:goto out_flags;}
L5231b0:steps+=24;
r2=(24u+r1);
ST(u32,4,(32u+r1),r2,5386675u);
r2=(28u+r1);
ST(u32,4,(36u+r1),r2,5386681u);
r0=(8u+r1);
ST(u32,4,(16u+r1),r0,5386687u);
r2=(40u+r1);
ST(u32,4,(48u+r1),r2,5386693u);
r0=(12u+r1);
ST(u32,4,(20u+r1),r0,5386699u);
r2=(44u+r1);
ST(u32,4,(52u+r1),r2,5386705u);
ST(u32,4,(0u+r0),0u,5386708u);
r0=LD(u32,4,(36u+r1),5386714u);
ST(u32,4,(0u+r0),0u,5386717u);
r2=LD(u32,4,(52u+r1),5386723u);
ST(u32,4,(0u+r2),0u,5386726u);
r0=LD(u32,4,(16u+r1),5386732u);
ST(u32,4,(0u+r0),0u,5386735u);
r2=LD(u32,4,(32u+r1),5386741u);
ST(u32,4,(0u+r2),0u,5386744u);
r0=LD(u32,4,(48u+r1),5386750u);
ST(u32,4,(0u+r0),0u,5386753u);
{pc=LD(u32,4,r4,5386759u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386768u:goto L523210;
case 5386776u:goto L523218;
case 5386799u:goto L52322f;
case 5386808u:goto L523238;
case 5386824u:goto L523248;
case 5386831u:goto L52324f;
case 5386837u:goto L523255;
case 5386844u:goto L52325c;
default:goto out_flags;}
L523210:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5386768u);r4=p;}
r6=r1;
{u32 t=5359600u,p=r4-4;ST(u32,4,p,5386776u,5386771u);r4=p;pc=t;goto out;}
L523218:steps+=6;
r0=LD(u32,4,(8u+r4),5386776u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5386780u);r4=p;}
r1=r6;
ST(u32,4,(40u+r6),r0,5386784u);
ST(u32,4,(44u+r6),0u,5386787u);
{u32 t=5384032u,p=r4-4;ST(u32,4,p,5386799u,5386794u);r4=p;pc=t;goto out;}
L52322f:steps+=3;
{u32 x=LD(u32,4,(40u+r6),5386799u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(48u+r6),((r0>>0)&255u),5386803u);
if(!zf)goto L523248;
L523238:steps+=6;
r0=LD(u32,4,(8u+r6),5386808u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5386814u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386816u);r4=p;}
r1=r6;
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5386824u,5386819u);r4=p;pc=t;goto out;}
L523248:steps+=2;
{u32 x=LD(u8,1,(12u+r4),5386824u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52325c;
L52324f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5386831u);r4=p;}
{u32 t=6828875u,p=r4-4;ST(u32,4,p,5386837u,5386832u);r4=p;pc=t;goto out;}
L523255:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5386840u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5386841u);r4+=12;goto out;}
L52325c:steps+=3;
ST(u32,4,(4u+r6),0u,5386844u);
{u32 x=LD(u32,4,r4,5386851u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5386852u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5386864u:goto L523270;
case 5386913u:goto L5232a1;
case 5386940u:goto L5232bc;
case 5386951u:goto L5232c7;
case 5386960u:goto L5232d0;
case 5386978u:goto L5232e2;
case 5386987u:goto L5232eb;
case 5387004u:goto L5232fc;
case 5387014u:goto L523306;
case 5387020u:goto L52330c;
case 5387025u:goto L523311;
case 5387030u:goto L523316;
case 5387036u:goto L52331c;
case 5387040u:goto L523320;
case 5387044u:goto L523324;
case 5387048u:goto L523328;
case 5387052u:goto L52332c;
case 5387062u:goto L523336;
case 5387070u:goto L52333e;
case 5387084u:goto L52334c;
case 5387099u:goto L52335b;
case 5387116u:goto L52336c;
case 5387122u:goto L523372;
case 5387125u:goto L523375;
case 5387142u:goto L523386;
default:goto out_flags;}
L523270:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5386864u);r4=p;}
{u32 x=7126648u,p=r4-4;ST(u32,4,p,x,5386866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5386871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386877u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5386881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5386882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5386883u);r4=p;}
r0=LD(u32,4,(7721152u),5386884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5386891u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5386896u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5386902u);r4=p;}
r1=(32u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5386913u,5386908u);r4=p;pc=t;goto out;}
L5232a1:steps+=5;
ST(u32,4,(52u+r4),0u,5386913u);
{u32 x=LD(u32,4,(7781728u),5386921u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8128084u),5386928u);
ST(u32,4,(20u+r4),r3,5386934u);
if(!zf)goto L5232eb;
L5232bc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5386940u);r4=p;}
r1=(28u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5386951u,5386946u);r4=p;pc=t;goto out;}
L5232c7:steps+=2;
{u32 x=LD(u32,4,(7781728u),5386951u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5232e2;
L5232d0:steps+=4;
r0=LD(u32,4,(7781724u),5386960u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7781724u),r0,5386968u);
ST(u32,4,(7781728u),r0,5386973u);
L5232e2:steps+=2;
r1=(24u+r4);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5386987u,5386982u);r4=p;pc=t;goto out;}
L5232eb:steps+=5;
r0=LD(u32,4,(60u+r4),5386987u);
r7=LD(u32,4,(7781728u),5386991u);
r0=LD(u32,4,(0u+r0),5386997u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),5386999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L523328;
L5232fc:steps+=4;
r1=LD(u32,4,(8u+r0),5387004u);
r6=LD(u32,4,(0u+r1+(r7<<2)),5387007u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523375;
L523306:steps+=2;
{u32 x=LD(u8,1,(20u+r0),5387014u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52331c;
L52330c:steps+=1;
{u32 t=6827291u,p=r4-4;ST(u32,4,p,5387025u,5387020u);r4=p;pc=t;goto out;}
L523311:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r0),5387025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L523320;
L523316:steps+=2;
r2=LD(u32,4,(8u+r0),5387030u);
r6=LD(u32,4,(0u+r2+(r7<<2)),5387033u);
L52331c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523375;
L523320:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52332c;
L523324:steps+=2;
r6=r3;
goto L523375;
L523328:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5387014u;goto out_flags;}goto L523306;}
L52332c:steps+=3;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387056u);r4=p;}
{u32 t=5358848u,p=r4-4;ST(u32,4,p,5387062u,5387057u);r4=p;pc=t;goto out;}
L523336:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52335b;
L52333e:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,5387070u);r4=p;}
r1=(36u+r4);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,5387084u,5387079u);r4=p;pc=t;goto out;}
L52334c:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,5387084u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5387093u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5387099u,5387094u);r4=p;pc=t;goto out;}
L52335b:steps+=4;
r6=LD(u32,4,(20u+r4),5387099u);
r1=r6;
ST(u32,4,(8128084u),r6,5387105u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,5387116u,5387111u);r4=p;pc=t;goto out;}
L52336c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387116u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,5387122u,5387117u);r4=p;pc=t;goto out;}
L523372:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523375:steps+=3;
r1=(28u+r4);
ST(u32,4,(52u+r4),4294967295u,5387129u);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5387142u,5387137u);r4=p;pc=t;goto out;}
L523386:steps+=9;
r0=r6;
r1=LD(u32,4,(44u+r4),5387144u);
ST(u32,4,(0u+X->fs),r1,5387148u);
{u32 x=LD(u32,4,r4,5387155u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5387156u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5387157u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5387158u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5387162u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5233a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5387168u:goto L5233a0;
case 5387217u:goto L5233d1;
case 5387244u:goto L5233ec;
case 5387255u:goto L5233f7;
case 5387264u:goto L523400;
case 5387282u:goto L523412;
case 5387291u:goto L52341b;
case 5387308u:goto L52342c;
case 5387318u:goto L523436;
case 5387324u:goto L52343c;
case 5387329u:goto L523441;
case 5387334u:goto L523446;
case 5387340u:goto L52344c;
case 5387344u:goto L523450;
case 5387348u:goto L523454;
case 5387352u:goto L523458;
case 5387356u:goto L52345c;
case 5387366u:goto L523466;
case 5387374u:goto L52346e;
case 5387388u:goto L52347c;
case 5387403u:goto L52348b;
case 5387420u:goto L52349c;
case 5387426u:goto L5234a2;
case 5387429u:goto L5234a5;
case 5387446u:goto L5234b6;
default:goto out_flags;}
L5233a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5387168u);r4=p;}
{u32 x=7093880u,p=r4-4;ST(u32,4,p,x,5387170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5387175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387181u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5387185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5387187u);r4=p;}
r0=LD(u32,4,(7721152u),5387188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387195u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5387200u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5387206u);r4=p;}
r1=(32u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5387217u,5387212u);r4=p;pc=t;goto out;}
L5233d1:steps+=5;
ST(u32,4,(52u+r4),0u,5387217u);
{u32 x=LD(u32,4,(8198192u),5387225u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8128088u),5387232u);
ST(u32,4,(20u+r4),r3,5387238u);
if(!zf)goto L52341b;
L5233ec:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5387244u);r4=p;}
r1=(28u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5387255u,5387250u);r4=p;pc=t;goto out;}
L5233f7:steps+=2;
{u32 x=LD(u32,4,(8198192u),5387255u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523412;
L523400:steps+=4;
r0=LD(u32,4,(7781724u),5387264u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7781724u),r0,5387272u);
ST(u32,4,(8198192u),r0,5387277u);
L523412:steps+=2;
r1=(24u+r4);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5387291u,5387286u);r4=p;pc=t;goto out;}
L52341b:steps+=5;
r0=LD(u32,4,(60u+r4),5387291u);
r7=LD(u32,4,(8198192u),5387295u);
r0=LD(u32,4,(0u+r0),5387301u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),5387303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L523458;
L52342c:steps+=4;
r1=LD(u32,4,(8u+r0),5387308u);
r6=LD(u32,4,(0u+r1+(r7<<2)),5387311u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5234a5;
L523436:steps+=2;
{u32 x=LD(u8,1,(20u+r0),5387318u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52344c;
L52343c:steps+=1;
{u32 t=6827291u,p=r4-4;ST(u32,4,p,5387329u,5387324u);r4=p;pc=t;goto out;}
L523441:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r0),5387329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L523450;
L523446:steps+=2;
r2=LD(u32,4,(8u+r0),5387334u);
r6=LD(u32,4,(0u+r2+(r7<<2)),5387337u);
L52344c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5234a5;
L523450:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52345c;
L523454:steps+=2;
r6=r3;
goto L5234a5;
L523458:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5387318u;goto out_flags;}goto L523436;}
L52345c:steps+=3;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387360u);r4=p;}
{u32 t=5387472u,p=r4-4;ST(u32,4,p,5387366u,5387361u);r4=p;pc=t;goto out;}
L523466:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52348b;
L52346e:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,5387374u);r4=p;}
r1=(36u+r4);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,5387388u,5387383u);r4=p;pc=t;goto out;}
L52347c:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,5387388u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5387397u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5387403u,5387398u);r4=p;pc=t;goto out;}
L52348b:steps+=4;
r6=LD(u32,4,(20u+r4),5387403u);
r1=r6;
ST(u32,4,(8128088u),r6,5387409u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,5387420u,5387415u);r4=p;pc=t;goto out;}
L52349c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387420u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,5387426u,5387421u);r4=p;pc=t;goto out;}
L5234a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5234a5:steps+=3;
r1=(28u+r4);
ST(u32,4,(52u+r4),4294967295u,5387433u);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5387446u,5387441u);r4=p;pc=t;goto out;}
L5234b6:steps+=9;
r0=r6;
r1=LD(u32,4,(44u+r4),5387448u);
ST(u32,4,(0u+X->fs),r1,5387452u);
{u32 x=LD(u32,4,r4,5387459u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5387460u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5387461u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5387462u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5387466u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5234d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5387472u:goto L5234d0;
case 5387514u:goto L5234fa;
case 5387519u:goto L5234ff;
case 5387526u:goto L523506;
case 5387545u:goto L523519;
case 5387554u:goto L523522;
case 5387556u:goto L523524;
case 5387558u:goto L523526;
case 5387560u:goto L523528;
default:goto out_flags;}
L5234d0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5387472u);r4=p;}
{u32 x=7093835u,p=r4-4;ST(u32,4,p,x,5387474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5387479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387485u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5387486u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387487u);r4=p;}
r0=LD(u32,4,(7721152u),5387488u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387495u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5387500u);
r6=LD(u32,4,(28u+r4),5387506u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523528;
L5234fa:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5387514u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523528;
L5234ff:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5387519u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5387526u,5387521u);r4=p;pc=t;goto out;}
L523506:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5387529u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5387535u);
if(zf)goto L523524;
L523519:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5387545u);r4=p;}
r1=r0;
{u32 t=5387584u,p=r4-4;ST(u32,4,p,5387554u,5387549u);r4=p;pc=t;goto out;}
L523522:steps+=1;
goto L523526;
L523524:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L523526:steps+=1;
ST(u32,4,(0u+r6),r0,5387558u);
L523528:steps+=7;
r0=2u;
r1=LD(u32,4,(12u+r4),5387565u);
ST(u32,4,(0u+X->fs),r1,5387569u);
{u32 x=LD(u32,4,r4,5387576u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5387577u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5387581u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5387584u:goto L523540;
case 5387687u:goto L5235a7;
case 5387696u:goto L5235b0;
case 5387728u:goto L5235d0;
default:goto out_flags;}
L523540:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5387584u);r4=p;}
{u32 x=7093771u,p=r4-4;ST(u32,4,p,x,5387586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5387591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387597u);r4=p;}
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5387604u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,5387611u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387618u);r4=p;}
r0=LD(u32,4,(7721152u),5387619u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387626u);r4=p;}
r0=(140u+r4);
ST(u32,4,(0u+X->fs),r0,5387634u);
r0=LD(u32,4,(156u+r4),5387640u);
r6=r1;
ST(u32,4,(12u+r4),r6,5387649u);
ST(u32,4,(4u+r6),r0,5387653u);
ST(u32,4,(148u+r4),0u,5387656u);
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,5387667u);r4=p;}
r1=(20u+r4);
ST(u32,4,(0u+r6),7231420u,5387676u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,5387687u,5387682u);r4=p;pc=t;goto out;}
L5235a7:steps+=2;
r1=(16u+r4);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,5387696u,5387691u);r4=p;pc=t;goto out;}
L5235b0:steps+=8;
r0=r6;
r1=LD(u32,4,(140u+r4),5387698u);
ST(u32,4,(0u+X->fs),r1,5387705u);
{u32 x=LD(u32,4,r4,5387712u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5387713u);r4+=4;r6=x;}
r1=LD(u32,4,(128u+r4),5387714u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5387728u,5387723u);r4=p;pc=t;goto out;}
L5235d0:steps+=2;
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5387734u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5235e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5387744u:goto L5235e0;
case 5387752u:goto L5235e8;
case 5387789u:goto L52360d;
default:goto out_flags;}
L5235e0:steps+=3;
r1=LD(u32,4,(12u+r4),5387744u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52360d;
L5235e8:steps+=17;
r0=LD(u32,4,(8u+r4),5387752u);
r2=LD(u32,4,(4u+r4),5387756u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387760u);r4=p;}
r6=(r6&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5387764u);r4=p;}
r7=r2;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r6=(r6&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5387777u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5387777u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5387781u;if(X->exec(X->cpu,82,67937792688128ull,38654705664ull,0ull)){X->fault=3;*X->steps=steps;return 5387781u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5387784u);r4+=4;r7=x;}
r0=r2;
{u32 x=LD(u32,4,r4,5387787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5387788u);r4+=4;goto out;}
L52360d:steps+=2;
r0=LD(u32,4,(4u+r4),5387789u);
{pc=LD(u32,4,r4,5387793u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5387808u:goto L523620;
case 5387859u:goto L523653;
case 5387913u:goto L523689;
case 5387940u:goto L5236a4;
case 5387959u:goto L5236b7;
case 5387974u:goto L5236c6;
case 5387983u:goto L5236cf;
default:goto out_flags;}
L523620:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5387808u);r4=p;}
{u32 x=7073820u,p=r4-4;ST(u32,4,p,x,5387810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5387815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387821u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5387825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387826u);r4=p;}
r0=LD(u32,4,(7721152u),5387827u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387834u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5387839u);
r6=LD(u32,4,(100u+r4),5387845u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5387851u);r4=p;}
r1=r6;
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5387859u,5387854u);r4=p;pc=t;goto out;}
L523653:steps+=17;
ST(u32,4,(92u+r4),r3,5387859u);
r0=15u;
ST(u32,4,(28u+r6),r0,5387868u);
ST(u32,4,(24u+r6),r3,5387871u);
ST(u8,1,(8u+r6),((r3>>0)&255u),5387874u);
ST(u32,4,(56u+r6),r0,5387877u);
ST(u32,4,(52u+r6),r3,5387880u);
ST(u8,1,(36u+r6),((r3>>0)&255u),5387883u);
ST(u32,4,(84u+r6),r0,5387886u);
ST(u32,4,(80u+r6),r3,5387889u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5387892u);
ST(u32,4,(112u+r6),r0,5387895u);
ST(u32,4,(108u+r6),r3,5387898u);
ST(u8,1,(92u+r6),((r3>>0)&255u),5387901u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(92u+r4),4u,5387906u);
if(!zf)goto L5236c6;
L523689:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387913u);r4=p;}
{u32 x=7368196u,p=r4-4;ST(u32,4,p,x,5387914u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),r0,5387923u);
ST(u32,4,(40u+r4),r3,5387927u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5387931u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5387940u,5387935u);r4=p;pc=t;goto out;}
L5236a4:steps+=5;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5387944u);r4=p;}
r1=(44u+r4);
ST(u8,1,(96u+r4),5u,5387949u);
{u32 t=4838272u,p=r4-4;ST(u32,4,p,5387959u,5387954u);r4=p;pc=t;goto out;}
L5236b7:steps+=4;
{u32 x=7556580u,p=r4-4;ST(u32,4,p,x,5387959u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5387968u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5387974u,5387969u);r4=p;pc=t;goto out;}
L5236c6:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5387974u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,5387975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5387977u);r4=p;}
{u32 t=6830280u,p=r4-4;ST(u32,4,p,5387983u,5387978u);r4=p;pc=t;goto out;}
L5236cf:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(84u+r4),5387988u);
ST(u32,4,(0u+X->fs),r1,5387992u);
{u32 x=LD(u32,4,r4,5387999u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5388000u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5388001u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5388005u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5236f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5388016u:goto L5236f0;
case 5388055u:goto L523717;
default:goto out_flags;}
L5236f0:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5388017u);r4=p;}
r6=LD(u32,4,(12u+r4),5388018u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5388024u);r4=p;}
r0=(88u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5388029u);r4=p;}
ST(u32,4,(24u+r6),15u,5388030u);
ST(u32,4,(20u+r6),r2,5388037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388040u);r4=p;}
r1=r6;
ST(u32,4,(16u+r4),r2,5388043u);
ST(u8,1,(4u+r6),((r2>>0)&255u),5388047u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5388055u,5388050u);r4=p;pc=t;goto out;}
L523717:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5388057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5388058u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5388059u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5388064u:goto L523720;
case 5388124u:goto L52375c;
case 5388133u:goto L523765;
case 5388142u:goto L52376e;
case 5388145u:goto L523771;
default:goto out_flags;}
L523720:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5388064u);r4=p;}
{u32 x=7063891u,p=r4-4;ST(u32,4,p,x,5388066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5388071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5388079u);r4=p;}
r0=LD(u32,4,(7721152u),5388080u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388087u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5388092u);
r6=r1;
ST(u32,4,(8u+r4),r6,5388100u);
ST(u32,4,(0u+r6),7231456u,5388104u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5388110u);r4=p;}
ST(u32,4,(24u+r4),1u,5388111u);
{u32 t=6827334u,p=r4-4;ST(u32,4,p,5388124u,5388119u);r4=p;pc=t;goto out;}
L52375c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r6),5388127u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L523771;
L523765:steps+=3;
r0=LD(u32,4,(28u+r6),5388133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388136u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5388142u,5388137u);r4=p;pc=t;goto out;}
L52376e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523771:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r6),15u,5388147u);
ST(u32,4,(44u+r6),r0,5388154u);
ST(u8,1,(28u+r6),((r0>>0)&255u),5388157u);
ST(u32,4,(0u+r6),7231196u,5388160u);
r1=LD(u32,4,(12u+r4),5388166u);
ST(u32,4,(0u+X->fs),r1,5388170u);
{u32 x=LD(u32,4,r4,5388177u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5388178u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5388182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5237a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5388192u:goto L5237a0;
case 5388295u:goto L523807;
default:goto out_flags;}
L5237a0:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5388192u);r4=p;}
{u32 x=7073720u,p=r4-4;ST(u32,4,p,x,5388194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5388199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388205u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5388207u);r4=p;}
r0=LD(u32,4,(7721152u),5388208u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388215u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5388220u);
r6=r1;
ST(u32,4,(8u+r4),r6,5388228u);
ST(u32,4,(4u+r6),1u,5388232u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(28u+r4),5388239u)))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5388245u);
ST(u8,1,(20u+r6),((r1>>0)&255u),5388249u);
r1=(24u+r6);
ST(u32,4,(0u+r6),7231456u,5388255u);
ST(u32,4,(8u+r6),r0,5388261u);
ST(u32,4,(12u+r6),r0,5388264u);
ST(u32,4,(16u+r6),r0,5388267u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5388270u);r4=p;}
ST(u32,4,(24u+r1),15u,5388272u);
ST(u32,4,(20u+r1),r0,5388279u);
{u32 x=7370672u,p=r4-4;ST(u32,4,p,x,5388282u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),5388287u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5388295u,5388290u);r4=p;pc=t;goto out;}
L523807:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5388297u);
ST(u32,4,(0u+X->fs),r1,5388301u);
{u32 x=LD(u32,4,r4,5388308u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5388309u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5388313u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5388320u:goto L523820;
case 5388386u:goto L523862;
case 5388406u:goto L523876;
case 5388415u:goto L52387f;
case 5388417u:goto L523881;
case 5388419u:goto L523883;
case 5388433u:goto L523891;
case 5388445u:goto L52389d;
case 5388467u:goto L5238b3;
case 5388491u:goto L5238cb;
case 5388509u:goto L5238dd;
case 5388521u:goto L5238e9;
case 5388524u:goto L5238ec;
case 5388528u:goto L5238f0;
case 5388573u:goto L52391d;
case 5388595u:goto L523933;
case 5388612u:goto L523944;
case 5388631u:goto L523957;
case 5388649u:goto L523969;
case 5388675u:goto L523983;
case 5388679u:goto L523987;
case 5388692u:goto L523994;
case 5388696u:goto L523998;
case 5388706u:goto L5239a2;
case 5388715u:goto L5239ab;
default:goto out_flags;}
L523820:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5388320u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5388323u);r4=p;}
{u32 x=7093711u,p=r4-4;ST(u32,4,p,x,5388325u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5388330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388336u);r4=p;}
{u32 x=r4,y=(212u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5388343u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,5388350u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5388353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5388354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5388355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388356u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5388360u);
ST(u32,4,(4294967280u+r5),r4,5388366u);
r6=r1;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,5388371u);r4=p;}
ST(u32,4,(4294967148u+r5),r6,5388373u);
r7=r2;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5388386u,5388381u);r4=p;pc=t;goto out;}
L523862:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967116u+r5),r0,5388389u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),0u,5388397u);
if(zf)goto L523881;
L523876:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5388406u);r4=p;}
r1=r0;
{u32 t=5388192u,p=r4-4;ST(u32,4,p,5388415u,5388410u);r4=p;pc=t;goto out;}
L52387f:steps+=1;
goto L523883;
L523881:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L523883:steps+=3;
ST(u32,4,(0u+r6),r0,5388419u);
ST(u32,4,(4294967292u+r5),1u,5388421u);
{u32 t=6827589u,p=r4-4;ST(u32,4,p,5388433u,5388428u);r4=p;pc=t;goto out;}
L523891:steps+=3;
r0=(4294967152u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388439u);r4=p;}
{u32 t=5387808u,p=r4-4;ST(u32,4,p,5388445u,5388440u);r4=p;pc=t;goto out;}
L52389d:steps+=5;
r1=(4294967120u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388451u);r4=p;}
r1=(4294967152u+r5);
ST(u8,1,(4294967292u+r5),2u,5388458u);
{u32 t=5388016u,p=r4-4;ST(u32,4,p,5388467u,5388462u);r4=p;pc=t;goto out;}
L5238b3:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5388467u);r4=p;}
ST(u8,1,(4294967292u+r5),3u,5388469u);
r2=LD(u32,4,(20u+r0),5388473u);
{u32 x=7370672u,p=r4-4;ST(u32,4,p,x,5388476u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5388481u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5388482u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5388491u,5388486u);r4=p;pc=t;goto out;}
L5238cb:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(4294967292u+r5),2u,5388496u);
{u32 x=LD(u32,4,(4294967144u+r5),5388500u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5238ec;
L5238dd:steps+=3;
r0=LD(u32,4,(4294967124u+r5),5388509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388515u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5388521u,5388516u);r4=p;pc=t;goto out;}
L5238e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5238ec:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523944;
L5238f0:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5388528u);r4=p;}
{u32 x=7368196u,p=r4-4;ST(u32,4,p,x,5388530u);r4=p;}
r1=(4294967120u+r5);
ST(u32,4,(4294967144u+r5),15u,5388541u);
ST(u32,4,(4294967140u+r5),0u,5388551u);
ST(u8,1,(4294967124u+r5),0u,5388561u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5388573u,5388568u);r4=p;pc=t;goto out;}
L52391d:steps+=5;
r1=(4294967120u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388579u);r4=p;}
r1=(4294967076u+r5);
ST(u8,1,(4294967292u+r5),4u,5388586u);
{u32 t=4838272u,p=r4-4;ST(u32,4,p,5388595u,5388590u);r4=p;pc=t;goto out;}
L523933:steps+=4;
{u32 x=7556580u,p=r4-4;ST(u32,4,p,x,5388595u);r4=p;}
r2=(4294967076u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5388606u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5388612u,5388607u);r4=p;pc=t;goto out;}
L523944:steps+=7;
r0=LD(u32,4,(0u+r6),5388612u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5388614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388616u);r4=p;}
r1=(4294967152u+r5);
{u32 x=63u,p=r4-4;ST(u32,4,p,x,5388623u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388625u);r4=p;}
{u32 t=6830553u,p=r4-4;ST(u32,4,p,5388631u,5388626u);r4=p;pc=t;goto out;}
L523957:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967152u+r5);
ST(u8,1,(4294967292u+r5),1u,5388640u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,5388649u,5388644u);r4=p;pc=t;goto out;}
L523969:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5388651u);
ST(u32,4,(0u+X->fs),r1,5388654u);
{u32 x=LD(u32,4,r4,5388661u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5388662u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5388663u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5388664u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),5388665u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5388675u,5388670u);r4=p;pc=t;goto out;}
L523983:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5388677u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5388678u);r4+=4;goto out;}
L523987:steps+=3;
r2=LD(u32,4,(4294967148u+r5),5388679u);
r1=LD(u32,4,(0u+r2),5388685u);
{u32 t=5358352u,p=r4-4;ST(u32,4,p,5388692u,5388687u);r4=p;pc=t;goto out;}
L523994:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5239a2;
L523998:steps+=5;
r2=LD(u32,4,(0u+r0),5388696u);
r1=r0;
r0=LD(u32,4,(0u+r2),5388700u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5388702u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5388706u,5388704u);r4=p;pc=t;goto out;}
L5239a2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5388706u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5388708u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5388715u,5388710u);r4=p;pc=t;goto out;}
L5239ab:steps+=1;
X->fpc=5388715u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5239b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5388720u:goto L5239b0;
case 5388732u:goto L5239bc;
case 5388743u:goto L5239c7;
case 5388750u:goto L5239ce;
case 5388755u:goto L5239d3;
case 5388761u:goto L5239d9;
case 5388782u:goto L5239ee;
case 5388786u:goto L5239f2;
case 5388796u:goto L5239fc;
case 5388815u:goto L523a0f;
case 5388823u:goto L523a17;
case 5388829u:goto L523a1d;
case 5388838u:goto L523a26;
case 5388839u:goto L523a27;
default:goto out_flags;}
L5239b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388720u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5388721u);r4=p;}
r7=LD(u32,4,(8123964u),5388722u);
{u32 x=r7,y=(LD(u32,4,(0u+r3),5388728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523a27;
L5239bc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5388732u);r4=p;}
r1=(8u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5388743u,5388738u);r4=p;pc=t;goto out;}
L5239c7:steps+=3;
r0=LD(u32,4,(4u+r7),5388743u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5239d9;
L5239ce:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5239d9;
L5239d3:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5388758u);
L5239d9:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5388761u);r4=p;}
r6=LD(u32,4,(4u+r7),5388762u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=~(r6);
r1=(8u+r4);
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5388782u,5388777u);r4=p;pc=t;goto out;}
L5239ee:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5239fc;
L5239f2:steps+=5;
r0=LD(u32,4,(0u+r6),5388786u);
r2=LD(u32,4,(0u+r0),5388788u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5388790u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5388796u,5388794u);r4=p;pc=t;goto out;}
L5239fc:steps+=5;
r6=LD(u32,4,(0u+r3),5388796u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5388798u);r4=p;}
r1=(12u+r4);
ST(u32,4,(8123964u),r6,5388804u);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5388815u,5388810u);r4=p;pc=t;goto out;}
L523a0f:steps+=3;
r0=LD(u32,4,(4u+r6),5388815u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L523a1d;
L523a17:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,5388826u);
L523a1d:steps+=2;
r1=(8u+r4);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5388838u,5388833u);r4=p;pc=t;goto out;}
L523a26:steps+=1;
{u32 x=LD(u32,4,r4,5388838u);r4+=4;r6=x;}
L523a27:steps+=4;
r0=8123964u;
{u32 x=LD(u32,4,r4,5388844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5388845u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5388846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5388848u:goto L523a30;
case 5388856u:goto L523a38;
case 5388863u:goto L523a3f;
case 5388869u:goto L523a45;
case 5388872u:goto L523a48;
default:goto out_flags;}
L523a30:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5388848u);r4=p;}
r6=r1;
{u32 t=5388064u,p=r4-4;ST(u32,4,p,5388856u,5388851u);r4=p;pc=t;goto out;}
L523a38:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5388856u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523a48;
L523a3f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5388863u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5388869u,5388864u);r4=p;pc=t;goto out;}
L523a45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523a48:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5388874u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5388875u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5388880u:goto L523a50;
case 5388890u:goto L523a5a;
case 5388895u:goto L523a5f;
case 5388898u:goto L523a62;
case 5388903u:goto L523a67;
case 5388913u:goto L523a71;
case 5388926u:goto L523a7e;
case 5388936u:goto L523a88;
default:goto out_flags;}
L523a50:steps+=3;
r2=16u;
{u32 x=LD(u32,4,(24u+r0),5388885u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L523a5f;
L523a5a:steps+=2;
r0=LD(u32,4,(4u+r0),5388890u);
goto L523a62;
L523a5f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L523a62:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5388898u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L523a7e;
L523a67:steps+=4;
r1=LD(u32,4,(4u+r1),5388903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388906u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388907u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5388913u,5388908u);r4=p;pc=t;goto out;}
L523a71:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5388925u);r4+=4;goto out;}
L523a7e:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388929u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5388930u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5388936u,5388931u);r4=p;pc=t;goto out;}
L523a88:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5388948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5388960u:goto L523aa0;
case 5388989u:goto L523abd;
case 5388995u:goto L523ac3;
case 5389011u:goto L523ad3;
case 5389034u:goto L523aea;
case 5389057u:goto L523b01;
case 5389078u:goto L523b16;
case 5389085u:goto L523b1d;
case 5389107u:goto L523b33;
default:goto out_flags;}
L523aa0:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5388966u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,5388973u);
{u32 x=LD(u32,4,(7893228u),5388980u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523b1d;
L523abd:steps+=1;
{u32 t=LD(u32,4,(7229572u),5388989u),p=r4-4;ST(u32,4,p,5388995u,5388989u);r4=p;pc=t;goto out;}
L523ac3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5388995u);r4=p;}
r0=(4u+r4);
{u32 x=7353032u,p=r4-4;ST(u32,4,p,x,5389000u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389005u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5389011u,5389006u);r4=p;pc=t;goto out;}
L523ad3:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389017u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5389018u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389020u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5389022u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389024u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5389026u);r4=p;}
{u32 t=LD(u32,4,(7229624u),5389028u),p=r4-4;ST(u32,4,p,5389034u,5389028u);r4=p;pc=t;goto out;}
L523aea:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5389034u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389036u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389038u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5389040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389045u);r4=p;}
ST(u32,4,(7893228u),r0,5389046u);
{u32 t=LD(u32,4,(7229588u),5389051u),p=r4-4;ST(u32,4,p,5389057u,5389051u);r4=p;pc=t;goto out;}
L523b01:steps+=5;
ST(u32,4,(7893232u),r0,5389057u);
r0=LD(u32,4,(0u+r0),5389062u);
r1=LD(u32,4,(256u+r4),5389064u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5389078u,5389073u);r4=p;pc=t;goto out;}
L523b16:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5389084u);r4+=4;goto out;}
L523b1d:steps+=5;
r1=LD(u32,4,(256u+r4),5389085u);
r2=LD(u32,4,(7893232u),5389092u);
r0=LD(u32,4,(0u+r2),5389098u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5389107u,5389102u);r4=p;pc=t;goto out;}
L523b33:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5389113u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389120u:goto L523b40;
case 5389128u:goto L523b48;
case 5389138u:goto L523b52;
case 5389152u:goto L523b60;
case 5389154u:goto L523b62;
case 5389159u:goto L523b67;
case 5389168u:goto L523b70;
case 5389170u:goto L523b72;
case 5389177u:goto L523b79;
case 5389184u:goto L523b80;
case 5389204u:goto L523b94;
default:goto out_flags;}
L523b40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389120u);r4=p;}
r6=r0;
{u32 t=5388960u,p=r4-4;ST(u32,4,p,5389128u,5389123u);r4=p;pc=t;goto out;}
L523b48:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,5389130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389135u);r4=p;}
if(zf)goto L523b62;
L523b52:steps+=5;
r0=LD(u32,4,(7893232u),5389138u);
r1=LD(u32,4,(0u+r0),5389143u);
r2=LD(u32,4,(0u+r1),5389145u);
r0=LD(u32,4,(4u+r2),5389147u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5389152u,5389150u);r4=p;pc=t;goto out;}
L523b60:steps+=2;
{u32 x=LD(u32,4,r4,5389152u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5389153u);r4+=4;goto out;}
L523b62:steps+=1;
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5389159u,5389154u);r4=p;pc=t;goto out;}
L523b67:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523b72;
L523b70:steps+=2;
{u32 x=LD(u32,4,r4,5389168u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5389169u);r4+=4;goto out;}
L523b72:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5389170u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5389177u,5389172u);r4=p;pc=t;goto out;}
L523b79:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523b94;
L523b80:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5389186u);
ST(u32,4,(4u+r0),r1,5389188u);
ST(u32,4,(8u+r0),r1,5389191u);
ST(u32,4,(8u+r0),r6,5389194u);
ST(u32,4,(0u+r0),r1,5389197u);
ST(u32,4,(4u+r0),r1,5389199u);
{u32 x=LD(u32,4,r4,5389202u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5389203u);r4+=4;goto out;}
L523b94:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,5389206u);
ST(u32,4,(0u+r0),r0,5389209u);
ST(u32,4,(4u+r0),r0,5389211u);
{u32 x=LD(u32,4,r4,5389214u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5389215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389216u:goto L523ba0;
case 5389221u:goto L523ba5;
case 5389225u:goto L523ba9;
case 5389240u:goto L523bb8;
case 5389241u:goto L523bb9;
case 5389251u:goto L523bc3;
case 5389259u:goto L523bcb;
default:goto out_flags;}
L523ba0:steps+=1;
{u32 t=5388960u,p=r4-4;ST(u32,4,p,5389221u,5389216u);r4=p;pc=t;goto out;}
L523ba5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523bb9;
L523ba9:steps+=6;
r0=LD(u32,4,(7893232u),5389225u);
r1=LD(u32,4,(0u+r0),5389230u);
r2=LD(u32,4,(0u+r1),5389232u);
r0=LD(u32,4,(8u+r2),5389234u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389237u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5389240u,5389238u);r4=p;pc=t;goto out;}
L523bb8:steps+=1;
{pc=LD(u32,4,r4,5389240u);r4+=4;goto out;}
L523bb9:steps+=4;
r1=LD(u32,4,(8u+r6),5389241u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5389244u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389245u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5389251u,5389246u);r4=p;pc=t;goto out;}
L523bc3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389251u);r4=p;}
r7=r0;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5389259u,5389254u);r4=p;pc=t;goto out;}
L523bcb:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5389264u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5389265u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389280u:goto L523be0;
case 5389285u:goto L523be5;
case 5389292u:goto L523bec;
case 5389307u:goto L523bfb;
case 5389308u:goto L523bfc;
case 5389317u:goto L523c05;
default:goto out_flags;}
L523be0:steps+=1;
{u32 t=5388960u,p=r4-4;ST(u32,4,p,5389285u,5389280u);r4=p;pc=t;goto out;}
L523be5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389287u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389288u);r4=p;}
if(zf)goto L523bfc;
L523bec:steps+=6;
r0=LD(u32,4,(7893232u),5389292u);
r1=LD(u32,4,(0u+r0),5389297u);
r2=LD(u32,4,(0u+r1),5389299u);
r0=LD(u32,4,(12u+r2),5389301u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5389304u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5389307u,5389305u);r4=p;pc=t;goto out;}
L523bfb:steps+=1;
{pc=LD(u32,4,r4,5389307u);r4+=4;goto out;}
L523bfc:steps+=3;
r1=LD(u32,4,(8u+r7),5389308u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389311u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,5389317u,5389312u);r4=p;pc=t;goto out;}
L523c05:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5389320u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389328u:goto L523c10;
case 5389333u:goto L523c15;
case 5389337u:goto L523c19;
case 5389352u:goto L523c28;
case 5389353u:goto L523c29;
case 5389362u:goto L523c32;
default:goto out_flags;}
L523c10:steps+=1;
{u32 t=5388960u,p=r4-4;ST(u32,4,p,5389333u,5389328u);r4=p;pc=t;goto out;}
L523c15:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523c29;
L523c19:steps+=6;
r0=LD(u32,4,(7893232u),5389337u);
r1=LD(u32,4,(0u+r0),5389342u);
r2=LD(u32,4,(0u+r1),5389344u);
r0=LD(u32,4,(16u+r2),5389346u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389349u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5389352u,5389350u);r4=p;pc=t;goto out;}
L523c28:steps+=1;
{pc=LD(u32,4,r4,5389352u);r4+=4;goto out;}
L523c29:steps+=3;
r1=LD(u32,4,(8u+r6),5389353u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389356u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,5389362u,5389357u);r4=p;pc=t;goto out;}
L523c32:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5389365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389376u:goto L523c40;
case 5389381u:goto L523c45;
case 5389385u:goto L523c49;
case 5389404u:goto L523c5c;
case 5389405u:goto L523c5d;
case 5389418u:goto L523c6a;
default:goto out_flags;}
L523c40:steps+=1;
{u32 t=5388960u,p=r4-4;ST(u32,4,p,5389381u,5389376u);r4=p;pc=t;goto out;}
L523c45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523c5d;
L523c49:steps+=9;
r0=LD(u32,4,(7893232u),5389385u);
r1=LD(u32,4,(0u+r0),5389390u);
r2=LD(u32,4,(0u+r1),5389392u);
r0=LD(u32,4,(20u+r2),5389394u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389397u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5389398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5389400u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5389401u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5389404u,5389402u);r4=p;pc=t;goto out;}
L523c5c:steps+=1;
{pc=LD(u32,4,r4,5389404u);r4+=4;goto out;}
L523c5d:steps+=6;
r1=LD(u32,4,(8u+r6),5389405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389408u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5389409u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5389411u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5389412u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5389418u,5389413u);r4=p;pc=t;goto out;}
L523c6a:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5389421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389424u:goto L523c70;
case 5389429u:goto L523c75;
case 5389433u:goto L523c79;
case 5389448u:goto L523c88;
case 5389449u:goto L523c89;
case 5389458u:goto L523c92;
default:goto out_flags;}
L523c70:steps+=1;
{u32 t=5388960u,p=r4-4;ST(u32,4,p,5389429u,5389424u);r4=p;pc=t;goto out;}
L523c75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523c89;
L523c79:steps+=6;
r0=LD(u32,4,(7893232u),5389433u);
r1=LD(u32,4,(0u+r0),5389438u);
r2=LD(u32,4,(0u+r1),5389440u);
r0=LD(u32,4,(24u+r2),5389442u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389445u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5389448u,5389446u);r4=p;pc=t;goto out;}
L523c88:steps+=1;
{pc=LD(u32,4,r4,5389448u);r4+=4;goto out;}
L523c89:steps+=3;
r1=LD(u32,4,(8u+r6),5389449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389452u);r4=p;}
{u32 t=6903972u,p=r4-4;ST(u32,4,p,5389458u,5389453u);r4=p;pc=t;goto out;}
L523c92:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5389461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389472u:goto L523ca0;
case 5389477u:goto L523ca5;
case 5389481u:goto L523ca9;
case 5389497u:goto L523cb9;
case 5389498u:goto L523cba;
case 5389508u:goto L523cc4;
default:goto out_flags;}
L523ca0:steps+=1;
{u32 t=5388960u,p=r4-4;ST(u32,4,p,5389477u,5389472u);r4=p;pc=t;goto out;}
L523ca5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523cba;
L523ca9:steps+=7;
r0=LD(u32,4,(7893232u),5389481u);
r1=LD(u32,4,(0u+r0),5389486u);
r2=LD(u32,4,(0u+r1),5389488u);
r0=LD(u32,4,(28u+r2),5389490u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389493u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5389494u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5389497u,5389495u);r4=p;pc=t;goto out;}
L523cb9:steps+=1;
{pc=LD(u32,4,r4,5389497u);r4+=4;goto out;}
L523cba:steps+=4;
r1=LD(u32,4,(8u+r6),5389498u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5389502u);r4=p;}
{u32 t=6913345u,p=r4-4;ST(u32,4,p,5389508u,5389503u);r4=p;pc=t;goto out;}
L523cc4:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5389511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389520u:goto L523cd0;
case 5389525u:goto L523cd5;
case 5389529u:goto L523cd9;
case 5389544u:goto L523ce8;
case 5389545u:goto L523ce9;
case 5389554u:goto L523cf2;
default:goto out_flags;}
L523cd0:steps+=1;
{u32 t=5388960u,p=r4-4;ST(u32,4,p,5389525u,5389520u);r4=p;pc=t;goto out;}
L523cd5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523ce9;
L523cd9:steps+=6;
r0=LD(u32,4,(7893232u),5389529u);
r1=LD(u32,4,(0u+r0),5389534u);
r2=LD(u32,4,(0u+r1),5389536u);
r0=LD(u32,4,(40u+r2),5389538u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389541u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5389544u,5389542u);r4=p;pc=t;goto out;}
L523ce8:steps+=1;
{pc=LD(u32,4,r4,5389544u);r4+=4;goto out;}
L523ce9:steps+=3;
r1=LD(u32,4,(8u+r6),5389545u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389548u);r4=p;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,5389554u,5389549u);r4=p;pc=t;goto out;}
L523cf2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5389557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389568u:goto L523d00;
case 5389574u:goto L523d06;
default:goto out_flags;}
L523d00:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389568u);r4=p;}
{u32 t=5496256u,p=r4-4;ST(u32,4,p,5389574u,5389569u);r4=p;pc=t;goto out;}
L523d06:steps+=17;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),7381752u,5389576u);
ST(u32,4,(52u+r0),r1,5389582u);
r2=15u;
ST(u32,4,(56u+r0),r2,5389590u);
ST(u8,1,(36u+r0),((r1>>0)&255u),5389593u);
ST(u32,4,(84u+r0),r2,5389596u);
ST(u32,4,(80u+r0),r1,5389599u);
ST(u8,1,(64u+r0),((r1>>0)&255u),5389602u);
ST(u32,4,(120u+r0),r2,5389605u);
ST(u32,4,(116u+r0),r1,5389608u);
ST(u8,1,(100u+r0),((r1>>0)&255u),5389611u);
ST(u32,4,(4u+r0),r1,5389614u);
ST(u32,4,(88u+r0),r1,5389617u);
ST(u8,1,(93u+r0),((r1>>0)&255u),5389620u);
{u32 x=LD(u32,4,r4,5389623u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5389624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389632u:goto L523d40;
case 5389640u:goto L523d48;
case 5389647u:goto L523d4f;
case 5389653u:goto L523d55;
case 5389656u:goto L523d58;
default:goto out_flags;}
L523d40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389632u);r4=p;}
r6=r1;
{u32 t=5389664u,p=r4-4;ST(u32,4,p,5389640u,5389635u);r4=p;pc=t;goto out;}
L523d48:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5389640u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523d58;
L523d4f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389647u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5389653u,5389648u);r4=p;pc=t;goto out;}
L523d55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523d58:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5389658u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5389659u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389664u:goto L523d60;
case 5389680u:goto L523d70;
case 5389689u:goto L523d79;
case 5389692u:goto L523d7c;
case 5389713u:goto L523d91;
case 5389722u:goto L523d9a;
case 5389725u:goto L523d9d;
case 5389744u:goto L523db0;
case 5389753u:goto L523db9;
case 5389756u:goto L523dbc;
default:goto out_flags;}
L523d60:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5389664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389665u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7381752u,5389668u);
{u32 x=LD(u32,4,(120u+r6),5389674u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L523d7c;
L523d70:steps+=3;
r0=LD(u32,4,(100u+r6),5389680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389683u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5389689u,5389684u);r4=p;pc=t;goto out;}
L523d79:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523d7c:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(120u+r6),15u,5389694u);
ST(u32,4,(116u+r6),r3,5389701u);
ST(u8,1,(100u+r6),((r3>>0)&255u),5389704u);
{u32 x=LD(u32,4,(84u+r6),5389707u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L523d9d;
L523d91:steps+=3;
r1=LD(u32,4,(64u+r6),5389713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389716u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5389722u,5389717u);r4=p;pc=t;goto out;}
L523d9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523d9d:steps+=5;
ST(u32,4,(84u+r6),15u,5389725u);
ST(u32,4,(80u+r6),r3,5389732u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5389735u);
{u32 x=LD(u32,4,(56u+r6),5389738u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L523dbc;
L523db0:steps+=3;
r2=LD(u32,4,(36u+r6),5389744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5389747u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5389753u,5389748u);r4=p;pc=t;goto out;}
L523db9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523dbc:steps+=7;
ST(u32,4,(52u+r6),r3,5389756u);
ST(u32,4,(56u+r6),15u,5389759u);
ST(u8,1,(36u+r6),((r3>>0)&255u),5389766u);
r1=r6;
{u32 x=LD(u32,4,r4,5389771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5389772u);r4+=4;r3=x;}
{pc=5496336u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389792u:goto L523de0;
case 5389809u:goto L523df1;
default:goto out_flags;}
L523de0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5389792u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389794u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389796u);r4=p;}
r1=(60u+r0);
ST(u8,1,(92u+r0),1u,5389800u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5389809u,5389804u);r4=p;pc=t;goto out;}
L523df1:steps+=1;
{pc=LD(u32,4,r4,5389809u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389824u:goto L523e00;
case 5389839u:goto L523e0f;
case 5389865u:goto L523e29;
default:goto out_flags;}
L523e00:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389824u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5389826u);r4=p;}
r1=(96u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5389839u,5389834u);r4=p;pc=t;goto out;}
L523e0f:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5389839u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5389841u);r4=p;}
r1=(60u+r6);
ST(u32,4,(88u+r6),1u,5389849u);
ST(u8,1,(92u+r6),0u,5389856u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5389865u,5389860u);r4=p;pc=t;goto out;}
L523e29:steps+=1;
{pc=LD(u32,4,r4,5389865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5389872u:goto L523e30;
case 5389933u:goto L523e6d;
case 5389956u:goto L523e84;
case 5389991u:goto L523ea7;
case 5390001u:goto L523eb1;
case 5390004u:goto L523eb4;
case 5390032u:goto L523ed0;
case 5390042u:goto L523eda;
case 5390045u:goto L523edd;
case 5390070u:goto L523ef6;
case 5390077u:goto L523efd;
case 5390082u:goto L523f02;
case 5390091u:goto L523f0b;
case 5390096u:goto L523f10;
case 5390113u:goto L523f21;
case 5390115u:goto L523f23;
case 5390135u:goto L523f37;
case 5390139u:goto L523f3b;
case 5390165u:goto L523f55;
case 5390174u:goto L523f5e;
case 5390182u:goto L523f66;
default:goto out_flags;}
L523e30:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5389872u);r4=p;}
{u32 x=7113192u,p=r4-4;ST(u32,4,p,x,5389874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5389879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389885u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5389889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5389890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5389891u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5389892u);r4=p;}
r0=LD(u32,4,(7721152u),5389893u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389900u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,5389905u);
r7=r1;
r5=LD(u32,4,(120u+r4),5389913u);
r0=LD(u32,4,(124u+r4),5389917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389921u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5389922u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5389927u);r4=p;}
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5389933u,5389928u);r4=p;pc=t;goto out;}
L523e6d:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389933u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5389938u);r4=p;}
r0=(116u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5389942u);r4=p;}
ST(u32,4,(124u+r4),0u,5389943u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5389956u,5389951u);r4=p;pc=t;goto out;}
L523e84:steps+=9;
r1=LD(u32,4,(0u+r0),5389956u);
r6=LD(u32,4,(4u+r0),5389958u);
r3=LD(u32,4,(8u+r0),5389961u);
ST(u32,4,(112u+r4),4294967295u,5389964u);
{u32 x=LD(u32,4,(100u+r4),5389972u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5389977u);
ST(u32,4,(28u+r4),r6,5389981u);
ST(u32,4,(32u+r4),r3,5389985u);
if(cf)goto L523eb4;
L523ea7:steps+=3;
r2=LD(u32,4,(80u+r4),5389991u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5389995u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5390001u,5389996u);r4=p;pc=t;goto out;}
L523eb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523eb4:steps+=5;
{u32 x=LD(u32,4,(72u+r4),5390004u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,5390009u);
ST(u32,4,(96u+r4),0u,5390017u);
ST(u8,1,(80u+r4),0u,5390025u);
if(cf)goto L523edd;
L523ed0:steps+=3;
r0=LD(u32,4,(52u+r4),5390032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390036u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5390042u,5390037u);r4=p;pc=t;goto out;}
L523eda:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L523edd:steps+=5;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,5390047u);
ST(u32,4,(68u+r4),0u,5390055u);
ST(u8,1,(52u+r4),0u,5390063u);
if(!zf)goto L523f23;
L523ef6:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5390070u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523f02;
L523efd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5390082u,5390077u);r4=p;pc=t;goto out;}
L523f02:steps+=3;
r1=LD(u32,4,(24u+r4),5390082u);
{u32 x=r6,y=(LD(u32,4,(4u+r1),5390086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L523f10;
L523f0b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5390096u,5390091u);r4=p;pc=t;goto out;}
L523f10:steps+=6;
r2=LD(u32,4,(124u+r4),5390096u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390100u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5390102u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390104u);r4=p;}
r1=(40u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5390113u,5390108u);r4=p;pc=t;goto out;}
L523f21:steps+=1;
goto L523f66;
L523f23:steps+=7;
r0=LD(u32,4,(20u+r7),5390115u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5390118u);r4=p;}
{u32 x=7370676u,p=r4-4;ST(u32,4,p,x,5390120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390125u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5390126u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5390135u,5390130u);r4=p;pc=t;goto out;}
L523f37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L523f66;
L523f3b:steps+=7;
r7=LD(u32,4,(144u+r5),5390139u);
r1=LD(u32,4,(4u+r7),5390145u);
{u32 x=r5,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5390154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390155u);r4=p;}
r6=(32u+r4);
{u32 t=5341040u,p=r4-4;ST(u32,4,p,5390165u,5390160u);r4=p;pc=t;goto out;}
L523f55:steps+=3;
r1=r5;
r6=r0;
{u32 t=5514816u,p=r4-4;ST(u32,4,p,5390174u,5390169u);r4=p;pc=t;goto out;}
L523f5e:steps+=3;
ST(u32,4,(4u+r7),r6,5390174u);
r2=LD(u32,4,(4u+r6),5390177u);
ST(u32,4,(0u+r2),r6,5390180u);
L523f66:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(104u+r4),5390184u);
ST(u32,4,(0u+X->fs),r1,5390188u);
{u32 x=LD(u32,4,r4,5390195u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5390196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5390197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5390198u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5390199u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5390203u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f523f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5390208u:goto L523f80;
case 5390269u:goto L523fbd;
case 5390295u:goto L523fd7;
case 5390330u:goto L523ffa;
case 5390340u:goto L524004;
case 5390343u:goto L524007;
case 5390371u:goto L524023;
case 5390381u:goto L52402d;
case 5390384u:goto L524030;
case 5390409u:goto L524049;
case 5390416u:goto L524050;
case 5390421u:goto L524055;
case 5390430u:goto L52405e;
case 5390435u:goto L524063;
case 5390452u:goto L524074;
case 5390454u:goto L524076;
case 5390474u:goto L52408a;
case 5390478u:goto L52408e;
case 5390504u:goto L5240a8;
case 5390513u:goto L5240b1;
case 5390521u:goto L5240b9;
default:goto out_flags;}
L523f80:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390208u);r4=p;}
{u32 x=7113144u,p=r4-4;ST(u32,4,p,x,5390210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5390215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390221u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5390225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5390226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5390227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390228u);r4=p;}
r0=LD(u32,4,(7721152u),5390229u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390236u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,5390241u);
r7=r1;
r5=LD(u32,4,(120u+r4),5390249u);
r0=LD(u32,4,(124u+r4),5390253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390257u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390258u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5390263u);r4=p;}
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5390269u,5390264u);r4=p;pc=t;goto out;}
L523fbd:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390269u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390274u);r4=p;}
r0=(128u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390281u);r4=p;}
ST(u32,4,(124u+r4),0u,5390282u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5390295u,5390290u);r4=p;pc=t;goto out;}
L523fd7:steps+=9;
r1=LD(u32,4,(0u+r0),5390295u);
r6=LD(u32,4,(4u+r0),5390297u);
r3=LD(u32,4,(8u+r0),5390300u);
ST(u32,4,(112u+r4),4294967295u,5390303u);
{u32 x=LD(u32,4,(100u+r4),5390311u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5390316u);
ST(u32,4,(28u+r4),r6,5390320u);
ST(u32,4,(32u+r4),r3,5390324u);
if(cf)goto L524007;
L523ffa:steps+=3;
r2=LD(u32,4,(80u+r4),5390330u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390334u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5390340u,5390335u);r4=p;pc=t;goto out;}
L524004:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524007:steps+=5;
{u32 x=LD(u32,4,(72u+r4),5390343u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,5390348u);
ST(u32,4,(96u+r4),0u,5390356u);
ST(u8,1,(80u+r4),0u,5390364u);
if(cf)goto L524030;
L524023:steps+=3;
r0=LD(u32,4,(52u+r4),5390371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390375u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5390381u,5390376u);r4=p;pc=t;goto out;}
L52402d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524030:steps+=5;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,5390386u);
ST(u32,4,(68u+r4),0u,5390394u);
ST(u8,1,(52u+r4),0u,5390402u);
if(!zf)goto L524076;
L524049:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5390409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524055;
L524050:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5390421u,5390416u);r4=p;pc=t;goto out;}
L524055:steps+=3;
r1=LD(u32,4,(24u+r4),5390421u);
{u32 x=r6,y=(LD(u32,4,(4u+r1),5390425u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524063;
L52405e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5390435u,5390430u);r4=p;pc=t;goto out;}
L524063:steps+=6;
r2=LD(u32,4,(124u+r4),5390435u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390439u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5390441u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390443u);r4=p;}
r1=(40u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5390452u,5390447u);r4=p;pc=t;goto out;}
L524074:steps+=1;
goto L5240b9;
L524076:steps+=7;
r0=LD(u32,4,(20u+r7),5390454u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5390457u);r4=p;}
{u32 x=7370676u,p=r4-4;ST(u32,4,p,x,5390459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390464u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5390465u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5390474u,5390469u);r4=p;pc=t;goto out;}
L52408a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5240b9;
L52408e:steps+=7;
r7=LD(u32,4,(156u+r5),5390478u);
r1=LD(u32,4,(4u+r7),5390484u);
{u32 x=r5,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5390493u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390494u);r4=p;}
r6=(32u+r4);
{u32 t=5341040u,p=r4-4;ST(u32,4,p,5390504u,5390499u);r4=p;pc=t;goto out;}
L5240a8:steps+=3;
r1=r5;
r6=r0;
{u32 t=5514816u,p=r4-4;ST(u32,4,p,5390513u,5390508u);r4=p;pc=t;goto out;}
L5240b1:steps+=3;
ST(u32,4,(4u+r7),r6,5390513u);
r2=LD(u32,4,(4u+r6),5390516u);
ST(u32,4,(0u+r2),r6,5390519u);
L5240b9:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(104u+r4),5390523u);
ST(u32,4,(0u+X->fs),r1,5390527u);
{u32 x=LD(u32,4,r4,5390534u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5390535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5390536u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5390537u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5390538u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5390542u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5240e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5390560u:goto L5240e0;
case 5390611u:goto L524113;
case 5390615u:goto L524117;
case 5390635u:goto L52412b;
case 5390649u:goto L524139;
case 5390661u:goto L524145;
case 5390666u:goto L52414a;
case 5390676u:goto L524154;
case 5390677u:goto L524155;
case 5390687u:goto L52415f;
case 5390690u:goto L524162;
case 5390712u:goto L524178;
case 5390722u:goto L524182;
case 5390725u:goto L524185;
case 5390729u:goto L524189;
case 5390742u:goto L524196;
case 5390749u:goto L52419d;
case 5390751u:goto L52419f;
default:goto out_flags;}
L5240e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390560u);r4=p;}
{u32 x=7113104u,p=r4-4;ST(u32,4,p,x,5390562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5390567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390573u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5390577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5390578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5390579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390580u);r4=p;}
r0=LD(u32,4,(7721152u),5390581u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390588u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5390593u);
r5=r1;
r6=LD(u32,4,(92u+r4),5390601u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5390605u);r4=p;}
{u32 t=5497792u,p=r4-4;ST(u32,4,p,5390611u,5390606u);r4=p;pc=t;goto out;}
L524113:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524189;
L524117:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5390615u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=7370680u;
r6=(52u+r4);
ST(u32,4,(88u+r5),r3,5390627u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5390635u,5390630u);r4=p;pc=t;goto out;}
L52412b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390635u);r4=p;}
r6=(28u+r4);
ST(u32,4,(92u+r4),r3,5390640u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5390649u,5390644u);r4=p;pc=t;goto out;}
L524139:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r5;
ST(u8,1,(84u+r4),1u,5390656u);
L524145:steps+=1;
{u32 t=5389792u,p=r4-4;ST(u32,4,p,5390666u,5390661u);r4=p;pc=t;goto out;}
L52414a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),5390671u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524162;
goto L524155;
L524154:steps+=3;
{u32 x=r0,y=(405030027u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390681u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5390687u,5390682u);r4=p;pc=t;goto out;}
L524155:steps+=3;
r0=LD(u32,4,(24u+r4),5390677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390681u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5390687u,5390682u);r4=p;pc=t;goto out;}
L52415f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524162:steps+=5;
{u32 x=LD(u32,4,(72u+r4),5390690u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,5390694u);
ST(u32,4,(40u+r4),r3,5390702u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5390706u);
if(cf)goto L524185;
L524178:steps+=3;
r1=LD(u32,4,(52u+r4),5390712u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5390716u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5390722u,5390717u);r4=p;pc=t;goto out;}
L524182:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524185:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52419f;
L524189:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390729u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5390731u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5390733u);r4=p;}
r1=(32u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5390742u,5390737u);r4=p;pc=t;goto out;}
L524196:steps+=2;
r6=r5;
{u32 t=5389824u,p=r4-4;ST(u32,4,p,5390749u,5390744u);r4=p;pc=t;goto out;}
L52419d:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L52419f:steps+=9;
r1=LD(u32,4,(76u+r4),5390751u);
ST(u32,4,(0u+X->fs),r1,5390755u);
{u32 x=LD(u32,4,r4,5390762u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5390763u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5390764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5390765u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5390766u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5390770u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5241c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5390784u:goto L5241c0;
case 5390912u:goto L524240;
case 5390919u:goto L524247;
case 5390937u:goto L524259;
case 5390952u:goto L524268;
case 5390967u:goto L524277;
case 5390985u:goto L524289;
case 5391023u:goto L5242af;
case 5391055u:goto L5242cf;
case 5391088u:goto L5242f0;
case 5391096u:goto L5242f8;
case 5391109u:goto L524305;
case 5391142u:goto L524326;
case 5391150u:goto L52432e;
case 5391163u:goto L52433b;
case 5391296u:goto L5243c0;
case 5391314u:goto L5243d2;
case 5391323u:goto L5243db;
case 5391335u:goto L5243e7;
case 5391339u:goto L5243eb;
case 5391354u:goto L5243fa;
case 5391368u:goto L524408;
case 5391379u:goto L524413;
case 5391384u:goto L524418;
case 5391391u:goto L52441f;
case 5391396u:goto L524424;
case 5391402u:goto L52442a;
case 5391410u:goto L524432;
case 5391415u:goto L524437;
case 5391421u:goto L52443d;
case 5391433u:goto L524449;
case 5391438u:goto L52444e;
case 5391448u:goto L524458;
case 5391450u:goto L52445a;
case 5391460u:goto L524464;
case 5391481u:goto L524479;
case 5391501u:goto L52448d;
case 5391520u:goto L5244a0;
case 5391530u:goto L5244aa;
case 5391538u:goto L5244b2;
case 5391547u:goto L5244bb;
case 5391557u:goto L5244c5;
case 5391563u:goto L5244cb;
case 5391574u:goto L5244d6;
case 5391578u:goto L5244da;
case 5391588u:goto L5244e4;
case 5391603u:goto L5244f3;
case 5391612u:goto L5244fc;
case 5391619u:goto L524503;
case 5391624u:goto L524508;
case 5391630u:goto L52450e;
case 5391635u:goto L524513;
case 5391638u:goto L524516;
case 5391648u:goto L524520;
case 5391665u:goto L524531;
case 5391685u:goto L524545;
case 5391687u:goto L524547;
case 5391694u:goto L52454e;
case 5391696u:goto L524550;
case 5391699u:goto L524553;
case 5391700u:goto L524554;
case 5391704u:goto L524558;
case 5391714u:goto L524562;
case 5391722u:goto L52456a;
case 5391728u:goto L524570;
case 5391732u:goto L524574;
case 5391744u:goto L524580;
case 5391749u:goto L524585;
case 5391751u:goto L524587;
case 5391755u:goto L52458b;
case 5391760u:goto L524590;
case 5391768u:goto L524598;
case 5391772u:goto L52459c;
case 5391786u:goto L5245aa;
case 5391792u:goto L5245b0;
case 5391799u:goto L5245b7;
case 5391813u:goto L5245c5;
case 5391822u:goto L5245ce;
case 5391832u:goto L5245d8;
case 5391837u:goto L5245dd;
case 5391844u:goto L5245e4;
case 5391850u:goto L5245ea;
case 5391859u:goto L5245f3;
case 5391867u:goto L5245fb;
case 5391878u:goto L524606;
case 5391888u:goto L524610;
case 5391898u:goto L52461a;
case 5391903u:goto L52461f;
case 5391923u:goto L524633;
case 5391927u:goto L524637;
case 5391942u:goto L524646;
case 5391946u:goto L52464a;
case 5391952u:goto L524650;
case 5391961u:goto L524659;
case 5391981u:goto L52466d;
case 5391985u:goto L524671;
case 5392000u:goto L524680;
case 5392004u:goto L524684;
case 5392010u:goto L52468a;
case 5392017u:goto L524691;
case 5392037u:goto L5246a5;
case 5392041u:goto L5246a9;
case 5392046u:goto L5246ae;
case 5392059u:goto L5246bb;
case 5392079u:goto L5246cf;
case 5392087u:goto L5246d7;
case 5392102u:goto L5246e6;
case 5392116u:goto L5246f4;
case 5392133u:goto L524705;
case 5392146u:goto L524712;
case 5392155u:goto L52471b;
case 5392166u:goto L524726;
case 5392177u:goto L524731;
case 5392184u:goto L524738;
case 5392190u:goto L52473e;
case 5392195u:goto L524743;
case 5392205u:goto L52474d;
case 5392216u:goto L524758;
case 5392232u:goto L524768;
case 5392254u:goto L52477e;
case 5392283u:goto L52479b;
case 5392305u:goto L5247b1;
case 5392326u:goto L5247c6;
case 5392340u:goto L5247d4;
case 5392353u:goto L5247e1;
case 5392356u:goto L5247e4;
case 5392393u:goto L524809;
case 5392406u:goto L524816;
case 5392409u:goto L524819;
case 5392444u:goto L52483c;
case 5392457u:goto L524849;
case 5392460u:goto L52484c;
case 5392500u:goto L524874;
case 5392510u:goto L52487e;
case 5392513u:goto L524881;
case 5392529u:goto L524891;
case 5392558u:goto L5248ae;
case 5392575u:goto L5248bf;
case 5392589u:goto L5248cd;
case 5392602u:goto L5248da;
case 5392605u:goto L5248dd;
case 5392646u:goto L524906;
case 5392656u:goto L524910;
case 5392659u:goto L524913;
case 5392672u:goto L524920;
case 5392685u:goto L52492d;
case 5392698u:goto L52493a;
case 5392706u:goto L524942;
case 5392708u:goto L524944;
case 5392709u:goto L524945;
case 5392711u:goto L524947;
case 5392717u:goto L52494d;
case 5392722u:goto L524952;
case 5392731u:goto L52495b;
case 5392736u:goto L524960;
case 5392743u:goto L524967;
case 5392753u:goto L524971;
case 5392758u:goto L524976;
case 5392764u:goto L52497c;
case 5392779u:goto L52498b;
case 5392793u:goto L524999;
case 5392800u:goto L5249a0;
case 5392808u:goto L5249a8;
case 5392813u:goto L5249ad;
case 5392827u:goto L5249bb;
case 5392832u:goto L5249c0;
case 5392841u:goto L5249c9;
case 5392872u:goto L5249e8;
case 5392880u:goto L5249f0;
case 5392894u:goto L5249fe;
case 5392910u:goto L524a0e;
case 5392935u:goto L524a27;
case 5392950u:goto L524a36;
case 5392960u:goto L524a40;
case 5392963u:goto L524a43;
case 5392987u:goto L524a5b;
case 5393003u:goto L524a6b;
case 5393025u:goto L524a81;
case 5393054u:goto L524a9e;
case 5393076u:goto L524ab4;
case 5393097u:goto L524ac9;
case 5393111u:goto L524ad7;
case 5393124u:goto L524ae4;
case 5393127u:goto L524ae7;
case 5393164u:goto L524b0c;
case 5393177u:goto L524b19;
case 5393180u:goto L524b1c;
case 5393215u:goto L524b3f;
case 5393228u:goto L524b4c;
case 5393231u:goto L524b4f;
case 5393271u:goto L524b77;
case 5393281u:goto L524b81;
case 5393284u:goto L524b84;
case 5393300u:goto L524b94;
case 5393329u:goto L524bb1;
case 5393350u:goto L524bc6;
case 5393364u:goto L524bd4;
case 5393377u:goto L524be1;
case 5393380u:goto L524be4;
case 5393417u:goto L524c09;
case 5393427u:goto L524c13;
case 5393430u:goto L524c16;
case 5393443u:goto L524c23;
case 5393456u:goto L524c30;
case 5393470u:goto L524c3e;
case 5393489u:goto L524c51;
case 5393503u:goto L524c5f;
case 5393506u:goto L524c62;
case 5393507u:goto L524c63;
case 5393551u:goto L524c8f;
case 5393569u:goto L524ca1;
case 5393582u:goto L524cae;
case 5393585u:goto L524cb1;
case 5393621u:goto L524cd5;
case 5393637u:goto L524ce5;
case 5393646u:goto L524cee;
case 5393665u:goto L524d01;
case 5393687u:goto L524d17;
case 5393713u:goto L524d31;
case 5393734u:goto L524d46;
case 5393743u:goto L524d4f;
case 5393755u:goto L524d5b;
case 5393772u:goto L524d6c;
case 5393777u:goto L524d71;
case 5393793u:goto L524d81;
case 5393811u:goto L524d93;
case 5393828u:goto L524da4;
case 5393843u:goto L524db3;
case 5393853u:goto L524dbd;
case 5393856u:goto L524dc0;
case 5393867u:goto L524dcb;
case 5393883u:goto L524ddb;
case 5393888u:goto L524de0;
case 5393907u:goto L524df3;
case 5393933u:goto L524e0d;
case 5393954u:goto L524e22;
case 5393963u:goto L524e2b;
case 5393972u:goto L524e34;
case 5393976u:goto L524e38;
case 5393980u:goto L524e3c;
case 5393998u:goto L524e4e;
case 5394011u:goto L524e5b;
case 5394014u:goto L524e5e;
case 5394022u:goto L524e66;
case 5394044u:goto L524e7c;
case 5394073u:goto L524e99;
case 5394094u:goto L524eae;
case 5394107u:goto L524ebb;
case 5394110u:goto L524ebe;
case 5394156u:goto L524eec;
case 5394176u:goto L524f00;
case 5394191u:goto L524f0f;
case 5394201u:goto L524f19;
case 5394204u:goto L524f1c;
case 5394223u:goto L524f2f;
case 5394241u:goto L524f41;
case 5394251u:goto L524f4b;
case 5394252u:goto L524f4c;
case 5394254u:goto L524f4e;
case 5394257u:goto L524f51;
case 5394258u:goto L524f52;
case 5394260u:goto L524f54;
case 5394264u:goto L524f58;
case 5394267u:goto L524f5b;
case 5394283u:goto L524f6b;
case 5394301u:goto L524f7d;
case 5394306u:goto L524f82;
case 5394317u:goto L524f8d;
case 5394329u:goto L524f99;
case 5394332u:goto L524f9c;
case 5394337u:goto L524fa1;
case 5394351u:goto L524faf;
case 5394371u:goto L524fc3;
case 5394380u:goto L524fcc;
case 5394384u:goto L524fd0;
case 5394386u:goto L524fd2;
case 5394391u:goto L524fd7;
case 5394400u:goto L524fe0;
case 5394421u:goto L524ff5;
case 5394428u:goto L524ffc;
case 5394442u:goto L52500a;
case 5394461u:goto L52501d;
case 5394480u:goto L525030;
case 5394488u:goto L525038;
case 5394495u:goto L52503f;
case 5394508u:goto L52504c;
case 5394525u:goto L52505d;
case 5394527u:goto L52505f;
case 5394540u:goto L52506c;
case 5394566u:goto L525086;
case 5394573u:goto L52508d;
case 5394602u:goto L5250aa;
case 5394622u:goto L5250be;
case 5394636u:goto L5250cc;
case 5394652u:goto L5250dc;
case 5394674u:goto L5250f2;
case 5394703u:goto L52510f;
case 5394725u:goto L525125;
case 5394746u:goto L52513a;
case 5394760u:goto L525148;
case 5394773u:goto L525155;
case 5394776u:goto L525158;
case 5394813u:goto L52517d;
case 5394826u:goto L52518a;
case 5394829u:goto L52518d;
case 5394864u:goto L5251b0;
case 5394877u:goto L5251bd;
case 5394880u:goto L5251c0;
case 5394920u:goto L5251e8;
case 5394930u:goto L5251f2;
case 5394933u:goto L5251f5;
case 5394949u:goto L525205;
case 5394978u:goto L525222;
case 5394995u:goto L525233;
case 5395009u:goto L525241;
case 5395022u:goto L52524e;
case 5395025u:goto L525251;
case 5395066u:goto L52527a;
case 5395076u:goto L525284;
case 5395079u:goto L525287;
case 5395098u:goto L52529a;
case 5395112u:goto L5252a8;
case 5395131u:goto L5252bb;
case 5395149u:goto L5252cd;
case 5395162u:goto L5252da;
case 5395165u:goto L5252dd;
case 5395204u:goto L525304;
case 5395218u:goto L525312;
case 5395232u:goto L525320;
case 5395245u:goto L52532d;
case 5395248u:goto L525330;
case 5395269u:goto L525345;
case 5395284u:goto L525354;
case 5395297u:goto L525361;
case 5395300u:goto L525364;
case 5395331u:goto L525383;
case 5395344u:goto L525390;
case 5395347u:goto L525393;
case 5395393u:goto L5253c1;
case 5395406u:goto L5253ce;
case 5395414u:goto L5253d6;
case 5395423u:goto L5253df;
case 5395432u:goto L5253e8;
case 5395479u:goto L525417;
case 5395501u:goto L52542d;
case 5395511u:goto L525437;
case 5395524u:goto L525444;
case 5395527u:goto L525447;
case 5395563u:goto L52546b;
case 5395576u:goto L525478;
case 5395579u:goto L52547b;
case 5395615u:goto L52549f;
case 5395628u:goto L5254ac;
case 5395631u:goto L5254af;
case 5395662u:goto L5254ce;
case 5395675u:goto L5254db;
case 5395678u:goto L5254de;
case 5395713u:goto L525501;
case 5395726u:goto L52550e;
case 5395773u:goto L52553d;
case 5395795u:goto L525553;
case 5395805u:goto L52555d;
case 5395818u:goto L52556a;
case 5395821u:goto L52556d;
case 5395861u:goto L525595;
case 5395874u:goto L5255a2;
case 5395882u:goto L5255aa;
case 5395931u:goto L5255db;
case 5395957u:goto L5255f5;
case 5395967u:goto L5255ff;
case 5395980u:goto L52560c;
case 5395983u:goto L52560f;
case 5395992u:goto L525618;
case 5396005u:goto L525625;
case 5396008u:goto L525628;
case 5396046u:goto L52564e;
case 5396059u:goto L52565b;
case 5396062u:goto L52565e;
case 5396093u:goto L52567d;
case 5396106u:goto L52568a;
case 5396109u:goto L52568d;
case 5396144u:goto L5256b0;
case 5396157u:goto L5256bd;
case 5396174u:goto L5256ce;
case 5396196u:goto L5256e4;
case 5396206u:goto L5256ee;
case 5396219u:goto L5256fb;
case 5396222u:goto L5256fe;
case 5396232u:goto L525708;
case 5396245u:goto L525715;
case 5396248u:goto L525718;
case 5396276u:goto L525734;
case 5396288u:goto L525740;
case 5396300u:goto L52574c;
case 5396312u:goto L525758;
case 5396317u:goto L52575d;
case 5396339u:goto L525773;
case 5396368u:goto L525790;
case 5396397u:goto L5257ad;
case 5396420u:goto L5257c4;
case 5396442u:goto L5257da;
case 5396449u:goto L5257e1;
case 5396458u:goto L5257ea;
case 5396470u:goto L5257f6;
case 5396482u:goto L525802;
case 5396494u:goto L52580e;
case 5396506u:goto L52581a;
case 5396511u:goto L52581f;
case 5396523u:goto L52582b;
case 5396535u:goto L525837;
case 5396547u:goto L525843;
case 5396559u:goto L52584f;
case 5396566u:goto L525856;
case 5396580u:goto L525864;
case 5396599u:goto L525877;
case 5396608u:goto L525880;
case 5396620u:goto L52588c;
case 5396625u:goto L525891;
case 5396634u:goto L52589a;
case 5396651u:goto L5258ab;
case 5396659u:goto L5258b3;
case 5396673u:goto L5258c1;
case 5396683u:goto L5258cb;
case 5396696u:goto L5258d8;
case 5396699u:goto L5258db;
case 5396713u:goto L5258e9;
case 5396726u:goto L5258f6;
case 5396729u:goto L5258f9;
case 5396731u:goto L5258fb;
case 5396767u:goto L52591f;
case 5396780u:goto L52592c;
case 5396783u:goto L52592f;
case 5396814u:goto L52594e;
case 5396827u:goto L52595b;
case 5396830u:goto L52595e;
case 5396861u:goto L52597d;
case 5396869u:goto L525985;
case 5396874u:goto L52598a;
case 5396877u:goto L52598d;
case 5396879u:goto L52598f;
case 5396911u:goto L5259af;
default:goto out_flags;}
L5241c0:steps+=37;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5390784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390790u);r4=p;}
{u32 x=7126590u,p=r4-4;ST(u32,4,p,x,5390792u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5390797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390803u);r4=p;}
{u32 x=r4,y=(360u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5390810u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(352u+r4),r0,5390817u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5390824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5390825u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5390826u);r4=p;}
r0=LD(u32,4,(7721152u),5390827u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5390834u);r4=p;}
r0=(376u+r4);
ST(u32,4,(0u+X->fs),r0,5390842u);
r0=LD(u32,4,(8u+r5),5390848u);
ST(u32,4,(44u+r4),r1,5390851u);
{u32 x=r1,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r1,5390858u);
r1=(4u+r0);
ST(u32,4,(92u+r4),r1,5390865u);
r2=(32u+r0);
r1=(60u+r0);
ST(u32,4,(32u+r4),r2,5390875u);
ST(u32,4,(84u+r4),r1,5390879u);
r2=(116u+r0);
r1=(128u+r0);
ST(u32,4,(24u+r4),r0,5390892u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r2,5390899u);
ST(u32,4,(88u+r4),r1,5390903u);
ST(u32,4,(40u+r4),r0,5390907u);

L524240:steps+=9;
r2=LD(u32,4,(76u+r4),5390912u);
r7=LD(u32,4,(24u+r4),5390916u);
r1=LD(u32,4,(92u+r4),5390920u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5390924u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5390928u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5390929u);r4=p;}
ST(u32,4,(0u+r7),r3,5390930u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5390937u,5390932u);r4=p;pc=t;goto out;}
L524247:steps+=5;
{u32 x=LD(u8,1,(1784423500u+r3),5390919u),y=(((r1>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1784423500u+r3),z,5390919u);}
{u32 x=LD(u32,4,(0u+r3),5390925u),p=r4-4;ST(u32,4,p,x,5390925u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5390927u;if(X->exec(X->cpu,83,66872640798802ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5390927u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),r3,5390930u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5390937u,5390932u);r4=p;pc=t;goto out;}
L524259:steps+=4;
r1=LD(u32,4,(32u+r4),5390937u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5390941u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5390942u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5390952u,5390947u);r4=p;pc=t;goto out;}
L524268:steps+=4;
r1=LD(u32,4,(84u+r4),5390952u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5390956u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5390957u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5390967u,5390962u);r4=p;pc=t;goto out;}
L524277:steps+=6;
r6=LD(u32,4,(80u+r4),5390967u);
r0=LD(u32,4,(4u+r6),5390971u);
r1=LD(u32,4,(4u+r0),5390974u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5390977u);r4=p;}
r1=r6;
{u32 t=4732432u,p=r4-4;ST(u32,4,p,5390985u,5390980u);r4=p;pc=t;goto out;}
L524289:steps+=13;
r0=LD(u32,4,(4u+r6),5390985u);
ST(u32,4,(4u+r0),r0,5390988u);
r0=LD(u32,4,(4u+r6),5390991u);
ST(u32,4,(8u+r6),r3,5390994u);
ST(u32,4,(0u+r0),r0,5390997u);
r0=LD(u32,4,(4u+r6),5390999u);
r6=LD(u32,4,(88u+r4),5391002u);
ST(u32,4,(8u+r0),r0,5391006u);
r2=LD(u32,4,(4u+r6),5391009u);
r0=LD(u32,4,(4u+r2),5391012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391015u);r4=p;}
r1=r6;
{u32 t=4732432u,p=r4-4;ST(u32,4,p,5391023u,5391018u);r4=p;pc=t;goto out;}
L5242af:steps+=11;
r0=LD(u32,4,(4u+r6),5391023u);
r1=LD(u32,4,(40u+r4),5391026u);
ST(u32,4,(4u+r0),r0,5391030u);
r0=LD(u32,4,(4u+r6),5391033u);
ST(u32,4,(8u+r6),r3,5391036u);
ST(u32,4,(0u+r0),r0,5391039u);
r0=LD(u32,4,(4u+r6),5391041u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5391044u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5391046u);r4=p;}
ST(u32,4,(8u+r0),r0,5391047u);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5391055u,5391050u);r4=p;pc=t;goto out;}
L5242cf:steps+=8;
r0=LD(u32,4,(144u+r7),5391055u);
r1=LD(u32,4,(0u+r0),5391061u);
ST(u32,4,(0u+r0),r0,5391063u);
r0=LD(u32,4,(144u+r7),5391065u);
ST(u32,4,(4u+r0),r0,5391071u);
{u32 x=r1,y=(LD(u32,4,(144u+r7),5391074u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r7),r3,5391080u);
if(zf)goto L524305;
L5242f0:steps+=3;
r6=LD(u32,4,(0u+r1),5391088u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5391090u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5391096u,5391091u);r4=p;pc=t;goto out;}
L5242f8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(144u+r7),5391099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(!zf){if(steps>=X->end){pc=5391088u;goto out_flags;}goto L5242f0;}
L524305:steps+=8;
r1=LD(u32,4,(156u+r7),5391109u);
r0=LD(u32,4,(0u+r1),5391115u);
ST(u32,4,(0u+r1),r1,5391117u);
r1=LD(u32,4,(156u+r7),5391119u);
ST(u32,4,(4u+r1),r1,5391125u);
{u32 x=r0,y=(LD(u32,4,(156u+r7),5391128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r7),r3,5391134u);
if(zf)goto L52433b;
L524326:steps+=3;
r6=LD(u32,4,(0u+r0),5391142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391144u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5391150u,5391145u);r4=p;pc=t;goto out;}
L52432e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(156u+r7),5391153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=5391142u;goto out_flags;}goto L524326;}
L52433b:steps+=20;
r0=7u;
ST(u8,1,(22u+r4),0u,5391168u);
ST(u8,1,(31u+r4),0u,5391173u);
ST(u8,1,(16u+r4),0u,5391178u);
ST(u8,1,(30u+r4),0u,5391183u);
ST(u8,1,(23u+r4),0u,5391188u);
ST(u32,4,(364u+r4),r0,5391193u);
ST(u32,4,(360u+r4),r3,5391200u);
ST(u16,2,(344u+r4),((r3>>0)&65535u),5391207u);
ST(u32,4,(384u+r4),r3,5391215u);
ST(u32,4,(252u+r4),r0,5391222u);
ST(u32,4,(248u+r4),r3,5391229u);
ST(u16,2,(232u+r4),((r3>>0)&65535u),5391236u);
ST(u32,4,(336u+r4),r0,5391244u);
ST(u32,4,(332u+r4),r3,5391251u);
ST(u16,2,(316u+r4),((r3>>0)&65535u),5391258u);
ST(u32,4,(280u+r4),r0,5391266u);
ST(u32,4,(276u+r4),r3,5391273u);
ST(u16,2,(260u+r4),((r3>>0)&65535u),5391280u);
ST(u8,1,(384u+r4),3u,5391288u);
L5243c0:steps+=7;
r7=LD(u32,4,(44u+r4),5391296u);
r2=LD(u32,4,(0u+r7),5391300u);
r2=LD(u32,4,(24u+r2),5391302u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391309u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5391314u,5391312u);r4=p;pc=t;goto out;}
L5243d2:steps+=2;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5253d6;
L5243db:steps+=4;
r2=LD(u32,4,(36u+r4),5391323u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5243eb;
L5243e7:steps+=1;
{u32 x=LD(u32,4,(88u+r7),5391335u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r7),z,5391335u);}
L5243eb:steps+=4;
r1=LD(u32,4,(24u+r4),5391339u);
r0=LD(u32,4,(0u+r1),5391343u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5244b2;
L5243fa:steps+=5;
r6=LD(u32,4,(40u+r4),5391354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5391358u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5391359u);r4=p;}
r1=r6;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5391368u,5391363u);r4=p;pc=t;goto out;}
L524408:steps+=3;
{u32 x=LD(u16,2,(36u+r4),5391368u),y=(62u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r6),5391374u);
if(!zf){if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L524413:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L524418:steps+=3;
r3=(4294967294u+r7);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L524424;
L52441f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5391396u,5391391u);r4=p;pc=t;goto out;}
L524424:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5391396u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524432;
L52442a:steps+=3;
r0=LD(u32,4,(4u+r6),5391402u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L524437;
L524432:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
L524437:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r3<<0)),5391415u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L52443d:steps+=4;
r0=LD(u32,4,(40u+r4),5391421u);
r3=(4294967293u+r7);
{u32 x=r3,y=(LD(u32,4,(20u+r0),5391428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52444e;
L524449:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5391438u,5391433u);r4=p;pc=t;goto out;}
L52444e:steps+=3;
r1=LD(u32,4,(40u+r4),5391438u);
{u32 x=LD(u32,4,(24u+r1),5391442u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52445a;
L524458:steps+=1;
r6=LD(u32,4,(0u+r6),5391448u);
L52445a:steps+=2;
{u32 x=LD(u8,1,(0u+r3+(r6<<0)),5391450u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L524464:steps+=7;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5391463u);r4=p;}
r7=LD(u32,4,(44u+r4),5391464u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(52u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5391481u,5391476u);r4=p;pc=t;goto out;}
L524479:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5391481u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5391483u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391485u);r4=p;}
r1=r7;
ST(u8,1,(396u+r4),6u,5391488u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5391501u,5391496u);r4=p;pc=t;goto out;}
L52448d:steps+=3;
ST(u8,1,(384u+r4),3u,5391501u);
{u32 x=LD(u32,4,(72u+r4),5391509u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5250be;
L5244a0:steps+=3;
r0=LD(u32,4,(52u+r4),5391520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391524u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5391530u,5391525u);r4=p;pc=t;goto out;}
L5244aa:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5250be;
L5244b2:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52456a;
L5244bb:steps+=3;
{u32 x=LD(u32,4,(108u+r1),5391547u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),5391551u);
if(!zf)goto L5244d6;
L5244c5:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5391557u);r4=p;}
{u32 t=6913527u,p=r4-4;ST(u32,4,p,5391563u,5391558u);r4=p;pc=t;goto out;}
L5244cb:steps+=4;
r2=LD(u32,4,(40u+r4),5391563u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5244da;
L5244d6:steps+=1;
r7=LD(u32,4,(40u+r4),5391574u);
L5244da:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5391578u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5391579u);r4=p;}
r1=r7;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5391588u,5391583u);r4=p;pc=t;goto out;}
L5244e4:steps+=3;
{u32 x=LD(u16,2,(36u+r4),5391588u),y=(62u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r7),5391594u);
if(!zf){if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L5244f3:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L5244fc:steps+=3;
r3=(4294967294u+r6);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L524508;
L524503:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5391624u,5391619u);r4=p;pc=t;goto out;}
L524508:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5391624u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524513;
L52450e:steps+=2;
r0=LD(u32,4,(4u+r7),5391630u);
goto L524516;
L524513:steps+=1;
r0=(4u+r7);
L524516:steps+=2;
{u32 x=LD(u8,1,(0u+r3+(r0<<0)),5391638u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L524520:steps+=6;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5391651u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(52u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5391665u,5391660u);r4=p;pc=t;goto out;}
L524531:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5391665u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5391667u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5391669u);r4=p;}
r1=r7;
ST(u8,1,(396u+r4),7u,5391672u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5391685u,5391680u);r4=p;pc=t;goto out;}
L524545:steps+=3;
ST(u8,1,(384u+r4),3u,5391685u);
{u32 x=LD(u32,4,(72u+r4),5391693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5250be;
goto L524558;
L524547:steps+=5;
{u32 x=((r0>>0)&255u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r0),5391689u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5391689u);}
{u32 x=LD(u8,1,(0u+r3),5391691u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,5391691u);}
{u32 x=LD(u32,4,(72u+r4),5391693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5250be;
goto L524558;
L52454e:steps+=1;
if((sf^of))goto L524574;
L524550:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r7),5391697u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,5391697u);}
L524553:steps+=3;
{u32 x=LD(u8,1,(11u+r6),5391699u),y=(0u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(11u+r6),z,5391699u);}
{u32 x=LD(u8,1,(1362371660u+r3),5391703u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1362371660u+r3),z,5391703u);}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5391714u,5391709u);r4=p;pc=t;goto out;}
L524554:steps+=3;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r0),5391700u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u8,1,(1362371660u+r3),5391703u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1362371660u+r3),z,5391703u);}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5391714u,5391709u);r4=p;pc=t;goto out;}
L524558:steps+=3;
r1=LD(u32,4,(52u+r4),5391704u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5391708u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5391714u,5391709u);r4=p;pc=t;goto out;}
L524562:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5250be;
L52456a:steps+=2;
{u32 x=((r2>>0)&65535u),y=(34u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5245dd;
L524570:steps+=5;
{u32 x=LD(u8,1,(31u+r4),5391728u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(31u+r4),((r1>>0)&255u),5391738u);
if(zf)goto L524585;
goto L524580;
L524574:steps+=4;
{u32 x=LD(u8,1,(0u+r7),5391732u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,5391732u);}
{u32 x=r4,y=r0;r0=x;r4=y;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5391735u;if(X->exec(X->cpu,34,67423005608128ull,17179869215ull,0ull)){X->fault=3;*X->steps=steps;return 5391735u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L524585;
L524580:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524587;
L524585:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L524587:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524590;
L52458b:steps+=1;
ST(u8,1,(16u+r4),1u,5391755u);
L524590:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L524598:steps+=1;
r6=LD(u32,4,(32u+r4),5391768u);
L52459c:steps+=4;
r1=LD(u32,4,(24u+r4),5391772u);
r0=LD(u32,4,(0u+r1),5391776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524712;
L5245aa:steps+=1;
ST(u32,4,(0u+r1),3u,5391786u);
L5245b0:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5391792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5245ce;
L5245b7:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5391799u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,5391801u);r4=p;}
r1=r6;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5391813u,5391808u);r4=p;pc=t;goto out;}
L5245c5:steps+=2;
r2=LD(u32,4,(36u+r4),5391813u);
ST(u8,1,(22u+r4),0u,5391817u);
L5245ce:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5391822u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5391823u);r4=p;}
r1=r6;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5391832u,5391827u);r4=p;pc=t;goto out;}
L5245d8:steps+=1;
{if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L5245dd:steps+=2;
{u32 x=LD(u8,1,(31u+r4),5391837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5391768u;goto out_flags;}goto L524598;}
L5245e4:steps+=2;
{u32 x=((r2>>0)&65535u),y=(60u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524606;
L5245ea:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5249ad;
L5245f3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5255aa;
L5245fb:steps+=2;
ST(u32,4,(0u+r1),1u,5391867u);
{if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L524606:steps+=2;
{u32 x=((r2>>0)&65535u),y=(62u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5249c0;
L524610:steps+=3;
{u32 x=((r2>>0)&65535u),y=(47u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(32u+r4),5391892u);
if(!zf)goto L52464a;
L52461a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524684;
L52461f:steps+=7;
r2=LD(u32,4,(20u+r6),5391903u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5391906u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5391908u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5391913u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5391914u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5391923u,5391918u);r4=p;pc=t;goto out;}
L524633:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524646;
L524637:steps+=3;
r0=LD(u32,4,(24u+r4),5391927u);
ST(u32,4,(0u+r0),2u,5391931u);
{if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L524646:steps+=1;
r2=LD(u32,4,(36u+r4),5391942u);
L52464a:steps+=2;
{u32 x=((r2>>0)&65535u),y=(63u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524684;
L524650:steps+=3;
r1=LD(u32,4,(24u+r4),5391952u);
{u32 x=LD(u32,4,(0u+r1),5391956u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524684;
L524659:steps+=7;
r2=LD(u32,4,(20u+r6),5391961u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5391964u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5391966u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5391971u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5391972u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5391981u,5391976u);r4=p;pc=t;goto out;}
L52466d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524680;
L524671:steps+=3;
r0=LD(u32,4,(24u+r4),5391985u);
ST(u32,4,(0u+r0),4u,5391989u);
{if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L524680:steps+=1;
r2=LD(u32,4,(36u+r4),5392000u);
L524684:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5392004u);r4=p;}
{u32 t=6913527u,p=r4-4;ST(u32,4,p,5392010u,5392005u);r4=p;pc=t;goto out;}
L52468a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5246e6;
L524691:steps+=7;
r1=LD(u32,4,(20u+r6),5392017u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5392020u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5392022u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392027u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5392028u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5392037u,5392032u);r4=p;pc=t;goto out;}
L5246a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5246ae;
L5246a9:steps+=1;
ST(u8,1,(22u+r4),1u,5392041u);
L5246ae:steps+=3;
r2=LD(u32,4,(24u+r4),5392046u);
{u32 x=LD(u32,4,(0u+r2),5392050u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L5246bb:steps+=7;
r0=LD(u32,4,(20u+r6),5392059u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5392062u);r4=p;}
{u32 x=7370836u,p=r4-4;ST(u32,4,p,x,5392064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392069u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5392070u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5392079u,5392074u);r4=p;pc=t;goto out;}
L5246cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L5246d7:steps+=3;
r1=LD(u32,4,(24u+r4),5392087u);
ST(u32,4,(0u+r1),5u,5392091u);
{if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L5246e6:steps+=3;
r2=LD(u32,4,(36u+r4),5392102u);
{u32 x=((r2>>0)&65535u),y=(32u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5391772u;goto out_flags;}goto L52459c;}
L5246f4:steps+=3;
{u32 x=7370704u,p=r4-4;ST(u32,4,p,x,5392116u);r4=p;}
r1=(176u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5392133u,5392128u);r4=p;pc=t;goto out;}
L524705:steps+=2;
ST(u8,1,(384u+r4),37u,5392133u);
goto L5258b3;
L524712:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5391792u;goto out_flags;}goto L5245b0;}
L52471b:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5392155u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524960;
L524726:steps+=2;
{u32 x=LD(u8,1,(30u+r4),5392166u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52494d;
L524731:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5392177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524743;
L524738:steps+=2;
{u32 x=((r2>>0)&65535u),y=(61u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524758;
L52473e:steps+=1;
goto L52495b;
L524743:steps+=2;
{u32 x=LD(u32,4,(248u+r4),5392195u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L524758;
L52474d:steps+=2;
{u32 x=LD(u8,1,(16u+r4),5392205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52495b;
L524758:steps+=3;
r2=(228u+r4);
r1=(48u+r4);
{u32 t=5454384u,p=r4-4;ST(u32,4,p,5392232u,5392227u);r4=p;pc=t;goto out;}
L524768:steps+=4;
r3=r0;
r0=(172u+r4);
ST(u8,1,(384u+r4),38u,5392241u);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5392254u,5392249u);r4=p;pc=t;goto out;}
L52477e:steps+=5;
r6=r0;
r2=(340u+r4);
r1=(284u+r4);
ST(u8,1,(384u+r4),39u,5392270u);
{u32 t=5454384u,p=r4-4;ST(u32,4,p,5392283u,5392278u);r4=p;pc=t;goto out;}
L52479b:steps+=4;
r3=r0;
r0=(200u+r4);
ST(u8,1,(384u+r4),40u,5392292u);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5392305u,5392300u);r4=p;pc=t;goto out;}
L5247b1:steps+=6;
r7=LD(u32,4,(24u+r4),5392305u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392309u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5392310u);r4=p;}
r1=r0;
ST(u8,1,(392u+r4),41u,5392313u);
{u32 t=5389872u,p=r4-4;ST(u32,4,p,5392326u,5392321u);r4=p;pc=t;goto out;}
L5247c6:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(224u+r4),5392331u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5247e4;
L5247d4:steps+=3;
r2=LD(u32,4,(204u+r4),5392340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5392347u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5392353u,5392348u);r4=p;pc=t;goto out;}
L5247e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5247e4:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(308u+r4),5392358u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),15u,5392366u);
ST(u32,4,(220u+r4),r3,5392377u);
ST(u8,1,(204u+r4),((r3>>0)&255u),5392384u);
if(cf)goto L524819;
L524809:steps+=3;
r0=LD(u32,4,(288u+r4),5392393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392400u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5392406u,5392401u);r4=p;pc=t;goto out;}
L524816:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524819:steps+=5;
{u32 x=LD(u32,4,(196u+r4),5392409u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(308u+r4),7u,5392416u);
ST(u32,4,(304u+r4),r3,5392427u);
ST(u16,2,(288u+r4),((r3>>0)&65535u),5392434u);
if(cf)goto L52484c;
L52483c:steps+=3;
r1=LD(u32,4,(176u+r4),5392444u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392451u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5392457u,5392452u);r4=p;pc=t;goto out;}
L524849:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52484c:steps+=6;
ST(u8,1,(384u+r4),3u,5392460u);
{u32 x=LD(u32,4,(72u+r4),5392468u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),15u,5392473u);
ST(u32,4,(192u+r4),r3,5392484u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5392491u);
if(cf)goto L524881;
L524874:steps+=3;
r2=LD(u32,4,(52u+r4),5392500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5392504u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5392510u,5392505u);r4=p;pc=t;goto out;}
L52487e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524881:steps+=3;
r3=(228u+r4);
r0=(48u+r4);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5392529u,5392524u);r4=p;pc=t;goto out;}
L524891:steps+=5;
r6=r0;
r3=(340u+r4);
r0=(172u+r4);
ST(u8,1,(384u+r4),42u,5392545u);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5392558u,5392553u);r4=p;pc=t;goto out;}
L5248ae:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5392558u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5392559u);r4=p;}
r1=r0;
ST(u8,1,(392u+r4),43u,5392562u);
{u32 t=5390208u,p=r4-4;ST(u32,4,p,5392575u,5392570u);r4=p;pc=t;goto out;}
L5248bf:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(196u+r4),5392580u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5248dd;
L5248cd:steps+=3;
r0=LD(u32,4,(176u+r4),5392589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392596u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5392602u,5392597u);r4=p;pc=t;goto out;}
L5248da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5248dd:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(384u+r4),3u,5392607u);
{u32 x=LD(u32,4,(72u+r4),5392615u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),15u,5392619u);
ST(u32,4,(192u+r4),r0,5392630u);
ST(u8,1,(176u+r4),((r0>>0)&255u),5392637u);
if(cf)goto L524913;
L524906:steps+=3;
r1=LD(u32,4,(52u+r4),5392646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392650u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5392656u,5392651u);r4=p;pc=t;goto out;}
L524910:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524913:steps+=3;
r2=(340u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5392666u);r4=p;}
{u32 t=5223760u,p=r4-4;ST(u32,4,p,5392672u,5392667u);r4=p;pc=t;goto out;}
L524920:steps+=3;
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392679u);r4=p;}
{u32 t=5223760u,p=r4-4;ST(u32,4,p,5392685u,5392680u);r4=p;pc=t;goto out;}
L52492d:steps+=3;
r1=(312u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392692u);r4=p;}
{u32 t=5223760u,p=r4-4;ST(u32,4,p,5392698u,5392693u);r4=p;pc=t;goto out;}
L52493a:steps+=2;
r2=(256u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5392705u);r4=p;}
L524942:steps+=1;
{u32 t=5223760u,p=r4-4;ST(u32,4,p,5392711u,5392706u);r4=p;pc=t;goto out;}
L524944:steps+=1;
X->fpc=5392708u;X->fault=2;goto fault;
L524945:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5392709u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5392709u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(3945014356u+r3),5392710u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3945014356u+r3),z,5392710u);}
{u32 x=r0,y=(505693382u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(3323995252u+r3),5392721u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3323995252u+r3),z,5392721u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(23u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(22u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(1975420u+r0),5392735u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1975420u+r0),z,5392735u);}
if(!zf)goto L524976;
goto L524967;
L524947:steps+=2;
r2=LD(u32,4,(36u+r4),5392711u);
goto L524952;
L52494d:steps+=1;
ST(u8,1,(30u+r4),1u,5392717u);
L524952:steps+=2;
r6=LD(u32,4,(32u+r4),5392722u);
ST(u8,1,(23u+r4),0u,5392726u);
L52495b:steps+=1;
ST(u8,1,(22u+r4),0u,5392731u);
L524960:steps+=2;
{u32 x=LD(u8,1,(30u+r4),5392736u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524976;
L524967:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5392743u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5392744u);r4=p;}
r1=r6;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5392753u,5392748u);r4=p;pc=t;goto out;}
L524971:steps+=1;
{if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L524976:steps+=2;
{u32 x=((r2>>0)&65535u),y=(61u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52498b;
L52497c:steps+=3;
ST(u8,1,(23u+r4),1u,5392764u);
ST(u8,1,(16u+r4),0u,5392769u);
{if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L52498b:steps+=3;
{u32 x=LD(u8,1,(23u+r4),5392779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(340u+r4);
if(zf)goto L5249a0;
L524999:steps+=1;
r1=(228u+r4);
L5249a0:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5392800u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5392801u);r4=p;}
{u32 t=5506080u,p=r4-4;ST(u32,4,p,5392808u,5392803u);r4=p;pc=t;goto out;}
L5249a8:steps+=1;
{if(steps>=X->end){pc=5391296u;goto out_flags;}goto L5243c0;}
L5249ad:steps+=6;
r2=LD(u32,4,(0u+r7),5392813u);
r2=LD(u32,4,(28u+r2),5392815u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392822u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5392827u,5392825u);r4=p;pc=t;goto out;}
L5249bb:steps+=1;
goto L5250be;
L5249c0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524fd7;
L5249c9:steps+=6;
r7=r0;
r0=LD(u32,4,(360u+r4),5392843u);
{u32 x=7370756u,p=r4-4;ST(u32,4,p,x,5392850u);r4=p;}
r1=(344u+r4);
ST(u8,1,(20u+r4),0u,5392862u);
{u32 t=5534928u,p=r4-4;ST(u32,4,p,5392872u,5392867u);r4=p;pc=t;goto out;}
L5249e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524e66;
L5249f0:steps+=2;
{u32 x=LD(u32,4,(360u+r4),5392880u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L524c30;
L5249fe:steps+=3;
r2=(340u+r4);
r1=(48u+r4);
{u32 t=5454384u,p=r4-4;ST(u32,4,p,5392910u,5392905u);r4=p;pc=t;goto out;}
L524a0e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5392910u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5392912u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392914u);r4=p;}
r1=(324u+r4);
ST(u8,1,(396u+r4),9u,5392922u);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5392935u,5392930u);r4=p;pc=t;goto out;}
L524a27:steps+=3;
ST(u8,1,(384u+r4),3u,5392935u);
{u32 x=LD(u32,4,(72u+r4),5392943u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524a43;
L524a36:steps+=3;
r0=LD(u32,4,(52u+r4),5392950u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5392954u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5392960u,5392955u);r4=p;pc=t;goto out;}
L524a40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524a43:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5392963u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5392965u);r4=p;}
r1=(348u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5392974u);r4=p;}
r1=(268u+r4);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5392987u,5392982u);r4=p;pc=t;goto out;}
L524a5b:steps+=3;
r2=(228u+r4);
r1=(48u+r4);
{u32 t=5454384u,p=r4-4;ST(u32,4,p,5393003u,5392998u);r4=p;pc=t;goto out;}
L524a6b:steps+=4;
r3=r0;
r0=(284u+r4);
ST(u8,1,(384u+r4),10u,5393012u);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5393025u,5393020u);r4=p;pc=t;goto out;}
L524a81:steps+=5;
r6=r0;
r2=(340u+r4);
r1=(200u+r4);
ST(u8,1,(384u+r4),11u,5393041u);
{u32 t=5454384u,p=r4-4;ST(u32,4,p,5393054u,5393049u);r4=p;pc=t;goto out;}
L524a9e:steps+=4;
r3=r0;
r0=(172u+r4);
ST(u8,1,(384u+r4),12u,5393063u);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5393076u,5393071u);r4=p;pc=t;goto out;}
L524ab4:steps+=6;
r7=LD(u32,4,(24u+r4),5393076u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5393081u);r4=p;}
r1=r0;
ST(u8,1,(392u+r4),13u,5393084u);
{u32 t=5389872u,p=r4-4;ST(u32,4,p,5393097u,5393092u);r4=p;pc=t;goto out;}
L524ac9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(196u+r4),5393102u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524ae7;
L524ad7:steps+=3;
r2=LD(u32,4,(176u+r4),5393111u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5393118u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5393124u,5393119u);r4=p;pc=t;goto out;}
L524ae4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524ae7:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(224u+r4),5393129u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),15u,5393137u);
ST(u32,4,(192u+r4),r3,5393148u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5393155u);
if(cf)goto L524b1c;
L524b0c:steps+=3;
r0=LD(u32,4,(204u+r4),5393164u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393171u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5393177u,5393172u);r4=p;pc=t;goto out;}
L524b19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524b1c:steps+=5;
{u32 x=LD(u32,4,(308u+r4),5393180u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),7u,5393187u);
ST(u32,4,(220u+r4),r3,5393198u);
ST(u16,2,(204u+r4),((r3>>0)&65535u),5393205u);
if(cf)goto L524b4f;
L524b3f:steps+=3;
r1=LD(u32,4,(288u+r4),5393215u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5393222u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5393228u,5393223u);r4=p;pc=t;goto out;}
L524b4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524b4f:steps+=6;
ST(u8,1,(384u+r4),3u,5393231u);
{u32 x=LD(u32,4,(72u+r4),5393239u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(308u+r4),15u,5393244u);
ST(u32,4,(304u+r4),r3,5393255u);
ST(u8,1,(288u+r4),((r3>>0)&255u),5393262u);
if(cf)goto L524b84;
L524b77:steps+=3;
r2=LD(u32,4,(52u+r4),5393271u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5393275u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5393281u,5393276u);r4=p;pc=t;goto out;}
L524b81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524b84:steps+=3;
r3=(228u+r4);
r0=(48u+r4);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5393300u,5393295u);r4=p;pc=t;goto out;}
L524b94:steps+=5;
r6=r0;
r3=(340u+r4);
r0=(172u+r4);
ST(u8,1,(384u+r4),14u,5393316u);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5393329u,5393324u);r4=p;pc=t;goto out;}
L524bb1:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393329u);r4=p;}
r3=15u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5393335u);r4=p;}
r1=r0;
ST(u8,1,(392u+r4),((r3>>0)&255u),5393338u);
{u32 t=5390208u,p=r4-4;ST(u32,4,p,5393350u,5393345u);r4=p;pc=t;goto out;}
L524bc6:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(196u+r4),5393355u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524be4;
L524bd4:steps+=3;
r0=LD(u32,4,(176u+r4),5393364u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393371u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5393377u,5393372u);r4=p;pc=t;goto out;}
L524be1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524be4:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(384u+r4),3u,5393382u);
{u32 x=LD(u32,4,(72u+r4),5393390u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),r3,5393394u);
ST(u32,4,(192u+r4),r0,5393401u);
ST(u8,1,(176u+r4),((r0>>0)&255u),5393408u);
if(cf)goto L524c16;
L524c09:steps+=3;
r1=LD(u32,4,(52u+r4),5393417u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5393421u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5393427u,5393422u);r4=p;pc=t;goto out;}
L524c13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524c16:steps+=3;
r2=(340u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5393437u);r4=p;}
{u32 t=5223760u,p=r4-4;ST(u32,4,p,5393443u,5393438u);r4=p;pc=t;goto out;}
L524c23:steps+=3;
r0=(228u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393450u);r4=p;}
{u32 t=5223760u,p=r4-4;ST(u32,4,p,5393456u,5393451u);r4=p;pc=t;goto out;}
L524c30:steps+=2;
{u32 x=LD(u32,4,(332u+r4),5393456u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L524f82;
L524c3e:steps+=3;
r3=(312u+r4);
r0=(172u+r4);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5393489u,5393484u);r4=p;pc=t;goto out;}
L524c51:steps+=4;
r1=LD(u32,4,(80u+r4),5393489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393493u);r4=p;}
ST(u8,1,(388u+r4),16u,5393494u);
{u32 t=4728928u,p=r4-4;ST(u32,4,p,5393507u,5393502u);r4=p;pc=t;goto out;}
L524c5f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5393503u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5393503u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=5393504u;X->fault=2;goto fault;
L524c62:steps+=10;
{u32 x=LD(u32,4,(0u+r3),5393506u),p=r4-4;ST(u32,4,p,x,5393506u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5393508u;if(X->exec(X->cpu,3,66705137074175ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5393508u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5393511u);r4=p;}
r6=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393517u);r4=p;}
r1=(296u+r4);
ST(u32,4,(320u+r4),r6,5393525u);
ST(u32,4,(316u+r4),r3,5393532u);
ST(u8,1,(300u+r4),((r3>>0)&255u),5393539u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5393551u,5393546u);r4=p;pc=t;goto out;}
L524c63:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5393509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5393511u);r4=p;}
r6=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393517u);r4=p;}
r1=(296u+r4);
ST(u32,4,(320u+r4),r6,5393525u);
ST(u32,4,(316u+r4),r3,5393532u);
ST(u8,1,(300u+r4),((r3>>0)&255u),5393539u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5393551u,5393546u);r4=p;pc=t;goto out;}
L524c8f:steps+=3;
ST(u8,1,(384u+r4),18u,5393551u);
{u32 x=LD(u32,4,(196u+r4),5393559u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524cb1;
L524ca1:steps+=3;
r1=LD(u32,4,(176u+r4),5393569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5393576u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5393582u,5393577u);r4=p;pc=t;goto out;}
L524cae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524cb1:steps+=6;
r0=LD(u32,4,(304u+r4),5393585u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),r6,5393594u);
ST(u32,4,(192u+r4),r3,5393601u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5393608u);
if(((sf^of)|zf))goto L524d71;
L524cd5:steps+=4;
r6=(4294967295u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393624u);r4=p;}
r1=(288u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5393637u,5393632u);r4=p;pc=t;goto out;}
L524ce5:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5393637u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524d71;
L524cee:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393646u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(100u+r4);
r2=(288u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5393665u,5393660u);r4=p;pc=t;goto out;}
L524d01:steps+=4;
r2=r0;
r1=(200u+r4);
ST(u8,1,(384u+r4),19u,5393674u);
{u32 t=5453680u,p=r4-4;ST(u32,4,p,5393687u,5393682u);r4=p;pc=t;goto out;}
L524d17:steps+=5;
r6=r0;
r3=(312u+r4);
r0=(48u+r4);
ST(u8,1,(384u+r4),20u,5393700u);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5393713u,5393708u);r4=p;pc=t;goto out;}
L524d31:steps+=6;
r2=LD(u32,4,(24u+r4),5393713u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393717u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5393718u);r4=p;}
r1=r0;
ST(u8,1,(392u+r4),21u,5393721u);
{u32 t=5389872u,p=r4-4;ST(u32,4,p,5393734u,5393729u);r4=p;pc=t;goto out;}
L524d46:steps+=2;
r1=(48u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5393743u,5393738u);r4=p;pc=t;goto out;}
L524d4f:steps+=2;
r1=(200u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5393755u,5393750u);r4=p;pc=t;goto out;}
L524d5b:steps+=3;
r1=(96u+r4);
ST(u8,1,(384u+r4),18u,5393759u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5393772u,5393767u);r4=p;pc=t;goto out;}
L524d6c:steps+=1;
ST(u8,1,(16u+r4),1u,5393772u);
L524d71:steps+=3;
r3=(256u+r4);
r0=(48u+r4);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5393793u,5393788u);r4=p;pc=t;goto out;}
L524d81:steps+=4;
r1=LD(u32,4,(88u+r4),5393793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393797u);r4=p;}
ST(u8,1,(388u+r4),22u,5393798u);
{u32 t=4728928u,p=r4-4;ST(u32,4,p,5393811u,5393806u);r4=p;pc=t;goto out;}
L524d93:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5393811u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5393813u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393815u);r4=p;}
r1=(296u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5393828u,5393823u);r4=p;pc=t;goto out;}
L524da4:steps+=3;
ST(u8,1,(384u+r4),18u,5393828u);
{u32 x=LD(u32,4,(72u+r4),5393836u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524dc0;
L524db3:steps+=3;
r0=LD(u32,4,(52u+r4),5393843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5393847u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5393853u,5393848u);r4=p;pc=t;goto out;}
L524dbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524dc0:steps+=3;
r0=LD(u32,4,(304u+r4),5393856u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L524e38;
L524dcb:steps+=4;
r6=(4294967295u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393870u);r4=p;}
r1=(288u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5393883u,5393878u);r4=p;pc=t;goto out;}
L524ddb:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5393883u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L524e38;
L524de0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393888u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(52u+r4);
r2=(288u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5393907u,5393902u);r4=p;pc=t;goto out;}
L524df3:steps+=5;
r6=r0;
r3=(256u+r4);
r0=(96u+r4);
ST(u8,1,(384u+r4),23u,5393920u);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5393933u,5393928u);r4=p;pc=t;goto out;}
L524e0d:steps+=6;
r1=LD(u32,4,(24u+r4),5393933u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5393937u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5393938u);r4=p;}
r1=r0;
ST(u8,1,(392u+r4),24u,5393941u);
{u32 t=5390208u,p=r4-4;ST(u32,4,p,5393954u,5393949u);r4=p;pc=t;goto out;}
L524e22:steps+=2;
r1=(96u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5393963u,5393958u);r4=p;pc=t;goto out;}
L524e2b:steps+=2;
r1=(48u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5393972u,5393967u);r4=p;pc=t;goto out;}
L524e34:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L524e3c;
L524e38:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),5393976u)))<<0)&255u);
L524e3c:steps+=3;
ST(u8,1,(384u+r4),3u,5393980u);
{u32 x=LD(u32,4,(308u+r4),5393988u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524e5e;
L524e4e:steps+=3;
r2=LD(u32,4,(288u+r4),5393998u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394005u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5394011u,5394006u);r4=p;pc=t;goto out;}
L524e5b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524e5e:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524f51;
L524e66:steps+=5;
r1=LD(u32,4,(32u+r4),5394022u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394026u);r4=p;}
r7=7370764u;
r6=(176u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5394044u,5394039u);r4=p;pc=t;goto out;}
L524e7c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394047u);r4=p;}
r7=7370760u;
r6=(204u+r4);
ST(u8,1,(388u+r4),26u,5394060u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5394073u,5394068u);r4=p;pc=t;goto out;}
L524e99:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(384u+r4),28u,5394076u);
{u32 x=LD(u32,4,(196u+r4),5394084u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524ebe;
L524eae:steps+=3;
r2=LD(u32,4,(176u+r4),5394094u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394101u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5394107u,5394102u);r4=p;pc=t;goto out;}
L524ebb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524ebe:steps+=6;
r3=(200u+r4);
r6=(48u+r4);
ST(u32,4,(196u+r4),15u,5394121u);
ST(u32,4,(192u+r4),0u,5394132u);
ST(u8,1,(176u+r4),0u,5394143u);
{u32 t=5447648u,p=r4-4;ST(u32,4,p,5394156u,5394151u);r4=p;pc=t;goto out;}
L524eec:steps+=6;
r1=LD(u32,4,(44u+r4),5394156u);
ST(u8,1,(384u+r4),29u,5394160u);
r2=LD(u32,4,(0u+r1),5394168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394170u);r4=p;}
r0=LD(u32,4,(32u+r2),5394171u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5394176u,5394174u);r4=p;pc=t;goto out;}
L524f00:steps+=3;
ST(u8,1,(384u+r4),28u,5394176u);
{u32 x=LD(u32,4,(72u+r4),5394184u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524f1c;
L524f0f:steps+=3;
r1=LD(u32,4,(52u+r4),5394191u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394195u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5394201u,5394196u);r4=p;pc=t;goto out;}
L524f19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524f1c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394204u);r4=p;}
{u32 x=7361664u,p=r4-4;ST(u32,4,p,x,5394206u);r4=p;}
r1=(348u+r4);
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5394223u,5394218u);r4=p;pc=t;goto out;}
L524f2f:steps+=3;
ST(u8,1,(384u+r4),3u,5394223u);
{u32 x=LD(u32,4,(224u+r4),5394231u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L524f51;
L524f41:steps+=3;
r2=LD(u32,4,(204u+r4),5394241u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394248u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5394254u,5394249u);r4=p;pc=t;goto out;}
L524f4b:steps+=1;
X->fpc=5394251u;X->fault=2;goto fault;
L524f4c:steps+=5;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,5394252u);r4=p;}
{u32 x=LD(u8,1,(1149961412u+r3),5394253u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1149961412u+r3),z,5394253u);}
{u32 x=((r0>>0)&255u),y=(44u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(116u+r0),5394261u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524f6b;
goto L524f5b;
L524f4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L524f51:steps+=3;
r0=LD(u32,4,(44u+r4),5394257u);
{u32 x=LD(u32,4,(116u+r0),5394261u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524f6b;
goto L524f5b;
L524f52:steps+=4;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(44u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(116u+r0),5394261u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L524f6b;
goto L524f5b;
L524f54:steps+=2;
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(sf)goto L524fcc;
L524f58:steps+=6;
{u32 x=LD(u8,1,(4294967179u+r0+(r2<<0)),5394264u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967179u+r0+(r2<<0)),z,5394264u);}
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(76u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394271u);r4=p;}
{u32 x=7370676u,p=r4-4;ST(u32,4,p,x,5394273u);r4=p;}
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5394283u,5394278u);r4=p;pc=t;goto out;}
L524f5b:steps+=4;
r1=LD(u32,4,(76u+r4),5394267u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5394271u);r4=p;}
{u32 x=7370676u,p=r4-4;ST(u32,4,p,x,5394273u);r4=p;}
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5394283u,5394278u);r4=p;pc=t;goto out;}
L524f6b:steps+=6;
r1=LD(u32,4,(32u+r4),5394283u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5394287u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394289u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394291u);r4=p;}
r1=LD(u32,4,(88u+r4),5394292u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5394301u,5394296u);r4=p;pc=t;goto out;}
L524f7d:steps+=1;
goto L5250be;
L524f82:steps+=4;
r0=LD(u32,4,(24u+r4),5394306u);
r6=LD(u32,4,(52u+r0),5394310u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5394257u;goto out_flags;}goto L524f51;}
L524f8d:steps+=5;
r7=LD(u32,4,(32u+r4),5394317u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5394324u);r4=p;}
r1=r7;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5394332u,5394327u);r4=p;pc=t;goto out;}
L524f99:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5394329u;if(X->exec(X->cpu,2,563246306164736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5394329u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(2960469816u+r0),5394331u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2960469816u+r0),z,5394331u);}
goto L524fa1;
L524f9c:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5394332u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5394257u;goto out_flags;}goto L524f51;}
L524fa1:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5394337u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(100u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5394351u,5394346u);r4=p;pc=t;goto out;}
L524faf:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5394351u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5394353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394355u);r4=p;}
r1=r7;
ST(u8,1,(396u+r4),25u,5394358u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5394371u,5394366u);r4=p;pc=t;goto out;}
L524fc3:steps+=3;
r1=r6;
ST(u8,1,(384u+r4),3u,5394373u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5394386u,5394381u);r4=p;pc=t;goto out;}
L524fcc:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(((sf^of)|zf)){if(steps>=X->end){pc=5394329u;goto out_flags;}goto L524f99;}
L524fd0:steps+=1;
X->fpc=5394384u;X->fault=2;goto fault;
L524fd2:steps+=1;
{if(steps>=X->end){pc=5394022u;goto out_flags;}goto L524e66;}
L524fd7:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L525856;
L524fe0:steps+=6;
r3=LD(u32,4,(76u+r4),5394400u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394408u);r4=p;}
r7=r3;
ST(u8,1,(20u+r4),47u,5394411u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5394421u,5394416u);r4=p;pc=t;goto out;}
L524ff5:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52500a;
L524ffc:steps+=3;
r6=LD(u32,4,(44u+r4),5394428u);
{u32 x=LD(u32,4,(116u+r6),5394432u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5256bd;
L52500a:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5394442u);r4=p;}
r1=(1u+r7);
r6=(176u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5394461u,5394456u);r4=p;pc=t;goto out;}
L52501d:steps+=4;
r0=LD(u32,4,(32u+r4),5394461u);
r1=r6;
ST(u8,1,(384u+r4),31u,5394467u);
{u32 t=4905072u,p=r4-4;ST(u32,4,p,5394480u,5394475u);r4=p;pc=t;goto out;}
L525030:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52575d;
L525038:steps+=3;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!zf)goto L52505f;
L52503f:steps+=3;
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394502u);r4=p;}
{u32 t=4301584u,p=r4-4;ST(u32,4,p,5394508u,5394503u);r4=p;pc=t;goto out;}
L52504c:steps+=5;
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394515u);r4=p;}
r1=r3;
r6=r0;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,5394525u,5394520u);r4=p;pc=t;goto out;}
L52505d:steps+=1;
goto L52508d;
L52505f:steps+=3;
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394534u);r4=p;}
{u32 t=4301584u,p=r4-4;ST(u32,4,p,5394540u,5394535u);r4=p;pc=t;goto out;}
L52506c:steps+=8;
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5394542u);r4=p;}
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394550u);r4=p;}
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394558u);r4=p;}
r1=r3;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,5394566u,5394561u);r4=p;pc=t;goto out;}
L525086:steps+=2;
r1=r0;
{u32 t=4903248u,p=r4-4;ST(u32,4,p,5394573u,5394568u);r4=p;pc=t;goto out;}
L52508d:steps+=12;
r2=LD(u32,4,(4u+r6),5394573u);
r1=LD(u32,4,(0u+r6),5394576u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394578u);r4=p;}
r2=LD(u32,4,(4u+r0),5394579u);
r0=LD(u32,4,(0u+r0),5394582u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394584u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394586u);r4=p;}
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394594u);r4=p;}
r0=r3;
{u32 t=4304336u,p=r4-4;ST(u32,4,p,5394602u,5394597u);r4=p;pc=t;goto out;}
L5250aa:steps+=3;
r1=(172u+r4);
ST(u8,1,(384u+r4),3u,5394609u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5394622u,5394617u);r4=p;pc=t;goto out;}
L5250be:steps+=2;
{u32 x=LD(u32,4,(360u+r4),5394622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L525287;
L5250cc:steps+=3;
r2=(228u+r4);
r1=(48u+r4);
{u32 t=5454384u,p=r4-4;ST(u32,4,p,5394652u,5394647u);r4=p;pc=t;goto out;}
L5250dc:steps+=4;
r3=r0;
r0=(284u+r4);
ST(u8,1,(384u+r4),45u,5394661u);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5394674u,5394669u);r4=p;pc=t;goto out;}
L5250f2:steps+=5;
r6=r0;
r2=(340u+r4);
r1=(200u+r4);
ST(u8,1,(384u+r4),46u,5394690u);
{u32 t=5454384u,p=r4-4;ST(u32,4,p,5394703u,5394698u);r4=p;pc=t;goto out;}
L52510f:steps+=4;
r3=r0;
r0=(172u+r4);
ST(u8,1,(384u+r4),47u,5394712u);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5394725u,5394720u);r4=p;pc=t;goto out;}
L525125:steps+=6;
r7=LD(u32,4,(24u+r4),5394725u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5394729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5394730u);r4=p;}
r1=r0;
ST(u8,1,(392u+r4),48u,5394733u);
{u32 t=5389872u,p=r4-4;ST(u32,4,p,5394746u,5394741u);r4=p;pc=t;goto out;}
L52513a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(196u+r4),5394751u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525158;
L525148:steps+=3;
r2=LD(u32,4,(176u+r4),5394760u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394767u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5394773u,5394768u);r4=p;pc=t;goto out;}
L525155:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525158:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(224u+r4),5394778u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),15u,5394786u);
ST(u32,4,(192u+r4),r3,5394797u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5394804u);
if(cf)goto L52518d;
L52517d:steps+=3;
r0=LD(u32,4,(204u+r4),5394813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5394820u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5394826u,5394821u);r4=p;pc=t;goto out;}
L52518a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52518d:steps+=5;
{u32 x=LD(u32,4,(308u+r4),5394829u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),7u,5394836u);
ST(u32,4,(220u+r4),r3,5394847u);
ST(u16,2,(204u+r4),((r3>>0)&65535u),5394854u);
if(cf)goto L5251c0;
L5251b0:steps+=3;
r1=LD(u32,4,(288u+r4),5394864u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5394871u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5394877u,5394872u);r4=p;pc=t;goto out;}
L5251bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5251c0:steps+=6;
ST(u8,1,(384u+r4),3u,5394880u);
{u32 x=LD(u32,4,(72u+r4),5394888u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(308u+r4),15u,5394893u);
ST(u32,4,(304u+r4),r3,5394904u);
ST(u8,1,(288u+r4),((r3>>0)&255u),5394911u);
if(cf)goto L5251f5;
L5251e8:steps+=3;
r2=LD(u32,4,(52u+r4),5394920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5394924u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5394930u,5394925u);r4=p;pc=t;goto out;}
L5251f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5251f5:steps+=3;
r3=(228u+r4);
r0=(48u+r4);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5394949u,5394944u);r4=p;pc=t;goto out;}
L525205:steps+=5;
r6=r0;
r3=(340u+r4);
r0=(172u+r4);
ST(u8,1,(384u+r4),49u,5394965u);
{u32 t=5448016u,p=r4-4;ST(u32,4,p,5394978u,5394973u);r4=p;pc=t;goto out;}
L525222:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5394978u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5394979u);r4=p;}
r1=r0;
ST(u8,1,(392u+r4),50u,5394982u);
{u32 t=5389872u,p=r4-4;ST(u32,4,p,5394995u,5394990u);r4=p;pc=t;goto out;}
L525233:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(196u+r4),5395000u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525251;
L525241:steps+=3;
r0=LD(u32,4,(176u+r4),5395009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5395016u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395022u,5395017u);r4=p;pc=t;goto out;}
L52524e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525251:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(384u+r4),3u,5395027u);
{u32 x=LD(u32,4,(72u+r4),5395035u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),15u,5395039u);
ST(u32,4,(192u+r4),r0,5395050u);
ST(u8,1,(176u+r4),((r0>>0)&255u),5395057u);
if(cf)goto L525287;
L52527a:steps+=3;
r1=LD(u32,4,(52u+r4),5395066u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395076u,5395071u);r4=p;pc=t;goto out;}
L525284:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525287:steps+=7;
r7=LD(u32,4,(32u+r4),5395079u);
r1=LD(u32,4,(84u+r4),5395083u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5395087u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5395092u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5395098u,5395093u);r4=p;pc=t;goto out;}
L52529a:steps+=3;
r2=r7;
r1=(172u+r4);
{u32 t=5453680u,p=r4-4;ST(u32,4,p,5395112u,5395107u);r4=p;pc=t;goto out;}
L5252a8:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5395112u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395114u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5395115u);r4=p;}
r1=r7;
ST(u8,1,(396u+r4),51u,5395118u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5395131u,5395126u);r4=p;pc=t;goto out;}
L5252bb:steps+=3;
ST(u8,1,(384u+r4),3u,5395131u);
{u32 x=LD(u32,4,(196u+r4),5395139u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5252dd;
L5252cd:steps+=3;
r2=LD(u32,4,(176u+r4),5395149u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395156u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395162u,5395157u);r4=p;pc=t;goto out;}
L5252da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5252dd:steps+=6;
r0=LD(u32,4,(24u+r4),5395165u);
{u32 x=LD(u32,4,(0u+r0),5395169u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),15u,5395172u);
ST(u32,4,(192u+r4),r6,5395183u);
ST(u8,1,(176u+r4),0u,5395190u);
if(!zf)goto L52581f;
L525304:steps+=3;
r1=LD(u32,4,(44u+r4),5395204u);
{u32 x=LD(u8,1,(93u+r1),5395208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52581f;
L525312:steps+=3;
r7=8u;
{u32 x=LD(u32,4,(280u+r4),5395223u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525330;
L525320:steps+=3;
r2=LD(u32,4,(260u+r4),5395232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395239u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395245u,5395240u);r4=p;pc=t;goto out;}
L52532d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525330:steps+=6;
{u32 x=LD(u32,4,(336u+r4),5395248u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=7u;
ST(u32,4,(280u+r4),r3,5395260u);
ST(u32,4,(276u+r4),r6,5395267u);
ST(u16,2,(260u+r4),((r6>>0)&65535u),5395274u);
if(cf)goto L525364;
goto L525354;
L525345:steps+=7;
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r0),5395271u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5395271u);}
{u32 x=LD(u8,1,(4294967177u+r6),5395273u),y=(((r0>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967177u+r6),z,5395273u);}
r0=(r0&4294902015u)|((((u32)(36u))<<8)&65280u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),5395280u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5395280u);}
if(cf)goto L525364;
L525354:steps+=3;
r0=LD(u32,4,(316u+r4),5395284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5395291u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395297u,5395292u);r4=p;pc=t;goto out;}
L525361:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525364:steps+=5;
{u32 x=LD(u32,4,(252u+r4),5395300u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),r3,5395307u);
ST(u32,4,(332u+r4),r6,5395314u);
ST(u16,2,(316u+r4),((r6>>0)&65535u),5395321u);
if(cf)goto L525393;
L525383:steps+=3;
r1=LD(u32,4,(232u+r4),5395331u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395338u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395344u,5395339u);r4=p;pc=t;goto out;}
L525390:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525393:steps+=6;
ST(u32,4,(384u+r4),4294967295u,5395347u);
{u32 x=LD(u32,4,(364u+r4),5395358u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r4),r3,5395365u);
ST(u32,4,(248u+r4),r6,5395372u);
ST(u16,2,(232u+r4),((r6>>0)&65535u),5395379u);
if(cf){if(steps>=X->end){pc=5390912u;goto out_flags;}goto L524240;}
L5253c1:steps+=3;
r2=LD(u32,4,(344u+r4),5395393u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395400u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395406u,5395401u);r4=p;pc=t;goto out;}
L5253ce:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5390912u;goto out_flags;}goto L524240;}
L5253d6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L52550e;
L5253df:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L525891;
L5253e8:steps+=9;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5395432u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=7370724u,p=r4-4;ST(u32,4,p,x,5395441u);r4=p;}
r1=(292u+r4);
ST(u32,4,(316u+r4),r6,5395453u);
ST(u32,4,(312u+r4),r3,5395460u);
ST(u8,1,(296u+r4),((r3>>0)&255u),5395467u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5395479u,5395474u);r4=p;pc=t;goto out;}
L525417:steps+=4;
r1=(284u+r4);
r0=r7;
ST(u8,1,(384u+r4),5u,5395488u);
{u32 t=5389792u,p=r4-4;ST(u32,4,p,5395501u,5395496u);r4=p;pc=t;goto out;}
L52542d:steps+=2;
{u32 x=LD(u32,4,(308u+r4),5395501u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525447;
L525437:steps+=3;
r0=LD(u32,4,(288u+r4),5395511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5395518u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395524u,5395519u);r4=p;pc=t;goto out;}
L525444:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525447:steps+=6;
ST(u32,4,(308u+r4),r6,5395527u);
r6=8u;
{u32 x=LD(u32,4,(280u+r4),5395539u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),r3,5395546u);
ST(u8,1,(288u+r4),0u,5395553u);
if(cf)goto L52547b;
L52546b:steps+=3;
r1=LD(u32,4,(260u+r4),5395563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395570u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395576u,5395571u);r4=p;pc=t;goto out;}
L525478:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52547b:steps+=6;
{u32 x=LD(u32,4,(336u+r4),5395579u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=7u;
ST(u32,4,(280u+r4),r7,5395591u);
ST(u32,4,(276u+r4),r3,5395598u);
ST(u16,2,(260u+r4),((r3>>0)&65535u),5395605u);
if(cf)goto L5254af;
L52549f:steps+=3;
r2=LD(u32,4,(316u+r4),5395615u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395622u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395628u,5395623u);r4=p;pc=t;goto out;}
L5254ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5254af:steps+=5;
{u32 x=LD(u32,4,(252u+r4),5395631u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),r7,5395638u);
ST(u32,4,(332u+r4),r3,5395645u);
ST(u16,2,(316u+r4),((r3>>0)&65535u),5395652u);
if(cf)goto L5254de;
L5254ce:steps+=3;
r0=LD(u32,4,(232u+r4),5395662u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5395669u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395675u,5395670u);r4=p;pc=t;goto out;}
L5254db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5254de:steps+=5;
{u32 x=LD(u32,4,(364u+r4),5395678u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r4),r7,5395685u);
ST(u32,4,(248u+r4),r3,5395692u);
ST(u16,2,(232u+r4),((r3>>0)&65535u),5395699u);
if(cf)goto L52598d;
L525501:steps+=3;
r1=LD(u32,4,(344u+r4),5395713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395720u);r4=p;}
goto L525985;
L52550e:steps+=9;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5395726u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=7370704u,p=r4-4;ST(u32,4,p,x,5395735u);r4=p;}
r1=(208u+r4);
ST(u32,4,(232u+r4),r6,5395747u);
ST(u32,4,(228u+r4),r3,5395754u);
ST(u8,1,(212u+r4),((r3>>0)&255u),5395761u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5395773u,5395768u);r4=p;pc=t;goto out;}
L52553d:steps+=4;
r1=(200u+r4);
r0=r7;
ST(u8,1,(384u+r4),4u,5395782u);
{u32 t=5389792u,p=r4-4;ST(u32,4,p,5395795u,5395790u);r4=p;pc=t;goto out;}
L525553:steps+=2;
{u32 x=LD(u32,4,(224u+r4),5395795u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52556d;
L52555d:steps+=3;
r2=LD(u32,4,(204u+r4),5395805u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395812u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395818u,5395813u);r4=p;pc=t;goto out;}
L52556a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52556d:steps+=6;
ST(u32,4,(224u+r4),r6,5395821u);
r6=8u;
{u32 x=LD(u32,4,(280u+r4),5395833u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r3,5395840u);
ST(u8,1,(204u+r4),0u,5395847u);
if(cf)goto L5258fb;
L525595:steps+=3;
r0=LD(u32,4,(260u+r4),5395861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5395868u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395874u,5395869u);r4=p;pc=t;goto out;}
L5255a2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5258fb;
L5255aa:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5395882u);r4=p;}
{u32 x=7370740u,p=r4-4;ST(u32,4,p,x,5395884u);r4=p;}
r1=(208u+r4);
ST(u32,4,(232u+r4),15u,5395896u);
ST(u32,4,(228u+r4),0u,5395907u);
ST(u8,1,(212u+r4),0u,5395918u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5395931u,5395926u);r4=p;pc=t;goto out;}
L5255db:steps+=5;
r3=8u;
r1=(200u+r4);
r0=r7;
ST(u8,1,(384u+r4),((r3>>0)&255u),5395945u);
{u32 t=5389792u,p=r4-4;ST(u32,4,p,5395957u,5395952u);r4=p;pc=t;goto out;}
L5255f5:steps+=2;
{u32 x=LD(u32,4,(224u+r4),5395957u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52560f;
L5255ff:steps+=3;
r1=LD(u32,4,(204u+r4),5395967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5395980u,5395975u);r4=p;pc=t;goto out;}
L52560c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52560f:steps+=2;
{u32 x=LD(u32,4,(280u+r4),5395983u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525628;
L525618:steps+=3;
r2=LD(u32,4,(260u+r4),5395992u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395999u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5396005u,5396000u);r4=p;pc=t;goto out;}
L525625:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525628:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(336u+r4),5396010u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=7u;
ST(u32,4,(280u+r4),r7,5396022u);
ST(u32,4,(276u+r4),r6,5396029u);
ST(u16,2,(260u+r4),((r6>>0)&65535u),5396036u);
if(cf)goto L52565e;
L52564e:steps+=3;
r0=LD(u32,4,(316u+r4),5396046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396053u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5396059u,5396054u);r4=p;pc=t;goto out;}
L52565b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52565e:steps+=5;
{u32 x=LD(u32,4,(252u+r4),5396062u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),r7,5396069u);
ST(u32,4,(332u+r4),r6,5396076u);
ST(u16,2,(316u+r4),((r6>>0)&65535u),5396083u);
if(cf)goto L52568d;
L52567d:steps+=3;
r1=LD(u32,4,(232u+r4),5396093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396100u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5396106u,5396101u);r4=p;pc=t;goto out;}
L52568a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52568d:steps+=5;
{u32 x=LD(u32,4,(364u+r4),5396109u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r4),r7,5396116u);
ST(u32,4,(248u+r4),r6,5396123u);
ST(u16,2,(232u+r4),((r6>>0)&65535u),5396130u);
if(cf)goto L52598d;
L5256b0:steps+=3;
r2=LD(u32,4,(344u+r4),5396144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5396151u);r4=p;}
goto L525985;
L5256bd:steps+=3;
{u32 x=7370768u,p=r4-4;ST(u32,4,p,x,5396157u);r4=p;}
r1=(204u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5396174u,5396169u);r4=p;pc=t;goto out;}
L5256ce:steps+=4;
r1=(200u+r4);
r0=r6;
ST(u8,1,(384u+r4),30u,5396183u);
{u32 t=5389792u,p=r4-4;ST(u32,4,p,5396196u,5396191u);r4=p;pc=t;goto out;}
L5256e4:steps+=2;
{u32 x=LD(u32,4,(224u+r4),5396196u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5256fe;
L5256ee:steps+=3;
r0=LD(u32,4,(204u+r4),5396206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396213u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5396219u,5396214u);r4=p;pc=t;goto out;}
L5256fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5256fe:steps+=2;
{u32 x=LD(u32,4,(280u+r4),5396222u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525718;
L525708:steps+=3;
r1=LD(u32,4,(260u+r4),5396232u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396239u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5396245u,5396240u);r4=p;pc=t;goto out;}
L525715:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525718:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),7u,5396250u);
ST(u32,4,(276u+r4),r0,5396261u);
ST(u16,2,(260u+r4),((r0>>0)&65535u),5396268u);
L525734:steps+=2;
r1=(312u+r4);
{u32 t=5380352u,p=r4-4;ST(u32,4,p,5396288u,5396283u);r4=p;pc=t;goto out;}
L525740:steps+=2;
r1=(228u+r4);
{u32 t=5380352u,p=r4-4;ST(u32,4,p,5396300u,5396295u);r4=p;pc=t;goto out;}
L52574c:steps+=2;
r1=(340u+r4);
{u32 t=5380352u,p=r4-4;ST(u32,4,p,5396312u,5396307u);r4=p;pc=t;goto out;}
L525758:steps+=1;
goto L52598d;
L52575d:steps+=5;
r2=LD(u32,4,(32u+r4),5396317u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5396321u);r4=p;}
r7=7370812u;
r6=(288u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5396339u,5396334u);r4=p;pc=t;goto out;}
L525773:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396342u);r4=p;}
r7=7370788u;
r6=(204u+r4);
ST(u8,1,(388u+r4),32u,5396355u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5396368u,5396363u);r4=p;pc=t;goto out;}
L525790:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(172u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396378u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396379u);r4=p;}
r6=(56u+r4);
ST(u8,1,(392u+r4),33u,5396384u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5396397u,5396392u);r4=p;pc=t;goto out;}
L5257ad:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396397u);r4=p;}
r7=7370784u;
r6=(108u+r4);
ST(u8,1,(396u+r4),34u,5396407u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5396420u,5396415u);r4=p;pc=t;goto out;}
L5257c4:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5396425u);
ST(u8,1,(384u+r4),35u,5396429u);
{u32 t=5389792u,p=r4-4;ST(u32,4,p,5396442u,5396437u);r4=p;pc=t;goto out;}
L5257da:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5396449u,5396444u);r4=p;pc=t;goto out;}
L5257e1:steps+=2;
r1=(48u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5396458u,5396453u);r4=p;pc=t;goto out;}
L5257ea:steps+=2;
r1=(200u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5396470u,5396465u);r4=p;pc=t;goto out;}
L5257f6:steps+=2;
r1=(284u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5396482u,5396477u);r4=p;pc=t;goto out;}
L525802:steps+=2;
r1=(172u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5396494u,5396489u);r4=p;pc=t;goto out;}
L52580e:steps+=2;
r1=(256u+r4);
{u32 t=5380352u,p=r4-4;ST(u32,4,p,5396506u,5396501u);r4=p;pc=t;goto out;}
L52581a:steps+=1;
{if(steps>=X->end){pc=5396276u;goto out_flags;}goto L525734;}
L52581f:steps+=2;
r1=(256u+r4);
{u32 t=5380352u,p=r4-4;ST(u32,4,p,5396523u,5396518u);r4=p;pc=t;goto out;}
L52582b:steps+=2;
r1=(312u+r4);
{u32 t=5380352u,p=r4-4;ST(u32,4,p,5396535u,5396530u);r4=p;pc=t;goto out;}
L525837:steps+=2;
r1=(228u+r4);
{u32 t=5380352u,p=r4-4;ST(u32,4,p,5396547u,5396542u);r4=p;pc=t;goto out;}
L525843:steps+=2;
r1=(340u+r4);
{u32 t=5380352u,p=r4-4;ST(u32,4,p,5396559u,5396554u);r4=p;pc=t;goto out;}
L52584f:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L52598f;
L525856:steps+=3;
{u32 x=7370820u,p=r4-4;ST(u32,4,p,x,5396566u);r4=p;}
r1=(52u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5396580u,5396575u);r4=p;pc=t;goto out;}
L525864:steps+=4;
r1=(48u+r4);
r0=r7;
ST(u8,1,(384u+r4),36u,5396586u);
{u32 t=5389792u,p=r4-4;ST(u32,4,p,5396599u,5396594u);r4=p;pc=t;goto out;}
L525877:steps+=2;
r1=(48u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5396608u,5396603u);r4=p;pc=t;goto out;}
L525880:steps+=2;
r1=(256u+r4);
{u32 t=5380352u,p=r4-4;ST(u32,4,p,5396620u,5396615u);r4=p;pc=t;goto out;}
L52588c:steps+=1;
{if(steps>=X->end){pc=5396276u;goto out_flags;}goto L525734;}
L525891:steps+=3;
r1=LD(u32,4,(24u+r4),5396625u);
{u32 x=LD(u32,4,(0u+r1),5396629u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5258db;
L52589a:steps+=3;
{u32 x=7370840u,p=r4-4;ST(u32,4,p,x,5396634u);r4=p;}
r1=(176u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5396651u,5396646u);r4=p;pc=t;goto out;}
L5258ab:steps+=1;
ST(u8,1,(384u+r4),44u,5396651u);
L5258b3:steps+=3;
r1=(172u+r4);
r0=r7;
{u32 t=5389792u,p=r4-4;ST(u32,4,p,5396673u,5396668u);r4=p;pc=t;goto out;}
L5258c1:steps+=2;
{u32 x=LD(u32,4,(196u+r4),5396673u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5258db;
L5258cb:steps+=3;
r2=LD(u32,4,(176u+r4),5396683u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5396690u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5396696u,5396691u);r4=p;pc=t;goto out;}
L5258d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5258db:steps+=3;
r6=8u;
{u32 x=LD(u32,4,(280u+r4),5396704u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5258f9;
L5258e9:steps+=3;
r0=LD(u32,4,(260u+r4),5396713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396720u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5396726u,5396721u);r4=p;pc=t;goto out;}
L5258f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5258f9:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5258fb:steps+=6;
{u32 x=LD(u32,4,(336u+r4),5396731u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=7u;
ST(u32,4,(280u+r4),r7,5396743u);
ST(u32,4,(276u+r4),r3,5396750u);
ST(u16,2,(260u+r4),((r3>>0)&65535u),5396757u);
if(cf)goto L52592f;
L52591f:steps+=3;
r1=LD(u32,4,(316u+r4),5396767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396774u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5396780u,5396775u);r4=p;pc=t;goto out;}
L52592c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52592f:steps+=5;
{u32 x=LD(u32,4,(252u+r4),5396783u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),r7,5396790u);
ST(u32,4,(332u+r4),r3,5396797u);
ST(u16,2,(316u+r4),((r3>>0)&65535u),5396804u);
if(cf)goto L52595e;
L52594e:steps+=3;
r2=LD(u32,4,(232u+r4),5396814u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5396821u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5396827u,5396822u);r4=p;pc=t;goto out;}
L52595b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52595e:steps+=5;
{u32 x=LD(u32,4,(364u+r4),5396830u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r4),r7,5396837u);
ST(u32,4,(248u+r4),r3,5396844u);
ST(u16,2,(232u+r4),((r3>>0)&65535u),5396851u);
if(cf)goto L52598d;
L52597d:steps+=2;
r0=LD(u32,4,(344u+r4),5396861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396868u);r4=p;}
L525985:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5396874u,5396869u);r4=p;pc=t;goto out;}
L52598a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52598d:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L52598f:steps+=9;
r1=LD(u32,4,(376u+r4),5396879u);
ST(u32,4,(0u+X->fs),r1,5396886u);
{u32 x=LD(u32,4,r4,5396893u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5396894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5396895u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5396896u);r4+=4;r3=x;}
r1=LD(u32,4,(352u+r4),5396897u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5396911u,5396906u);r4=p;pc=t;goto out;}
L5259af:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5396913u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5396914u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
