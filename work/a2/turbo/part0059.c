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
u32 a2_f503930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5257520u:goto L503930;
case 5257539u:goto L503943;
case 5257545u:goto L503949;
case 5257552u:goto L503950;
case 5257560u:goto L503958;
case 5257567u:goto L50395f;
case 5257572u:goto L503964;
case 5257576u:goto L503968;
case 5257581u:goto L50396d;
case 5257586u:goto L503972;
case 5257596u:goto L50397c;
case 5257601u:goto L503981;
case 5257606u:goto L503986;
case 5257610u:goto L50398a;
default:goto out_flags;}
L503930:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5257520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5257526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5257527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5257528u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5257531u);
r2=LD(u32,4,(116u+r0),5257533u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5257536u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5257539u,5257537u);r4=p;pc=t;goto out;}
L503943:steps+=2;
{u32 x=LD(u32,4,(12u+r6),5257539u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L503950;
L503949:steps+=1;
{u32 x=LD(u32,4,(8128076u),5257545u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8128076u),z,5257545u);}
L503950:steps+=3;
r0=LD(u32,4,(8u+r6),5257552u);
r7=(4u+r6);
r6=LD(u32,4,(0u+r0),5257558u);
L503958:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5257562u);
if(zf)goto L503964;
L50395f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5257572u,5257567u);r4=p;pc=t;goto out;}
L503964:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50398a;
L503968:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5257576u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503972;
L50396d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5257586u,5257581u);r4=p;pc=t;goto out;}
L503972:steps+=4;
r1=LD(u32,4,(8u+r6),5257586u);
r2=LD(u32,4,(0u+r1),5257589u);
r0=LD(u32,4,(112u+r2),5257591u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5257596u,5257594u);r4=p;pc=t;goto out;}
L50397c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5257596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503986;
L503981:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5257606u,5257601u);r4=p;pc=t;goto out;}
L503986:steps+=2;
r6=LD(u32,4,(0u+r6),5257606u);
{if(steps>=X->end){pc=5257560u;goto out_flags;}goto L503958;}
L50398a:steps+=6;
{u32 x=LD(u32,4,r4,5257610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5257611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5257612u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5257615u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5257616u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5039a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5257632u:goto L5039a0;
case 5257675u:goto L5039cb;
case 5257742u:goto L503a0e;
case 5257936u:goto L503ad0;
default:goto out_flags;}
L5039a0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5257632u);r4=p;}
{u32 x=7096083u,p=r4-4;ST(u32,4,p,x,5257634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5257639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5257645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5257646u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5257647u);r4=p;}
r0=LD(u32,4,(7721152u),5257648u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5257655u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5257660u);
r6=LD(u32,4,(28u+r4),5257666u);
{u32 t=5252144u,p=r4-4;ST(u32,4,p,5257675u,5257670u);r4=p;pc=t;goto out;}
L5039cb:steps+=14;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5257677u);
ST(u32,4,(0u+r6),7363452u,5257681u);
ST(u32,4,(116u+r6),r3,5257687u);
ST(u32,4,(120u+r6),r3,5257690u);
ST(u32,4,(124u+r6),r3,5257693u);
ST(u8,1,(20u+r4),1u,5257696u);
ST(u32,4,(152u+r6),r3,5257701u);
ST(u32,4,(156u+r6),r3,5257707u);
ST(u32,4,(160u+r6),r3,5257713u);
ST(u32,4,(164u+r6),r3,5257719u);
ST(u32,4,(168u+r6),r3,5257725u);
ST(u32,4,(172u+r6),r3,5257731u);
{u32 t=5335808u,p=r4-4;ST(u32,4,p,5257742u,5257737u);r4=p;pc=t;goto out;}
L503a0e:steps+=37;
ST(u32,4,(180u+r6),r0,5257742u);
r0=LD(u32,4,(32u+r4),5257748u);
ST(u32,4,(184u+r6),r3,5257752u);
ST(u32,4,(188u+r6),r3,5257758u);
ST(u32,4,(192u+r6),r3,5257764u);
ST(u32,4,(196u+r6),r3,5257770u);
ST(u32,4,(200u+r6),r3,5257776u);
ST(u32,4,(204u+r6),r3,5257782u);
ST(u32,4,(208u+r6),r3,5257788u);
ST(u32,4,(212u+r6),r3,5257794u);
ST(u32,4,(216u+r6),r3,5257800u);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5257806u);r4=p;}
ST(u32,4,(92u+r6),r0,5257811u);
r0=(244u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5257820u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5257821u);r4=p;}
ST(u32,4,(128u+r6),2147483647u,5257822u);
ST(u32,4,(16u+r6),r6,5257832u);
ST(u8,1,(220u+r6),((r3>>0)&255u),5257835u);
ST(u32,4,(84u+r6),r3,5257841u);
ST(u32,4,(96u+r6),r3,5257844u);
ST(u8,1,(104u+r6),((r3>>0)&255u),5257847u);
ST(u32,4,(108u+r6),r3,5257850u);
ST(u32,4,(136u+r6),r3,5257853u);
ST(u32,4,(140u+r6),r3,5257859u);
ST(u32,4,(144u+r6),r3,5257865u);
ST(u32,4,(148u+r6),r3,5257871u);
ST(u32,4,(172u+r6),48u,5257877u);
ST(u32,4,(56u+r6),r3,5257887u);
ST(u32,4,(60u+r6),r3,5257890u);
ST(u8,1,(132u+r6),1u,5257893u);
ST(u32,4,(40u+r6),r3,5257900u);
ST(u32,4,(500u+r6),r3,5257903u);
ST(u32,4,(232u+r6),r3,5257909u);
ST(u32,4,(236u+r6),r3,5257915u);
ST(u32,4,(504u+r6),61u,5257921u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5257936u,5257931u);r4=p;pc=t;goto out;}
L503ad0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(12u+r4),5257941u);
ST(u32,4,(0u+X->fs),r1,5257945u);
{u32 x=LD(u32,4,r4,5257952u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5257953u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5257954u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5257958u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5257968u:goto L503af0;
case 5257976u:goto L503af8;
case 5257983u:goto L503aff;
case 5257989u:goto L503b05;
case 5257992u:goto L503b08;
default:goto out_flags;}
L503af0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5257968u);r4=p;}
r6=r1;
{u32 t=5258000u,p=r4-4;ST(u32,4,p,5257976u,5257971u);r4=p;pc=t;goto out;}
L503af8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5257976u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503b08;
L503aff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5257983u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5257989u,5257984u);r4=p;pc=t;goto out;}
L503b05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L503b08:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5257994u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5257995u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5258000u:goto L503b10;
case 5258022u:goto L503b26;
case 5258031u:goto L503b2f;
case 5258046u:goto L503b3e;
case 5258052u:goto L503b44;
case 5258055u:goto L503b47;
default:goto out_flags;}
L503b10:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5258000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5258001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5258002u);r4=p;}
r7=r1;
r6=(176u+r7);
ST(u32,4,(0u+r7),7363452u,5258011u);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,5258022u,5258017u);r4=p;pc=t;goto out;}
L503b26:steps+=3;
r0=LD(u32,4,(4u+r6),5258022u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258025u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5258031u,5258026u);r4=p;pc=t;goto out;}
L503b2f:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,5258033u);
r0=LD(u32,4,(116u+r7),5258036u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503b47;
L503b3e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258046u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5258052u,5258047u);r4=p;pc=t;goto out;}
L503b44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L503b47:steps+=8;
ST(u32,4,(116u+r7),r3,5258055u);
ST(u32,4,(120u+r7),r3,5258058u);
ST(u32,4,(124u+r7),r3,5258061u);
r1=r7;
{u32 x=LD(u32,4,r4,5258066u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5258067u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5258068u);r4+=4;r3=x;}
{pc=5252272u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5258080u:goto L503b60;
case 5258102u:goto L503b76;
case 5258113u:goto L503b81;
case 5258123u:goto L503b8b;
case 5258141u:goto L503b9d;
case 5258153u:goto L503ba9;
case 5258163u:goto L503bb3;
case 5258179u:goto L503bc3;
case 5258187u:goto L503bcb;
case 5258193u:goto L503bd1;
default:goto out_flags;}
L503b60:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5258080u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5258081u);r4=p;}
r5=LD(u32,4,(12u+r4),5258082u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5258086u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5258087u);r4=p;}
r7=r1;
r6=LD(u32,4,(144u+r7),5258090u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503b81;
L503b76:steps+=2;
ST(u32,4,(144u+r7),r3,5258102u);
{u32 t=5259264u,p=r4-4;ST(u32,4,p,5258113u,5258108u);r4=p;pc=t;goto out;}
L503b81:steps+=3;
r6=LD(u32,4,(140u+r7),5258113u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503ba9;
L503b8b:steps+=4;
ST(u32,4,(140u+r7),r3,5258123u);
r3=LD(u32,4,(232u+r7),5258129u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5258135u);r4=p;}
{u32 t=5259008u,p=r4-4;ST(u32,4,p,5258141u,5258136u);r4=p;pc=t;goto out;}
L503b9d:steps+=2;
ST(u32,4,(232u+r7),0u,5258141u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L503ba9:steps+=3;
r1=LD(u32,4,(136u+r7),5258153u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503bc3;
L503bb3:steps+=4;
ST(u32,4,(136u+r7),r3,5258163u);
r0=LD(u32,4,(0u+r1),5258169u);
r2=LD(u32,4,(184u+r0),5258171u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5258179u,5258177u);r4=p;pc=t;goto out;}
L503bc3:steps+=2;
{u32 x=LD(u32,4,(148u+r7),5258179u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503bd1;
L503bcb:steps+=1;
ST(u32,4,(148u+r7),r3,5258187u);
L503bd1:steps+=5;
{u32 x=LD(u32,4,r4,5258193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5258194u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5258195u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5258196u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5258197u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5258208u:goto L503be0;
case 5258223u:goto L503bef;
case 5258239u:goto L503bff;
default:goto out_flags;}
L503be0:steps+=3;
{u32 x=LD(u8,1,(132u+r1),5258208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(504u+r1),5258215u);
if(!zf)goto L503bff;
L503bef:steps+=4;
{u32 x=r0,y=(LD(u32,4,(152u+r1),5258223u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(156u+r1),5258229u);
r1=~(r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L503bff:steps+=1;
{pc=LD(u32,4,r4,5258239u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5258240u:goto L503c00;
case 5258254u:goto L503c0e;
case 5258272u:goto L503c20;
default:goto out_flags;}
L503c00:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5258241u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258246u);r4=p;}
r1=r2;
{u32 t=5258208u,p=r4-4;ST(u32,4,p,5258254u,5258249u);r4=p;pc=t;goto out;}
L503c0e:steps+=7;
r1=LD(u32,4,(20u+r4),5258254u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258258u);r4=p;}
r0=LD(u32,4,(20u+r4),5258259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5258263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258264u);r4=p;}
r1=r2;
{u32 t=5253024u,p=r4-4;ST(u32,4,p,5258272u,5258267u);r4=p;pc=t;goto out;}
L503c20:steps+=1;
{pc=LD(u32,4,r4,5258272u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5258288u:goto L503c30;
case 5258304u:goto L503c40;
case 5258308u:goto L503c44;
case 5258314u:goto L503c4a;
case 5258316u:goto L503c4c;
default:goto out_flags;}
L503c30:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5258288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258289u);r4=p;}
r0=LD(u32,4,(16u+r4),5258290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5258294u);r4=p;}
r1=LD(u32,4,(16u+r4),5258295u);
{u32 t=5258240u,p=r4-4;ST(u32,4,p,5258304u,5258299u);r4=p;pc=t;goto out;}
L503c40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503c4c;
L503c44:steps+=2;
{u32 x=LD(u8,1,(86u+r0),5258308u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503c4c;
L503c4a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L503c4c:steps+=2;
{u32 x=LD(u32,4,r4,5258316u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5258317u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5258320u:goto L503c50;
default:goto out_flags;}
L503c50:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(236u+r1),5258320u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5258328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5258336u:goto L503c60;
default:goto out_flags;}
L503c60:steps+=4;
r0=LD(u32,4,(236u+r1),5258336u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5258347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5258352u:goto L503c70;
default:goto out_flags;}
L503c70:steps+=4;
r0=LD(u32,4,(236u+r1),5258352u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5258362u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5258368u:goto L503c80;
case 5258379u:goto L503c8b;
case 5258390u:goto L503c96;
case 5258396u:goto L503c9c;
case 5258416u:goto L503cb0;
case 5258417u:goto L503cb1;
default:goto out_flags;}
L503c80:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5258368u);r4=p;}
r6=LD(u32,4,(140u+r7),5258369u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503cb1;
L503c8b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5258379u);r4=p;}
r3=LD(u32,4,(232u+r7),5258380u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503cb0;
L503c96:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5258390u);r4=p;}
{u32 t=5259008u,p=r4-4;ST(u32,4,p,5258396u,5258391u);r4=p;pc=t;goto out;}
L503c9c:steps+=2;
ST(u32,4,(232u+r7),0u,5258396u);
ST(u32,4,(140u+r7),0u,5258406u);
L503cb0:steps+=1;
{u32 x=LD(u32,4,r4,5258416u);r4+=4;r3=x;}
L503cb1:steps+=2;
{u32 x=LD(u32,4,r4,5258417u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5258418u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5258432u:goto L503cc0;
case 5258466u:goto L503ce2;
case 5258477u:goto L503ced;
case 5258483u:goto L503cf3;
default:goto out_flags;}
L503cc0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5258432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5258441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5258442u);r4=p;}
r6=LD(u32,4,(8u+r5),5258443u);
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r4);
ST(u32,4,(8u+r4),r0,5258453u);
ST(u32,4,(12u+r4),r7,5258457u);
{u32 t=5332576u,p=r4-4;ST(u32,4,p,5258466u,5258461u);r4=p;pc=t;goto out;}
L503ce2:steps+=3;
r0=LD(u32,4,(8u+r5),5258466u);
{u32 x=r7,y=(LD(u32,4,(128u+r0),5258469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L503cf3;
L503ced:steps+=1;
ST(u32,4,(128u+r0),r7,5258477u);
L503cf3:steps+=5;
{u32 x=LD(u32,4,r4,5258483u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5258484u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5258487u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5258488u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5258496u:goto L503d00;
case 5258548u:goto L503d34;
case 5258560u:goto L503d40;
case 5258567u:goto L503d47;
case 5258571u:goto L503d4b;
case 5258579u:goto L503d53;
case 5258587u:goto L503d5b;
case 5258591u:goto L503d5f;
case 5258603u:goto L503d6b;
case 5258608u:goto L503d70;
case 5258622u:goto L503d7e;
case 5258628u:goto L503d84;
case 5258640u:goto L503d90;
case 5258645u:goto L503d95;
case 5258668u:goto L503dac;
case 5258681u:goto L503db9;
case 5258724u:goto L503de4;
case 5258739u:goto L503df3;
case 5258753u:goto L503e01;
case 5258763u:goto L503e0b;
case 5258782u:goto L503e1e;
case 5258789u:goto L503e25;
case 5258801u:goto L503e31;
case 5258806u:goto L503e36;
case 5258836u:goto L503e54;
case 5258855u:goto L503e67;
case 5258861u:goto L503e6d;
case 5258865u:goto L503e71;
case 5258877u:goto L503e7d;
case 5258891u:goto L503e8b;
case 5258904u:goto L503e98;
case 5258906u:goto L503e9a;
case 5258913u:goto L503ea1;
case 5258925u:goto L503ead;
case 5258929u:goto L503eb1;
case 5258934u:goto L503eb6;
case 5258942u:goto L503ebe;
case 5258947u:goto L503ec3;
case 5258952u:goto L503ec8;
case 5258957u:goto L503ecd;
case 5258962u:goto L503ed2;
case 5258978u:goto L503ee2;
default:goto out_flags;}
L503d00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5258496u);r4=p;}
{u32 x=7096024u,p=r4-4;ST(u32,4,p,x,5258498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5258503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258509u);r4=p;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5258513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5258514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5258515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5258516u);r4=p;}
r0=LD(u32,4,(7721152u),5258517u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258524u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,5258532u);
r7=LD(u32,4,(160u+r4),5258538u);
r6=(112u+r7);
L503d34:steps+=4;
r2=2147483647u;
ST(u32,4,(24u+r4),r2,5258553u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}

L503d40:steps+=3;
r1=LD(u32,4,(4u+r6),5258560u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503d4b;
L503d47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L503d53;
L503d4b:steps+=3;
r0=LD(u32,4,(8u+r6),5258571u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L503d53:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L503e7d;
L503d5b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503d6b;
L503d5f:steps+=5;
r0=LD(u32,4,(8u+r6),5258591u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L503d70;
L503d6b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5258608u,5258603u);r4=p;pc=t;goto out;}
L503d70:steps+=4;
r0=LD(u32,4,(4u+r6),5258608u);
r5=LD(u32,4,(0u+r0+(r3<<3)),5258611u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503e71;
L503d7e:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503d90;
L503d84:steps+=5;
r0=LD(u32,4,(8u+r6),5258628u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L503d95;
L503d90:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5258645u,5258640u);r4=p;pc=t;goto out;}
L503d95:steps+=5;
r1=LD(u32,4,(4u+r6),5258645u);
r0=LD(u32,4,(4u+r1+(r3<<3)),5258648u);
{u32 x=r0,y=(LD(u32,4,(128u+r7),5258652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5258658u);
if(!zf)goto L503e67;
L503dac:steps+=4;
r2=LD(u32,4,(88u+r7),5258668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5258671u);r4=p;}
r7=(40u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5258681u,5258676u);r4=p;pc=t;goto out;}
L503db9:steps+=10;
r0=LD(u32,4,(160u+r4),5258681u);
ST(u32,4,(152u+r4),0u,5258688u);
r1=LD(u32,4,(192u+r0),5258699u);
r2=LD(u32,4,(188u+r0),5258705u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5258713u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5258716u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,5258724u,5258719u);r4=p;pc=t;goto out;}
L503de4:steps+=6;
r0=LD(u32,4,(52u+r5),5258724u);
r1=LD(u32,4,(48u+r5),5258727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258730u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5258731u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,5258739u,5258734u);r4=p;pc=t;goto out;}
L503df3:steps+=4;
{u32 x=LD(u8,1,(112u+r4),5258739u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5258747u);r4=p;}
{u32 t=5137952u,p=r4-4;ST(u32,4,p,5258753u,5258748u);r4=p;pc=t;goto out;}
L503e01:steps+=3;
r0=LD(u32,4,(112u+r4),5258753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258757u);r4=p;}
{u32 t=5137984u,p=r4-4;ST(u32,4,p,5258763u,5258758u);r4=p;pc=t;goto out;}
L503e0b:steps+=7;
r0=LD(u32,4,(28u+r4),5258763u);
r2=LD(u32,4,(0u+r5),5258767u);
r2=LD(u32,4,(172u+r2),5258770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5258776u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5258777u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5258782u,5258780u);r4=p;pc=t;goto out;}
L503e1e:steps+=3;
r1=LD(u32,4,(4u+r6),5258782u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503e31;
L503e25:steps+=5;
r0=LD(u32,4,(8u+r6),5258789u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L503e36;
L503e31:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5258806u,5258801u);r4=p;pc=t;goto out;}
L503e36:steps+=5;
r0=LD(u32,4,(4u+r6),5258806u);
r1=(36u+r4);
ST(u32,4,(0u+r0+(r3<<3)),0u,5258813u);
ST(u32,4,(152u+r4),4294967295u,5258820u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5258836u,5258831u);r4=p;pc=t;goto out;}
L503e54:steps+=4;
r7=LD(u32,4,(160u+r4),5258836u);
r2=LD(u32,4,(24u+r4),5258843u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5258560u;goto out_flags;}goto L503d40;}
L503e67:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5258855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L503e71;
L503e6d:steps+=1;
ST(u32,4,(24u+r4),r0,5258861u);
L503e71:steps+=3;
r2=LD(u32,4,(24u+r4),5258865u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5258560u;goto out_flags;}goto L503d40;}
L503e7d:steps+=3;
{u32 x=r2,y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r7),r2,5258883u);
if(zf)goto L503e9a;
L503e8b:steps+=2;
{u32 x=r2,y=(LD(u32,4,(164u+r4),5258891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5258548u;goto out_flags;}goto L503d34;}
L503e98:steps+=1;
goto L503ee2;
L503e9a:steps+=3;
r0=LD(u32,4,(4u+r6),5258906u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503ee2;
L503ea1:steps+=5;
r3=LD(u32,4,(8u+r6),5258913u);
r1=r3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L503ee2;
L503ead:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L503eb6;
L503eb1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5258934u,5258929u);r4=p;pc=t;goto out;}
L503eb6:steps+=3;
r7=LD(u32,4,(4u+r6),5258934u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5258937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L503ec8;
L503ebe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5258947u,5258942u);r4=p;pc=t;goto out;}
L503ec3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r6),5258947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L503ecd;
L503ec8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5258952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L503ed2;
L503ecd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5258962u,5258957u);r4=p;pc=t;goto out;}
L503ed2:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5258962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5258963u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5258964u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5258965u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5258970u);r4=p;}
r3=r6;
{u32 t=4399600u,p=r4-4;ST(u32,4,p,5258978u,5258973u);r4=p;pc=t;goto out;}
L503ee2:steps+=9;
r1=LD(u32,4,(144u+r4),5258978u);
ST(u32,4,(0u+X->fs),r1,5258985u);
{u32 x=LD(u32,4,r4,5258992u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5258993u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5258994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5258995u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5258996u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5259003u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5259008u:goto L503f00;
case 5259043u:goto L503f23;
case 5259056u:goto L503f30;
case 5259097u:goto L503f59;
case 5259105u:goto L503f61;
default:goto out_flags;}
L503f00:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5259011u);r4=p;}
r5=LD(u32,4,(20u+r4),5259012u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5259016u);r4=p;}
ST(u32,4,(8u+r4),1u,5259017u);
ST(u32,4,(12u+r4),4294967295u,5259025u);
ST(u32,4,(16u+r4),3u,5259033u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L503f23:steps+=5;
r0=1u;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503f59;
L503f30:steps+=13;
r0=LD(u32,4,(8u+r4+(r7<<2)),5259056u);
r2=LD(u32,4,(0u+r6),5259060u);
r2=LD(u32,4,(224u+r2),5259062u);
ST(u8,1,(88u+r6),0u,5259068u);
r1=LD(u32,4,(228u+r5),5259072u);
{u32 x=r1,y=(LD(u32,4,(52u+r6),5259078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5259081u);r4=p;}
r0=LD(u32,4,(224u+r5),5259082u);
{u32 x=r0,y=(LD(u32,4,(48u+r6),5259088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5259091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5259092u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5259097u,5259095u);r4=p;pc=t;goto out;}
L503f59:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5259043u;goto out_flags;}goto L503f23;}
L503f61:steps+=4;
{u32 x=LD(u32,4,r4,5259105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5259106u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5259110u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5259120u:goto L503f70;
case 5259136u:goto L503f80;
case 5259147u:goto L503f8b;
case 5259201u:goto L503fc1;
case 5259202u:goto L503fc2;
default:goto out_flags;}
L503f70:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5259120u);r4=p;}
r5=LD(u32,4,(8u+r4),5259121u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5259125u);r4=p;}
r6=LD(u32,4,(212u+r1),5259126u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503fc2;
L503f80:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5259136u);r4=p;}
r7=LD(u32,4,(216u+r1),5259137u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503fc1;
L503f8b:steps+=14;
r0=LD(u32,4,(0u+r5),5259147u);
{u32 x=r0,y=(LD(u32,4,(204u+r1),5259150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(196u+r1),5259156u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5259164u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5259164u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(188u+r1),5259166u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,5259172u);
r0=LD(u32,4,(0u+r3),5259175u);
{u32 x=r0,y=(LD(u32,4,(208u+r1),5259177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(200u+r1),5259183u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5259191u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5259191u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(192u+r1),5259193u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5259199u);
L503fc1:steps+=1;
{u32 x=LD(u32,4,r4,5259201u);r4+=4;r7=x;}
L503fc2:steps+=3;
{u32 x=LD(u32,4,r4,5259202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5259203u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5259204u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5259216u:goto L503fd0;
case 5259232u:goto L503fe0;
case 5259238u:goto L503fe6;
case 5259252u:goto L503ff4;
default:goto out_flags;}
L503fd0:steps+=5;
r0=LD(u32,4,(0u+r6),5259216u);
r2=LD(u32,4,(200u+r0),5259218u);
r1=r6;
ST(u8,1,(89u+r6),1u,5259226u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5259232u,5259230u);r4=p;pc=t;goto out;}
L503fe0:steps+=2;
{u32 x=LD(u8,1,(124u+r6),5259232u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503ff4;
L503fe6:steps+=5;
r0=LD(u32,4,(0u+r6),5259238u);
r2=LD(u32,4,(152u+r0),5259240u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5259246u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5259252u,5259250u);r4=p;pc=t;goto out;}
L503ff4:steps+=1;
{pc=LD(u32,4,r4,5259252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5259264u:goto L504000;
case 5259280u:goto L504010;
case 5259286u:goto L504016;
case 5259300u:goto L504024;
default:goto out_flags;}
L504000:steps+=5;
r0=LD(u32,4,(0u+r6),5259264u);
r2=LD(u32,4,(204u+r0),5259266u);
r1=r6;
ST(u8,1,(89u+r6),0u,5259274u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5259280u,5259278u);r4=p;pc=t;goto out;}
L504010:steps+=2;
{u32 x=LD(u8,1,(124u+r6),5259280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504024;
L504016:steps+=5;
r0=LD(u32,4,(0u+r6),5259286u);
r2=LD(u32,4,(152u+r0),5259288u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5259294u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5259300u,5259298u);r4=p;pc=t;goto out;}
L504024:steps+=1;
{pc=LD(u32,4,r4,5259300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5259312u:goto L504030;
case 5259352u:goto L504058;
case 5259360u:goto L504060;
case 5259371u:goto L50406b;
case 5259375u:goto L50406f;
case 5259392u:goto L504080;
case 5259402u:goto L50408a;
case 5259410u:goto L504092;
case 5259427u:goto L5040a3;
case 5259431u:goto L5040a7;
case 5259461u:goto L5040c5;
case 5259471u:goto L5040cf;
case 5259480u:goto L5040d8;
case 5259497u:goto L5040e9;
case 5259501u:goto L5040ed;
case 5259526u:goto L504106;
default:goto out_flags;}
L504030:steps+=13;
ST(u32,4,(148u+r7),r1,5259312u);
r2=LD(u32,4,(0u+r0),5259318u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5259320u);r4=p;}
ST(u32,4,(160u+r7),r2,5259321u);
r0=LD(u32,4,(4u+r0),5259327u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5259330u);r4=p;}
ST(u32,4,(164u+r7),r0,5259331u);
r0=LD(u32,4,(144u+r7),5259337u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5259347u);r4=p;}
r3=(r3&4294967040u)|((((u32)(16u))<<0)&255u);
if(zf)goto L504080;
L504058:steps+=2;
{u32 x=LD(u8,1,(164u+r7),5259352u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504080;
L504060:steps+=6;
r2=LD(u32,4,(0u+r7),5259360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5259362u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5259363u);r4=p;}
r0=LD(u32,4,(36u+r2),5259364u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5259371u,5259369u);r4=p;pc=t;goto out;}
L50406b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504080;
L50406f:steps+=3;
r6=LD(u32,4,(144u+r7),5259375u);
ST(u32,4,(144u+r7),r5,5259381u);
{u32 t=5259264u,p=r4-4;ST(u32,4,p,5259392u,5259387u);r4=p;pc=t;goto out;}
L504080:steps+=3;
r0=LD(u32,4,(140u+r7),5259392u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5040c5;
L50408a:steps+=2;
{u32 x=LD(u8,1,(164u+r7),5259402u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5040c5;
L504092:steps+=7;
r1=LD(u32,4,(148u+r7),5259410u);
r2=LD(u32,4,(0u+r7),5259416u);
r2=LD(u32,4,(36u+r2),5259418u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5259421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5259422u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5259427u,5259425u);r4=p;pc=t;goto out;}
L5040a3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5040c5;
L5040a7:steps+=6;
r6=LD(u32,4,(140u+r7),5259431u);
r3=LD(u32,4,(232u+r7),5259437u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5259443u);r4=p;}
ST(u32,4,(232u+r7),r5,5259444u);
ST(u32,4,(140u+r7),r5,5259450u);
{u32 t=5259008u,p=r4-4;ST(u32,4,p,5259461u,5259456u);r4=p;pc=t;goto out;}
L5040c5:steps+=3;
r0=LD(u32,4,(136u+r7),5259461u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504106;
L5040cf:steps+=2;
{u32 x=LD(u8,1,(164u+r7),5259471u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504106;
L5040d8:steps+=7;
r1=LD(u32,4,(148u+r7),5259480u);
r2=LD(u32,4,(0u+r7),5259486u);
r2=LD(u32,4,(36u+r2),5259488u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5259491u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5259492u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5259497u,5259495u);r4=p;pc=t;goto out;}
L5040e9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504106;
L5040ed:steps+=8;
r1=LD(u32,4,(136u+r7),5259501u);
{u32 x=LD(u32,4,r4,5259507u);r4+=4;r6=x;}
ST(u32,4,(136u+r7),r5,5259508u);
r0=LD(u32,4,(0u+r1),5259514u);
r2=LD(u32,4,(184u+r0),5259516u);
{u32 x=LD(u32,4,r4,5259522u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5259523u);r4+=4;r3=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L504106:steps+=4;
{u32 x=LD(u32,4,r4,5259526u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5259527u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5259528u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5259529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5259536u:goto L504110;
case 5259594u:goto L50414a;
case 5259596u:goto L50414c;
case 5259607u:goto L504157;
case 5259619u:goto L504163;
case 5259628u:goto L50416c;
case 5259635u:goto L504173;
case 5259649u:goto L504181;
default:goto out_flags;}
L504110:steps+=16;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5259539u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5259540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5259541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5259542u);r4=p;}
r7=r0;
r2=LD(u32,4,(136u+r7),5259545u);
r3=LD(u32,4,(180u+r7),5259551u);
r1=LD(u32,4,(148u+r7),5259557u);
r0=LD(u32,4,(40u+r4),5259563u);
r5=(176u+r7);
ST(u32,4,(24u+r4),r2,5259573u);
r2=LD(u32,4,(4u+r3),5259577u);
ST(u32,4,(16u+r4),r0,5259580u);
r0=LD(u32,4,(160u+r7),5259584u);
ST(u32,4,(20u+r4),r1,5259590u);
L50414a:steps+=7;
r1=LD(u32,4,(164u+r7),5259594u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5259600u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5259601u);r4=p;}
r6=(24u+r4);
ST(u32,4,(36u+r4),r0,5259606u);
ST(u32,4,(40u+r4),r1,5259610u);
{u32 t=5340800u,p=r4-4;ST(u32,4,p,5259619u,5259614u);r4=p;pc=t;goto out;}
L50414c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5259596u;if(X->exec(X->cpu,55,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 5259596u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r0),5259597u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5259597u);}
{u32 x=LD(u8,1,(83u+r2),5259599u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(83u+r2),z,5259599u);}
r6=(24u+r4);
ST(u32,4,(36u+r4),r0,5259606u);
ST(u32,4,(40u+r4),r1,5259610u);
{u32 t=5340800u,p=r4-4;ST(u32,4,p,5259619u,5259614u);r4=p;pc=t;goto out;}
L504157:steps+=4;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(40u+r4),r1,5259610u);
{u32 t=5340800u,p=r4-4;ST(u32,4,p,5259619u,5259614u);r4=p;pc=t;goto out;}
L504163:steps+=3;
r1=r5;
r6=r0;
{u32 t=5340880u,p=r4-4;ST(u32,4,p,5259628u,5259623u);r4=p;pc=t;goto out;}
L50416c:steps+=2;
r1=LD(u32,4,(40u+r4),5259628u);
ST(u32,4,(4u+r3),r6,5259632u);
L504173:steps+=4;
r0=LD(u32,4,(4u+r6),5259635u);
ST(u32,4,(0u+r0),r6,5259638u);
r0=LD(u32,4,(44u+r4),5259640u);
{u32 t=5259312u,p=r4-4;ST(u32,4,p,5259649u,5259644u);r4=p;pc=t;goto out;}
L504181:steps+=6;
{u32 x=LD(u32,4,r4,5259649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5259650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5259651u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5259652u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5259656u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5259664u:goto L504190;
case 5259678u:goto L50419e;
default:goto out_flags;}
L504190:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5259664u);r4=p;}
r1=(168u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5259671u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5259672u);r4=p;}
{u32 t=5259536u,p=r4-4;ST(u32,4,p,5259678u,5259673u);r4=p;pc=t;goto out;}
L50419e:steps+=2;
{u32 x=LD(u32,4,r4,5259678u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5259679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5041a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5259680u:goto L5041a0;
case 5259707u:goto L5041bb;
case 5259720u:goto L5041c8;
case 5259725u:goto L5041cd;
case 5259733u:goto L5041d5;
case 5259738u:goto L5041da;
case 5259742u:goto L5041de;
case 5259754u:goto L5041ea;
case 5259761u:goto L5041f1;
case 5259770u:goto L5041fa;
case 5259774u:goto L5041fe;
case 5259776u:goto L504200;
case 5259784u:goto L504208;
case 5259793u:goto L504211;
case 5259806u:goto L50421e;
case 5259816u:goto L504228;
case 5259829u:goto L504235;
case 5259834u:goto L50423a;
case 5259842u:goto L504242;
case 5259847u:goto L504247;
case 5259855u:goto L50424f;
case 5259876u:goto L504264;
case 5259886u:goto L50426e;
case 5259890u:goto L504272;
case 5259903u:goto L50427f;
default:goto out_flags;}
L5041a0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5259680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5259686u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5259687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5259688u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5259689u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(184u+r7),5259692u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
if((cf|zf))goto L50427f;
L5041bb:steps+=4;
r0=LD(u32,4,(180u+r7),5259707u);
r6=LD(u32,4,(4u+r0),5259713u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5041cd;
L5041c8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5259725u,5259720u);r4=p;pc=t;goto out;}
L5041cd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(180u+r7),5259725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5041da;
L5041d5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5259738u,5259733u);r4=p;pc=t;goto out;}
L5041da:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5041ea;
L5041de:steps+=3;
r0=LD(u32,4,(8u+r5),5259742u);
{u32 x=LD(u32,4,(8u+r6),5259745u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50427f;
L5041ea:steps+=3;
r1=LD(u32,4,(12u+r6),5259754u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5041fe;
L5041f1:steps+=2;
{u32 x=LD(u32,4,(184u+r7),5259761u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5041fe;
L5041fa:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
goto L504200;
L5041fe:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L504200:steps+=2;
r0=(20u+r6);
{u32 t=5259312u,p=r4-4;ST(u32,4,p,5259784u,5259779u);r4=p;pc=t;goto out;}
L504208:steps+=2;
{u32 x=LD(u32,4,(136u+r7),5259784u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504228;
L504211:steps+=4;
r1=LD(u32,4,(16u+r6),5259793u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r7),r1,5259798u);
if(zf)goto L504228;
L50421e:steps+=3;
r2=LD(u32,4,(0u+r1),5259806u);
r0=LD(u32,4,(180u+r2),5259808u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5259816u,5259814u);r4=p;pc=t;goto out;}
L504228:steps+=4;
r0=LD(u32,4,(180u+r7),5259816u);
r6=LD(u32,4,(4u+r0),5259822u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50423a;
L504235:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5259834u,5259829u);r4=p;pc=t;goto out;}
L50423a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(180u+r7),5259834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50424f;
L504242:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5259847u,5259842u);r4=p;pc=t;goto out;}
L504247:steps+=2;
{u32 x=r6,y=(LD(u32,4,(180u+r7),5259847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50426e;
L50424f:steps+=8;
r1=LD(u32,4,(4u+r6),5259855u);
r2=LD(u32,4,(0u+r6),5259858u);
ST(u32,4,(0u+r1),r2,5259860u);
r0=LD(u32,4,(0u+r6),5259862u);
r1=LD(u32,4,(4u+r6),5259864u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5259867u);r4=p;}
ST(u32,4,(4u+r0),r1,5259868u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5259876u,5259871u);r4=p;pc=t;goto out;}
L504264:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(184u+r7),5259879u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(184u+r7),z,5259879u);}
L50426e:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50427f;
L504272:steps+=2;
{u32 x=LD(u32,4,(184u+r7),5259890u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5259707u;goto out_flags;}goto L5041bb;}
L50427f:steps+=6;
{u32 x=LD(u32,4,r4,5259903u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5259904u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5259905u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5259908u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5259909u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5259920u:goto L504290;
default:goto out_flags;}
L504290:steps+=29;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5259920u);r4=p;}
r6=LD(u32,4,(0u+r1),5259921u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5259923u);r4=p;}
r7=LD(u32,4,(8u+r1),5259924u);
r6=(0u+r7+(r6<<1));
ST(u32,4,(56u+r0),r6,5259930u);
r7=LD(u32,4,(12u+r1),5259933u);
r6=LD(u32,4,(4u+r1),5259936u);
r6=(0u+r7+(r6<<1));
ST(u32,4,(60u+r0),r6,5259942u);
r6=LD(u32,4,(0u+r1),5259945u);
ST(u32,4,(188u+r0),r6,5259947u);
r6=LD(u32,4,(4u+r1),5259953u);
ST(u32,4,(192u+r0),r6,5259956u);
r6=LD(u32,4,(8u+r1),5259962u);
ST(u32,4,(196u+r0),r6,5259965u);
r1=LD(u32,4,(12u+r1),5259971u);
ST(u32,4,(200u+r0),r1,5259974u);
r1=LD(u32,4,(0u+r2),5259980u);
ST(u32,4,(204u+r0),r1,5259982u);
r1=LD(u32,4,(4u+r2),5259988u);
ST(u32,4,(208u+r0),r1,5259991u);
r1=LD(u32,4,(8u+r2),5259997u);
ST(u32,4,(212u+r0),r1,5260000u);
r2=LD(u32,4,(12u+r2),5260006u);
{u32 x=LD(u32,4,r4,5260009u);r4+=4;r7=x;}
ST(u32,4,(216u+r0),r2,5260010u);
{u32 x=LD(u32,4,r4,5260016u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5260017u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5260032u:goto L504300;
case 5260050u:goto L504312;
case 5260054u:goto L504316;
case 5260064u:goto L504320;
case 5260068u:goto L504324;
case 5260073u:goto L504329;
case 5260088u:goto L504338;
case 5260097u:goto L504341;
case 5260098u:goto L504342;
case 5260100u:goto L504344;
case 5260105u:goto L504349;
case 5260115u:goto L504353;
default:goto out_flags;}
L504300:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5260032u);r4=p;}
r6=r1;
r1=LD(u32,4,(136u+r6),5260035u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5260041u);r4=p;}
r7=LD(u32,4,(12u+r4),5260042u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504353;
L504312:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504320;
L504316:steps+=3;
r0=LD(u32,4,(0u+r1),5260054u);
r2=LD(u32,4,(184u+r0),5260056u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5260064u,5260062u);r4=p;pc=t;goto out;}
L504320:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504349;
L504324:steps+=2;
{u32 x=LD(u32,4,(16u+r7),5260068u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504349;
L504329:steps+=3;
{u32 x=LD(u8,1,(132u+r6),5260073u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r6),r7,5260080u);
if(zf)goto L504353;
L504338:steps+=3;
r0=LD(u32,4,(0u+r7),5260088u);
r2=LD(u32,4,(180u+r0),5260090u);
r1=r7;
goto L504342;
L504341:steps+=1;
X->fpc=5260097u;X->fault=2;goto fault;
L504342:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,5260100u,5260098u);r4=p;pc=t;goto out;}
L504344:steps+=3;
{u32 x=LD(u32,4,r4,5260100u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5260101u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5260102u);r4+=8;goto out;}
L504349:steps+=1;
ST(u32,4,(136u+r6),0u,5260105u);
L504353:steps+=3;
{u32 x=LD(u32,4,r4,5260115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5260116u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5260117u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5260128u:goto L504360;
case 5260137u:goto L504369;
case 5260154u:goto L50437a;
case 5260164u:goto L504384;
default:goto out_flags;}
L504360:steps+=2;
{u32 x=LD(u8,1,(132u+r0),5260128u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504384;
L504369:steps+=4;
r1=LD(u32,4,(136u+r0),5260137u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(132u+r0),1u,5260145u);
if(zf)goto L504384;
L50437a:steps+=3;
r0=LD(u32,4,(0u+r1),5260154u);
r2=LD(u32,4,(180u+r0),5260156u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L504384:steps+=1;
{pc=LD(u32,4,r4,5260164u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5260176u:goto L504390;
case 5260185u:goto L504399;
case 5260198u:goto L5043a6;
case 5260208u:goto L5043b0;
case 5260217u:goto L5043b9;
case 5260228u:goto L5043c4;
case 5260246u:goto L5043d6;
case 5260256u:goto L5043e0;
default:goto out_flags;}
L504390:steps+=2;
{u32 x=LD(u8,1,(132u+r7),5260176u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5043e0;
L504399:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5260185u);r4=p;}
ST(u32,4,(236u+r7),0u,5260186u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5043a6:steps+=2;
{u32 x=LD(u8,1,(244u+r7+(r6<<0)),5260198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5043b9;
L5043b0:steps+=3;
r1=r6;
r0=r7;
{u32 t=5262352u,p=r4-4;ST(u32,4,p,5260217u,5260212u);r4=p;pc=t;goto out;}
L5043b9:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5260198u;goto out_flags;}goto L5043a6;}
L5043c4:steps+=5;
r1=LD(u32,4,(136u+r7),5260228u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(132u+r7),0u,5260236u);
{u32 x=LD(u32,4,r4,5260243u);r4+=4;r6=x;}
if(zf)goto L5043e0;
L5043d6:steps+=3;
r0=LD(u32,4,(0u+r1),5260246u);
r2=LD(u32,4,(184u+r0),5260248u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L5043e0:steps+=1;
{pc=LD(u32,4,r4,5260256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5043f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5260272u:goto L5043f0;
case 5260292u:goto L504404;
default:goto out_flags;}
L5043f0:steps+=5;
{u32 x=LD(u32,4,(148u+r2),5260272u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(8u+r6),((r0>>0)&255u),5260284u);
{u32 t=5258208u,p=r4-4;ST(u32,4,p,5260292u,5260287u);r4=p;pc=t;goto out;}
L504404:steps+=8;
ST(u32,4,(0u+r6),r0,5260292u);
r1=LD(u32,4,(160u+r2),5260294u);
r2=LD(u32,4,(164u+r2),5260300u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=~(r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r1,5260312u);
{pc=LD(u32,4,r4,5260315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5260320u:goto L504420;
case 5260383u:goto L50445f;
case 5260387u:goto L504463;
case 5260404u:goto L504474;
case 5260411u:goto L50447b;
case 5260416u:goto L504480;
case 5260420u:goto L504484;
case 5260425u:goto L504489;
case 5260430u:goto L50448e;
case 5260439u:goto L504497;
case 5260444u:goto L50449c;
case 5260449u:goto L5044a1;
case 5260454u:goto L5044a6;
case 5260458u:goto L5044aa;
case 5260482u:goto L5044c2;
case 5260498u:goto L5044d2;
case 5260542u:goto L5044fe;
case 5260560u:goto L504510;
case 5260572u:goto L50451c;
case 5260576u:goto L504520;
case 5260587u:goto L50452b;
case 5260607u:goto L50453f;
case 5260640u:goto L504560;
case 5260648u:goto L504568;
case 5260661u:goto L504575;
case 5260672u:goto L504580;
case 5260677u:goto L504585;
case 5260687u:goto L50458f;
case 5260692u:goto L504594;
case 5260697u:goto L504599;
case 5260711u:goto L5045a7;
case 5260716u:goto L5045ac;
case 5260722u:goto L5045b2;
case 5260728u:goto L5045b8;
case 5260745u:goto L5045c9;
case 5260769u:goto L5045e1;
case 5260779u:goto L5045eb;
case 5260794u:goto L5045fa;
case 5260811u:goto L50460b;
case 5260835u:goto L504623;
case 5260839u:goto L504627;
case 5260844u:goto L50462c;
case 5260849u:goto L504631;
case 5260866u:goto L504642;
case 5260886u:goto L504656;
case 5260897u:goto L504661;
case 5260901u:goto L504665;
case 5260908u:goto L50466c;
case 5260920u:goto L504678;
case 5260939u:goto L50468b;
default:goto out_flags;}
L504420:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5260320u);r4=p;}
{u32 x=7114894u,p=r4-4;ST(u32,4,p,x,5260322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5260327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5260333u);r4=p;}
{u32 x=r4,y=(360u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5260340u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5260341u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5260342u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5260343u);r4=p;}
r0=LD(u32,4,(7721152u),5260344u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5260351u);r4=p;}
r0=(380u+r4);
ST(u32,4,(0u+X->fs),r0,5260359u);
r5=LD(u32,4,(396u+r4),5260365u);
r6=(40u+r4);
r2=r5;
{u32 t=5260272u,p=r4-4;ST(u32,4,p,5260383u,5260378u);r4=p;pc=t;goto out;}
L50445f:steps+=5;
r0=LD(u32,4,(8u+r5),5260383u);
r6=LD(u32,4,(0u+r0),5260386u);
r3=(4u+r5);
ST(u8,1,(22u+r4),0u,5260391u);
ST(u32,4,(24u+r4),0u,5260396u);
goto L504474;
L504463:steps+=7;
{u32 x=LD(u8,1,(1153827933u+r5),5260387u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1153827933u+r5),z,5260387u);}
{u32 x=((r0>>0)&255u),y=(22u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),5260400u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5260400u);}
{u32 x=LD(u8,1,(0u+r0),5260402u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5260402u);}
L504474:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5260406u);
if(zf)goto L504480;
L50447b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5260416u,5260411u);r4=p;pc=t;goto out;}
L504480:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5044aa;
L504484:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5260420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50448e;
L504489:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5260430u,5260425u);r4=p;pc=t;goto out;}
L50448e:steps+=3;
r0=LD(u32,4,(8u+r6),5260430u);
{u32 x=LD(u8,1,(44u+r0),5260433u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50449c;
L504497:steps+=1;
{u32 x=LD(u32,4,(24u+r4),5260439u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5260439u);}
L50449c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5260444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5044a6;
L5044a1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5260454u,5260449u);r4=p;pc=t;goto out;}
L5044a6:steps+=2;
r6=LD(u32,4,(0u+r6),5260454u);
{if(steps>=X->end){pc=5260404u;goto out_flags;}goto L504474;}
L5044aa:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5260462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5260463u);r4=p;}
r0=(112u+r5);
ST(u32,4,(128u+r5),2147483647u,5260467u);
{u32 t=5335568u,p=r4-4;ST(u32,4,p,5260482u,5260477u);r4=p;pc=t;goto out;}
L5044c2:steps+=4;
r1=(268u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5260489u);r4=p;}
r1=LD(u32,4,(96u+r5),5260490u);
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5260498u,5260493u);r4=p;pc=t;goto out;}
L5044d2:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5260498u);r4=p;}
{u32 x=7756480u,p=r4-4;ST(u32,4,p,x,5260500u);r4=p;}
ST(u32,4,(396u+r4),0u,5260505u);
r0=LD(u32,4,(96u+r5),5260516u);
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5260519u);r4=p;}
r2=(280u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5260531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5260533u);r4=p;}
ST(u32,4,(88u+r5),r2,5260534u);
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5260542u,5260537u);r4=p;pc=t;goto out;}
L5044fe:steps+=6;
r6=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,5260549u);
ST(u8,1,(23u+r4),0u,5260553u);
if(zf)goto L504520;
L504510:steps+=4;
r2=LD(u32,4,(0u+r6),5260560u);
r0=LD(u32,4,(188u+r2),5260562u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5260572u,5260570u);r4=p;pc=t;goto out;}
L50451c:steps+=1;
ST(u8,1,(23u+r4),((r0>>0)&255u),5260572u);
L504520:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5260576u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L504656;
L50452b:steps+=4;
r1=(268u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5260594u);r4=p;}
r7=(168u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5260607u,5260602u);r4=p;pc=t;goto out;}
L50453f:steps+=9;
ST(u8,1,(388u+r4),1u,5260607u);
r2=LD(u32,4,(192u+r5),5260615u);
r0=LD(u32,4,(188u+r5),5260621u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5260629u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5260632u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,5260640u,5260635u);r4=p;pc=t;goto out;}
L504560:steps+=2;
r1=LD(u32,4,(92u+r5),5260640u);
{u32 t=5615328u,p=r4-4;ST(u32,4,p,5260648u,5260643u);r4=p;pc=t;goto out;}
L504568:steps+=4;
ST(u8,1,(24u+r4),((r0>>0)&255u),5260648u);
r0=LD(u32,4,(4u+r3),5260652u);
r7=LD(u32,4,(0u+r0),5260655u);
ST(u32,4,(32u+r4),r7,5260657u);
L504575:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5260663u);
ST(u32,4,(56u+r4),r1,5260666u);
if(zf)goto L504585;
L504580:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5260677u,5260672u);r4=p;pc=t;goto out;}
L504585:steps+=2;
{u32 x=r7,y=(LD(u32,4,(56u+r4),5260677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504642;
L50458f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5260687u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504599;
L504594:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5260697u,5260692u);r4=p;pc=t;goto out;}
L504599:steps+=4;
r6=LD(u32,4,(8u+r7),5260697u);
r2=LD(u32,4,(16u+r5),5260700u);
{u32 x=r6,y=(LD(u32,4,(148u+r2),5260703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5045ac;
L5045a7:steps+=1;
ST(u8,1,(48u+r4),1u,5260711u);
L5045ac:steps+=2;
{u32 x=LD(u8,1,(44u+r6),5260716u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504627;
L5045b2:steps+=2;
{u32 x=LD(u8,1,(84u+r6),5260722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504627;
L5045b8:steps+=4;
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5260735u);r4=p;}
r7=(64u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5260745u,5260740u);r4=p;pc=t;goto out;}
L5045c9:steps+=6;
{u32 x=LD(u8,1,(24u+r4),5260745u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(388u+r4),2u,5260750u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5260761u);r4=p;}
r1=r7;
{u32 t=5137952u,p=r4-4;ST(u32,4,p,5260769u,5260764u);r4=p;pc=t;goto out;}
L5045e1:steps+=3;
r2=LD(u32,4,(24u+r4),5260769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5260773u);r4=p;}
{u32 t=5137984u,p=r4-4;ST(u32,4,p,5260779u,5260774u);r4=p;pc=t;goto out;}
L5045eb:steps+=6;
r0=LD(u32,4,(52u+r6),5260779u);
r1=LD(u32,4,(48u+r6),5260782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5260785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5260786u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,5260794u,5260789u);r4=p;pc=t;goto out;}
L5045fa:steps+=8;
r2=LD(u32,4,(0u+r6),5260794u);
r2=LD(u32,4,(108u+r2),5260796u);
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5260801u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5260806u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5260811u,5260809u);r4=p;pc=t;goto out;}
L50460b:steps+=5;
r1=r7;
ST(u8,1,(22u+r4),1u,5260813u);
ST(u8,1,(44u+r6),0u,5260818u);
ST(u8,1,(388u+r4),1u,5260822u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5260835u,5260830u);r4=p;pc=t;goto out;}
L504623:steps+=1;
r7=LD(u32,4,(32u+r4),5260835u);
L504627:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5260839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504631;
L50462c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5260849u,5260844u);r4=p;pc=t;goto out;}
L504631:steps+=5;
r0=LD(u32,4,(0u+r7),5260849u);
r6=LD(u32,4,(36u+r4),5260851u);
ST(u32,4,(32u+r4),r0,5260855u);
r7=r0;
{if(steps>=X->end){pc=5260661u;goto out_flags;}goto L504575;}
L504642:steps+=3;
r1=(164u+r4);
ST(u8,1,(388u+r4),0u,5260873u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5260886u,5260881u);r4=p;pc=t;goto out;}
L504656:steps+=3;
{u32 x=2147483647u,p=r4-4;ST(u32,4,p,x,5260886u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5260891u);r4=p;}
{u32 t=5258496u,p=r4-4;ST(u32,4,p,5260897u,5260892u);r4=p;pc=t;goto out;}
L504661:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504678;
L504665:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5260901u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504678;
L50466c:steps+=4;
r2=LD(u32,4,(0u+r6),5260908u);
r0=LD(u32,4,(192u+r2),5260910u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5260920u,5260918u);r4=p;pc=t;goto out;}
L504678:steps+=3;
r1=(268u+r4);
ST(u32,4,(88u+r5),0u,5260927u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5260939u,5260934u);r4=p;pc=t;goto out;}
L50468b:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(22u+r4),5260939u)))<<0)&255u);
r1=LD(u32,4,(380u+r4),5260943u);
ST(u32,4,(0u+X->fs),r1,5260950u);
{u32 x=LD(u32,4,r4,5260957u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5260958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5260959u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5260960u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5260961u);r4+=4;r3=x;}
{u32 x=r4,y=(372u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5260968u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5046b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5260976u:goto L5046b0;
case 5260991u:goto L5046bf;
case 5261013u:goto L5046d5;
default:goto out_flags;}
L5046b0:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5260979u);r4=p;}
r6=(4u+r4);
r2=r7;
{u32 t=5260272u,p=r4-4;ST(u32,4,p,5260991u,5260986u);r4=p;pc=t;goto out;}
L5046bf:steps+=9;
{u32 x=LD(u32,4,(40u+r7),5260991u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r7),z,5260991u);}
r0=LD(u32,4,(40u+r7),5260995u);
ST(u32,4,(36u+r7),r0,5260998u);
r0=LD(u32,4,(0u+r7),5261001u);
r2=LD(u32,4,(92u+r0),5261003u);
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5261008u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5261013u,5261011u);r4=p;pc=t;goto out;}
L5046d5:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r7),5261013u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5261016u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5261020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5046e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5261024u:goto L5046e0;
case 5261039u:goto L5046ef;
case 5261059u:goto L504703;
default:goto out_flags;}
L5046e0:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5261027u);r4=p;}
r6=(4u+r4);
r2=r7;
{u32 t=5260272u,p=r4-4;ST(u32,4,p,5261039u,5261034u);r4=p;pc=t;goto out;}
L5046ef:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5261039u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5261039u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r7),5261043u);
r2=LD(u32,4,(100u+r0),5261045u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5261048u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5261051u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5261051u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5261054u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5261059u,5261057u);r4=p;pc=t;goto out;}
L504703:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r7),5261059u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5261062u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5261066u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5261072u:goto L504710;
case 5261079u:goto L504717;
case 5261094u:goto L504726;
default:goto out_flags;}
L504710:steps+=3;
r0=LD(u32,4,(108u+r1),5261072u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504726;
L504717:steps+=5;
r2=LD(u32,4,(0u+r1),5261079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5261081u);r4=p;}
r0=LD(u32,4,(16u+r2),5261082u);
ST(u32,4,(108u+r1),0u,5261085u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5261094u,5261092u);r4=p;pc=t;goto out;}
L504726:steps+=1;
{pc=LD(u32,4,r4,5261094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5261104u:goto L504730;
case 5261169u:goto L504771;
case 5261181u:goto L50477d;
case 5261195u:goto L50478b;
case 5261200u:goto L504790;
case 5261210u:goto L50479a;
case 5261217u:goto L5047a1;
case 5261219u:goto L5047a3;
case 5261225u:goto L5047a9;
case 5261235u:goto L5047b3;
case 5261239u:goto L5047b7;
case 5261261u:goto L5047cd;
default:goto out_flags;}
L504730:steps+=19;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(228u+r7),5261107u);
r0=LD(u32,4,(224u+r7),5261113u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5261119u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5261120u);r4=p;}
r5=LD(u32,4,(28u+r4),5261121u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5261125u);r4=p;}
ST(u32,4,(24u+r4),r1,5261126u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5261134u);r4=p;}
r1=(20u+r4);
ST(u32,4,(24u+r4),r0,5261139u);
r0=LD(u32,4,(40u+r4),5261143u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5261147u);r4=p;}
r1=r5;
r2=r7;
ST(u32,4,(224u+r7),r5,5261152u);
ST(u32,4,(228u+r7),r0,5261158u);
{u32 t=5258288u,p=r4-4;ST(u32,4,p,5261169u,5261164u);r4=p;pc=t;goto out;}
L504771:steps+=4;
r6=LD(u32,4,(144u+r7),5261169u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5047a3;
L50477d:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r7),0u,5261183u);
if(zf)goto L504790;
L50478b:steps+=1;
{u32 t=5259264u,p=r4-4;ST(u32,4,p,5261200u,5261195u);r4=p;pc=t;goto out;}
L504790:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r7),r3,5261202u);
if(zf)goto L5047cd;
L50479a:steps+=2;
r6=r3;
{u32 t=5259216u,p=r4-4;ST(u32,4,p,5261217u,5261212u);r4=p;pc=t;goto out;}
L5047a1:steps+=1;
goto L5047b7;
L5047a3:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5261219u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5047b3;
L5047a9:steps+=3;
r0=LD(u32,4,(36u+r4),5261225u);
{u32 x=LD(u32,4,(24u+r4),5261229u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5047cd;
L5047b3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5047cd;
L5047b7:steps+=8;
r0=LD(u32,4,(32u+r4),5261239u);
r1=LD(u32,4,(16u+r4),5261243u);
r2=LD(u32,4,(0u+r3),5261247u);
r2=LD(u32,4,(208u+r2),5261249u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5261255u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5261256u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5261261u,5261259u);r4=p;pc=t;goto out;}
L5047cd:steps+=5;
{u32 x=LD(u32,4,r4,5261261u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5261262u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5261263u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5261267u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5047e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5261280u:goto L5047e0;
case 5261294u:goto L5047ee;
case 5261303u:goto L5047f7;
case 5261326u:goto L50480e;
case 5261334u:goto L504816;
case 5261355u:goto L50482b;
case 5261359u:goto L50482f;
case 5261368u:goto L504838;
case 5261387u:goto L50484b;
default:goto out_flags;}
L5047e0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5261280u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5261281u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5261282u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(140u+r7),5261285u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50482f;
L5047ee:steps+=2;
{u32 x=LD(u32,4,(144u+r7),5261294u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50484b;
L5047f7:steps+=6;
r0=LD(u32,4,(228u+r7),5261303u);
r1=LD(u32,4,(224u+r7),5261309u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5261315u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5261317u);r4=p;}
r2=r7;
{u32 t=5258288u,p=r4-4;ST(u32,4,p,5261326u,5261321u);r4=p;pc=t;goto out;}
L50480e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(140u+r7),5261326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50484b;
L504816:steps+=3;
r6=LD(u32,4,(144u+r7),5261334u);
ST(u32,4,(144u+r7),0u,5261340u);
{u32 t=5259264u,p=r4-4;ST(u32,4,p,5261355u,5261350u);r4=p;pc=t;goto out;}
L50482b:steps+=4;
{u32 x=LD(u32,4,r4,5261355u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5261356u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5261357u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5261358u);r4+=4;goto out;}
L50482f:steps+=2;
{u32 x=LD(u8,1,(220u+r7),5261359u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50484b;
L504838:steps+=5;
r0=LD(u32,4,(228u+r7),5261368u);
r1=LD(u32,4,(224u+r7),5261374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5261380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5261381u);r4=p;}
{u32 t=5261104u,p=r4-4;ST(u32,4,p,5261387u,5261382u);r4=p;pc=t;goto out;}
L50484b:steps+=4;
{u32 x=LD(u32,4,r4,5261387u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5261388u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5261389u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5261390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5261392u:goto L504850;
case 5261414u:goto L504866;
case 5261421u:goto L50486d;
case 5261427u:goto L504873;
case 5261436u:goto L50487c;
case 5261456u:goto L504890;
case 5261466u:goto L50489a;
case 5261478u:goto L5048a6;
case 5261488u:goto L5048b0;
case 5261517u:goto L5048cd;
case 5261528u:goto L5048d8;
case 5261536u:goto L5048e0;
case 5261553u:goto L5048f1;
default:goto out_flags;}
L504850:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5261392u);r4=p;}
r5=LD(u32,4,(12u+r4),5261393u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5261399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5261400u);r4=p;}
r7=r0;
r0=LD(u32,4,(40u+r7),5261403u);
ST(u32,4,(240u+r7),r0,5261406u);
if(!(sf^of))goto L50486d;
L504866:steps+=2;
r0=2u;
goto L50487c;
L50486d:steps+=6;
r0=r5;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L50487c;
L504873:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5261427u;if(X->exec(X->cpu,14,66872640798720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5261427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5261429u;if(X->exec(X->cpu,34,66824331066848ull,17179869188ull,0ull)){X->fault=3;*X->steps=steps;return 5261429u;}LOAD_REGS;LOAD_FLAGS;
L50487c:steps+=6;
r1=LD(u32,4,(140u+r7),5261436u);
r2=r0;
r2=~(r2);
{u32 x=LD(u32,4,(236u+r7),5261446u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(236u+r7),z,5261446u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5048e0;
L504890:steps+=3;
r6=LD(u32,4,(232u+r7),5261456u);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5048e0;
L50489a:steps+=4;
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r7),r0,5261470u);
if(!zf)goto L5048b0;
L5048a6:steps+=1;
ST(u32,4,(140u+r7),0u,5261478u);
L5048b0:steps+=11;
r2=LD(u32,4,(0u+r1),5261488u);
r2=LD(u32,4,(224u+r2),5261490u);
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r1),5261498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5261501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5261502u);r4=p;}
r0=LD(u32,4,(24u+r4),5261503u);
{u32 x=r0,y=(LD(u32,4,(48u+r1),5261507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(88u+r1),0u,5261510u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5261514u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5261517u,5261515u);r4=p;pc=t;goto out;}
L5048cd:steps+=4;
r0=LD(u32,4,(16u+r4),5261517u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5261521u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5261522u);r4=p;}
{u32 t=5261104u,p=r4-4;ST(u32,4,p,5261528u,5261523u);r4=p;pc=t;goto out;}
L5048d8:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5261530u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5261531u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5261532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5261533u);r4+=12;goto out;}
L5048e0:steps+=5;
r0=LD(u32,4,(16u+r4),5261536u);
{u32 x=LD(u32,4,(232u+r7),5261540u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r7),z,5261540u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5261546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5261547u);r4=p;}
{u32 t=5261104u,p=r4-4;ST(u32,4,p,5261553u,5261548u);r4=p;pc=t;goto out;}
L5048f1:steps+=5;
{u32 x=LD(u32,4,r4,5261553u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5261554u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5261557u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5261558u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5261568u:goto L504900;
case 5261593u:goto L504919;
case 5261602u:goto L504922;
case 5261607u:goto L504927;
case 5261616u:goto L504930;
case 5261623u:goto L504937;
case 5261630u:goto L50493e;
case 5261637u:goto L504945;
case 5261649u:goto L504951;
case 5261653u:goto L504955;
case 5261660u:goto L50495c;
case 5261681u:goto L504971;
case 5261693u:goto L50497d;
case 5261695u:goto L50497f;
case 5261699u:goto L504983;
case 5261718u:goto L504996;
case 5261723u:goto L50499b;
case 5261742u:goto L5049ae;
case 5261759u:goto L5049bf;
case 5261769u:goto L5049c9;
case 5261781u:goto L5049d5;
case 5261785u:goto L5049d9;
case 5261795u:goto L5049e3;
case 5261822u:goto L5049fe;
default:goto out_flags;}
L504900:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5261568u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5261571u);r4=p;}
r5=LD(u32,4,(12u+r4),5261572u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5261576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5261577u);r4=p;}
r7=r1;
r6=r0;
r0=LD(u32,4,(40u+r7),5261582u);
ST(u32,4,(240u+r7),r0,5261585u);
if(!(sf^of))goto L504922;
L504919:steps+=2;
{u32 x=LD(u32,4,(236u+r7),5261593u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(236u+r7),z,5261593u);}
goto L504937;
L504922:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504930;
L504927:steps+=2;
{u32 x=LD(u32,4,(236u+r7),5261607u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(236u+r7),z,5261607u);}
goto L504937;
L504930:steps+=1;
{u32 x=LD(u32,4,(236u+r7),5261616u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(236u+r7),z,5261616u);}
L504937:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5261623u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5261624u);r4=p;}
{u32 t=5261104u,p=r4-4;ST(u32,4,p,5261630u,5261625u);r4=p;pc=t;goto out;}
L50493e:steps+=3;
r1=LD(u32,4,(108u+r7),5261630u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50495c;
L504945:steps+=5;
r2=LD(u32,4,(0u+r1),5261637u);
r0=LD(u32,4,(272u+r2),5261639u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5261645u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5261646u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5261649u,5261647u);r4=p;pc=t;goto out;}
L504951:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50495c;
L504955:steps+=2;
r1=r7;
{u32 t=5261072u,p=r4-4;ST(u32,4,p,5261660u,5261655u);r4=p;pc=t;goto out;}
L50495c:steps+=8;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5261664u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5261669u);r4=p;}
r0=r6;
r1=r5;
r2=r7;
{u32 t=5258288u,p=r4-4;ST(u32,4,p,5261681u,5261676u);r4=p;pc=t;goto out;}
L504971:steps+=4;
r6=r0;
r0=LD(u32,4,(140u+r7),5261683u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50497f;
L50497d:steps+=1;
r6=r0;
L50497f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L504996;
L504983:steps+=3;
{u32 x=LD(u32,4,(232u+r7),5261699u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r7),z,5261699u);}
ST(u32,4,(500u+r7),4294967295u,5261706u);
goto L5049bf;
L504996:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5049ae;
L50499b:steps+=3;
{u32 x=LD(u32,4,(232u+r7),5261723u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r7),z,5261723u);}
ST(u32,4,(500u+r7),2u,5261730u);
goto L5049bf;
L5049ae:steps+=3;
r0=1u;
{u32 x=LD(u32,4,(232u+r7),5261747u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r7),z,5261747u);}
ST(u32,4,(500u+r7),r0,5261753u);
L5049bf:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r7),r6,5261761u);
if(zf)goto L5049fe;
L5049c9:steps+=4;
r0=LD(u32,4,(0u+r6),5261769u);
r2=LD(u32,4,(168u+r0),5261771u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5261781u,5261779u);r4=p;pc=t;goto out;}
L5049d5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5049e3;
L5049d9:steps+=5;
r0=LD(u32,4,(0u+r7),5261785u);
r2=LD(u32,4,(32u+r0),5261787u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5261790u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5261795u,5261793u);r4=p;pc=t;goto out;}
L5049e3:steps+=10;
r0=LD(u32,4,(0u+r6),5261795u);
r0=LD(u32,4,(216u+r0),5261797u);
ST(u8,1,(88u+r6),1u,5261803u);
r1=LD(u32,4,(20u+r4),5261807u);
r2=LD(u32,4,(12u+r4),5261811u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5261815u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5261816u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5261817u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5261822u,5261820u);r4=p;pc=t;goto out;}
L5049fe:steps+=6;
{u32 x=LD(u32,4,r4,5261822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5261823u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5261826u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5261827u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5261828u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5261840u:goto L504a10;
case 5261865u:goto L504a29;
case 5261871u:goto L504a2f;
case 5261875u:goto L504a33;
case 5261889u:goto L504a41;
default:goto out_flags;}
L504a10:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5261840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5261841u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5261842u);r4=p;}
r7=r2;
{u32 x=LD(u32,4,(232u+r7),5261845u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r1=LD(u32,4,(40u+r7),5261854u);
ST(u32,4,(240u+r7),r1,5261857u);
if(zf)goto L504a33;
L504a29:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5261865u);r4=p;}
{u32 t=5261904u,p=r4-4;ST(u32,4,p,5261871u,5261866u);r4=p;pc=t;goto out;}
L504a2f:steps+=4;
{u32 x=LD(u32,4,r4,5261871u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5261872u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5261873u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5261874u);r4+=4;goto out;}
L504a33:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5261875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5261876u);r4=p;}
ST(u8,1,(220u+r7),1u,5261877u);
{u32 t=5261104u,p=r4-4;ST(u32,4,p,5261889u,5261884u);r4=p;pc=t;goto out;}
L504a41:steps+=5;
{u32 x=LD(u32,4,r4,5261889u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5261892u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5261893u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5261894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5261904u:goto L504a50;
case 5261955u:goto L504a83;
case 5261963u:goto L504a8b;
case 5261980u:goto L504a9c;
case 5261983u:goto L504a9f;
case 5261993u:goto L504aa9;
case 5262005u:goto L504ab5;
case 5262035u:goto L504ad3;
case 5262050u:goto L504ae2;
case 5262060u:goto L504aec;
case 5262064u:goto L504af0;
case 5262073u:goto L504af9;
case 5262084u:goto L504b04;
case 5262093u:goto L504b0d;
case 5262103u:goto L504b17;
case 5262118u:goto L504b26;
default:goto out_flags;}
L504a50:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5261904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(40u+r7),5261910u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(240u+r7),r0,5261916u);
r0=LD(u32,4,(144u+r7),5261922u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5261930u);r4=p;}
r6=LD(u32,4,(8u+r5),5261931u);
ST(u8,1,(220u+r7),1u,5261934u);
ST(u32,4,(224u+r7),r6,5261941u);
ST(u32,4,(228u+r7),r3,5261947u);
if(zf)goto L504a9f;
L504a83:steps+=2;
{u32 x=r0,y=(LD(u32,4,(140u+r7),5261955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504a9f;
L504a8b:steps+=3;
r6=r0;
ST(u32,4,(144u+r7),0u,5261965u);
{u32 t=5259264u,p=r4-4;ST(u32,4,p,5261980u,5261975u);r4=p;pc=t;goto out;}
L504a9c:steps+=1;
r6=LD(u32,4,(8u+r5),5261980u);
L504a9f:steps+=3;
r1=LD(u32,4,(140u+r7),5261983u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504b26;
L504aa9:steps+=5;
r2=LD(u32,4,(0u+r1),5261993u);
r2=LD(u32,4,(60u+r2),5261995u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5262002u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5262005u,5262003u);r4=p;pc=t;goto out;}
L504ab5:steps+=10;
r1=LD(u32,4,(140u+r7),5262005u);
r0=LD(u32,4,(0u+r1),5262011u);
r0=LD(u32,4,(232u+r0),5262013u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(12u+r4),5262021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5262025u);r4=p;}
r2=r6;
{u32 x=r2,y=(LD(u32,4,(12u+r4),5262028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5262032u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5262035u,5262033u);r4=p;pc=t;goto out;}
L504ad3:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5262035u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5262037u);r4=p;}
r0=r3;
r1=r6;
r2=r7;
{u32 t=5258288u,p=r4-4;ST(u32,4,p,5262050u,5262045u);r4=p;pc=t;goto out;}
L504ae2:steps+=3;
r6=LD(u32,4,(140u+r7),5262050u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504b0d;
L504aec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504b0d;
L504af0:steps+=2;
{u32 x=LD(u32,4,(144u+r7),5262064u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504b26;
L504af9:steps+=2;
ST(u32,4,(144u+r7),r6,5262073u);
{u32 t=5259216u,p=r4-4;ST(u32,4,p,5262084u,5262079u);r4=p;pc=t;goto out;}
L504b04:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5262086u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5262089u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5262090u);r4+=8;goto out;}
L504b0d:steps+=3;
r6=LD(u32,4,(144u+r7),5262093u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504b26;
L504b17:steps+=2;
ST(u32,4,(144u+r7),0u,5262103u);
{u32 t=5259264u,p=r4-4;ST(u32,4,p,5262118u,5262113u);r4=p;pc=t;goto out;}
L504b26:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5262120u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5262123u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5262124u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262128u:goto L504b30;
case 5262155u:goto L504b4b;
case 5262160u:goto L504b50;
case 5262170u:goto L504b5a;
default:goto out_flags;}
L504b30:steps+=7;
r0=LD(u32,4,(40u+r7),5262128u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5262131u);r4=p;}
r6=LD(u32,4,(144u+r7),5262132u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r7),r0,5262140u);
ST(u8,1,(220u+r7),0u,5262146u);
if(zf)goto L504b5a;
L504b4b:steps+=1;
{u32 t=5259264u,p=r4-4;ST(u32,4,p,5262160u,5262155u);r4=p;pc=t;goto out;}
L504b50:steps+=1;
ST(u32,4,(144u+r7),0u,5262160u);
L504b5a:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5262172u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5262173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262176u:goto L504b60;
case 5262195u:goto L504b73;
case 5262205u:goto L504b7d;
default:goto out_flags;}
L504b60:steps+=5;
r1=LD(u32,4,(40u+r0),5262176u);
ST(u32,4,(240u+r0),r1,5262179u);
r1=LD(u32,4,(136u+r0),5262185u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504b7d;
L504b73:steps+=3;
r2=LD(u32,4,(0u+r1),5262195u);
r2=LD(u32,4,(236u+r2),5262197u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L504b7d:steps+=1;
{pc=LD(u32,4,r4,5262205u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262208u:goto L504b80;
case 5262222u:goto L504b8e;
case 5262231u:goto L504b97;
case 5262238u:goto L504b9e;
case 5262252u:goto L504bac;
case 5262255u:goto L504baf;
case 5262265u:goto L504bb9;
case 5262278u:goto L504bc6;
default:goto out_flags;}
L504b80:steps+=4;
{u32 x=((r1>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r0),5262211u);
ST(u32,4,(240u+r0),r2,5262214u);
if(!zf)goto L504baf;
L504b8e:steps+=2;
{u32 x=LD(u8,1,(261u+r0),5262222u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504baf;
L504b97:steps+=3;
r0=LD(u32,4,(84u+r0),5262231u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504bc6;
L504b9e:steps+=5;
r2=LD(u32,4,(0u+r0),5262238u);
r1=r0;
r0=LD(u32,4,(188u+r2),5262242u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5262248u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5262252u,5262250u);r4=p;pc=t;goto out;}
L504bac:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5262254u);r4+=4;goto out;}
L504baf:steps+=3;
r0=LD(u32,4,(136u+r0),5262255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504bc6;
L504bb9:steps+=5;
r2=LD(u32,4,(0u+r0),5262265u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5262267u);r4=p;}
r1=r0;
r0=LD(u32,4,(188u+r2),5262270u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5262278u,5262276u);r4=p;pc=t;goto out;}
L504bc6:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5262280u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262288u:goto L504bd0;
case 5262305u:goto L504be1;
case 5262313u:goto L504be9;
case 5262323u:goto L504bf3;
case 5262336u:goto L504c00;
default:goto out_flags;}
L504bd0:steps+=4;
{u32 x=r1,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r0),5262294u);
ST(u32,4,(240u+r0),r2,5262297u);
if(!(cf|zf))goto L504be9;
L504be1:steps+=1;
ST(u8,1,(244u+r1+(r0<<0)),1u,5262305u);
L504be9:steps+=3;
r0=LD(u32,4,(136u+r0),5262313u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504c00;
L504bf3:steps+=5;
r2=LD(u32,4,(0u+r0),5262323u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5262325u);r4=p;}
r1=r0;
r0=LD(u32,4,(192u+r2),5262328u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5262336u,5262334u);r4=p;pc=t;goto out;}
L504c00:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5262338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262352u:goto L504c10;
case 5262369u:goto L504c21;
case 5262377u:goto L504c29;
case 5262382u:goto L504c2e;
case 5262391u:goto L504c37;
case 5262401u:goto L504c41;
case 5262405u:goto L504c45;
case 5262409u:goto L504c49;
case 5262414u:goto L504c4e;
case 5262419u:goto L504c53;
default:goto out_flags;}
L504c10:steps+=4;
{u32 x=r1,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r0),5262358u);
ST(u32,4,(240u+r0),r2,5262361u);
if(!(cf|zf))goto L504c29;
L504c21:steps+=1;
ST(u8,1,(244u+r1+(r0<<0)),0u,5262369u);
L504c29:steps+=2;
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504c37;
L504c2e:steps+=2;
{u32 x=LD(u8,1,(261u+r0),5262382u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504c4e;
L504c37:steps+=3;
r0=LD(u32,4,(136u+r0),5262391u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504c4e;
L504c41:steps+=5;
r2=LD(u32,4,(0u+r0),5262401u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5262403u);r4=p;}
r1=r0;
r0=LD(u32,4,(196u+r2),5262406u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5262414u,5262412u);r4=p;pc=t;goto out;}
L504c45:steps+=1;
X->fpc=5262405u;X->fault=2;goto fault;
L504c49:steps+=3;
{u32 x=LD(u8,1,(0u+r0),5262409u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5262409u);}
{u32 x=((r3>>8)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
X->fpc=5262413u;X->fault=2;goto fault;
L504c4e:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5262416u);r4+=4;goto out;}
L504c53:steps+=1;
X->fpc=5262419u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262432u:goto L504c60;
case 5262475u:goto L504c8b;
case 5262500u:goto L504ca4;
default:goto out_flags;}
L504c60:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5262432u);r4=p;}
{u32 x=7114824u,p=r4-4;ST(u32,4,p,x,5262434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5262439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5262445u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5262446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5262447u);r4=p;}
r0=LD(u32,4,(7721152u),5262448u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5262455u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5262460u);
r6=LD(u32,4,(28u+r4),5262466u);
{u32 t=5252144u,p=r4-4;ST(u32,4,p,5262475u,5262470u);r4=p;pc=t;goto out;}
L504c8b:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),7363164u,5262477u);
r0=(108u+r6);
ST(u32,4,(96u+r6),r2,5262486u);
ST(u32,4,(100u+r6),r2,5262489u);
ST(u32,4,(104u+r6),r2,5262492u);
{u32 t=5282752u,p=r4-4;ST(u32,4,p,5262500u,5262495u);r4=p;pc=t;goto out;}
L504ca4:steps+=20;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(84u+r6),((r0>>0)&255u),5262502u);
ST(u8,1,(85u+r6),((r0>>0)&255u),5262505u);
ST(u32,4,(16u+r6),r2,5262508u);
ST(u8,1,(86u+r6),((r2>>0)&255u),5262511u);
ST(u8,1,(88u+r6),((r2>>0)&255u),5262514u);
ST(u8,1,(89u+r6),((r2>>0)&255u),5262517u);
ST(u8,1,(124u+r6),((r2>>0)&255u),5262520u);
ST(u8,1,(87u+r6),((r2>>0)&255u),5262523u);
ST(u8,1,(90u+r6),((r2>>0)&255u),5262526u);
ST(u8,1,(125u+r6),((r2>>0)&255u),5262529u);
ST(u32,4,(128u+r6),r2,5262532u);
ST(u32,4,(132u+r6),r2,5262538u);
r0=r6;
r1=LD(u32,4,(12u+r4),5262546u);
ST(u32,4,(0u+X->fs),r1,5262550u);
{u32 x=LD(u32,4,r4,5262557u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5262558u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5262562u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262576u:goto L504cf0;
case 5262584u:goto L504cf8;
case 5262591u:goto L504cff;
case 5262597u:goto L504d05;
case 5262600u:goto L504d08;
default:goto out_flags;}
L504cf0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5262576u);r4=p;}
r6=r1;
{u32 t=5262608u,p=r4-4;ST(u32,4,p,5262584u,5262579u);r4=p;pc=t;goto out;}
L504cf8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5262584u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504d08;
L504cff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5262591u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5262597u,5262592u);r4=p;pc=t;goto out;}
L504d05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L504d08:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5262602u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5262603u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262608u:goto L504d10;
case 5262626u:goto L504d22;
case 5262633u:goto L504d29;
case 5262639u:goto L504d2f;
case 5262642u:goto L504d32;
case 5262671u:goto L504d4f;
default:goto out_flags;}
L504d10:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5262608u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5262611u);r4=p;}
r7=(92u+r6);
ST(u32,4,(0u+r6),7363164u,5262615u);
{u32 t=5333168u,p=r4-4;ST(u32,4,p,5262626u,5262621u);r4=p;pc=t;goto out;}
L504d22:steps+=3;
r0=LD(u32,4,(4u+r7),5262626u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504d32;
L504d29:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5262633u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5262639u,5262634u);r4=p;pc=t;goto out;}
L504d2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L504d32:steps+=7;
ST(u32,4,(4u+r7),0u,5262642u);
ST(u32,4,(8u+r7),0u,5262649u);
ST(u32,4,(12u+r7),0u,5262656u);
r1=r6;
{u32 x=LD(u32,4,r4,5262665u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5262666u);r4+=4;r6=x;}
{pc=5252272u;goto out_flags;}
L504d4f:steps+=1;
{u32 t=LD(u32,4,(83u+r1),5262671u),p=r4-4;ST(u32,4,p,5262674u,5262671u);r4=p;pc=t;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262672u:goto L504d50;
case 5262674u:goto L504d52;
case 5262689u:goto L504d61;
case 5262704u:goto L504d70;
case 5262711u:goto L504d77;
case 5262716u:goto L504d7c;
case 5262720u:goto L504d80;
case 5262725u:goto L504d85;
case 5262730u:goto L504d8a;
case 5262738u:goto L504d92;
case 5262743u:goto L504d97;
case 5262748u:goto L504d9c;
case 5262752u:goto L504da0;
case 5262763u:goto L504dab;
case 5262784u:goto L504dc0;
case 5262802u:goto L504dd2;
case 5262807u:goto L504dd7;
case 5262811u:goto L504ddb;
case 5262816u:goto L504de0;
case 5262821u:goto L504de5;
case 5262826u:goto L504dea;
case 5262833u:goto L504df1;
case 5262838u:goto L504df6;
case 5262845u:goto L504dfd;
case 5262850u:goto L504e02;
case 5262855u:goto L504e07;
case 5262859u:goto L504e0b;
case 5262872u:goto L504e18;
case 5262882u:goto L504e22;
case 5262889u:goto L504e29;
default:goto out_flags;}
L504d50:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5262672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5262673u);r4=p;}
L504d52:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5262674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5262675u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r6),5262678u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5262682u);r4=p;}
if(zf)goto L504e29;
L504d61:steps+=4;
r0=LD(u32,4,(8u+r6),5262689u);
r3=LD(u32,4,(0u+r0),5262692u);
r7=(4u+r6);
r4=(0u+r4);
L504d70:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5262706u);
if(zf)goto L504d7c;
L504d77:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5262716u,5262711u);r4=p;pc=t;goto out;}
L504d7c:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504da0;
L504d80:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),5262720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504d8a;
L504d85:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5262730u,5262725u);r4=p;pc=t;goto out;}
L504d8a:steps+=2;
r1=LD(u32,4,(8u+r3),5262730u);
{u32 t=5262672u,p=r4-4;ST(u32,4,p,5262738u,5262733u);r4=p;pc=t;goto out;}
L504d92:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),5262738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504d9c;
L504d97:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5262748u,5262743u);r4=p;pc=t;goto out;}
L504d9c:steps+=2;
r3=LD(u32,4,(0u+r3),5262748u);
{if(steps>=X->end){pc=5262704u;goto out_flags;}goto L504d70;}
L504da0:steps+=5;
r1=LD(u32,4,(16u+r6),5262752u);
r2=LD(u32,4,(0u+r1),5262755u);
r0=LD(u32,4,(24u+r2),5262757u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5262760u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5262763u,5262761u);r4=p;pc=t;goto out;}
L504dab:steps+=5;
r3=LD(u32,4,(16u+r6),5262763u);
r1=LD(u32,4,(180u+r3),5262766u);
r7=LD(u32,4,(0u+r1),5262772u);
{u32 x=r3,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L504dc0:steps+=5;
r0=LD(u32,4,(16u+r6),5262784u);
r5=LD(u32,4,(180u+r0),5262787u);
{u32 x=r0,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504dd7;
L504dd2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5262807u,5262802u);r4=p;pc=t;goto out;}
L504dd7:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504e0b;
L504ddb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5262811u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504de5;
L504de0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5262821u,5262816u);r4=p;pc=t;goto out;}
L504de5:steps+=2;
{u32 x=LD(u32,4,(12u+r7),5262821u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504df1;
L504dea:steps+=1;
ST(u32,4,(12u+r7),0u,5262826u);
L504df1:steps+=2;
{u32 x=LD(u32,4,(16u+r7),5262833u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504dfd;
L504df6:steps+=1;
ST(u32,4,(16u+r7),0u,5262838u);
L504dfd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5262845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L504e07;
L504e02:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5262855u,5262850u);r4=p;pc=t;goto out;}
L504e07:steps+=2;
r7=LD(u32,4,(0u+r7),5262855u);
{if(steps>=X->end){pc=5262784u;goto out_flags;}goto L504dc0;}
L504e0b:steps+=6;
r2=LD(u32,4,(0u+r6),5262859u);
r0=LD(u32,4,(16u+r6),5262861u);
r2=LD(u32,4,(84u+r2),5262864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5262867u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5262872u,5262870u);r4=p;pc=t;goto out;}
L504e18:steps+=5;
r0=LD(u32,4,(0u+r6),5262872u);
r2=LD(u32,4,(72u+r0),5262874u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5262877u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5262882u,5262880u);r4=p;pc=t;goto out;}
L504e22:steps+=1;
ST(u32,4,(16u+r6),0u,5262882u);
L504e29:steps+=6;
{u32 x=LD(u32,4,r4,5262889u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5262890u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5262891u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5262892u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5262893u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5262894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262896u:goto L504e30;
case 5262909u:goto L504e3d;
case 5262918u:goto L504e46;
case 5262923u:goto L504e4b;
case 5262926u:goto L504e4e;
case 5262928u:goto L504e50;
case 5262935u:goto L504e57;
case 5262940u:goto L504e5c;
default:goto out_flags;}
L504e30:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5262896u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r4),5262897u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5262901u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(84u+r6),5262904u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504e5c;
L504e3d:steps+=4;
ST(u8,1,(84u+r6),((r0>>0)&255u),5262909u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),5262914u);
if(zf)goto L504e4b;
L504e46:steps+=2;
r2=LD(u32,4,(68u+r0),5262918u);
goto L504e4e;
L504e4b:steps+=1;
r2=LD(u32,4,(76u+r0),5262923u);
L504e4e:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,5262928u,5262926u);r4=p;pc=t;goto out;}
L504e50:steps+=3;
r0=LD(u32,4,(16u+r6),5262928u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504e5c;
L504e57:steps+=1;
{u32 t=5261280u,p=r4-4;ST(u32,4,p,5262940u,5262935u);r4=p;pc=t;goto out;}
L504e5c:steps+=3;
{u32 x=LD(u32,4,r4,5262940u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5262941u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5262942u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262960u:goto L504e70;
case 5262975u:goto L504e7f;
default:goto out_flags;}
L504e70:steps+=5;
r0=LD(u32,4,(0u+r1),5262960u);
r2=LD(u32,4,(4u+r4),5262962u);
r0=LD(u32,4,(176u+r0),5262966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5262972u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5262975u,5262973u);r4=p;pc=t;goto out;}
L504e7f:steps+=1;
{pc=LD(u32,4,r4,5262975u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5262992u:goto L504e90;
case 5263014u:goto L504ea6;
case 5263019u:goto L504eab;
case 5263027u:goto L504eb3;
case 5263032u:goto L504eb8;
case 5263036u:goto L504ebc;
case 5263048u:goto L504ec8;
case 5263051u:goto L504ecb;
case 5263065u:goto L504ed9;
case 5263072u:goto L504ee0;
case 5263090u:goto L504ef2;
case 5263108u:goto L504f04;
case 5263123u:goto L504f13;
case 5263132u:goto L504f1c;
default:goto out_flags;}
L504e90:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5262992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5263001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5263003u);r4=p;}
r7=r1;
r3=LD(u32,4,(100u+r7),5263006u);
{u32 x=LD(u32,4,(96u+r7),5263009u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L504eab;
L504ea6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5263019u,5263014u);r4=p;pc=t;goto out;}
L504eab:steps+=3;
r6=LD(u32,4,(96u+r7),5263019u);
{u32 x=r6,y=(LD(u32,4,(100u+r7),5263022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L504eb8;
L504eb3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5263032u,5263027u);r4=p;pc=t;goto out;}
L504eb8:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504ecb;
L504ebc:steps+=4;
r2=r6;
r6=LD(u32,4,(100u+r7),5263038u);
r1=r3;
{u32 t=5350864u,p=r4-4;ST(u32,4,p,5263048u,5263043u);r4=p;pc=t;goto out;}
L504ec8:steps+=1;
ST(u32,4,(100u+r7),r0,5263048u);
L504ecb:steps+=3;
{u32 x=LD(u32,4,(12u+r5),5263051u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5263055u);
if(((sf^of)|zf))goto L504f13;
L504ed9:steps+=3;
r6=LD(u32,4,(8u+r5),5263065u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}

L504ee0:steps+=6;
r1=LD(u32,4,(4u+r6),5263072u);
r2=LD(u32,4,(0u+r6),5263075u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5263077u);r4=p;}
r1=LD(u32,4,(4294967292u+r6),5263078u);
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,5263090u,5263085u);r4=p;pc=t;goto out;}
L504ef2:steps+=7;
r3=LD(u32,4,(16u+r4),5263090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5263094u);r4=p;}
r0=LD(u32,4,(0u+r7),5263095u);
r2=LD(u32,4,(136u+r0),5263097u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5263103u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5263108u,5263106u);r4=p;pc=t;goto out;}
L504f04:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r5),5263114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5263117u);
if((sf^of)){if(steps>=X->end){pc=5263072u;goto out_flags;}goto L504ee0;}
L504f13:steps+=4;
r0=LD(u32,4,(0u+r7),5263123u);
r2=LD(u32,4,(68u+r0),5263125u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5263132u,5263130u);r4=p;pc=t;goto out;}
L504f1c:steps+=6;
{u32 x=LD(u32,4,r4,5263132u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5263133u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5263134u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5263137u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5263138u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5263152u:goto L504f30;
case 5263174u:goto L504f46;
case 5263179u:goto L504f4b;
case 5263187u:goto L504f53;
case 5263188u:goto L504f54;
case 5263189u:goto L504f55;
case 5263192u:goto L504f58;
case 5263196u:goto L504f5c;
case 5263208u:goto L504f68;
case 5263211u:goto L504f6b;
case 5263225u:goto L504f79;
case 5263232u:goto L504f80;
case 5263254u:goto L504f96;
case 5263272u:goto L504fa8;
case 5263287u:goto L504fb7;
case 5263296u:goto L504fc0;
default:goto out_flags;}
L504f30:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5263152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5263161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5263163u);r4=p;}
r7=r1;
r3=LD(u32,4,(100u+r7),5263166u);
{u32 x=LD(u32,4,(96u+r7),5263169u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L504f4b;
L504f46:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5263179u,5263174u);r4=p;pc=t;goto out;}
L504f4b:steps+=3;
r6=LD(u32,4,(96u+r7),5263179u);
{u32 x=r6,y=(LD(u32,4,(100u+r7),5263182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L504f58;
L504f53:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5263192u,5263187u);r4=p;pc=t;goto out;}
L504f54:steps+=1;
X->fpc=5263188u;X->fault=2;goto fault;
L504f55:steps+=1;
X->fpc=5263189u;X->fault=2;goto fault;
L504f58:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L504f6b;
L504f5c:steps+=4;
r2=r6;
r6=LD(u32,4,(100u+r7),5263198u);
r1=r3;
{u32 t=5350864u,p=r4-4;ST(u32,4,p,5263208u,5263203u);r4=p;pc=t;goto out;}
L504f68:steps+=1;
ST(u32,4,(100u+r7),r0,5263208u);
L504f6b:steps+=3;
{u32 x=LD(u32,4,(12u+r5),5263211u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5263215u);
if(((sf^of)|zf))goto L504fb7;
L504f79:steps+=3;
r6=LD(u32,4,(8u+r5),5263225u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}

L504f80:steps+=8;
r1=LD(u32,4,(4u+r6),5263232u);
r2=LD(u32,4,(0u+r6),5263235u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5263237u);r4=p;}
r1=LD(u32,4,(4294967288u+r6),5263238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5263241u);r4=p;}
r2=LD(u32,4,(4294967292u+r6),5263242u);
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,5263254u,5263249u);r4=p;pc=t;goto out;}
L504f96:steps+=7;
r3=LD(u32,4,(16u+r4),5263254u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5263258u);r4=p;}
r0=LD(u32,4,(0u+r7),5263259u);
r0=LD(u32,4,(136u+r0),5263261u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5263267u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5263272u,5263270u);r4=p;pc=t;goto out;}
L504fa8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r5),5263278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5263281u);
if((sf^of)){if(steps>=X->end){pc=5263232u;goto out_flags;}goto L504f80;}
L504fb7:steps+=4;
r2=LD(u32,4,(0u+r7),5263287u);
r0=LD(u32,4,(68u+r2),5263289u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5263296u,5263294u);r4=p;pc=t;goto out;}
L504fc0:steps+=6;
{u32 x=LD(u32,4,r4,5263296u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5263297u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5263298u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5263301u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5263302u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f504fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5263312u:goto L504fd0;
case 5263327u:goto L504fdf;
case 5263331u:goto L504fe3;
case 5263339u:goto L504feb;
case 5263347u:goto L504ff3;
case 5263357u:goto L504ffd;
case 5263364u:goto L505004;
case 5263376u:goto L505010;
case 5263381u:goto L505015;
case 5263422u:goto L50503e;
default:goto out_flags;}
L504fd0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5263312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263313u);r4=p;}
r3=r1;
r1=LD(u32,4,(96u+r3),5263316u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5263321u);r4=p;}
r7=(92u+r3);
if(!zf)goto L504fe3;
L504fdf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L504feb;
L504fe3:steps+=3;
r0=LD(u32,4,(8u+r7),5263331u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L504feb:steps+=3;
r6=LD(u32,4,(16u+r4),5263339u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L504ffd;
L504ff3:steps+=4;
r0=(1u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5263350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5263351u);r4=p;}
{u32 t=5333104u,p=r4-4;ST(u32,4,p,5263357u,5263352u);r4=p;pc=t;goto out;}
L504ffd:steps+=3;
r1=LD(u32,4,(4u+r7),5263357u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L505010;
L505004:steps+=5;
r0=LD(u32,4,(8u+r7),5263364u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L505015;
L505010:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5263381u,5263376u);r4=p;pc=t;goto out;}
L505015:steps+=15;
r0=LD(u32,4,(20u+r4),5263381u);
r1=LD(u32,4,(0u+r0),5263385u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(4u+r7),5263390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r6),r1,5263393u);
r2=LD(u32,4,(4u+r0),5263395u);
ST(u32,4,(4u+r6),r2,5263398u);
r1=LD(u32,4,(8u+r0),5263401u);
ST(u32,4,(8u+r6),r1,5263404u);
r2=LD(u32,4,(12u+r0),5263407u);
ST(u32,4,(12u+r6),r2,5263410u);
r0=LD(u32,4,(0u+r3),5263413u);
r2=LD(u32,4,(68u+r0),5263415u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5263422u,5263420u);r4=p;pc=t;goto out;}
L50503e:steps+=4;
{u32 x=LD(u32,4,r4,5263422u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5263423u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5263424u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5263425u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5263440u:goto L505050;
case 5263457u:goto L505061;
case 5263473u:goto L505071;
case 5263475u:goto L505073;
case 5263476u:goto L505074;
case 5263480u:goto L505078;
case 5263484u:goto L50507c;
case 5263492u:goto L505084;
case 5263500u:goto L50508c;
case 5263504u:goto L505090;
case 5263516u:goto L50509c;
case 5263521u:goto L5050a1;
case 5263534u:goto L5050ae;
default:goto out_flags;}
L505050:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263440u);r4=p;}
r0=1u;
{u32 x=LD(u8,1,(8128288u),5263446u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5263452u);r4=p;}
r6=r1;
if(!zf)goto L505071;
L505061:steps+=3;
{u32 x=LD(u32,4,(8128288u),5263457u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8128288u),z,5263457u);}
r0=8128272u;
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5263473u,5263468u);r4=p;pc=t;goto out;}
L505071:steps+=1;
r1=LD(u32,4,(96u+r6),5263473u);
goto L505074;
L505073:steps+=1;
X->fpc=5263475u;X->fault=2;goto fault;
L505074:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50507c;
L505078:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L505084;
L50507c:steps+=3;
r0=LD(u32,4,(100u+r6),5263484u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L505084:steps+=3;
r7=LD(u32,4,(12u+r4),5263492u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5050ae;
L50508c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50509c;
L505090:steps+=5;
r0=LD(u32,4,(100u+r6),5263504u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5050a1;
L50509c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5263521u,5263516u);r4=p;pc=t;goto out;}
L5050a1:steps+=6;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(96u+r6),5263526u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5263529u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5263530u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5263531u);r4+=8;goto out;}
L5050ae:steps+=4;
{u32 x=LD(u32,4,r4,5263534u);r4+=4;r7=x;}
r0=8128272u;
{u32 x=LD(u32,4,r4,5263540u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5263541u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5050c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5263552u:goto L5050c0;
case 5263563u:goto L5050cb;
case 5263567u:goto L5050cf;
case 5263575u:goto L5050d7;
case 5263583u:goto L5050df;
case 5263587u:goto L5050e3;
case 5263599u:goto L5050ef;
case 5263604u:goto L5050f4;
case 5263641u:goto L505119;
default:goto out_flags;}
L5050c0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263552u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5263553u);r4=p;}
r7=r1;
r1=LD(u32,4,(96u+r7),5263556u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5050cf;
L5050cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5050d7;
L5050cf:steps+=3;
r0=LD(u32,4,(100u+r7),5263567u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5050d7:steps+=3;
r6=LD(u32,4,(16u+r4),5263575u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L505119;
L5050df:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5050ef;
L5050e3:steps+=5;
r0=LD(u32,4,(100u+r7),5263587u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5050f4;
L5050ef:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5263604u,5263599u);r4=p;pc=t;goto out;}
L5050f4:steps+=14;
r0=LD(u32,4,(12u+r4),5263604u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(96u+r7),5263611u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,5263614u);r4+=4;r7=x;}
r1=LD(u32,4,(0u+r6),5263615u);
r2=LD(u32,4,(4u+r6),5263617u);
ST(u32,4,(0u+r0),r1,5263620u);
r1=LD(u32,4,(8u+r6),5263622u);
ST(u32,4,(4u+r0),r2,5263625u);
r2=LD(u32,4,(12u+r6),5263628u);
ST(u32,4,(8u+r0),r1,5263631u);
ST(u32,4,(12u+r0),r2,5263634u);
{u32 x=LD(u32,4,r4,5263637u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5263638u);r4+=16;goto out;}
L505119:steps+=13;
r1=LD(u32,4,(20u+r4),5263641u);
r0=LD(u32,4,(12u+r4),5263645u);
r2=LD(u32,4,(0u+r1),5263649u);
ST(u32,4,(0u+r0),r2,5263651u);
r2=LD(u32,4,(4u+r1),5263653u);
ST(u32,4,(4u+r0),r2,5263656u);
r2=LD(u32,4,(8u+r1),5263659u);
r1=LD(u32,4,(12u+r1),5263662u);
{u32 x=LD(u32,4,r4,5263665u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r2,5263666u);
ST(u32,4,(12u+r0),r1,5263669u);
{u32 x=LD(u32,4,r4,5263672u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5263673u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5263680u:goto L505140;
case 5263704u:goto L505158;
case 5263713u:goto L505161;
case 5263718u:goto L505166;
case 5263723u:goto L50516b;
case 5263730u:goto L505172;
case 5263755u:goto L50518b;
case 5263762u:goto L505192;
case 5263767u:goto L505197;
default:goto out_flags;}
L505140:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5263680u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5263681u);r4=p;}
r3=LD(u32,4,(24u+r4),5263682u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5263686u);r4=p;}
r5=LD(u32,4,(24u+r4),5263687u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263691u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5263692u);r4=p;}
r7=LD(u32,4,(24u+r4),5263693u);
r6=r1;
{u32 x=LD(u32,4,(48u+r6),5263699u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50516b;
L505158:steps+=3;
r0=LD(u32,4,(28u+r4),5263704u);
{u32 x=LD(u32,4,(52u+r6),5263708u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50516b;
L505161:steps+=2;
{u32 x=LD(u32,4,(56u+r6),5263713u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50516b;
L505166:steps+=2;
{u32 x=LD(u32,4,(60u+r6),5263718u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L505197;
L50516b:steps+=3;
r2=LD(u32,4,(0u+r6),5263723u);
r0=LD(u32,4,(76u+r2),5263725u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5263730u,5263728u);r4=p;pc=t;goto out;}
L505172:steps+=9;
r1=LD(u32,4,(28u+r4),5263730u);
r2=LD(u32,4,(0u+r6),5263734u);
r0=LD(u32,4,(68u+r2),5263736u);
ST(u32,4,(52u+r6),r1,5263739u);
r1=r6;
ST(u32,4,(48u+r6),r7,5263744u);
ST(u32,4,(56u+r6),r5,5263747u);
ST(u32,4,(60u+r6),r3,5263750u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5263755u,5263753u);r4=p;pc=t;goto out;}
L50518b:steps+=3;
r0=LD(u32,4,(16u+r6),5263755u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L505197;
L505192:steps+=1;
{u32 t=5261280u,p=r4-4;ST(u32,4,p,5263767u,5263762u);r4=p;pc=t;goto out;}
L505197:steps+=6;
{u32 x=LD(u32,4,r4,5263767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5263768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5263769u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5263770u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5263771u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5263772u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5051a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5263776u:goto L5051a0;
case 5263806u:goto L5051be;
default:goto out_flags;}
L5051a0:steps+=13;
r0=LD(u32,4,(4u+r4),5263776u);
r2=LD(u32,4,(0u+r1),5263780u);
r2=LD(u32,4,(160u+r2),5263782u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263788u);r4=p;}
r6=LD(u32,4,(12u+r0),5263789u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263792u);r4=p;}
r6=LD(u32,4,(8u+r0),5263793u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263796u);r4=p;}
r6=LD(u32,4,(4u+r0),5263797u);
r0=LD(u32,4,(0u+r0),5263800u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263802u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5263803u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5263806u,5263804u);r4=p;pc=t;goto out;}
L5051be:steps+=2;
{u32 x=LD(u32,4,r4,5263806u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5263807u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5051d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5263824u:goto L5051d0;
case 5263852u:goto L5051ec;
default:goto out_flags;}
L5051d0:steps+=11;
r2=LD(u32,4,(60u+r1),5263824u);
r0=LD(u32,4,(0u+r1),5263827u);
r0=LD(u32,4,(160u+r0),5263829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5263835u);r4=p;}
r2=LD(u32,4,(56u+r1),5263836u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5263839u);r4=p;}
r2=LD(u32,4,(16u+r4),5263840u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5263844u);r4=p;}
r2=LD(u32,4,(16u+r4),5263845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5263849u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5263852u,5263850u);r4=p;pc=t;goto out;}
L5051ec:steps+=1;
{pc=LD(u32,4,r4,5263852u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5051f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5263856u:goto L5051f0;
default:goto out_flags;}
L5051f0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(125u+r1),5263856u)))<<0)&255u);
{pc=LD(u32,4,r4,5263859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5263872u:goto L505200;
case 5263887u:goto L50520f;
case 5263894u:goto L505216;
case 5263901u:goto L50521d;
case 5263909u:goto L505225;
case 5263918u:goto L50522e;
case 5263922u:goto L505232;
case 5263929u:goto L505239;
case 5263955u:goto L505253;
case 5263959u:goto L505257;
case 5263983u:goto L50526f;
default:goto out_flags;}
L505200:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5263872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5263873u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(12u+r4),5263874u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263878u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(86u+r6),5263881u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5263884u);r4=p;}
if(zf)goto L50526f;
L50520f:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(86u+r6),((r3>>0)&255u),5263889u);
if(zf)goto L505225;
L505216:steps+=3;
r1=LD(u32,4,(16u+r6),5263894u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L505225;
L50521d:steps+=4;
r0=LD(u32,4,(0u+r1),5263901u);
r2=LD(u32,4,(24u+r0),5263903u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5263906u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5263909u,5263907u);r4=p;pc=t;goto out;}
L505225:steps+=4;
r0=LD(u32,4,(0u+r6),5263909u);
r2=LD(u32,4,(68u+r0),5263911u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5263918u,5263916u);r4=p;pc=t;goto out;}
L50522e:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50526f;
L505232:steps+=3;
r0=LD(u32,4,(16u+r6),5263922u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50526f;
L505239:steps+=8;
r1=LD(u32,4,(228u+r0),5263929u);
r2=LD(u32,4,(0u+r6),5263935u);
r0=LD(u32,4,(224u+r0),5263937u);
r2=LD(u32,4,(272u+r2),5263943u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5263949u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5263950u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5263955u,5263953u);r4=p;pc=t;goto out;}
L505253:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50526f;
L505257:steps+=7;
r6=LD(u32,4,(16u+r6),5263959u);
r0=LD(u32,4,(228u+r6),5263962u);
r1=LD(u32,4,(224u+r6),5263968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5263974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5263975u);r4=p;}
r7=r6;
{u32 t=5261104u,p=r4-4;ST(u32,4,p,5263983u,5263978u);r4=p;pc=t;goto out;}
L50526f:steps+=5;
{u32 x=LD(u32,4,r4,5263983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5263984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5263985u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5263986u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5263987u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264000u:goto L505280;
default:goto out_flags;}
L505280:steps+=2;
ST(u8,1,(87u+r1),1u,5264000u);
{pc=LD(u32,4,r4,5264004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264016u:goto L505290;
default:goto out_flags;}
L505290:steps+=2;
ST(u8,1,(87u+r1),0u,5264016u);
{pc=LD(u32,4,r4,5264020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5052a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264032u:goto L5052a0;
default:goto out_flags;}
L5052a0:steps+=1;
{pc=5256288u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5052b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264048u:goto L5052b0;
case 5264055u:goto L5052b7;
case 5264067u:goto L5052c3;
case 5264077u:goto L5052cd;
case 5264091u:goto L5052db;
case 5264101u:goto L5052e5;
case 5264115u:goto L5052f3;
default:goto out_flags;}
L5052b0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5264048u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5052f3;
L5052b7:steps+=3;
r0=LD(u32,4,(16u+r1),5264055u);
{u32 x=LD(u8,1,(260u+r0),5264058u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5052db;
L5052c3:steps+=3;
r0=LD(u32,4,(128u+r1),5264067u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5052f3;
L5052cd:steps+=5;
r1=LD(u32,4,(16u+r1),5264077u);
r2=LD(u32,4,(0u+r1),5264080u);
ST(u32,4,(4u+r4),r0,5264082u);
r0=LD(u32,4,(32u+r2),5264086u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L5052db:steps+=3;
r0=LD(u32,4,(132u+r1),5264091u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5052f3;
L5052e5:steps+=5;
r1=LD(u32,4,(16u+r1),5264101u);
r2=LD(u32,4,(0u+r1),5264104u);
ST(u32,4,(4u+r4),r0,5264106u);
r0=LD(u32,4,(32u+r2),5264110u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L5052f3:steps+=1;
{pc=LD(u32,4,r4,5264115u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264128u:goto L505300;
case 5264135u:goto L505307;
case 5264145u:goto L505311;
case 5264158u:goto L50531e;
case 5264171u:goto L50532b;
default:goto out_flags;}
L505300:steps+=3;
r0=LD(u32,4,(16u+r1),5264128u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50532b;
L505307:steps+=3;
{u32 x=LD(u8,1,(4u+r4),5264135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r0),5264140u);
if(zf)goto L50531e;
L505311:steps+=2;
ST(u32,4,(4u+r4),1u,5264145u);
{pc=5611216u;goto out_flags;}
L50531e:steps+=2;
ST(u32,4,(4u+r4),0u,5264158u);
{pc=5611216u;goto out_flags;}
L50532b:steps+=1;
{pc=LD(u32,4,r4,5264171u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264176u:goto L505330;
case 5264185u:goto L505339;
case 5264209u:goto L505351;
case 5264212u:goto L505354;
case 5264224u:goto L505360;
case 5264239u:goto L50536f;
case 5264242u:goto L505372;
case 5264259u:goto L505383;
case 5264272u:goto L505390;
default:goto out_flags;}
L505330:steps+=3;
r0=LD(u32,4,(12u+r4),5264176u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L505354;
L505339:steps+=9;
r2=LD(u32,4,(8u+r4),5264185u);
r0=LD(u32,4,(0u+r1),5264189u);
r0=LD(u32,4,(212u+r0),5264191u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5264197u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5264199u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5264201u);r4=p;}
r2=LD(u32,4,(16u+r4),5264202u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5264206u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5264209u,5264207u);r4=p;pc=t;goto out;}
L505351:steps+=1;
{pc=LD(u32,4,r4,5264209u);r4+=16;goto out;}
L505354:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5264214u);
r2=LD(u32,4,(212u+r2),5264216u);
if((sf^of))goto L505372;
L505360:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264224u);r4=p;}
r0=LD(u32,4,(12u+r4),5264225u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5264229u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264231u);r4=p;}
r0=LD(u32,4,(16u+r4),5264232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264236u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5264239u,5264237u);r4=p;pc=t;goto out;}
L50536f:steps+=1;
{pc=LD(u32,4,r4,5264239u);r4+=16;goto out;}
L505372:steps+=8;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264244u);r4=p;}
r0=LD(u32,4,(12u+r4),5264245u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5264249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264251u);r4=p;}
r0=LD(u32,4,(16u+r4),5264252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264256u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5264259u,5264257u);r4=p;pc=t;goto out;}
L505383:steps+=1;
{pc=LD(u32,4,r4,5264259u);r4+=16;goto out;}
L505390:steps+=1;
{pc=LD(u32,4,r4,5264272u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5053a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264288u:goto L5053a0;
case 5264313u:goto L5053b9;
case 5264324u:goto L5053c4;
case 5264340u:goto L5053d4;
case 5264346u:goto L5053da;
case 5264352u:goto L5053e0;
case 5264365u:goto L5053ed;
case 5264371u:goto L5053f3;
case 5264386u:goto L505402;
default:goto out_flags;}
L5053a0:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5264288u);r4=p;}
r3=LD(u32,4,(8u+r4),5264289u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5264293u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5264294u);r4=p;}
r7=LD(u32,4,(20u+r4),5264295u);
r6=r1;
r0=LD(u32,4,(0u+r6),5264301u);
r2=LD(u32,4,(228u+r0),5264303u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5264309u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5264310u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5264313u,5264311u);r4=p;pc=t;goto out;}
L5053b9:steps+=4;
r0=LD(u32,4,(24u+r4),5264313u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(!zf)goto L5053da;
L5053c4:steps+=7;
r0=LD(u32,4,(0u+r6),5264324u);
r2=LD(u32,4,(220u+r0),5264326u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5264332u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5264334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5264336u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5264337u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5264340u,5264338u);r4=p;pc=t;goto out;}
L5053d4:steps+=4;
{u32 x=LD(u32,4,r4,5264340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5264341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5264342u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5264343u);r4+=16;goto out;}
L5053da:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),5264348u);
if((sf^of))goto L5053f3;
L5053e0:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264352u);r4=p;}
r0=LD(u32,4,(220u+r2),5264353u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5264359u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5264361u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5264362u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5264365u,5264363u);r4=p;pc=t;goto out;}
L5053ed:steps+=4;
{u32 x=LD(u32,4,r4,5264365u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5264366u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5264367u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5264368u);r4+=16;goto out;}
L5053f3:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264373u);r4=p;}
r0=LD(u32,4,(220u+r2),5264374u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5264380u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5264382u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5264383u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5264386u,5264384u);r4=p;pc=t;goto out;}
L505402:steps+=4;
{u32 x=LD(u32,4,r4,5264386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5264387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5264388u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5264389u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264400u:goto L505410;
case 5264415u:goto L50541f;
case 5264431u:goto L50542f;
case 5264465u:goto L505451;
case 5264474u:goto L50545a;
case 5264487u:goto L505467;
default:goto out_flags;}
L505410:steps+=7;
r0=LD(u32,4,(8u+r4),5264400u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5264404u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5264405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5264406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5264407u);r4=p;}
r7=r1;
{u32 t=5137824u,p=r4-4;ST(u32,4,p,5264415u,5264410u);r4=p;pc=t;goto out;}
L50541f:steps+=7;
r1=LD(u32,4,(32u+r4),5264415u);
r6=r0;
r0=LD(u32,4,(0u+r6),5264421u);
r2=LD(u32,4,(28u+r0),5264423u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5264426u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5264431u,5264429u);r4=p;pc=t;goto out;}
L50542f:steps+=14;
r3=LD(u32,4,(28u+r4),5264431u);
r5=r0;
r0=LD(u32,4,(56u+r7),5264437u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(32u+r4),5264447u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5264451u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5264454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264455u);r4=p;}
r0=LD(u32,4,(36u+r4),5264456u);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5264465u,5264460u);r4=p;pc=t;goto out;}
L505451:steps+=4;
r2=LD(u32,4,(0u+r6),5264465u);
r0=LD(u32,4,(16u+r2),5264467u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5264474u,5264472u);r4=p;pc=t;goto out;}
L50545a:steps+=5;
r2=LD(u32,4,(0u+r6),5264474u);
ST(u32,4,(32u+r4),r0,5264476u);
r0=LD(u32,4,(4u+r2),5264480u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5264487u,5264485u);r4=p;pc=t;goto out;}
L505467:steps+=12;
r1=LD(u32,4,(32u+r4),5264487u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r4),5264493u);
ST(u32,4,(0u+r0),r7,5264497u);
{u32 x=LD(u32,4,r4,5264499u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5264500u);r4+=4;r6=x;}
ST(u32,4,(8u+r0),r5,5264501u);
{u32 x=LD(u32,4,r4,5264504u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,5264505u);
ST(u32,4,(12u+r0),r1,5264508u);
{u32 x=LD(u32,4,r4,5264511u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5264512u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264528u:goto L505490;
case 5264550u:goto L5054a6;
case 5264566u:goto L5054b6;
case 5264593u:goto L5054d1;
case 5264634u:goto L5054fa;
case 5264645u:goto L505505;
case 5264677u:goto L505525;
case 5264708u:goto L505544;
case 5264715u:goto L50554b;
case 5264723u:goto L505553;
case 5264735u:goto L50555f;
case 5264755u:goto L505573;
default:goto out_flags;}
L505490:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5264528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5264529u);r4=p;}
r3=LD(u32,4,(16u+r4),5264530u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5264534u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5264535u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5264536u);r4=p;}
r7=r1;
r0=r3;
ST(u32,4,(16u+r4),r7,5264541u);
{u32 t=5137824u,p=r4-4;ST(u32,4,p,5264550u,5264545u);r4=p;pc=t;goto out;}
L5054a6:steps+=7;
r1=LD(u32,4,(36u+r4),5264550u);
r6=r0;
r0=LD(u32,4,(0u+r6),5264556u);
r2=LD(u32,4,(28u+r0),5264558u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5264561u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5264566u,5264564u);r4=p;pc=t;goto out;}
L5054b6:steps+=10;
r5=r0;
r0=LD(u32,4,(56u+r7),5264568u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r0,5264578u);
r0=(56u+r4);
r1=r3;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5264593u,5264588u);r4=p;pc=t;goto out;}
L5054d1:steps+=16;
r7=LD(u32,4,(72u+r4),5264593u);
r0=LD(u32,4,(4u+r7),5264597u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5264600u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5264604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264608u);r4=p;}
r0=LD(u32,4,(56u+r1),5264609u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),5264617u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),5264623u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264625u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5264626u);r4=p;}
r0=r3;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5264634u,5264629u);r4=p;pc=t;goto out;}
L5054fa:steps+=3;
r0=(40u+r4);
r1=r3;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5264645u,5264640u);r4=p;pc=t;goto out;}
L505505:steps+=13;
r0=LD(u32,4,(32u+r4),5264645u);
r1=LD(u32,4,(16u+r4),5264649u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264653u);r4=p;}
r0=LD(u32,4,(56u+r1),5264654u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(40u+r4),5264662u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264668u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5264669u);r4=p;}
r0=r3;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5264677u,5264672u);r4=p;pc=t;goto out;}
L505525:steps+=18;
r0=LD(u32,4,(4u+r7),5264677u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r7),5264694u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
ST(u32,4,(36u+r4),r1,5264701u);
r1=r6;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),5264712u);
ST(u32,4,(72u+r4),r2,5264714u);
r2=LD(u32,4,(16u+r0),5264718u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5264723u,5264721u);r4=p;pc=t;goto out;}
L505544:steps+=1;
X->fpc=5264708u;X->fault=2;goto fault;
L50554b:steps+=4;
{u32 x=r4,p=r4-4;ST(u32,4,p,x,5264715u);r4=p;}
{u32 x=((r0>>0)&255u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u32,4,(16u+r0),5264718u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5264723u,5264721u);r4=p;pc=t;goto out;}
L505553:steps+=6;
r3=r0;
r0=LD(u32,4,(4u+r7),5264725u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L50555f:steps+=10;
r0=LD(u32,4,(0u+r7),5264735u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(0u+r6),5264740u);
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(4u+r0),5264746u);
r1=r6;
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5264755u,5264753u);r4=p;pc=t;goto out;}
L505573:steps+=18;
r2=LD(u32,4,(36u+r4),5264755u);
r1=LD(u32,4,(32u+r4),5264759u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(72u+r4),5264765u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),5264771u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(24u+r4),5264777u);
ST(u32,4,(8u+r0),r7,5264781u);
{u32 x=LD(u32,4,r4,5264784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5264785u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5264786u);r4+=4;r5=x;}
ST(u32,4,(12u+r0),r3,5264787u);
ST(u32,4,(0u+r0),r2,5264790u);
ST(u32,4,(4u+r0),r1,5264792u);
{u32 x=LD(u32,4,r4,5264795u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5264796u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5264797u);r4+=56;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5055a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264800u:goto L5055a0;
case 5264862u:goto L5055de;
default:goto out_flags;}
L5055a0:steps+=24;
r0=LD(u32,4,(36u+r4),5264800u);
r1=LD(u32,4,(32u+r4),5264804u);
r2=LD(u32,4,(28u+r4),5264808u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5264812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5264813u);r4=p;}
r6=LD(u32,4,(12u+r4),5264814u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(74u+r6),5264818u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5264821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264823u);r4=p;}
r0=LD(u32,4,(40u+r4),5264824u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5264828u);r4=p;}
r1=LD(u32,4,(40u+r4),5264829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5264833u);r4=p;}
r2=LD(u32,4,(40u+r4),5264834u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264838u);r4=p;}
r0=LD(u32,4,(40u+r4),5264839u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5264843u);r4=p;}
r1=LD(u32,4,(40u+r4),5264844u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5264848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264849u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5264850u);r4=p;}
r1=r6;
ST(u8,1,(74u+r6),1u,5264853u);
{u32 t=5146672u,p=r4-4;ST(u32,4,p,5264862u,5264857u);r4=p;pc=t;goto out;}
L5055de:steps+=4;
ST(u8,1,(74u+r6),((r3>>0)&255u),5264862u);
{u32 x=LD(u32,4,r4,5264865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5264866u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5264867u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5055f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264880u:goto L5055f0;
case 5264928u:goto L505620;
default:goto out_flags;}
L5055f0:steps+=19;
r0=LD(u32,4,(20u+r4),5264880u);
r1=LD(u32,4,(16u+r4),5264884u);
r2=LD(u32,4,(12u+r4),5264888u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5264892u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5264893u);r4=p;}
r6=LD(u32,4,(12u+r4),5264894u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(74u+r6),5264898u)))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5264901u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5264903u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5264905u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264907u);r4=p;}
r0=LD(u32,4,(32u+r4),5264908u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5264912u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5264913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264914u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u8,1,(74u+r6),1u,5264919u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,5264928u,5264923u);r4=p;pc=t;goto out;}
L505620:steps+=4;
ST(u8,1,(74u+r6),((r3>>0)&255u),5264928u);
{u32 x=LD(u32,4,r4,5264931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5264932u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5264933u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264944u:goto L505630;
case 5264971u:goto L50564b;
default:goto out_flags;}
L505630:steps+=10;
r0=LD(u32,4,(16u+r4),5264944u);
r1=LD(u32,4,(12u+r4),5264948u);
r2=LD(u32,4,(8u+r4),5264952u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5264956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264958u);r4=p;}
r0=LD(u32,4,(12u+r4),5264959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5264963u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5264964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5264965u);r4=p;}
{u32 t=5148880u,p=r4-4;ST(u32,4,p,5264971u,5264966u);r4=p;pc=t;goto out;}
L50564b:steps+=1;
{pc=LD(u32,4,r4,5264971u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5264976u:goto L505650;
case 5264992u:goto L505660;
case 5265004u:goto L50566c;
default:goto out_flags;}
L505650:steps+=5;
r2=LD(u32,4,(4u+r4),5264976u);
r1=10u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967287u+r1);
if((sf^of))goto L50566c;
L505660:steps+=5;
r1=(0u+r1+(r1<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5264992u;goto out_flags;}goto L505660;}
L50566c:steps+=1;
{pc=LD(u32,4,r4,5265004u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5265008u:goto L505670;
case 5265035u:goto L50568b;
case 5265040u:goto L505690;
case 5265052u:goto L50569c;
case 5265056u:goto L5056a0;
case 5265059u:goto L5056a3;
case 5265067u:goto L5056ab;
case 5265098u:goto L5056ca;
case 5265122u:goto L5056e2;
case 5265126u:goto L5056e6;
case 5265154u:goto L505702;
case 5265164u:goto L50570c;
case 5265185u:goto L505721;
case 5265226u:goto L50574a;
case 5265230u:goto L50574e;
case 5265240u:goto L505758;
case 5265259u:goto L50576b;
default:goto out_flags;}
L505670:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5265008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),5265014u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5265020u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5265021u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5265022u);r4=p;}
r7=10u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967287u+r7);
if((sf^of))goto L50569c;
L50568b:steps+=1;
goto L505690;
L505690:steps+=5;
r7=(0u+r7+(r7<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5265040u;goto out_flags;}goto L505690;}
L50569c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5056a3;
L5056a0:steps+=1;
r7=(10u+r0);
L5056a3:steps+=2;
r0=LD(u32,4,(24u+r5),5265059u);
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5265067u,5265062u);r4=p;pc=t;goto out;}
L5056ab:steps+=10;
r2=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265074u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265074u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5265088u);
if(((sf^of)|zf))goto L50576b;
L5056ca:steps+=6;
r0=LD(u32,4,(28u+r5),5265098u);
r2=(0u+r3+(r0<<0));
ST(u32,4,(16u+r4),0u,5265104u);
ST(u32,4,(28u+r4),r2,5265112u);
ST(u32,4,(20u+r4),r1,5265116u);
goto L5056e6;
L5056e2:steps+=1;
r3=LD(u32,4,(24u+r4),5265122u);
L5056e6:steps+=10;
r1=LD(u32,4,(8u+r5),5265126u);
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5265134u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265134u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5265146u);r4=p;}
r7=r0;
{u32 t=5137712u,p=r4-4;ST(u32,4,p,5265154u,5265149u);r4=p;pc=t;goto out;}
L505702:steps+=3;
r6=r0;
r0=LD(u32,4,(24u+r5),5265156u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5265164u,5265159u);r4=p;pc=t;goto out;}
L50570c:steps+=9;
r2=LD(u32,4,(20u+r5),5265164u);
r1=LD(u32,4,(16u+r5),5265167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5265170u);r4=p;}
r0=LD(u32,4,(20u+r4),5265171u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5265175u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5265176u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5265179u);r4=p;}
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5265185u,5265180u);r4=p;pc=t;goto out;}
L505721:steps+=16;
r2=LD(u32,4,(20u+r5),5265185u);
r0=LD(u32,4,(12u+r5),5265188u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5265191u);r4=p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5265193u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265193u;}LOAD_REGS;LOAD_FLAGS;
r1=10u;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5265201u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5265201u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),5265203u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(24u+r5),5265210u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r5),5265215u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5265218u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,5265226u,5265221u);r4=p;pc=t;goto out;}
L50574a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L505758;
L50574e:steps+=5;
r2=LD(u32,4,(0u+r6),5265230u);
r0=LD(u32,4,(0u+r2),5265232u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5265234u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5265240u,5265238u);r4=p;pc=t;goto out;}
L505758:steps+=4;
r1=LD(u32,4,(28u+r4),5265240u);
{u32 x=LD(u32,4,(16u+r4),5265244u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5265244u);}
{u32 x=LD(u32,4,(20u+r4),5265248u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5265248u);}
if(!zf){if(steps>=X->end){pc=5265122u;goto out_flags;}goto L5056e2;}
L50576b:steps+=6;
{u32 x=LD(u32,4,r4,5265259u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5265260u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5265261u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5265264u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5265265u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5265280u:goto L505780;
case 5265291u:goto L50578b;
case 5265302u:goto L505796;
case 5265313u:goto L5057a1;
case 5265322u:goto L5057aa;
case 5265330u:goto L5057b2;
default:goto out_flags;}
L505780:steps+=4;
r0=LD(u32,4,(48u+r1),5265280u);
r2=LD(u32,4,(4u+r4),5265283u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5057b2;
L50578b:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5265291u);r4=p;}
r6=LD(u32,4,(56u+r1),5265292u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5265299u);r4+=4;r6=x;}
if(!(sf^of))goto L5057b2;
L505796:steps+=4;
r0=LD(u32,4,(52u+r1),5265302u);
r2=LD(u32,4,(8u+r4),5265305u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5057b2;
L5057a1:steps+=4;
r1=LD(u32,4,(60u+r1),5265313u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5057b2;
L5057aa:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5265327u);r4+=12;goto out;}
L5057b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5265332u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5057c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5265344u:goto L5057c0;
default:goto out_flags;}
L5057c0:steps+=22;
r2=LD(u32,4,(108u+r1),5265344u);
r0=LD(u32,4,(4u+r4),5265347u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5265351u);r4=p;}
r6=LD(u32,4,(48u+r1),5265352u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5265357u);r4=p;}
r7=LD(u32,4,(52u+r1),5265358u);
ST(u32,4,(0u+r0),r6,5265361u);
r6=LD(u32,4,(112u+r1),5265363u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r0),r7,5265368u);
r7=LD(u32,4,(56u+r1),5265371u);
{u32 x=r7,y=(LD(u32,4,(116u+r1),5265374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(60u+r1),5265379u);
{u32 x=r2,y=(LD(u32,4,(120u+r1),5265382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),r7,5265385u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,5265390u);r4+=4;r7=x;}
ST(u32,4,(12u+r0),r2,5265391u);
{u32 x=LD(u32,4,r4,5265394u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5265395u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5265408u:goto L505800;
case 5265424u:goto L505810;
default:goto out_flags;}
L505800:steps+=6;
r0=r1;
r1=LD(u32,4,(16u+r0),5265410u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5265413u);r4=p;}
r7=LD(u32,4,(8u+r4),5265414u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5265418u);r4=p;}
{u32 t=5258432u,p=r4-4;ST(u32,4,p,5265424u,5265419u);r4=p;pc=t;goto out;}
L505810:steps+=2;
{u32 x=LD(u32,4,r4,5265424u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5265425u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5265440u:goto L505820;
case 5265465u:goto L505839;
case 5265474u:goto L505842;
case 5265517u:goto L50586d;
case 5265536u:goto L505880;
case 5265548u:goto L50588c;
case 5265560u:goto L505898;
case 5265566u:goto L50589e;
case 5265574u:goto L5058a6;
case 5265576u:goto L5058a8;
case 5265588u:goto L5058b4;
case 5265602u:goto L5058c2;
case 5265617u:goto L5058d1;
case 5265626u:goto L5058da;
case 5265635u:goto L5058e3;
case 5265644u:goto L5058ec;
case 5265653u:goto L5058f5;
case 5265660u:goto L5058fc;
case 5265668u:goto L505904;
case 5265670u:goto L505906;
case 5265678u:goto L50590e;
case 5265690u:goto L50591a;
case 5265705u:goto L505929;
case 5265716u:goto L505934;
case 5265731u:goto L505943;
case 5265743u:goto L50594f;
case 5265758u:goto L50595e;
case 5265773u:goto L50596d;
case 5265781u:goto L505975;
case 5265783u:goto L505977;
case 5265791u:goto L50597f;
case 5265793u:goto L505981;
case 5265801u:goto L505989;
case 5265813u:goto L505995;
case 5265828u:goto L5059a4;
case 5265843u:goto L5059b3;
case 5265854u:goto L5059be;
case 5265862u:goto L5059c6;
case 5265874u:goto L5059d2;
case 5265886u:goto L5059de;
case 5265894u:goto L5059e6;
case 5265896u:goto L5059e8;
case 5265904u:goto L5059f0;
case 5265912u:goto L5059f8;
case 5265920u:goto L505a00;
case 5265928u:goto L505a08;
case 5265955u:goto L505a23;
case 5265963u:goto L505a2b;
case 5265984u:goto L505a40;
case 5265988u:goto L505a44;
case 5266002u:goto L505a52;
case 5266018u:goto L505a62;
default:goto out_flags;}
L505820:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(52u+r0),5265443u);
r1=LD(u32,4,(48u+r0),5265446u);
ST(u32,4,(4u+r4),r2,5265449u);
r2=LD(u32,4,(28u+r4),5265453u);
{u32 x=r0,y=(LD(u32,4,(20u+r2),5265457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r4),r1,5265460u);
if(!zf)goto L505842;
L505839:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r1,5265467u);
ST(u32,4,(4u+r4),r1,5265470u);
L505842:steps+=16;
r1=LD(u32,4,(56u+r0),5265474u);
r0=LD(u32,4,(60u+r0),5265477u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5265480u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5265481u);r4=p;}
r5=LD(u32,4,(56u+r2),5265482u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5265485u);r4=p;}
r6=LD(u32,4,(12u+r4),5265486u);
ST(u32,4,(28u+r4),r1,5265490u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(48u+r2),5265496u);
ST(u32,4,(20u+r4),r1,5265499u);
r1=LD(u32,4,(16u+r4),5265503u);
ST(u32,4,(32u+r4),r0,5265507u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r2),5265513u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5265516u);r4=p;}
L50586d:steps+=4;
r7=LD(u32,4,(52u+r2),5265517u);
ST(u32,4,(28u+r4),r0,5265520u);
r3=1u;
r4=(0u+r4);
L505880:steps+=3;
r0=LD(u32,4,(48u+r4),5265536u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L505a44;
L50588c:steps+=2;
{u32 x=r3,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L50596d;
L505898:steps+=1;
if(zf)goto L50595e;
L50589e:steps+=2;
{u32 x=r3,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5058fc;
L5058a6:steps+=1;
if(zf)goto L5058f5;
L5058a8:steps+=3;
r0=(4294967295u+r3);
{u32 x=r0,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L505a44;
L5058b4:steps+=2;
r0=LD(u8,1,(5266052u+r0),5265588u);
{pc=LD(u32,4,(5266028u+(r0<<2)),5265595u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5058c2:steps+=4;
r0=LD(u32,4,(60u+r4),5265602u);
r5=LD(u32,4,(32u+r4),5265606u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L505a44;
L5058d1:steps+=2;
r1=LD(u32,4,(36u+r4),5265617u);
goto L505a44;
L5058da:steps+=2;
r6=LD(u32,4,(52u+r4),5265626u);
goto L505a44;
L5058e3:steps+=2;
r7=LD(u32,4,(56u+r4),5265635u);
goto L505a44;
L5058ec:steps+=2;
r5=LD(u32,4,(60u+r4),5265644u);
goto L505a44;
L5058f5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L505a44;
L5058fc:steps+=2;
{u32 x=r3,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L505943;
L505904:steps+=1;
if(zf)goto L505934;
L505906:steps+=2;
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L505929;
L50590e:steps+=2;
{u32 x=r3,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L505a44;
L50591a:steps+=4;
r0=LD(u32,4,(56u+r4),5265690u);
r7=LD(u32,4,(28u+r4),5265694u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L505a44;
L505929:steps+=3;
r7=LD(u32,4,(20u+r4),5265705u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L505a40;
L505934:steps+=4;
r0=LD(u32,4,(52u+r4),5265716u);
r6=LD(u32,4,(24u+r4),5265720u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L505a44;
L505943:steps+=2;
{u32 x=r3,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L505a44;
L50594f:steps+=4;
r6=LD(u32,4,(16u+r4),5265743u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r4),5265749u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L505a44;
L50595e:steps+=4;
r0=LD(u32,4,(52u+r4),5265758u);
r6=LD(u32,4,(16u+r4),5265762u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L505a44;
L50596d:steps+=2;
{u32 x=r3,y=(131072u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5059de;
L505975:steps+=1;
if(zf)goto L5059d2;
L505977:steps+=2;
{u32 x=r3,y=(32768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5059be;
L50597f:steps+=1;
if(zf)goto L5059b3;
L505981:steps+=2;
{u32 x=r3,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5059a4;
L505989:steps+=2;
{u32 x=r3,y=(16384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L505a44;
L505995:steps+=4;
r0=LD(u32,4,(56u+r4),5265813u);
r7=LD(u32,4,(20u+r4),5265817u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L505a44;
L5059a4:steps+=4;
r6=LD(u32,4,(24u+r4),5265828u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r4),5265834u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L505a44;
L5059b3:steps+=3;
r7=LD(u32,4,(28u+r4),5265843u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L505a40;
L5059be:steps+=2;
{u32 x=r3,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L505a44;
L5059c6:steps+=4;
r5=LD(u32,4,(24u+r4),5265862u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r4),5265868u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L505a44;
L5059d2:steps+=4;
r5=LD(u32,4,(16u+r4),5265874u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r4),5265880u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L505a44;
L5059de:steps+=2;
{u32 x=r3,y=(1048576u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L505a23;
L5059e6:steps+=1;
if(zf)goto L505a08;
L5059e8:steps+=2;
{u32 x=r3,y=(262144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L505a00;
L5059f0:steps+=2;
{u32 x=r3,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L505a44;
L5059f8:steps+=3;
r1=LD(u32,4,(28u+r4),5265912u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L505a44;
L505a00:steps+=3;
r1=LD(u32,4,(20u+r4),5265920u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L505a44;
L505a08:steps+=10;
r0=LD(u32,4,(32u+r4),5265928u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5265937u);
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(16u+r4),5265945u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r4),5265949u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L505a44;
L505a23:steps+=2;
{u32 x=r3,y=(2097152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L505a44;
L505a2b:steps+=8;
r0=LD(u32,4,(36u+r4),5265963u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5265972u);
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),5265980u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L505a40:steps+=1;
{u32 x=r7,y=(LD(u32,4,(56u+r4),5265984u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L505a44:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4194304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5265536u;goto out_flags;}goto L505880;}
L505a52:steps+=8;
r0=LD(u32,4,(0u+r2),5266002u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5266004u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5266005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5266006u);r4=p;}
r1=r2;
r2=LD(u32,4,(160u+r0),5266009u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5266015u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5266018u,5266016u);r4=p;pc=t;goto out;}
L505a62:steps+=6;
{u32 x=LD(u32,4,r4,5266018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5266019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5266020u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5266021u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5266025u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5266128u:goto L505ad0;
case 5266207u:goto L505b1f;
case 5266242u:goto L505b42;
case 5266278u:goto L505b66;
case 5266312u:goto L505b88;
case 5266341u:goto L505ba5;
case 5266375u:goto L505bc7;
case 5266418u:goto L505bf2;
case 5266432u:goto L505c00;
case 5266445u:goto L505c0d;
case 5266448u:goto L505c10;
case 5266478u:goto L505c2e;
case 5266488u:goto L505c38;
case 5266491u:goto L505c3b;
case 5266515u:goto L505c53;
case 5266528u:goto L505c60;
case 5266531u:goto L505c63;
case 5266558u:goto L505c7e;
case 5266568u:goto L505c88;
case 5266571u:goto L505c8b;
case 5266589u:goto L505c9d;
case 5266599u:goto L505ca7;
case 5266602u:goto L505caa;
case 5266620u:goto L505cbc;
case 5266630u:goto L505cc6;
case 5266633u:goto L505cc9;
default:goto out_flags;}
L505ad0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5266128u);r4=p;}
{u32 x=7134070u,p=r4-4;ST(u32,4,p,x,5266130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5266135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5266141u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5266148u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5266149u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5266150u);r4=p;}
r0=LD(u32,4,(7721152u),5266151u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5266158u);r4=p;}
r0=(188u+r4);
ST(u32,4,(0u+X->fs),r0,5266166u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5266172u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
{u32 x=7362532u,p=r4-4;ST(u32,4,p,x,5266181u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r5,5266190u);
ST(u32,4,(104u+r4),r3,5266194u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5266198u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5266207u,5266202u);r4=p;pc=t;goto out;}
L505b1f:steps+=8;
ST(u32,4,(196u+r4),r3,5266207u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5266214u);r4=p;}
{u32 x=7362556u,p=r4-4;ST(u32,4,p,x,5266216u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r5,5266225u);
ST(u32,4,(76u+r4),r3,5266229u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5266233u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5266242u,5266237u);r4=p;pc=t;goto out;}
L505b42:steps+=8;
ST(u8,1,(196u+r4),1u,5266242u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5266250u);r4=p;}
{u32 x=7362576u,p=r4-4;ST(u32,4,p,x,5266252u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5266261u);
ST(u32,4,(48u+r4),r3,5266265u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5266269u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5266278u,5266273u);r4=p;pc=t;goto out;}
L505b66:steps+=6;
ST(u8,1,(196u+r4),2u,5266278u);
r0=LD(u32,4,(7893224u),5266286u);
{u32 x=7741316u,p=r4-4;ST(u32,4,p,x,5266291u);r4=p;}
r1=(80u+r4);
r6=(164u+r4);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5266312u,5266307u);r4=p;pc=t;goto out;}
L505b88:steps+=7;
r6=r0;
r0=(104u+r4);
ST(u8,1,(196u+r4),3u,5266318u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5266326u);r4=p;}
r0=LD(u32,4,(7893224u),5266327u);
r1=(52u+r4);
{u32 t=5603024u,p=r4-4;ST(u32,4,p,5266341u,5266336u);r4=p;pc=t;goto out;}
L505ba5:steps+=7;
ST(u32,4,(16u+r4),r0,5266341u);
r1=(132u+r4);
ST(u8,1,(196u+r4),4u,5266352u);
r0=LD(u32,4,(7893224u),5266360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5266365u);r4=p;}
r1=(24u+r4);
{u32 t=5603024u,p=r4-4;ST(u32,4,p,5266375u,5266370u);r4=p;pc=t;goto out;}
L505bc7:steps+=14;
r2=LD(u32,4,(16u+r4),5266375u);
r1=LD(u32,4,(204u+r4),5266379u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5266386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5266388u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5266389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5266390u);r4=p;}
r0=LD(u32,4,(224u+r4),5266391u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5266398u);r4=p;}
{u32 x=25u,p=r4-4;ST(u32,4,p,x,5266400u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5266402u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5266403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5266404u);r4=p;}
ST(u8,1,(232u+r4),5u,5266405u);
{u32 t=5296224u,p=r4-4;ST(u32,4,p,5266418u,5266413u);r4=p;pc=t;goto out;}
L505bf2:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(156u+r4),5266423u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L505c10;
L505c00:steps+=3;
r2=LD(u32,4,(136u+r4),5266432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5266439u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5266445u,5266440u);r4=p;pc=t;goto out;}
L505c0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L505c10:steps+=5;
{u32 x=LD(u32,4,(128u+r4),5266448u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r5,5266455u);
ST(u32,4,(152u+r4),r3,5266462u);
ST(u8,1,(136u+r4),((r3>>0)&255u),5266469u);
if(cf)goto L505c3b;
L505c2e:steps+=3;
r0=LD(u32,4,(108u+r4),5266478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5266482u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5266488u,5266483u);r4=p;pc=t;goto out;}
L505c38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L505c3b:steps+=5;
{u32 x=LD(u32,4,(184u+r4),5266491u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r5,5266498u);
ST(u32,4,(124u+r4),r3,5266505u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5266509u);
if(cf)goto L505c63;
L505c53:steps+=3;
r1=LD(u32,4,(164u+r4),5266515u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5266522u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5266528u,5266523u);r4=p;pc=t;goto out;}
L505c60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L505c63:steps+=5;
{u32 x=LD(u32,4,(44u+r4),5266531u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r5,5266535u);
ST(u32,4,(180u+r4),r3,5266542u);
ST(u8,1,(164u+r4),((r3>>0)&255u),5266549u);
if(cf)goto L505c8b;
L505c7e:steps+=3;
r2=LD(u32,4,(24u+r4),5266558u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5266562u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5266568u,5266563u);r4=p;pc=t;goto out;}
L505c88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L505c8b:steps+=5;
{u32 x=LD(u32,4,(72u+r4),5266571u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,5266575u);
ST(u32,4,(40u+r4),r3,5266579u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5266583u);
if(cf)goto L505caa;
L505c9d:steps+=3;
r0=LD(u32,4,(52u+r4),5266589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5266593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5266599u,5266594u);r4=p;pc=t;goto out;}
L505ca7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L505caa:steps+=5;
{u32 x=LD(u32,4,(100u+r4),5266602u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r5,5266606u);
ST(u32,4,(68u+r4),r3,5266610u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5266614u);
if(cf)goto L505cc9;
L505cbc:steps+=3;
r1=LD(u32,4,(80u+r4),5266620u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5266624u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5266630u,5266625u);r4=p;pc=t;goto out;}
L505cc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L505cc9:steps+=16;
r2=LD(u32,4,(212u+r4),5266633u);
ST(u32,4,(0u+r7),7364644u,5266640u);
ST(u32,4,(136u+r7),7364952u,5266646u);
ST(u8,1,(336u+r7),((r3>>0)&255u),5266656u);
ST(u32,4,(340u+r7),r2,5266662u);
ST(u32,4,(344u+r7),r3,5266668u);
ST(u32,4,(348u+r7),66u,5266674u);
r0=r7;
r1=LD(u32,4,(188u+r4),5266686u);
ST(u32,4,(0u+X->fs),r1,5266693u);
{u32 x=LD(u32,4,r4,5266700u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5266701u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5266702u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5266703u);r4+=4;r3=x;}
{u32 x=r4,y=(184u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5266710u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5266720u:goto L505d20;
case 5266728u:goto L505d28;
case 5266735u:goto L505d2f;
case 5266741u:goto L505d35;
case 5266744u:goto L505d38;
default:goto out_flags;}
L505d20:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5266720u);r4=p;}
r6=r1;
{u32 t=5266752u,p=r4-4;ST(u32,4,p,5266728u,5266723u);r4=p;pc=t;goto out;}
L505d28:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5266728u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L505d38;
L505d2f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5266735u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5266741u,5266736u);r4=p;pc=t;goto out;}
L505d35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L505d38:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5266746u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5266747u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5266752u:goto L505d40;
case 5266774u:goto L505d56;
default:goto out_flags;}
L505d40:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5266752u);r4=p;}
ST(u32,4,(0u+r1),7364644u,5266753u);
ST(u32,4,(136u+r1),7364952u,5266759u);
{u32 t=5297600u,p=r4-4;ST(u32,4,p,5266774u,5266769u);r4=p;pc=t;goto out;}
L505d56:steps+=2;
{u32 x=LD(u32,4,r4,5266774u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5266775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5266784u:goto L505d60;
case 5266794u:goto L505d6a;
default:goto out_flags;}
L505d60:steps+=3;
r0=LD(u32,4,(4u+r4),5266784u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5266788u);r4=p;}
{u32 t=5298576u,p=r4-4;ST(u32,4,p,5266794u,5266789u);r4=p;pc=t;goto out;}
L505d6a:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5266797u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5266800u:goto L505d70;
case 5266865u:goto L505db1;
case 5266941u:goto L505dfd;
case 5266963u:goto L505e13;
case 5266983u:goto L505e27;
case 5266992u:goto L505e30;
case 5266996u:goto L505e34;
case 5267029u:goto L505e55;
case 5267037u:goto L505e5d;
case 5267052u:goto L505e6c;
case 5267060u:goto L505e74;
case 5267093u:goto L505e95;
case 5267102u:goto L505e9e;
default:goto out_flags;}
L505d70:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5266800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5266806u);r4=p;}
{u32 x=7095976u,p=r4-4;ST(u32,4,p,x,5266808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5266813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5266819u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5266826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5266827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5266828u);r4=p;}
r0=LD(u32,4,(7721152u),5266829u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5266836u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,5266844u);
r3=r1;
ST(u32,4,(24u+r4),r3,5266852u);
r6=LD(u32,4,(8u+r5),5266856u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5266859u);r4=p;}
{u32 t=5298992u,p=r4-4;ST(u32,4,p,5266865u,5266860u);r4=p;pc=t;goto out;}
L505db1:steps+=18;
r0=LD(u32,4,(56u+r3),5266865u);
{u32 x=r0,y=(LD(u32,4,(292u+r3),5266868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r3),5266874u);
r2=LD(u32,4,(284u+r3),5266877u);
{u32 x=r1,y=(LD(u32,4,(348u+r3),5266883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(296u+r3),5266891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5266903u);r4=p;}
r7=(64u+r4);
ST(u32,4,(20u+r4),r0,5266908u);
ST(u32,4,(24u+r4),r1,5266912u);
ST(u32,4,(32u+r4),r2,5266916u);
ST(u32,4,(36u+r4),r1,5266920u);
ST(u32,4,(40u+r4),r0,5266924u);
ST(u32,4,(44u+r4),16u,5266928u);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5266941u,5266936u);r4=p;pc=t;goto out;}
L505dfd:steps+=4;
r0=(28u+r4);
r6=r7;
ST(u32,4,(176u+r4),0u,5266947u);
{u32 t=5144832u,p=r4-4;ST(u32,4,p,5266963u,5266958u);r4=p;pc=t;goto out;}
L505e13:steps+=8;
r0=LD(u32,4,(16u+r4),5266963u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L505e5d;
L505e27:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
goto L505e34;
L505e30:steps+=1;
r3=LD(u32,4,(24u+r4),5266992u);
L505e34:steps+=9;
r0=LD(u32,4,(20u+r4),5266996u);
r1=r6;
{u32 x=r1,y=(LD(u32,4,(344u+r3),5267002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(340u+r3),5267008u);
{u32 x=r1,y=(LD(u32,4,(28u+r4),5267014u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5267018u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5267019u);r4=p;}
r0=(68u+r4);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,5267029u,5267024u);r4=p;pc=t;goto out;}
L505e55:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5266992u;goto out_flags;}goto L505e30;}
L505e5d:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5267037u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(48u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,5267052u,5267047u);r4=p;pc=t;goto out;}
L505e6c:steps+=2;
r1=LD(u32,4,(8u+r5),5267052u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5267060u,5267055u);r4=p;pc=t;goto out;}
L505e74:steps+=12;
r2=LD(u32,4,(16u+r4),5267060u);
r0=LD(u32,4,(20u+r4),5267064u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5267068u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5267073u);r4=p;}
r2=LD(u32,4,(36u+r4),5267074u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5267081u);r4=p;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5267085u);r4=p;}
r0=r1;
{u32 t=5138288u,p=r4-4;ST(u32,4,p,5267093u,5267088u);r4=p;pc=t;goto out;}
L505e95:steps+=2;
r1=(60u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5267102u,5267097u);r4=p;pc=t;goto out;}
L505e9e:steps+=9;
r1=LD(u32,4,(168u+r4),5267102u);
ST(u32,4,(0u+X->fs),r1,5267109u);
{u32 x=LD(u32,4,r4,5267116u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5267117u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5267118u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5267119u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5267122u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5267123u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f505ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5267136u:goto L505ec0;
case 5267194u:goto L505efa;
case 5267204u:goto L505f04;
case 5267219u:goto L505f13;
case 5267236u:goto L505f24;
case 5267241u:goto L505f29;
case 5267256u:goto L505f38;
case 5267272u:goto L505f48;
case 5267297u:goto L505f61;
case 5267315u:goto L505f73;
case 5267321u:goto L505f79;
case 5267329u:goto L505f81;
case 5267340u:goto L505f8c;
case 5267357u:goto L505f9d;
case 5267367u:goto L505fa7;
case 5267383u:goto L505fb7;
case 5267391u:goto L505fbf;
case 5267408u:goto L505fd0;
case 5267436u:goto L505fec;
case 5267461u:goto L506005;
case 5267494u:goto L506026;
case 5267529u:goto L506049;
case 5267579u:goto L50607b;
case 5267593u:goto L506089;
case 5267605u:goto L506095;
case 5267617u:goto L5060a1;
case 5267629u:goto L5060ad;
case 5267647u:goto L5060bf;
case 5267652u:goto L5060c4;
case 5267685u:goto L5060e5;
case 5267719u:goto L506107;
case 5267755u:goto L50612b;
case 5267789u:goto L50614d;
case 5267818u:goto L50616a;
case 5267852u:goto L50618c;
case 5267899u:goto L5061bb;
case 5267911u:goto L5061c7;
case 5267924u:goto L5061d4;
case 5267927u:goto L5061d7;
case 5267958u:goto L5061f6;
case 5267968u:goto L506200;
case 5267971u:goto L506203;
case 5267999u:goto L50621f;
case 5268012u:goto L50622c;
case 5268015u:goto L50622f;
case 5268043u:goto L50624b;
case 5268053u:goto L506255;
case 5268056u:goto L506258;
case 5268075u:goto L50626b;
case 5268085u:goto L506275;
case 5268088u:goto L506278;
case 5268118u:goto L506296;
case 5268128u:goto L5062a0;
case 5268131u:goto L5062a3;
case 5268143u:goto L5062af;
case 5268169u:goto L5062c9;
default:goto out_flags;}
L505ec0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5267136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5267142u);r4=p;}
{u32 x=7149069u,p=r4-4;ST(u32,4,p,x,5267144u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5267149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5267155u);r4=p;}
{u32 x=r4,y=(324u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5267162u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5267163u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5267164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5267165u);r4=p;}
r0=LD(u32,4,(7721152u),5267166u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5267173u);r4=p;}
r0=(344u+r4);
ST(u32,4,(0u+X->fs),r0,5267181u);
r7=r1;
{u32 t=5264032u,p=r4-4;ST(u32,4,p,5267194u,5267189u);r4=p;pc=t;goto out;}
L505efa:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(336u+r7),5267196u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L505f38;
L505f04:steps+=6;
r0=LD(u32,4,(40u+r7),5267204u);
r2=(u32)((i32)r0>>31);
r1=3u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5267213u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5267213u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L505f38;
L505f13:steps+=4;
r2=LD(u32,4,(344u+r7),5267219u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L505f29;
L505f24:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L505f29:steps+=5;
r0=LD(u32,4,(0u+r7),5267241u);
ST(u32,4,(344u+r7),r2,5267243u);
r2=LD(u32,4,(68u+r0),5267249u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5267256u,5267254u);r4=p;pc=t;goto out;}
L505f38:steps+=3;
r0=LD(u32,4,(7893224u),5267256u);
r0=LD(u32,4,(1600u+r0),5267261u);
{u32 t=5423440u,p=r4-4;ST(u32,4,p,5267272u,5267267u);r4=p;pc=t;goto out;}
L505f48:steps+=5;
r1=LD(u32,4,(7893224u),5267272u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1600u+r1),5267281u);
ST(u8,1,(27u+r4),zf,5267287u);
{u32 t=5423440u,p=r4-4;ST(u32,4,p,5267297u,5267292u);r4=p;pc=t;goto out;}
L505f61:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u8,1,(336u+r7),5267303u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5062c9;
L505f73:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5267315u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L505f81;
L505f79:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5062c9;
L505f81:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(336u+r7),1u,5267331u);
if(zf)goto L505f9d;
L505f8c:steps+=3;
r2=LD(u32,4,(7893224u),5267340u);
r1=LD(u32,4,(1600u+r2),5267346u);
{u32 t=5429712u,p=r4-4;ST(u32,4,p,5267357u,5267352u);r4=p;pc=t;goto out;}
L505f9d:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5267357u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5060c4;
L505fa7:steps+=3;
r0=LD(u32,4,(7893224u),5267367u);
r0=LD(u32,4,(1600u+r0),5267372u);
{u32 t=5429584u,p=r4-4;ST(u32,4,p,5267383u,5267378u);r4=p;pc=t;goto out;}
L505fb7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5060c4;
L505fbf:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5267391u);r4=p;}
r1=(232u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5267408u,5267403u);r4=p;pc=t;goto out;}
L505fd0:steps+=4;
{u32 x=7362652u,p=r4-4;ST(u32,4,p,x,5267408u);r4=p;}
r1=(204u+r4);
ST(u32,4,(356u+r4),6u,5267420u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5267436u,5267431u);r4=p;pc=t;goto out;}
L505fec:steps+=4;
{u32 x=7362672u,p=r4-4;ST(u32,4,p,x,5267436u);r4=p;}
r1=(260u+r4);
ST(u8,1,(356u+r4),7u,5267448u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5267461u,5267456u);r4=p;pc=t;goto out;}
L506005:steps+=6;
r1=(312u+r4);
ST(u8,1,(352u+r4),8u,5267468u);
r0=LD(u32,4,(7893224u),5267476u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5267481u);r4=p;}
r1=(204u+r4);
{u32 t=5603024u,p=r4-4;ST(u32,4,p,5267494u,5267489u);r4=p;pc=t;goto out;}
L506026:steps+=7;
r6=r0;
r2=(284u+r4);
ST(u8,1,(352u+r4),9u,5267503u);
r0=LD(u32,4,(7893224u),5267511u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5267516u);r4=p;}
r1=(260u+r4);
{u32 t=5603024u,p=r4-4;ST(u32,4,p,5267529u,5267524u);r4=p;pc=t;goto out;}
L506049:steps+=14;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5267529u);r4=p;}
r3=(232u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5267538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5267539u);r4=p;}
ST(u8,1,(364u+r4),10u,5267540u);
r1=LD(u32,4,(7893224u),5267548u);
r2=LD(u32,4,(0u+r1),5267554u);
r2=LD(u32,4,(288u+r2),5267556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5267562u);r4=p;}
r0=LD(u32,4,(316u+r7),5267563u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5267569u);r4=p;}
{u32 x=r0,y=(10000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5267576u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5267579u,5267577u);r4=p;pc=t;goto out;}
L50607b:steps+=3;
r1=(284u+r4);
r6=r0;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5267593u,5267588u);r4=p;pc=t;goto out;}
L506089:steps+=2;
r1=(312u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5267605u,5267600u);r4=p;pc=t;goto out;}
L506095:steps+=2;
r1=(256u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5267617u,5267612u);r4=p;pc=t;goto out;}
L5060a1:steps+=2;
r1=(200u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5267629u,5267624u);r4=p;pc=t;goto out;}
L5060ad:steps+=3;
r1=r3;
ST(u32,4,(352u+r4),4294967295u,5267631u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5267647u,5267642u);r4=p;pc=t;goto out;}
L5060bf:steps+=1;
goto L5062af;
L5060c4:steps+=8;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5267652u);r4=p;}
r5=15u;
{u32 x=7362596u,p=r4-4;ST(u32,4,p,x,5267659u);r4=p;}
r1=(96u+r4);
ST(u32,4,(120u+r4),r5,5267668u);
ST(u32,4,(116u+r4),r3,5267672u);
ST(u8,1,(100u+r4),((r3>>0)&255u),5267676u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5267685u,5267680u);r4=p;pc=t;goto out;}
L5060e5:steps+=8;
ST(u32,4,(352u+r4),r3,5267685u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5267692u);r4=p;}
{u32 x=7362616u,p=r4-4;ST(u32,4,p,x,5267693u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),r5,5267702u);
ST(u32,4,(88u+r4),r3,5267706u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5267710u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5267719u,5267714u);r4=p;pc=t;goto out;}
L506107:steps+=8;
ST(u8,1,(352u+r4),1u,5267719u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5267727u);r4=p;}
{u32 x=7362632u,p=r4-4;ST(u32,4,p,x,5267729u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r5,5267738u);
ST(u32,4,(60u+r4),r3,5267742u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5267746u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5267755u,5267750u);r4=p;pc=t;goto out;}
L50612b:steps+=6;
ST(u8,1,(352u+r4),2u,5267755u);
r0=LD(u32,4,(7893224u),5267763u);
{u32 x=7741288u,p=r4-4;ST(u32,4,p,x,5267768u);r4=p;}
r1=(92u+r4);
r6=(176u+r4);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5267789u,5267784u);r4=p;pc=t;goto out;}
L50614d:steps+=7;
r6=r0;
r1=(116u+r4);
ST(u8,1,(352u+r4),3u,5267795u);
r0=LD(u32,4,(7893224u),5267803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5267808u);r4=p;}
r1=(64u+r4);
{u32 t=5603024u,p=r4-4;ST(u32,4,p,5267818u,5267813u);r4=p;pc=t;goto out;}
L50616a:steps+=7;
ST(u32,4,(28u+r4),r0,5267818u);
r2=(144u+r4);
ST(u8,1,(352u+r4),4u,5267829u);
r0=LD(u32,4,(7893224u),5267837u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5267842u);r4=p;}
r1=(36u+r4);
{u32 t=5603024u,p=r4-4;ST(u32,4,p,5267852u,5267847u);r4=p;pc=t;goto out;}
L50618c:steps+=14;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5267852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5267854u);r4=p;}
r6=LD(u32,4,(36u+r4),5267855u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5267859u);r4=p;}
ST(u8,1,(364u+r4),5u,5267860u);
r1=LD(u32,4,(7893224u),5267868u);
r2=LD(u32,4,(0u+r1),5267874u);
r2=LD(u32,4,(288u+r2),5267876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5267882u);r4=p;}
r0=LD(u32,4,(316u+r7),5267883u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5267889u);r4=p;}
{u32 x=r0,y=(20000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5267896u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5267899u,5267897u);r4=p;pc=t;goto out;}
L5061bb:steps+=3;
{u32 x=LD(u32,4,(168u+r4),5267899u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L5061d7;
L5061c7:steps+=3;
r0=LD(u32,4,(148u+r4),5267911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5267918u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5267924u,5267919u);r4=p;pc=t;goto out;}
L5061d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5061d7:steps+=5;
{u32 x=LD(u32,4,(140u+r4),5267927u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r5,5267935u);
ST(u32,4,(164u+r4),r3,5267942u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5267949u);
if(cf)goto L506203;
L5061f6:steps+=3;
r1=LD(u32,4,(120u+r4),5267958u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5267962u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5267968u,5267963u);r4=p;pc=t;goto out;}
L506200:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L506203:steps+=5;
{u32 x=LD(u32,4,(196u+r4),5267971u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r5,5267979u);
ST(u32,4,(136u+r4),r3,5267986u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5267993u);
if(cf)goto L50622f;
L50621f:steps+=3;
r2=LD(u32,4,(176u+r4),5267999u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5268006u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5268012u,5268007u);r4=p;pc=t;goto out;}
L50622c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50622f:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5268015u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),r5,5268020u);
ST(u32,4,(192u+r4),r3,5268027u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5268034u);
if(cf)goto L506258;
L50624b:steps+=3;
r0=LD(u32,4,(36u+r4),5268043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5268047u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5268053u,5268048u);r4=p;pc=t;goto out;}
L506255:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L506258:steps+=5;
{u32 x=LD(u32,4,(84u+r4),5268056u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r5,5268061u);
ST(u32,4,(52u+r4),r3,5268065u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5268069u);
if(cf)goto L506278;
L50626b:steps+=3;
r1=LD(u32,4,(64u+r4),5268075u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5268079u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5268085u,5268080u);r4=p;pc=t;goto out;}
L506275:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L506278:steps+=6;
ST(u32,4,(352u+r4),4294967295u,5268088u);
{u32 x=LD(u32,4,(112u+r4),5268099u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r5,5268104u);
ST(u32,4,(80u+r4),r3,5268108u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5268112u);
if(cf)goto L5062a3;
L506296:steps+=3;
r2=LD(u32,4,(92u+r4),5268118u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5268122u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5268128u,5268123u);r4=p;pc=t;goto out;}
L5062a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5062a3:steps+=3;
ST(u32,4,(112u+r4),r5,5268131u);
ST(u32,4,(108u+r4),r3,5268135u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5268139u);
L5062af:steps+=10;
r1=LD(u32,4,(52u+r7),5268143u);
r2=LD(u32,4,(48u+r7),5268146u);
r0=LD(u32,4,(0u+r6),5268149u);
r0=LD(u32,4,(164u+r0),5268151u);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5268160u);r4=p;}
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5268164u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5268169u,5268167u);r4=p;pc=t;goto out;}
L5062c9:steps+=10;
r1=LD(u32,4,(344u+r4),5268169u);
ST(u32,4,(0u+X->fs),r1,5268176u);
{u32 x=LD(u32,4,r4,5268183u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5268184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5268185u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5268186u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5268187u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5268190u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5268191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5062e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5268192u:goto L5062e0;
case 5268206u:goto L5062ee;
default:goto out_flags;}
L5062e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5268192u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5268193u);r4=p;}
r7=LD(u32,4,(7786484u),5268194u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5268200u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,5268206u,5268201u);r4=p;pc=t;goto out;}
L5062ee:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268206u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268206u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),5268208u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268212u;if(X->exec(X->cpu,5,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268212u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r4),5268218u);
r2=LD(u32,4,(12u+r4),5268222u);
ST(u32,4,(136u+r6),r0,5268226u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r6),r7,5268234u);
ST(u8,1,(164u+r6),((r0>>0)&255u),5268240u);
ST(u32,4,(172u+r6),r0,5268246u);
ST(u32,4,(168u+r6),r0,5268252u);
ST(u32,4,(0u+r6),7365692u,5268258u);
ST(u32,4,(152u+r6),r1,5268264u);
ST(u32,4,(156u+r6),r2,5268270u);
ST(u8,1,(176u+r6),1u,5268276u);
r0=r6;
{u32 x=LD(u32,4,r4,5268285u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5268286u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5268287u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f506350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5268304u:goto L506350;
case 5268325u:goto L506365;
case 5268327u:goto L506367;
case 5268340u:goto L506374;
case 5268343u:goto L506377;
case 5268358u:goto L506386;
case 5268367u:goto L50638f;
default:goto out_flags;}
L506350:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268304u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268304u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268308u;if(X->exec(X->cpu,20,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268308u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268314u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268316u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268318u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268318u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L506377;
L506365:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268325u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268325u;}LOAD_REGS;LOAD_FLAGS;
L506367:steps+=4;
r0=LD(u32,4,(0u+r1),5268327u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268329u;if(X->exec(X->cpu,5,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268329u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(76u+r0),5268335u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5268340u,5268338u);r4=p;pc=t;goto out;}
L506374:steps+=1;
{pc=LD(u32,4,r4,5268340u);r4+=12;goto out;}
L506377:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268343u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268343u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268345u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268347u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268349u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268349u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268351u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268351u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5268327u;goto out_flags;}goto L506367;}
L506386:steps+=4;
r0=LD(u32,4,(0u+r1),5268358u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268360u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268360u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(76u+r0),5268362u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5268367u,5268365u);r4=p;pc=t;goto out;}
L50638f:steps+=1;
{pc=LD(u32,4,r4,5268367u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5063a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5268384u:goto L5063a0;
case 5268454u:goto L5063e6;
case 5268467u:goto L5063f3;
case 5268471u:goto L5063f7;
case 5268493u:goto L50640d;
case 5268499u:goto L506413;
case 5268506u:goto L50641a;
case 5268510u:goto L50641e;
case 5268514u:goto L506422;
case 5268530u:goto L506432;
case 5268551u:goto L506447;
case 5268592u:goto L506470;
case 5268602u:goto L50647a;
case 5268648u:goto L5064a8;
case 5268670u:goto L5064be;
case 5268674u:goto L5064c2;
case 5268728u:goto L5064f8;
case 5268754u:goto L506512;
case 5268812u:goto L50654c;
case 5268821u:goto L506555;
case 5268848u:goto L506570;
case 5268861u:goto L50657d;
case 5268903u:goto L5065a7;
case 5268919u:goto L5065b7;
case 5268921u:goto L5065b9;
case 5268975u:goto L5065ef;
case 5268999u:goto L506607;
case 5269057u:goto L506641;
case 5269064u:goto L506648;
case 5269080u:goto L506658;
case 5269084u:goto L50665c;
case 5269094u:goto L506666;
case 5269104u:goto L506670;
case 5269111u:goto L506677;
case 5269131u:goto L50668b;
case 5269155u:goto L5066a3;
case 5269157u:goto L5066a5;
case 5269161u:goto L5066a9;
case 5269171u:goto L5066b3;
case 5269178u:goto L5066ba;
case 5269202u:goto L5066d2;
case 5269210u:goto L5066da;
case 5269222u:goto L5066e6;
case 5269231u:goto L5066ef;
default:goto out_flags;}
L5063a0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5268384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5268390u);r4=p;}
{u32 x=7064355u,p=r4-4;ST(u32,4,p,x,5268392u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5268397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5268403u);r4=p;}
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5268410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5268411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5268412u);r4=p;}
r0=LD(u32,4,(7721152u),5268413u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5268420u);r4=p;}
r0=(280u+r4);
ST(u32,4,(0u+X->fs),r0,5268428u);
r7=r1;
ST(u32,4,(16u+r4),r7,5268436u);
r1=LD(u32,4,(156u+r7),5268440u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50665c;
L5063e6:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(176u+r7),5268454u)))<<0)&255u);
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5268467u,5268462u);r4=p;pc=t;goto out;}
L5063f3:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50640d;
L5063f7:steps+=8;
r2=r0;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268478u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268478u;}LOAD_REGS;LOAD_FLAGS;
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,5268487u);
goto L506413;
L50640d:steps+=2;
ST(u32,4,(20u+r4),r0,5268493u);
r6=r0;
L506413:steps+=2;
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5268506u,5268501u);r4=p;pc=t;goto out;}
L50641a:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506422;
L50641e:steps+=2;
r3=r0;
goto L506432;
L506422:steps+=6;
r2=r0;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5268521u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268521u;}LOAD_REGS;LOAD_FLAGS;
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L506432:steps+=4;
{u32 x=LD(u8,1,(176u+r7),5268530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,5268537u);
ST(u32,4,(36u+r4),r3,5268541u);
if(zf)goto L506555;
L506447:steps+=16;
r0=LD(u32,4,(60u+r7),5268551u);
r7=LD(u32,4,(8u+r5),5268554u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5268566u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5268567u);r4=p;}
ST(u32,4,(52u+r4),r0,5268568u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5268572u);r4=p;}
r0=(36u+r4);
r1=r7;
ST(u32,4,(36u+r4),r2,5268579u);
ST(u32,4,(40u+r4),r2,5268583u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5268592u,5268587u);r4=p;pc=t;goto out;}
L506470:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5268592u);r4=p;}
r7=(72u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5268602u,5268597u);r4=p;pc=t;goto out;}
L50647a:steps+=14;
r1=LD(u32,4,(16u+r4),5268602u);
r2=LD(u32,4,(44u+r4),5268606u);
ST(u32,4,(288u+r4),0u,5268610u);
r1=LD(u32,4,(56u+r1),5268621u);
r0=(0u+r6+(r6<<0));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5268627u);r4=p;}
ST(u32,4,(52u+r4),r1,5268628u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5268634u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5268635u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5268636u);r4=p;}
r6=r7;
ST(u32,4,(56u+r4),r0,5268639u);
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5268648u,5268643u);r4=p;pc=t;goto out;}
L5064a8:steps+=9;
r6=LD(u32,4,(20u+r4),5268648u);
r0=LD(u32,4,(48u+r4),5268652u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268662u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268662u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506512;
L5064be:steps+=1;
ST(u32,4,(20u+r4),r6,5268670u);
L5064c2:steps+=14;
r0=LD(u32,4,(44u+r4),5268674u);
r1=LD(u32,4,(20u+r4),5268678u);
r2=LD(u32,4,(16u+r4),5268682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5268686u);r4=p;}
r0=LD(u32,4,(156u+r2),5268687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5268693u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5268694u);r4=p;}
r0=(36u+r4);
r1=(80u+r4);
ST(u32,4,(36u+r4),r6,5268703u);
ST(u32,4,(40u+r4),0u,5268707u);
ST(u32,4,(44u+r4),r6,5268715u);
ST(u32,4,(48u+r4),r3,5268719u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5268728u,5268723u);r4=p;pc=t;goto out;}
L5064f8:steps+=10;
r1=LD(u32,4,(16u+r4),5268728u);
r0=LD(u32,4,(56u+r1),5268732u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268741u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268741u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(20u+r4),5268743u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5268743u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5268674u;goto out_flags;}goto L5064c2;}
L506512:steps+=16;
r0=LD(u32,4,(44u+r4),5268754u);
r2=LD(u32,4,(40u+r4),5268758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5268762u);r4=p;}
r0=LD(u32,4,(20u+r4),5268763u);
r1=LD(u32,4,(56u+r0),5268767u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r2,5268772u);
r2=LD(u32,4,(156u+r0),5268776u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5268782u);r4=p;}
r1=LD(u32,4,(8u+r5),5268783u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5268786u);r4=p;}
r0=(36u+r4);
ST(u32,4,(40u+r4),0u,5268791u);
ST(u32,4,(44u+r4),r6,5268799u);
ST(u32,4,(48u+r4),r3,5268803u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5268812u,5268807u);r4=p;pc=t;goto out;}
L50654c:steps+=2;
r1=(68u+r4);
goto L506648;
L506555:steps+=10;
r7=LD(u32,4,(8u+r5),5268821u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5268826u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5268827u);r4=p;}
ST(u32,4,(32u+r4),r0,5268828u);
ST(u32,4,(36u+r4),r0,5268832u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5268836u);r4=p;}
r0=(36u+r4);
r1=r7;
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5268848u,5268843u);r4=p;pc=t;goto out;}
L506570:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5268848u);r4=p;}
r7=(176u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5268861u,5268856u);r4=p;pc=t;goto out;}
L50657d:steps+=12;
r1=LD(u32,4,(16u+r4),5268861u);
ST(u32,4,(288u+r4),1u,5268865u);
r7=LD(u32,4,(60u+r1),5268876u);
r0=(0u+r3+(r3<<0));
r2=r7;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5268886u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5268887u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5268888u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5268889u);r4=p;}
r6=(188u+r4);
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5268903u,5268898u);r4=p;pc=t;goto out;}
L5065a7:steps+=8;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268911u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268911u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506607;
L5065b7:steps+=1;
r7=r3;
L5065b9:steps+=13;
r1=LD(u32,4,(16u+r4),5268921u);
r0=LD(u32,4,(20u+r4),5268925u);
r2=LD(u32,4,(156u+r1),5268929u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5268935u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5268936u);r4=p;}
ST(u32,4,(40u+r4),r0,5268938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5268942u);r4=p;}
r0=(36u+r4);
r1=(184u+r4);
ST(u32,4,(36u+r4),0u,5268954u);
ST(u32,4,(40u+r4),r3,5268962u);
ST(u32,4,(48u+r4),r3,5268966u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5268975u,5268970u);r4=p;pc=t;goto out;}
L5065ef:steps+=10;
r0=LD(u32,4,(16u+r4),5268975u);
r0=LD(u32,4,(60u+r0),5268979u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5268988u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5268988u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5268921u;goto out_flags;}goto L5065b9;}
L506607:steps+=16;
r1=LD(u32,4,(20u+r4),5268999u);
r0=(0u+r3+(r3<<0));
ST(u32,4,(56u+r4),r0,5269006u);
r0=LD(u32,4,(16u+r4),5269010u);
r2=LD(u32,4,(60u+r0),5269014u);
r0=LD(u32,4,(156u+r0),5269017u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5269025u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5269026u);r4=p;}
ST(u32,4,(68u+r4),r1,5269028u);
r1=LD(u32,4,(8u+r5),5269032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5269035u);r4=p;}
r0=(64u+r4);
ST(u32,4,(64u+r4),0u,5269040u);
ST(u32,4,(76u+r4),r3,5269048u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5269057u,5269052u);r4=p;pc=t;goto out;}
L506641:steps+=1;
r1=(172u+r4);
L506648:steps+=2;
ST(u32,4,(288u+r4),4294967295u,5269064u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5269080u,5269075u);r4=p;pc=t;goto out;}
L506658:steps+=1;
r7=LD(u32,4,(16u+r4),5269080u);
L50665c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(176u+r7),5269084u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5066a9;
L506666:steps+=3;
r3=LD(u32,4,(160u+r7),5269094u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5066a5;
L506670:steps+=2;
r0=r3;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5269111u,5269106u);r4=p;pc=t;goto out;}
L506677:steps+=9;
r1=LD(u32,4,(60u+r7),5269111u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5269123u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5269131u,5269126u);r4=p;pc=t;goto out;}
L50668b:steps+=6;
r2=LD(u32,4,(56u+r7),5269131u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(44u+r4),r2,5269136u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269140u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269144u;if(X->exec(X->cpu,17,68040871903376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269144u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5269155u,5269150u);r4=p;pc=t;goto out;}
L5066a3:steps+=1;
goto L5066e6;
L5066a5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5066ef;
L5066a9:steps+=3;
r3=LD(u32,4,(160u+r7),5269161u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5066ef;
L5066b3:steps+=2;
r0=r3;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5269178u,5269173u);r4=p;pc=t;goto out;}
L5066ba:steps+=6;
r1=LD(u32,4,(60u+r7),5269178u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,5269183u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269187u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269191u;if(X->exec(X->cpu,17,68040871903376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269191u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5269202u,5269197u);r4=p;pc=t;goto out;}
L5066d2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5269202u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5269210u,5269205u);r4=p;pc=t;goto out;}
L5066da:steps+=6;
r2=LD(u32,4,(56u+r7),5269210u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5066e6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5269222u);r4=p;}
r0=LD(u32,4,(8u+r5),5269223u);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,5269231u,5269226u);r4=p;pc=t;goto out;}
L5066ef:steps+=9;
r1=LD(u32,4,(280u+r4),5269231u);
ST(u32,4,(0u+X->fs),r1,5269238u);
{u32 x=LD(u32,4,r4,5269245u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5269246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5269247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5269248u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5269251u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5269252u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f506710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5269264u:goto L506710;
case 5269293u:goto L50672d;
case 5269305u:goto L506739;
case 5269326u:goto L50674e;
case 5269335u:goto L506757;
case 5269346u:goto L506762;
case 5269352u:goto L506768;
case 5269365u:goto L506775;
case 5269389u:goto L50678d;
case 5269398u:goto L506796;
case 5269410u:goto L5067a2;
case 5269431u:goto L5067b7;
case 5269440u:goto L5067c0;
case 5269451u:goto L5067cb;
case 5269457u:goto L5067d1;
case 5269470u:goto L5067de;
case 5269494u:goto L5067f6;
case 5269501u:goto L5067fd;
case 5269519u:goto L50680f;
default:goto out_flags;}
L506710:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5269264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5269273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5269274u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(176u+r6),5269277u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(160u+r6),5269284u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5269290u);r4=p;}
if(zf)goto L506796;
L50672d:steps+=3;
r1=LD(u32,4,(56u+r6),5269293u);
ST(u32,4,(60u+r4),r1,5269296u);
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5269305u,5269300u);r4=p;pc=t;goto out;}
L506739:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(56u+r4),r1,5269307u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269311u;if(X->exec(X->cpu,7,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269315u;if(X->exec(X->cpu,17,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269315u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5269326u,5269321u);r4=p;pc=t;goto out;}
L50674e:steps+=4;
r7=LD(u32,4,(8u+r5),5269326u);
r3=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L50678d;
L506757:steps+=2;
r0=LD(u32,4,(160u+r6),5269335u);
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5269346u,5269341u);r4=p;pc=t;goto out;}
L506762:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50678d;
L506768:steps+=4;
r0=LD(u32,4,(16u+r6),5269352u);
r1=LD(u32,4,(92u+r0),5269355u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5269358u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5269365u,5269360u);r4=p;pc=t;goto out;}
L506775:steps+=9;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(164u+r6),1u,5269367u);
ST(u32,4,(168u+r6),r7,5269374u);
{u32 x=LD(u32,4,r4,5269380u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5269381u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5269382u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5269385u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5269386u);r4+=16;goto out;}
L50678d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269389u;if(X->exec(X->cpu,7,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269392u;if(X->exec(X->cpu,26,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269392u;}LOAD_REGS;LOAD_FLAGS;
goto L5067fd;
L506796:steps+=3;
r1=LD(u32,4,(60u+r6),5269398u);
ST(u32,4,(56u+r4),r1,5269401u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5269410u,5269405u);r4=p;pc=t;goto out;}
L5067a2:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r1,5269412u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269416u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269420u;if(X->exec(X->cpu,17,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269420u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5269431u,5269426u);r4=p;pc=t;goto out;}
L5067b7:steps+=4;
r7=LD(u32,4,(12u+r5),5269431u);
r3=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5067f6;
L5067c0:steps+=2;
r0=LD(u32,4,(160u+r6),5269440u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5269451u,5269446u);r4=p;pc=t;goto out;}
L5067cb:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5067f6;
L5067d1:steps+=4;
r1=LD(u32,4,(16u+r6),5269457u);
r1=LD(u32,4,(92u+r1),5269460u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5269463u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5269470u,5269465u);r4=p;pc=t;goto out;}
L5067de:steps+=9;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(164u+r6),1u,5269472u);
ST(u32,4,(172u+r6),r7,5269479u);
{u32 x=LD(u32,4,r4,5269485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5269486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5269487u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5269490u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5269491u);r4+=16;goto out;}
L5067f6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269494u;if(X->exec(X->cpu,7,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269494u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269497u;if(X->exec(X->cpu,26,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269497u;}LOAD_REGS;LOAD_FLAGS;
L5067fd:steps+=6;
r2=LD(u32,4,(0u+r6),5269501u);
r0=LD(u32,4,(280u+r2),5269503u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269514u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269514u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5269519u,5269517u);r4=p;pc=t;goto out;}
L50680f:steps+=6;
{u32 x=LD(u32,4,r4,5269519u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5269520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5269521u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5269524u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5269525u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f506820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5269536u:goto L506820;
case 5269557u:goto L506835;
case 5269562u:goto L50683a;
case 5269586u:goto L506852;
case 5269596u:goto L50685c;
case 5269603u:goto L506863;
case 5269609u:goto L506869;
case 5269622u:goto L506876;
case 5269627u:goto L50687b;
case 5269632u:goto L506880;
case 5269656u:goto L506898;
case 5269666u:goto L5068a2;
case 5269673u:goto L5068a9;
case 5269675u:goto L5068ab;
case 5269688u:goto L5068b8;
default:goto out_flags;}
L506820:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5269536u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(176u+r6),5269539u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5269546u);r4=p;}
r7=LD(u32,4,(160u+r6),5269547u);
r0=r7;
if(zf)goto L50687b;
L506835:steps+=1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5269562u,5269557u);r4=p;pc=t;goto out;}
L50683a:steps+=6;
r1=LD(u32,4,(56u+r6),5269562u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5269567u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269571u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269571u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269575u;if(X->exec(X->cpu,17,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269575u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5269586u,5269581u);r4=p;pc=t;goto out;}
L506852:steps+=4;
r2=LD(u32,4,(12u+r4),5269586u);
r1=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5068ab;
L50685c:steps+=2;
r0=r7;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5269603u,5269598u);r4=p;pc=t;goto out;}
L506863:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5068ab;
L506869:steps+=4;
r2=LD(u32,4,(16u+r6),5269609u);
r1=LD(u32,4,(92u+r2),5269612u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5269615u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5269622u,5269617u);r4=p;pc=t;goto out;}
L506876:steps+=3;
{u32 x=LD(u32,4,r4,5269622u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5269623u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5269624u);r4+=12;goto out;}
L50687b:steps+=1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5269632u,5269627u);r4=p;pc=t;goto out;}
L506880:steps+=6;
r1=LD(u32,4,(60u+r6),5269632u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,5269637u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269641u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269645u;if(X->exec(X->cpu,17,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269645u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5269656u,5269651u);r4=p;pc=t;goto out;}
L506898:steps+=4;
r2=LD(u32,4,(16u+r4),5269656u);
r1=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5068ab;
L5068a2:steps+=2;
r0=r7;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5269673u,5269668u);r4=p;pc=t;goto out;}
L5068a9:steps+=1;
{if(steps>=X->end){pc=5269603u;goto out_flags;}goto L506863;}
L5068ab:steps+=4;
r0=LD(u32,4,(16u+r6),5269675u);
r1=LD(u32,4,(92u+r0),5269678u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5269681u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5269688u,5269683u);r4=p;pc=t;goto out;}
L5068b8:steps+=3;
{u32 x=LD(u32,4,r4,5269688u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5269689u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5269690u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5068c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5269696u:goto L5068c0;
case 5269712u:goto L5068d0;
case 5269727u:goto L5068df;
case 5269756u:goto L5068fc;
case 5269771u:goto L50690b;
case 5269800u:goto L506928;
case 5269813u:goto L506935;
case 5269836u:goto L50694c;
case 5269844u:goto L506954;
case 5269846u:goto L506956;
case 5269861u:goto L506965;
case 5269869u:goto L50696d;
case 5269871u:goto L50696f;
case 5269884u:goto L50697c;
case 5269915u:goto L50699b;
case 5269924u:goto L5069a4;
default:goto out_flags;}
L5068c0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5269696u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(164u+r6),5269699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5069a4;
L5068d0:steps+=3;
{u32 x=LD(u8,1,(176u+r6),5269712u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5269719u;if(X->exec(X->cpu,3,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269719u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L50690b;
L5068df:steps+=6;
r0=LD(u32,4,(8u+r4),5269727u);
{u32 x=r0,y=(LD(u32,4,(168u+r6),5269731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5269737u);
r0=LD(u32,4,(160u+r6),5269741u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269747u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269747u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5269756u,5269751u);r4=p;pc=t;goto out;}
L5068fc:steps+=5;
r1=LD(u32,4,(56u+r6),5269756u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r4),r1,5269761u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269765u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269765u;}LOAD_REGS;LOAD_FLAGS;
goto L506935;
L50690b:steps+=6;
r2=LD(u32,4,(12u+r4),5269771u);
{u32 x=r2,y=(LD(u32,4,(172u+r6),5269775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(160u+r6),5269781u);
ST(u32,4,(8u+r4),r2,5269787u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269791u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269791u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5269800u,5269795u);r4=p;pc=t;goto out;}
L506928:steps+=4;
r1=LD(u32,4,(60u+r6),5269800u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r4),r1,5269805u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269809u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269809u;}LOAD_REGS;LOAD_FLAGS;
L506935:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269813u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269815u;if(X->exec(X->cpu,5,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269821u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269821u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269823u;if(X->exec(X->cpu,27,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269829u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269829u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L506954;
L50694c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269836u;if(X->exec(X->cpu,5,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269836u;}LOAD_REGS;LOAD_FLAGS;
goto L506956;
L506954:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269844u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269844u;}LOAD_REGS;LOAD_FLAGS;
L506956:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269846u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269848u;if(X->exec(X->cpu,27,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269854u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269854u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50696d;
L506965:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269861u;if(X->exec(X->cpu,5,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269861u;}LOAD_REGS;LOAD_FLAGS;
goto L50696f;
L50696d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269869u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269869u;}LOAD_REGS;LOAD_FLAGS;
L50696f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269871u;if(X->exec(X->cpu,14,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269877u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269877u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5069a4;
L50697c:steps+=9;
r1=LD(u32,4,(136u+r6),5269884u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5269890u;if(X->exec(X->cpu,3,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269890u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),5269896u);
r0=LD(u32,4,(152u+r6),5269898u);
r2=LD(u32,4,(0u+r2),5269904u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5269909u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269909u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5269912u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5269915u,5269913u);r4=p;pc=t;goto out;}
L50699b:steps+=4;
r0=LD(u32,4,(0u+r6),5269915u);
r2=LD(u32,4,(76u+r0),5269917u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5269924u,5269922u);r4=p;pc=t;goto out;}
L5069a4:steps+=2;
{u32 x=LD(u32,4,r4,5269924u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5269925u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5069b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5269936u:goto L5069b0;
case 5269959u:goto L5069c7;
case 5269990u:goto L5069e6;
default:goto out_flags;}
L5069b0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5269936u);r4=p;}
r6=r1;
r0=LD(u32,4,(16u+r6),5269939u);
ST(u8,1,(164u+r6),0u,5269942u);
r1=LD(u32,4,(92u+r0),5269949u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5269952u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5269959u,5269954u);r4=p;pc=t;goto out;}
L5069c7:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5269959u;if(X->exec(X->cpu,3,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269959u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(136u+r6),5269965u);
r2=LD(u32,4,(0u+r1),5269971u);
r0=LD(u32,4,(152u+r6),5269973u);
r2=LD(u32,4,(0u+r2),5269979u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5269984u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5269984u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5269987u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5269990u,5269988u);r4=p;pc=t;goto out;}
L5069e6:steps+=2;
{u32 x=LD(u32,4,r4,5269990u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5269991u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5069f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5270000u:goto L5069f0;
case 5270009u:goto L5069f9;
case 5270022u:goto L506a06;
default:goto out_flags;}
L5069f0:steps+=2;
{u32 x=LD(u8,1,(164u+r1),5270000u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L506a06;
L5069f9:steps+=4;
r0=LD(u32,4,(16u+r1),5270009u);
r1=LD(u32,4,(92u+r0),5270012u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5270015u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5270022u,5270017u);r4=p;pc=t;goto out;}
L506a06:steps+=1;
{pc=LD(u32,4,r4,5270022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f506a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5270032u:goto L506a10;
case 5270041u:goto L506a19;
default:goto out_flags;}
L506a10:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270032u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270033u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5270035u);r4=p;}
{u32 t=5293104u,p=r4-4;ST(u32,4,p,5270041u,5270036u);r4=p;pc=t;goto out;}
L506a19:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(288u+r6),((r0>>0)&255u),5270043u);
ST(u32,4,(292u+r6),r0,5270049u);
ST(u32,4,(0u+r6),7365396u,5270055u);
r0=r6;
{u32 x=LD(u32,4,r4,5270063u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5270064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f506a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5270080u:goto L506a40;
case 5270088u:goto L506a48;
case 5270095u:goto L506a4f;
case 5270101u:goto L506a55;
case 5270104u:goto L506a58;
default:goto out_flags;}
L506a40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5270080u);r4=p;}
r6=r1;
{u32 t=5270112u,p=r4-4;ST(u32,4,p,5270088u,5270083u);r4=p;pc=t;goto out;}
L506a48:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5270088u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506a58;
L506a4f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5270095u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5270101u,5270096u);r4=p;pc=t;goto out;}
L506a55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L506a58:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5270106u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5270107u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f506a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5270112u:goto L506a60;
case 5270124u:goto L506a6c;
default:goto out_flags;}
L506a60:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270112u);r4=p;}
ST(u32,4,(0u+r1),7365396u,5270113u);
{u32 t=5293424u,p=r4-4;ST(u32,4,p,5270124u,5270119u);r4=p;pc=t;goto out;}
L506a6c:steps+=2;
{u32 x=LD(u32,4,r4,5270124u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5270125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f506a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5270128u:goto L506a70;
case 5270156u:goto L506a8c;
case 5270168u:goto L506a98;
case 5270184u:goto L506aa8;
case 5270194u:goto L506ab2;
case 5270211u:goto L506ac3;
case 5270216u:goto L506ac8;
case 5270221u:goto L506acd;
case 5270226u:goto L506ad2;
case 5270245u:goto L506ae5;
case 5270252u:goto L506aec;
case 5270275u:goto L506b03;
case 5270280u:goto L506b08;
case 5270294u:goto L506b16;
case 5270301u:goto L506b1d;
case 5270321u:goto L506b31;
case 5270341u:goto L506b45;
case 5270355u:goto L506b53;
case 5270362u:goto L506b5a;
case 5270384u:goto L506b70;
case 5270406u:goto L506b86;
case 5270420u:goto L506b94;
case 5270427u:goto L506b9b;
case 5270452u:goto L506bb4;
case 5270477u:goto L506bcd;
case 5270493u:goto L506bdd;
case 5270497u:goto L506be1;
case 5270499u:goto L506be3;
case 5270501u:goto L506be5;
case 5270508u:goto L506bec;
case 5270521u:goto L506bf9;
case 5270536u:goto L506c08;
case 5270545u:goto L506c11;
case 5270576u:goto L506c30;
case 5270584u:goto L506c38;
case 5270593u:goto L506c41;
case 5270602u:goto L506c4a;
case 5270640u:goto L506c70;
case 5270674u:goto L506c92;
case 5270681u:goto L506c99;
case 5270702u:goto L506cae;
case 5270711u:goto L506cb7;
case 5270736u:goto L506cd0;
case 5270744u:goto L506cd8;
case 5270753u:goto L506ce1;
case 5270762u:goto L506cea;
case 5270799u:goto L506d0f;
case 5270832u:goto L506d30;
case 5270840u:goto L506d38;
case 5270861u:goto L506d4d;
case 5270870u:goto L506d56;
case 5270882u:goto L506d62;
case 5270890u:goto L506d6a;
case 5270896u:goto L506d70;
case 5270901u:goto L506d75;
case 5270909u:goto L506d7d;
case 5270915u:goto L506d83;
case 5270920u:goto L506d88;
case 5270929u:goto L506d91;
case 5270932u:goto L506d94;
case 5270938u:goto L506d9a;
case 5270944u:goto L506da0;
case 5270950u:goto L506da6;
case 5270969u:goto L506db9;
case 5270978u:goto L506dc2;
case 5270984u:goto L506dc8;
case 5270994u:goto L506dd2;
case 5270996u:goto L506dd4;
case 5271009u:goto L506de1;
default:goto out_flags;}
L506a70:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5270128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5270137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5270138u);r4=p;}
r6=r1;
r1=LD(u32,4,(176u+r6),5270141u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5270149u);r4=p;}
if(!zf)goto L506d56;
L506a8c:steps+=2;
{u32 x=LD(u32,4,(184u+r6),5270156u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L506d56;
L506a98:steps+=6;
r0=LD(u32,4,(0u+r6),5270168u);
r2=LD(u32,4,(144u+r0),5270170u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5270176u);r4=p;}
r1=r6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5270184u,5270182u);r4=p;pc=t;goto out;}
L506aa8:steps+=3;
r7=LD(u32,4,(8u+r5),5270184u);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5270194u,5270189u);r4=p;pc=t;goto out;}
L506ab2:steps+=8;
r0=LD(u32,4,(60u+r6),5270194u);
r1=LD(u32,4,(56u+r6),5270197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270200u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270201u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5270202u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5270203u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5270211u,5270206u);r4=p;pc=t;goto out;}
L506ac3:steps+=2;
{u32 x=LD(u8,1,(88u+r6),5270211u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506b08;
L506ac8:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5270216u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506b08;
L506acd:steps+=2;
{u32 x=LD(u8,1,(86u+r6),5270221u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L506b08;
L506ad2:steps+=6;
r2=LD(u32,4,(0u+r6),5270226u);
r0=LD(u32,4,(144u+r2),5270228u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5270234u);r4=p;}
r1=r6;
r3=1u;
{u32 t=r0,p=r4-4;ST(u32,4,p,5270245u,5270243u);r4=p;pc=t;goto out;}
L506ae5:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5270252u,5270247u);r4=p;pc=t;goto out;}
L506aec:steps+=10;
r1=LD(u32,4,(60u+r6),5270252u);
r2=LD(u32,4,(56u+r6),5270255u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270260u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5270263u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5270264u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5270266u);r4=p;}
r0=r7;
{u32 t=5138288u,p=r4-4;ST(u32,4,p,5270275u,5270270u);r4=p;pc=t;goto out;}
L506b03:steps+=1;
goto L506bcd;
L506b08:steps+=5;
r0=LD(u32,4,(0u+r6),5270280u);
r2=LD(u32,4,(144u+r0),5270282u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5270288u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5270294u,5270292u);r4=p;pc=t;goto out;}
L506b16:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5270301u,5270296u);r4=p;pc=t;goto out;}
L506b1d:steps+=8;
r0=LD(u32,4,(56u+r6),5270301u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270304u);r4=p;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270309u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270310u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270312u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5270321u,5270316u);r4=p;pc=t;goto out;}
L506b31:steps+=8;
r1=LD(u32,4,(60u+r6),5270321u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270327u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270328u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270330u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270332u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5270341u,5270336u);r4=p;pc=t;goto out;}
L506b45:steps+=5;
r2=LD(u32,4,(0u+r6),5270341u);
r0=LD(u32,4,(144u+r2),5270343u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5270349u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5270355u,5270353u);r4=p;pc=t;goto out;}
L506b53:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5270362u,5270357u);r4=p;pc=t;goto out;}
L506b5a:steps+=9;
r1=LD(u32,4,(56u+r6),5270362u);
r2=LD(u32,4,(60u+r6),5270365u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270368u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270370u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5270374u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5270375u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5270384u,5270379u);r4=p;pc=t;goto out;}
L506b70:steps+=9;
r0=LD(u32,4,(60u+r6),5270384u);
r1=LD(u32,4,(56u+r6),5270387u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270390u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270391u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5270393u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270398u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5270406u,5270401u);r4=p;pc=t;goto out;}
L506b86:steps+=5;
r2=LD(u32,4,(0u+r6),5270406u);
r0=LD(u32,4,(144u+r2),5270408u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5270414u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5270420u,5270418u);r4=p;pc=t;goto out;}
L506b94:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5270427u,5270422u);r4=p;pc=t;goto out;}
L506b9b:steps+=10;
r1=LD(u32,4,(56u+r6),5270427u);
r2=LD(u32,4,(60u+r6),5270430u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270433u);r4=p;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270438u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5270442u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270443u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5270452u,5270447u);r4=p;pc=t;goto out;}
L506bb4:steps+=10;
r0=LD(u32,4,(60u+r6),5270452u);
r1=LD(u32,4,(56u+r6),5270455u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270461u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270462u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270464u);r4=p;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270469u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5270477u,5270472u);r4=p;pc=t;goto out;}
L506bcd:steps+=5;
{u32 x=LD(u8,1,(86u+r6),5270477u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),5270481u);
r0=LD(u32,4,(144u+r2),5270483u);
r1=r6;
if(!zf)goto L506be1;
L506bdd:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5270493u);r4=p;}
goto L506be3;
L506be1:steps+=1;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5270497u);r4=p;}
L506be3:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,5270501u,5270499u);r4=p;pc=t;goto out;}
L506be5:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5270508u,5270503u);r4=p;pc=t;goto out;}
L506bec:steps+=2;
{u32 x=LD(u8,1,(288u+r6),5270508u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L506cb7;
L506bf9:steps+=3;
r0=LD(u32,4,(292u+r6),5270521u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506cb7;
L506c08:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506cb7;
L506c11:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
ST(u32,4,(16u+r4),r1,5270552u);
ST(u32,4,(20u+r4),r0,5270556u);
goto L506c38;
L506c30:steps+=2;
r1=LD(u32,4,(16u+r4),5270576u);
r0=LD(u32,4,(20u+r4),5270580u);
L506c38:steps+=2;
{u32 x=LD(u32,4,(136u+r6),5270584u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506c70;
L506c41:steps+=2;
{u32 x=LD(u32,4,(292u+r6),5270593u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506c70;
L506c4a:steps+=18;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270604u);r4=p;}
r0=LD(u32,4,(60u+r6),5270605u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(3u+r0+(r3<<0));
r0=LD(u32,4,(56u+r6),5270622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5270625u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(4294967295u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270637u);r4=p;}
goto L506c92;
L506c70:steps+=17;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270640u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270642u);r4=p;}
r0=LD(u32,4,(60u+r6),5270643u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270658u);r4=p;}
r0=LD(u32,4,(56u+r6),5270659u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967295u+r0+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270673u);r4=p;}
L506c92:steps+=2;
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5270681u,5270676u);r4=p;pc=t;goto out;}
L506c99:steps+=6;
r0=LD(u32,4,(20u+r4),5270681u);
{u32 x=LD(u32,4,(16u+r4),5270685u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5270685u);}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5270696u);
if((sf^of)){if(steps>=X->end){pc=5270576u;goto out_flags;}goto L506c30;}
L506cae:steps+=6;
{u32 x=LD(u32,4,r4,5270702u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5270703u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5270704u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5270707u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5270708u);r4+=8;goto out;}
L506cb7:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
ST(u32,4,(20u+r4),r1,5270718u);
ST(u32,4,(16u+r4),r0,5270722u);
goto L506cd8;
L506cd0:steps+=2;
r1=LD(u32,4,(20u+r4),5270736u);
r0=LD(u32,4,(16u+r4),5270740u);
L506cd8:steps+=2;
{u32 x=LD(u32,4,(136u+r6),5270744u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506d0f;
L506ce1:steps+=2;
{u32 x=LD(u32,4,(292u+r6),5270753u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506d0f;
L506cea:steps+=17;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270762u);r4=p;}
r0=LD(u32,4,(60u+r6),5270763u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967295u+r0+(r3<<0));
r0=LD(u32,4,(56u+r6),5270777u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270783u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5270785u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(3u+r0+(r3<<0));
goto L506d30;
L506d0f:steps+=16;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270799u);r4=p;}
r0=LD(u32,4,(60u+r6),5270800u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967295u+r0+(r3<<0));
r0=LD(u32,4,(56u+r6),5270814u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5270820u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5270822u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L506d30:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5270832u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5270840u,5270835u);r4=p;pc=t;goto out;}
L506d38:steps+=6;
r0=LD(u32,4,(16u+r4),5270840u);
{u32 x=LD(u32,4,(20u+r4),5270844u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5270844u);}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5270855u);
if((sf^of)){if(steps>=X->end){pc=5270736u;goto out_flags;}goto L506cd0;}
L506d4d:steps+=6;
{u32 x=LD(u32,4,r4,5270861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5270862u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5270863u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5270866u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5270867u);r4+=8;goto out;}
L506d56:steps+=4;
r2=LD(u32,4,(292u+r6),5270870u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506d75;
L506d62:steps+=3;
r0=(4294967295u+r2);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506d94;
L506d6a:steps+=2;
{u32 x=LD(u32,4,(48u+r1),5270890u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L506d94;
L506d70:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L506d94;
L506d75:steps+=2;
{u32 x=LD(u8,1,(288u+r6),5270901u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506d88;
L506d7d:steps+=2;
{u32 x=LD(u32,4,(48u+r1),5270909u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L506d88;
L506d83:steps+=1;
r0=2u;
L506d88:steps+=2;
{u32 x=LD(u32,4,(136u+r6),5270920u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L506d94;
L506d91:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L506d94:steps+=2;
{u32 x=LD(u8,1,(88u+r6),5270932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506dc2;
L506d9a:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5270938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506dc2;
L506da0:steps+=2;
{u32 x=LD(u8,1,(86u+r6),5270944u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L506dc8;
L506da6:steps+=6;
r1=LD(u32,4,(8u+r5),5270950u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5270953u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5270955u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5270957u);r4=p;}
r1=LD(u32,4,(184u+r6),5270958u);
{u32 t=5146352u,p=r4-4;ST(u32,4,p,5270969u,5270964u);r4=p;pc=t;goto out;}
L506db9:steps+=6;
{u32 x=LD(u32,4,r4,5270969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5270970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5270971u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5270974u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5270975u);r4+=8;goto out;}
L506dc2:steps+=2;
{u32 x=LD(u8,1,(86u+r6),5270978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506dd4;
L506dc8:steps+=3;
r6=LD(u32,4,(188u+r6),5270984u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506dd4;
L506dd2:steps+=1;
r1=r6;
L506dd4:steps+=5;
r2=LD(u32,4,(8u+r5),5270996u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5270999u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5271001u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5271003u);r4=p;}
{u32 t=5146352u,p=r4-4;ST(u32,4,p,5271009u,5271004u);r4=p;pc=t;goto out;}
L506de1:steps+=6;
{u32 x=LD(u32,4,r4,5271009u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5271010u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5271011u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5271014u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5271015u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f506df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271024u:goto L506df0;
case 5271070u:goto L506e1e;
case 5271134u:goto L506e5e;
case 5271144u:goto L506e68;
case 5271162u:goto L506e7a;
case 5271171u:goto L506e83;
case 5271173u:goto L506e85;
case 5271175u:goto L506e87;
case 5271199u:goto L506e9f;
case 5271209u:goto L506ea9;
case 5271227u:goto L506ebb;
case 5271239u:goto L506ec7;
case 5271241u:goto L506ec9;
case 5271243u:goto L506ecb;
case 5271267u:goto L506ee3;
case 5271361u:goto L506f41;
case 5271375u:goto L506f4f;
case 5271389u:goto L506f5d;
default:goto out_flags;}
L506df0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5271024u);r4=p;}
{u32 x=7133982u,p=r4-4;ST(u32,4,p,x,5271026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5271031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271037u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271038u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5271039u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5271040u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271041u);r4=p;}
r0=LD(u32,4,(7721152u),5271042u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271049u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5271054u);
r7=LD(u32,4,(36u+r4),5271060u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271064u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,5271070u,5271065u);r4=p;pc=t;goto out;}
L506e1e:steps+=13;
r1=LD(u32,4,(44u+r4),5271070u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5271076u);
r0=LD(u32,4,(40u+r4),5271080u);
ST(u32,4,(136u+r7),7303820u,5271084u);
r5=(136u+r7);
ST(u32,4,(228u+r7),r1,5271100u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5271106u);r4=p;}
r1=r7;
ST(u32,4,(0u+r7),7364988u,5271110u);
ST(u32,4,(0u+r5),7365360u,5271116u);
ST(u32,4,(152u+r7),r0,5271123u);
{u32 t=5263872u,p=r4-4;ST(u32,4,p,5271134u,5271129u);r4=p;pc=t;goto out;}
L506e5e:steps+=2;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,5271134u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5271144u,5271139u);r4=p;pc=t;goto out;}
L506e68:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r6,5271149u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),1u,5271155u);
if(zf)goto L506e85;
L506e7a:steps+=3;
r0=r5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5270032u,p=r4-4;ST(u32,4,p,5271171u,5271166u);r4=p;pc=t;goto out;}
L506e83:steps+=1;
goto L506e87;
L506e85:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L506e87:steps+=7;
ST(u8,1,(28u+r4),((r3>>0)&255u),5271175u);
ST(u32,4,(140u+r7),r0,5271179u);
r2=LD(u32,4,(0u+r0),5271185u);
r1=r0;
r0=LD(u32,4,(148u+r2),5271189u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5271195u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5271199u,5271197u);r4=p;pc=t;goto out;}
L506e9f:steps+=2;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,5271199u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5271209u,5271204u);r4=p;pc=t;goto out;}
L506ea9:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r6,5271214u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),2u,5271220u);
if(zf)goto L506ec9;
L506ebb:steps+=3;
r0=r5;
r1=1u;
{u32 t=5270032u,p=r4-4;ST(u32,4,p,5271239u,5271234u);r4=p;pc=t;goto out;}
L506ec7:steps+=1;
goto L506ecb;
L506ec9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L506ecb:steps+=7;
ST(u8,1,(28u+r4),((r3>>0)&255u),5271243u);
ST(u32,4,(144u+r7),r0,5271247u);
r2=LD(u32,4,(0u+r0),5271253u);
r1=r0;
r0=LD(u32,4,(148u+r2),5271257u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5271263u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5271267u,5271265u);r4=p;pc=t;goto out;}
L506ee3:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271267u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271267u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(140u+r7),5271269u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5271275u;if(X->exec(X->cpu,20,68040871903392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271275u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5271281u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5271282u;if(X->exec(X->cpu,20,68040871903400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271282u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5271290u;if(X->exec(X->cpu,5,68040871903408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5271290u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(148u+r7),((r3>>0)&255u),5271296u);
ST(u8,1,(192u+r7),((r3>>0)&255u),5271302u);
ST(u32,4,(212u+r7),r3,5271308u);
ST(u32,4,(216u+r7),r3,5271314u);
ST(u32,4,(208u+r7),r3,5271320u);
ST(u8,1,(184u+r7),((r3>>0)&255u),5271326u);
ST(u32,4,(232u+r7),r3,5271332u);
ST(u32,4,(236u+r7),r3,5271338u);
ST(u32,4,(240u+r7),r3,5271344u);
ST(u32,4,(188u+r7),r3,5271350u);
{u32 t=5252528u,p=r4-4;ST(u32,4,p,5271361u,5271356u);r4=p;pc=t;goto out;}
L506f41:steps+=4;
r2=LD(u32,4,(144u+r7),5271361u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5271367u);r4=p;}
r1=r7;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,5271375u,5271370u);r4=p;pc=t;goto out;}
L506f4f:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5271375u);r4=p;}
{u32 x=7736104u,p=r4-4;ST(u32,4,p,x,5271377u);r4=p;}
r1=r7;
{u32 t=5262992u,p=r4-4;ST(u32,4,p,5271389u,5271384u);r4=p;pc=t;goto out;}
L506f5d:steps+=10;
r0=r7;
r1=LD(u32,4,(20u+r4),5271391u);
ST(u32,4,(0u+X->fs),r1,5271395u);
{u32 x=LD(u32,4,r4,5271402u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5271403u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5271404u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5271405u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5271406u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5271410u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f506f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271424u:goto L506f80;
case 5271432u:goto L506f88;
case 5271439u:goto L506f8f;
case 5271445u:goto L506f95;
case 5271448u:goto L506f98;
default:goto out_flags;}
L506f80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5271424u);r4=p;}
r6=r1;
{u32 t=5271456u,p=r4-4;ST(u32,4,p,5271432u,5271427u);r4=p;pc=t;goto out;}
L506f88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5271432u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L506f98;
L506f8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5271439u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5271445u,5271440u);r4=p;pc=t;goto out;}
L506f95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L506f98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5271450u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5271451u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f506fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271456u:goto L506fa0;
case 5271532u:goto L506fec;
case 5271538u:goto L506ff2;
case 5271548u:goto L506ffc;
case 5271556u:goto L507004;
case 5271566u:goto L50700e;
case 5271574u:goto L507016;
case 5271584u:goto L507020;
case 5271592u:goto L507028;
case 5271599u:goto L50702f;
default:goto out_flags;}
L506fa0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5271456u);r4=p;}
{u32 x=7064296u,p=r4-4;ST(u32,4,p,x,5271458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5271463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271469u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5271473u);r4=p;}
r0=LD(u32,4,(7721152u),5271474u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271481u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5271486u);
r6=r1;
ST(u32,4,(12u+r4),r6,5271494u);
ST(u32,4,(0u+r6),7364988u,5271498u);
ST(u32,4,(136u+r6),7365360u,5271504u);
ST(u32,4,(24u+r4),0u,5271514u);
r0=LD(u32,4,(140u+r6),5271522u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507004;
L506fec:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271532u);r4=p;}
{u32 t=5252816u,p=r4-4;ST(u32,4,p,5271538u,5271533u);r4=p;pc=t;goto out;}
L506ff2:steps+=3;
r1=LD(u32,4,(140u+r6),5271538u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507004;
L506ffc:steps+=4;
r0=LD(u32,4,(0u+r1),5271548u);
r2=LD(u32,4,(0u+r0),5271550u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5271552u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5271556u,5271554u);r4=p;pc=t;goto out;}
L507004:steps+=3;
r0=LD(u32,4,(144u+r6),5271556u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507028;
L50700e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5271566u);r4=p;}
r1=r6;
{u32 t=5252816u,p=r4-4;ST(u32,4,p,5271574u,5271569u);r4=p;pc=t;goto out;}
L507016:steps+=3;
r1=LD(u32,4,(144u+r6),5271574u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507028;
L507020:steps+=4;
r0=LD(u32,4,(0u+r1),5271584u);
r2=LD(u32,4,(0u+r0),5271586u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5271588u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5271592u,5271590u);r4=p;pc=t;goto out;}
L507028:steps+=2;
r1=r6;
{u32 t=5262608u,p=r4-4;ST(u32,4,p,5271599u,5271594u);r4=p;pc=t;goto out;}
L50702f:steps+=6;
r1=LD(u32,4,(16u+r4),5271599u);
ST(u32,4,(0u+X->fs),r1,5271603u);
{u32 x=LD(u32,4,r4,5271610u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5271611u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5271615u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271616u:goto L507040;
case 5271633u:goto L507051;
case 5271642u:goto L50705a;
case 5271657u:goto L507069;
case 5271679u:goto L50707f;
default:goto out_flags;}
L507040:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5271616u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5271622u);r4=p;}
r6=r1;
ST(u8,1,(148u+r6),((r0>>0)&255u),5271625u);
if(zf)goto L50707f;
L507051:steps+=4;
r0=LD(u32,4,(0u+r6),5271633u);
r2=LD(u32,4,(124u+r0),5271635u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5271638u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5271642u,5271640u);r4=p;pc=t;goto out;}
L50705a:steps+=5;
r1=LD(u32,4,(144u+r6),5271642u);
r0=LD(u32,4,(0u+r1),5271648u);
r2=LD(u32,4,(124u+r0),5271650u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5271653u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5271657u,5271655u);r4=p;pc=t;goto out;}
L507069:steps+=6;
r1=LD(u32,4,(140u+r6),5271657u);
r0=LD(u32,4,(0u+r1),5271663u);
{u32 x=LD(u32,4,r4,5271665u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),0u,5271666u);
r2=LD(u32,4,(124u+r0),5271674u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L50707f:steps+=2;
{u32 x=LD(u32,4,r4,5271679u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5271680u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271696u:goto L507090;
default:goto out_flags;}
L507090:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5271696u)))<<0)&255u);
r2=LD(u32,4,(144u+r1),5271700u);
ST(u8,1,(184u+r1),((r0>>0)&255u),5271706u);
ST(u8,1,(288u+r2),((r0>>0)&255u),5271712u);
r0=LD(u32,4,(140u+r1),5271718u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(184u+r1),5271724u)))<<0)&255u);
ST(u8,1,(288u+r0),((r1>>0)&255u),5271730u);
{pc=LD(u32,4,r4,5271736u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5070c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271744u:goto L5070c0;
default:goto out_flags;}
L5070c0:steps+=20;
r2=LD(u32,4,(140u+r1),5271744u);
r0=LD(u32,4,(4u+r4),5271750u);
ST(u32,4,(176u+r2),r0,5271754u);
r2=LD(u32,4,(8u+r4),5271760u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5271764u);r4=p;}
r6=LD(u32,4,(140u+r1),5271765u);
ST(u32,4,(184u+r6),r2,5271771u);
r6=LD(u32,4,(16u+r4),5271777u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271781u);r4=p;}
r7=LD(u32,4,(140u+r1),5271782u);
ST(u32,4,(188u+r7),r6,5271788u);
r7=LD(u32,4,(144u+r1),5271794u);
ST(u32,4,(176u+r7),r0,5271800u);
r0=LD(u32,4,(144u+r1),5271806u);
ST(u32,4,(184u+r0),r2,5271812u);
r1=LD(u32,4,(144u+r1),5271818u);
{u32 x=LD(u32,4,r4,5271824u);r4+=4;r7=x;}
ST(u32,4,(188u+r1),r6,5271825u);
{u32 x=LD(u32,4,r4,5271831u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5271832u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271840u:goto L507120;
default:goto out_flags;}
L507120:steps+=3;
r0=LD(u32,4,(4u+r4),5271840u);
ST(u32,4,(232u+r1),r0,5271844u);
{pc=LD(u32,4,r4,5271850u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271856u:goto L507130;
default:goto out_flags;}
L507130:steps+=5;
r0=LD(u32,4,(4u+r4),5271856u);
r2=LD(u32,4,(8u+r4),5271860u);
ST(u32,4,(236u+r1),r0,5271864u);
ST(u32,4,(240u+r1),r2,5271870u);
{pc=LD(u32,4,r4,5271876u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271888u:goto L507150;
case 5271919u:goto L50716f;
case 5271937u:goto L507181;
default:goto out_flags;}
L507150:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271888u);r4=p;}
r3=LD(u32,4,(8u+r4),5271889u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5271893u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271894u);r4=p;}
r7=LD(u32,4,(20u+r4),5271895u);
r6=r1;
r1=LD(u32,4,(140u+r6),5271901u);
r0=LD(u32,4,(0u+r1),5271907u);
r2=LD(u32,4,(132u+r0),5271909u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271915u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271916u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5271919u,5271917u);r4=p;pc=t;goto out;}
L50716f:steps+=6;
r1=LD(u32,4,(144u+r6),5271919u);
r0=LD(u32,4,(0u+r1),5271925u);
r2=LD(u32,4,(132u+r0),5271927u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271933u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271934u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5271937u,5271935u);r4=p;pc=t;goto out;}
L507181:steps+=4;
{u32 x=LD(u32,4,r4,5271937u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5271938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5271939u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5271940u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5271952u:goto L507190;
case 5271983u:goto L5071af;
case 5272001u:goto L5071c1;
default:goto out_flags;}
L507190:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271952u);r4=p;}
r3=LD(u32,4,(8u+r4),5271953u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5271957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271958u);r4=p;}
r7=LD(u32,4,(20u+r4),5271959u);
r6=r1;
r1=LD(u32,4,(140u+r6),5271965u);
r0=LD(u32,4,(0u+r1),5271971u);
r2=LD(u32,4,(128u+r0),5271973u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271980u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5271983u,5271981u);r4=p;pc=t;goto out;}
L5071af:steps+=6;
r1=LD(u32,4,(144u+r6),5271983u);
r0=LD(u32,4,(0u+r1),5271989u);
r2=LD(u32,4,(128u+r0),5271991u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5271997u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5271998u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5272001u,5271999u);r4=p;pc=t;goto out;}
L5071c1:steps+=4;
{u32 x=LD(u32,4,r4,5272001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5272002u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5272003u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5272004u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5071d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272016u:goto L5071d0;
case 5272047u:goto L5071ef;
case 5272065u:goto L507201;
default:goto out_flags;}
L5071d0:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272016u);r4=p;}
r3=LD(u32,4,(8u+r4),5272017u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272021u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272022u);r4=p;}
r7=LD(u32,4,(20u+r4),5272023u);
r6=r1;
r1=LD(u32,4,(140u+r6),5272029u);
r0=LD(u32,4,(0u+r1),5272035u);
r2=LD(u32,4,(136u+r0),5272037u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272043u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272044u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5272047u,5272045u);r4=p;pc=t;goto out;}
L5071ef:steps+=6;
r1=LD(u32,4,(144u+r6),5272047u);
r0=LD(u32,4,(0u+r1),5272053u);
r2=LD(u32,4,(136u+r0),5272055u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272061u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272062u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5272065u,5272063u);r4=p;pc=t;goto out;}
L507201:steps+=4;
{u32 x=LD(u32,4,r4,5272065u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5272066u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5272067u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5272068u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272080u:goto L507210;
case 5272118u:goto L507236;
case 5272133u:goto L507245;
case 5272139u:goto L50724b;
case 5272141u:goto L50724d;
case 5272163u:goto L507263;
case 5272172u:goto L50726c;
case 5272178u:goto L507272;
case 5272180u:goto L507274;
case 5272202u:goto L50728a;
case 5272209u:goto L507291;
case 5272227u:goto L5072a3;
default:goto out_flags;}
L507210:steps+=17;
r2=LD(u32,4,(4u+r4),5272080u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272084u);r4=p;}
r3=LD(u32,4,(16u+r4),5272085u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5272089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272091u);r4=p;}
r7=LD(u32,4,(32u+r4),5272092u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272096u);r4=p;}
r6=r1;
r1=LD(u32,4,(28u+r4),5272099u);
r0=LD(u32,4,(0u+r6),5272103u);
r0=LD(u32,4,(160u+r0),5272105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272111u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272112u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272113u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5272118u,5272116u);r4=p;pc=t;goto out;}
L507236:steps+=3;
{u32 x=LD(u8,1,(184u+r6),5272118u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(188u+r6),5272125u);
if(zf)goto L50726c;
L507245:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r7;
if(((sf^of)|zf))goto L50724d;
L50724b:steps+=1;
r5=r0;
L50724d:steps+=8;
r1=LD(u32,4,(140u+r6),5272141u);
r2=LD(u32,4,(0u+r1),5272147u);
r0=LD(u32,4,(160u+r2),5272149u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272155u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5272156u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272157u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272159u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5272163u,5272161u);r4=p;pc=t;goto out;}
L507263:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272163u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5272164u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272165u);r4=p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272169u);r4=p;}
goto L507291;
L50726c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r3;
if(((sf^of)|zf))goto L507274;
L507272:steps+=1;
r5=r0;
L507274:steps+=8;
r1=LD(u32,4,(140u+r6),5272180u);
r2=LD(u32,4,(0u+r1),5272186u);
r0=LD(u32,4,(160u+r2),5272188u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5272194u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272195u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272196u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272198u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5272202u,5272200u);r4=p;pc=t;goto out;}
L50728a:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5272202u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272203u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272206u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5272207u);r4=p;}
L507291:steps+=5;
r6=LD(u32,4,(144u+r6),5272209u);
r2=LD(u32,4,(0u+r6),5272215u);
r0=LD(u32,4,(160u+r2),5272217u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5272227u,5272225u);r4=p;pc=t;goto out;}
L5072a3:steps+=5;
{u32 x=LD(u32,4,r4,5272227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5272228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5272229u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5272230u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5272231u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5072b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272240u:goto L5072b0;
case 5272263u:goto L5072c7;
case 5272272u:goto L5072d0;
default:goto out_flags;}
L5072b0:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272240u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272240u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272244u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5272247u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5272249u;if(X->exec(X->cpu,5,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272249u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(356u+r0),5272255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5272263u,5272261u);r4=p;pc=t;goto out;}
L5072c7:steps+=4;
r0=LD(u32,4,(0u+r6),5272263u);
r2=LD(u32,4,(68u+r0),5272265u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5272272u,5272270u);r4=p;pc=t;goto out;}
L5072d0:steps+=2;
{u32 x=LD(u32,4,r4,5272272u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5272273u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5072e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272288u:goto L5072e0;
case 5272311u:goto L5072f7;
case 5272320u:goto L507300;
default:goto out_flags;}
L5072e0:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272288u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272288u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272292u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5272295u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5272297u;if(X->exec(X->cpu,5,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272297u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(356u+r0),5272303u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5272311u,5272309u);r4=p;pc=t;goto out;}
L5072f7:steps+=4;
r0=LD(u32,4,(0u+r6),5272311u);
r2=LD(u32,4,(68u+r0),5272313u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5272320u,5272318u);r4=p;pc=t;goto out;}
L507300:steps+=2;
{u32 x=LD(u32,4,r4,5272320u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5272321u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272336u:goto L507310;
case 5272359u:goto L507327;
case 5272390u:goto L507346;
case 5272399u:goto L50734f;
default:goto out_flags;}
L507310:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272336u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272336u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272340u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5272343u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5272345u;if(X->exec(X->cpu,5,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272345u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(356u+r0),5272351u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5272359u,5272357u);r4=p;pc=t;goto out;}
L507327:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272359u;if(X->exec(X->cpu,3,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272359u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(228u+r6),5272365u);
r0=LD(u32,4,(0u+r1),5272371u);
r2=LD(u32,4,(152u+r6),5272373u);
r0=LD(u32,4,(0u+r0),5272379u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5272384u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272384u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272387u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5272390u,5272388u);r4=p;pc=t;goto out;}
L507346:steps+=4;
r2=LD(u32,4,(0u+r6),5272390u);
r0=LD(u32,4,(68u+r2),5272392u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5272399u,5272397u);r4=p;pc=t;goto out;}
L50734f:steps+=2;
{u32 x=LD(u32,4,r4,5272399u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5272400u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272416u:goto L507360;
case 5272447u:goto L50737f;
case 5272453u:goto L507385;
default:goto out_flags;}
L507360:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272416u;if(X->exec(X->cpu,3,66391604461736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272422u;if(X->exec(X->cpu,22,66391604461744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272422u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272428u;if(X->exec(X->cpu,22,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272434u;if(X->exec(X->cpu,14,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272440u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272440u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L507385;
L50737f:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5272452u);r4+=4;goto out;}
L507385:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5272455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272464u:goto L507390;
case 5272495u:goto L5073af;
case 5272519u:goto L5073c7;
default:goto out_flags;}
L507390:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272464u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272467u;if(X->exec(X->cpu,3,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272467u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),5272473u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5272475u;if(X->exec(X->cpu,22,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272475u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(356u+r0),5272481u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5272487u;if(X->exec(X->cpu,5,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272487u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5272495u,5272493u);r4=p;pc=t;goto out;}
L5073af:steps+=7;
r0=LD(u32,4,(0u+r6),5272495u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5272497u;if(X->exec(X->cpu,3,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272497u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5272503u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5272514u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5272514u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5272519u,5272517u);r4=p;pc=t;goto out;}
L5073c7:steps+=2;
{u32 x=LD(u32,4,r4,5272519u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5272520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5073d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272528u:goto L5073d0;
case 5272556u:goto L5073ec;
case 5272568u:goto L5073f8;
case 5272578u:goto L507402;
case 5272601u:goto L507419;
case 5272615u:goto L507427;
case 5272622u:goto L50742e;
case 5272656u:goto L507450;
case 5272685u:goto L50746d;
case 5272699u:goto L50747b;
case 5272706u:goto L507482;
case 5272731u:goto L50749b;
case 5272756u:goto L5074b4;
case 5272770u:goto L5074c2;
case 5272777u:goto L5074c9;
case 5272808u:goto L5074e8;
case 5272838u:goto L507506;
case 5272847u:goto L50750f;
case 5272888u:goto L507538;
default:goto out_flags;}
L5073d0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5272528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272537u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5272538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5272539u);r4=p;}
r7=r1;
r0=LD(u32,4,(232u+r7),5272542u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50750f;
L5073ec:steps+=4;
r0=LD(u32,4,(0u+r7),5272556u);
r2=LD(u32,4,(144u+r0),5272558u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5272564u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5272568u,5272566u);r4=p;pc=t;goto out;}
L5073f8:steps+=3;
r6=LD(u32,4,(8u+r5),5272568u);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5272578u,5272573u);r4=p;pc=t;goto out;}
L507402:steps+=10;
r3=LD(u32,4,(24u+r5),5272578u);
r0=LD(u32,4,(20u+r5),5272581u);
r1=LD(u32,4,(16u+r5),5272584u);
r2=LD(u32,4,(12u+r5),5272587u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272590u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272592u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272593u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5272601u,5272596u);r4=p;pc=t;goto out;}
L507419:steps+=5;
r0=LD(u32,4,(0u+r7),5272601u);
r2=LD(u32,4,(144u+r0),5272603u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5272609u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5272615u,5272613u);r4=p;pc=t;goto out;}
L507427:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5272622u,5272617u);r4=p;pc=t;goto out;}
L50742e:steps+=13;
r0=LD(u32,4,(20u+r5),5272622u);
r1=LD(u32,4,(16u+r5),5272625u);
r2=LD(u32,4,(12u+r5),5272628u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5272631u);r4=p;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272636u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272643u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272644u);r4=p;}
r0=r6;
ST(u32,4,(32u+r4),r1,5272647u);
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5272656u,5272651u);r4=p;pc=t;goto out;}
L507450:steps+=11;
r0=(4294967294u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272659u);r4=p;}
ST(u32,4,(24u+r4),r0,5272660u);
r0=LD(u32,4,(20u+r4),5272664u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5272668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272670u);r4=p;}
r0=LD(u32,4,(12u+r5),5272671u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272677u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5272685u,5272680u);r4=p;pc=t;goto out;}
L50746d:steps+=5;
r2=LD(u32,4,(0u+r7),5272685u);
r0=LD(u32,4,(144u+r2),5272687u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5272693u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5272699u,5272697u);r4=p;pc=t;goto out;}
L50747b:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5272706u,5272701u);r4=p;pc=t;goto out;}
L507482:steps+=10;
r1=LD(u32,4,(20u+r5),5272706u);
r2=LD(u32,4,(16u+r5),5272709u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5272712u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272714u);r4=p;}
r1=LD(u32,4,(12u+r5),5272715u);
r0=(4294967295u+r2+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272722u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272723u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5272731u,5272726u);r4=p;pc=t;goto out;}
L50749b:steps+=10;
r2=LD(u32,4,(16u+r5),5272731u);
r0=LD(u32,4,(12u+r5),5272734u);
r1=LD(u32,4,(20u+r5),5272737u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5272740u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5272741u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272743u);r4=p;}
r2=(4294967295u+r0+(r1<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272748u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5272756u,5272751u);r4=p;pc=t;goto out;}
L5074b4:steps+=5;
r0=LD(u32,4,(0u+r7),5272756u);
r2=LD(u32,4,(144u+r0),5272758u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5272764u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5272770u,5272768u);r4=p;pc=t;goto out;}
L5074c2:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5272777u,5272772u);r4=p;pc=t;goto out;}
L5074c9:steps+=12;
r0=LD(u32,4,(20u+r5),5272777u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5272783u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272785u);r4=p;}
r0=LD(u32,4,(16u+r5),5272786u);
r1=(4294967294u+r0+(r3<<0));
r0=LD(u32,4,(12u+r5),5272793u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272800u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5272808u,5272803u);r4=p;pc=t;goto out;}
L5074e8:steps+=11;
r2=LD(u32,4,(20u+r4),5272808u);
r0=LD(u32,4,(16u+r4),5272812u);
r1=LD(u32,4,(12u+r5),5272816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272819u);r4=p;}
r2=LD(u32,4,(20u+r5),5272820u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5272823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272825u);r4=p;}
r0=(4294967294u+r1+(r2<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5272830u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5272838u,5272833u);r4=p;pc=t;goto out;}
L507506:steps+=6;
{u32 x=LD(u32,4,r4,5272838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5272839u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5272840u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5272843u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5272844u);r4+=24;goto out;}
L50750f:steps+=12;
r1=LD(u32,4,(12u+r5),5272847u);
r2=LD(u32,4,(16u+r5),5272850u);
ST(u32,4,(24u+r4),r1,5272853u);
r1=LD(u32,4,(20u+r5),5272857u);
ST(u32,4,(32u+r4),r1,5272860u);
r1=LD(u32,4,(8u+r5),5272864u);
ST(u32,4,(28u+r4),r2,5272867u);
r2=LD(u32,4,(24u+r5),5272871u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5272874u);r4=p;}
r3=(28u+r4);
ST(u32,4,(40u+r4),r2,5272879u);
{u32 t=5144992u,p=r4-4;ST(u32,4,p,5272888u,5272883u);r4=p;pc=t;goto out;}
L507538:steps+=6;
{u32 x=LD(u32,4,r4,5272888u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5272889u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5272890u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5272893u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5272894u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272912u:goto L507550;
case 5272947u:goto L507573;
default:goto out_flags;}
L507550:steps+=13;
r2=LD(u32,4,(20u+r4),5272912u);
r0=LD(u32,4,(0u+r1),5272916u);
r0=LD(u32,4,(340u+r0),5272918u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272924u);r4=p;}
r2=LD(u32,4,(20u+r4),5272925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272929u);r4=p;}
r2=LD(u32,4,(20u+r4),5272930u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272934u);r4=p;}
r2=LD(u32,4,(20u+r4),5272935u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272939u);r4=p;}
r2=LD(u32,4,(20u+r4),5272940u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5272944u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5272947u,5272945u);r4=p;pc=t;goto out;}
L507573:steps+=1;
{pc=LD(u32,4,r4,5272947u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5272960u:goto L507580;
case 5272970u:goto L50758a;
case 5272974u:goto L50758e;
case 5272983u:goto L507597;
case 5272989u:goto L50759d;
case 5273002u:goto L5075aa;
default:goto out_flags;}
L507580:steps+=3;
r0=LD(u32,4,(188u+r1),5272960u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50759d;
L50758a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
L50758e:steps+=2;
{u32 x=LD(u8,1,(184u+r1),5272974u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5075aa;
L507597:steps+=3;
r0=LD(u32,4,(56u+r1),5272983u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5272988u);r4+=4;goto out;}
L50759d:steps+=4;
r0=LD(u32,4,(140u+r1),5272989u);
r2=LD(u32,4,(56u+r0),5272995u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=5272974u;goto out_flags;}goto L50758e;}
L5075aa:steps+=3;
r0=LD(u32,4,(60u+r1),5273002u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5273007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5075b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5273008u:goto L5075b0;
case 5273031u:goto L5075c7;
case 5273036u:goto L5075cc;
case 5273046u:goto L5075d6;
case 5273077u:goto L5075f5;
case 5273082u:goto L5075fa;
case 5273087u:goto L5075ff;
default:goto out_flags;}
L5075b0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5273008u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273009u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273012u;if(X->exec(X->cpu,3,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273012u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273018u;if(X->exec(X->cpu,14,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273024u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273024u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L5075cc;
L5075c7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5273033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5273034u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5273035u);r4+=4;goto out;}
L5075cc:steps+=3;
r0=LD(u32,4,(0u+r6),5273036u);
r2=LD(u32,4,(344u+r0),5273038u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5273046u,5273044u);r4=p;pc=t;goto out;}
L5075d6:steps+=6;
ST(u32,4,(4u+r4),r0,5273046u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5273050u;if(X->exec(X->cpu,7,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273050u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273054u;if(X->exec(X->cpu,17,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273054u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273060u;if(X->exec(X->cpu,10,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273060u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273066u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273066u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5273077u,5273072u);r4=p;pc=t;goto out;}
L5075f5:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5075ff;
L5075fa:steps+=1;
r0=8u;
L5075ff:steps+=3;
{u32 x=LD(u32,4,r4,5273087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5273088u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5273089u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5273104u:goto L507610;
case 5273127u:goto L507627;
case 5273132u:goto L50762c;
case 5273143u:goto L507637;
case 5273157u:goto L507645;
default:goto out_flags;}
L507610:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5273104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273105u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273108u;if(X->exec(X->cpu,3,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273114u;if(X->exec(X->cpu,14,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273114u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273120u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273120u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L50762c;
L507627:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5273129u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5273130u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5273131u);r4+=4;goto out;}
L50762c:steps+=4;
r0=LD(u32,4,(0u+r6),5273132u);
r2=LD(u32,4,(348u+r0),5273134u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273140u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5273143u,5273141u);r4=p;pc=t;goto out;}
L507637:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r6),5273145u);
r2=LD(u32,4,(344u+r0),5273147u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5273157u,5273155u);r4=p;pc=t;goto out;}
L507645:steps+=12;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5273159u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5273163u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273163u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5273167u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5273168u;if(X->exec(X->cpu,17,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273168u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273174u;if(X->exec(X->cpu,3,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273180u;if(X->exec(X->cpu,22,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273180u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5273186u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5273187u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273189u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273189u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=7031568u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5273216u:goto L507680;
case 5273240u:goto L507698;
case 5273255u:goto L5076a7;
case 5273265u:goto L5076b1;
case 5273270u:goto L5076b6;
case 5273280u:goto L5076c0;
case 5273283u:goto L5076c3;
case 5273306u:goto L5076da;
case 5273333u:goto L5076f5;
case 5273374u:goto L50771e;
case 5273435u:goto L50775b;
case 5273470u:goto L50777e;
case 5273535u:goto L5077bf;
case 5273544u:goto L5077c8;
case 5273554u:goto L5077d2;
case 5273567u:goto L5077df;
case 5273569u:goto L5077e1;
case 5273573u:goto L5077e5;
case 5273583u:goto L5077ef;
case 5273596u:goto L5077fc;
case 5273598u:goto L5077fe;
case 5273600u:goto L507800;
case 5273612u:goto L50780c;
case 5273622u:goto L507816;
case 5273632u:goto L507820;
case 5273641u:goto L507829;
case 5273651u:goto L507833;
case 5273661u:goto L50783d;
case 5273663u:goto L50783f;
case 5273667u:goto L507843;
case 5273677u:goto L50784d;
case 5273687u:goto L507857;
case 5273689u:goto L507859;
case 5273691u:goto L50785b;
case 5273703u:goto L507867;
case 5273710u:goto L50786e;
case 5273720u:goto L507878;
case 5273727u:goto L50787f;
case 5273772u:goto L5078ac;
default:goto out_flags;}
L507680:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5273216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5273225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273226u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5273229u);
r2=LD(u32,4,(348u+r0),5273231u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273237u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5273240u,5273238u);r4=p;pc=t;goto out;}
L507698:steps+=4;
{u32 x=LD(u8,1,(184u+r6),5273240u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5273247u);
r1=r6;
if(zf)goto L5076b6;
L5076a7:steps+=3;
r0=LD(u32,4,(0u+r6),5273255u);
r2=LD(u32,4,(344u+r0),5273257u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5273265u,5273263u);r4=p;pc=t;goto out;}
L5076b1:steps+=2;
r1=LD(u32,4,(56u+r6),5273265u);
goto L5076c3;
L5076b6:steps+=3;
r2=LD(u32,4,(0u+r6),5273270u);
r0=LD(u32,4,(344u+r2),5273272u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5273280u,5273278u);r4=p;pc=t;goto out;}
L5076c0:steps+=1;
r1=LD(u32,4,(60u+r6),5273280u);
L5076c3:steps+=10;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),5273290u);
r3=r0;
r0=LD(u32,4,(352u+r2),5273294u);
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=r0,p=r4-4;ST(u32,4,p,5273306u,5273304u);r4=p;pc=t;goto out;}
L5076da:steps+=10;
r7=r0;
r0=LD(u32,4,(12u+r4),5273308u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r0,5273319u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(184u+r6),5273325u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50775b;
L5076f5:steps+=12;
r2=LD(u32,4,(60u+r6),5273333u);
ST(u32,4,(32u+r4),r0,5273336u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r2,5273342u);
ST(u32,4,(36u+r4),r2,5273346u);
r2=LD(u32,4,(0u+r6),5273350u);
ST(u32,4,(28u+r4),r1,5273352u);
ST(u32,4,(56u+r4),r0,5273356u);
r0=LD(u32,4,(344u+r2),5273360u);
r1=r6;
ST(u32,4,(24u+r4),r3,5273368u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5273374u,5273372u);r4=p;pc=t;goto out;}
L50771e:steps+=18;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5273374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),5273378u);
r2=LD(u32,4,(20u+r4),5273382u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r1,5273388u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,5273394u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r1,5273402u);
r1=LD(u32,4,(60u+r6),5273406u);
ST(u32,4,(60u+r4),r0,5273409u);
r0=LD(u32,4,(12u+r4),5273413u);
ST(u32,4,(52u+r4),r2,5273417u);
ST(u32,4,(56u+r4),r3,5273421u);
ST(u32,4,(64u+r4),r0,5273425u);
ST(u32,4,(68u+r4),r1,5273429u);
goto L5077bf;
L50775b:steps+=10;
r2=LD(u32,4,(0u+r6),5273435u);
ST(u32,4,(24u+r4),r1,5273437u);
r1=LD(u32,4,(56u+r6),5273441u);
ST(u32,4,(20u+r4),r0,5273444u);
ST(u32,4,(32u+r4),r1,5273448u);
ST(u32,4,(36u+r4),r0,5273452u);
r0=LD(u32,4,(344u+r2),5273456u);
r1=r6;
ST(u32,4,(28u+r4),r3,5273464u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5273470u,5273468u);r4=p;pc=t;goto out;}
L50777e:steps+=19;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5273470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5273474u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(52u+r4),r0,5273484u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,5273490u);
r1=LD(u32,4,(56u+r6),5273494u);
ST(u32,4,(40u+r4),r2,5273497u);
r2=LD(u32,4,(60u+r4),5273501u);
ST(u32,4,(56u+r4),r0,5273505u);
r0=LD(u32,4,(12u+r4),5273509u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r2,5273515u);
ST(u32,4,(48u+r4),r1,5273519u);
ST(u32,4,(60u+r4),r3,5273523u);
ST(u32,4,(64u+r4),r1,5273527u);
ST(u32,4,(68u+r4),r0,5273531u);
L5077bf:steps+=2;
{u32 x=LD(u32,4,(208u+r6),5273535u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5077e5;
L5077c8:steps+=3;
r0=LD(u32,4,(240u+r6),5273544u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5077e1;
L5077d2:steps+=4;
r7=LD(u32,4,(8u+r5),5273554u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273557u);r4=p;}
r3=(28u+r4);
{u32 t=5144992u,p=r4-4;ST(u32,4,p,5273567u,5273562u);r4=p;pc=t;goto out;}
L5077df:steps+=1;
goto L507820;
L5077e1:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5273569u);r4=p;}
goto L507800;
L5077e5:steps+=3;
r0=LD(u32,4,(236u+r6),5273573u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5077fe;
L5077ef:steps+=4;
r7=LD(u32,4,(8u+r5),5273583u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273586u);r4=p;}
r3=(28u+r4);
{u32 t=5144992u,p=r4-4;ST(u32,4,p,5273596u,5273591u);r4=p;pc=t;goto out;}
L5077fc:steps+=1;
goto L507820;
L5077fe:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273598u);r4=p;}
L507800:steps+=4;
r2=LD(u32,4,(0u+r6),5273600u);
r0=LD(u32,4,(144u+r2),5273602u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5273612u,5273610u);r4=p;pc=t;goto out;}
L50780c:steps+=3;
r7=LD(u32,4,(8u+r5),5273612u);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5273622u,5273617u);r4=p;pc=t;goto out;}
L507816:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273622u);r4=p;}
r0=(28u+r4);
{u32 t=5138256u,p=r4-4;ST(u32,4,p,5273632u,5273627u);r4=p;pc=t;goto out;}
L507820:steps+=2;
{u32 x=LD(u32,4,(208u+r6),5273632u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L507843;
L507829:steps+=3;
r0=LD(u32,4,(240u+r6),5273641u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50783f;
L507833:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273651u);r4=p;}
r3=(44u+r4);
{u32 t=5144992u,p=r4-4;ST(u32,4,p,5273661u,5273656u);r4=p;pc=t;goto out;}
L50783d:steps+=1;
goto L507878;
L50783f:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5273663u);r4=p;}
goto L50785b;
L507843:steps+=3;
r0=LD(u32,4,(236u+r6),5273667u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507859;
L50784d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273677u);r4=p;}
r3=(44u+r4);
{u32 t=5144992u,p=r4-4;ST(u32,4,p,5273687u,5273682u);r4=p;pc=t;goto out;}
L507857:steps+=1;
goto L507878;
L507859:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5273689u);r4=p;}
L50785b:steps+=4;
r2=LD(u32,4,(0u+r6),5273691u);
r0=LD(u32,4,(144u+r2),5273693u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5273703u,5273701u);r4=p;pc=t;goto out;}
L507867:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5273710u,5273705u);r4=p;pc=t;goto out;}
L50786e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273710u);r4=p;}
r0=(44u+r4);
{u32 t=5138256u,p=r4-4;ST(u32,4,p,5273720u,5273715u);r4=p;pc=t;goto out;}
L507878:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5273720u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5078ac;
L50787f:steps+=15;
r1=LD(u32,4,(56u+r4),5273727u);
r2=LD(u32,4,(60u+r4),5273731u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5273740u);
r1=LD(u32,4,(80u+r4),5273742u);
ST(u32,4,(4u+r0),r2,5273746u);
r2=LD(u32,4,(84u+r4),5273749u);
ST(u32,4,(8u+r0),r1,5273753u);
ST(u32,4,(12u+r0),r2,5273756u);
r0=LD(u32,4,(0u+r6),5273759u);
r2=LD(u32,4,(336u+r0),5273761u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273767u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5273772u,5273770u);r4=p;pc=t;goto out;}
L5078ac:steps+=6;
{u32 x=LD(u32,4,r4,5273772u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5273773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5273774u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5273777u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5273778u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5078c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5273792u:goto L5078c0;
case 5273833u:goto L5078e9;
case 5273841u:goto L5078f1;
case 5273843u:goto L5078f3;
case 5273858u:goto L507902;
case 5273866u:goto L50790a;
case 5273868u:goto L50790c;
case 5273887u:goto L50791f;
case 5273891u:goto L507923;
case 5273893u:goto L507925;
case 5273914u:goto L50793a;
case 5273931u:goto L50794b;
case 5273948u:goto L50795c;
case 5273958u:goto L507966;
case 5273973u:goto L507975;
case 5273987u:goto L507983;
case 5274001u:goto L507991;
case 5274002u:goto L507992;
case 5274019u:goto L5079a3;
case 5274050u:goto L5079c2;
default:goto out_flags;}
L5078c0:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5273795u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273798u;if(X->exec(X->cpu,3,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273798u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273804u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273804u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273808u;if(X->exec(X->cpu,3,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273814u;if(X->exec(X->cpu,22,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273814u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273820u;if(X->exec(X->cpu,27,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273826u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273826u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L5078f1;
L5078e9:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273833u;if(X->exec(X->cpu,5,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273833u;}LOAD_REGS;LOAD_FLAGS;
goto L5078f3;
L5078f1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273841u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273841u;}LOAD_REGS;LOAD_FLAGS;
L5078f3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273843u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273845u;if(X->exec(X->cpu,27,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273845u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273851u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273851u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50790a;
L507902:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273858u;if(X->exec(X->cpu,5,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273858u;}LOAD_REGS;LOAD_FLAGS;
goto L50790c;
L50790a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273866u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273866u;}LOAD_REGS;LOAD_FLAGS;
L50790c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273868u;if(X->exec(X->cpu,3,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273874u;if(X->exec(X->cpu,14,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273874u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5273880u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5273880u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L507923;
L50791f:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L507925;
L507923:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L507925:steps+=8;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5273895u);r4=p;}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5273899u);
r0=LD(u32,4,(0u+r6),5273903u);
r2=LD(u32,4,(148u+r0),5273905u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5273911u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5273914u,5273912u);r4=p;pc=t;goto out;}
L50793a:steps+=5;
r1=LD(u32,4,(140u+r6),5273914u);
r0=LD(u32,4,(0u+r1),5273920u);
r2=LD(u32,4,(148u+r0),5273922u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5273928u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5273931u,5273929u);r4=p;pc=t;goto out;}
L50794b:steps+=5;
r1=LD(u32,4,(144u+r6),5273931u);
r0=LD(u32,4,(0u+r1),5273937u);
r2=LD(u32,4,(148u+r0),5273939u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5273945u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5273948u,5273946u);r4=p;pc=t;goto out;}
L50795c:steps+=3;
{u32 x=LD(u8,1,(148u+r6),5273948u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5273955u);r4+=4;r3=x;}
if(zf)goto L507992;
L507966:steps+=7;
r0=LD(u32,4,(0u+r6),5273958u);
r2=LD(u32,4,(124u+r0),5273960u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273963u);r4=p;}
r7=LD(u32,4,(8u+r4),5273964u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273968u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5273973u,5273971u);r4=p;pc=t;goto out;}
L507975:steps+=5;
r1=LD(u32,4,(144u+r6),5273973u);
r0=LD(u32,4,(0u+r1),5273979u);
r2=LD(u32,4,(124u+r0),5273981u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273984u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5273987u,5273985u);r4=p;pc=t;goto out;}
L507983:steps+=5;
r1=LD(u32,4,(140u+r6),5273987u);
r0=LD(u32,4,(0u+r1),5273993u);
r2=LD(u32,4,(124u+r0),5273995u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5273998u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5274001u,5273999u);r4=p;pc=t;goto out;}
L507991:steps+=1;
{u32 x=LD(u32,4,r4,5274001u);r4+=4;r7=x;}
L507992:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274002u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274006u;if(X->exec(X->cpu,14,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274006u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274012u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274012u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5079c2;
L5079a3:steps+=9;
r1=LD(u32,4,(228u+r6),5274019u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274025u;if(X->exec(X->cpu,3,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274025u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5274031u);
r2=LD(u32,4,(152u+r6),5274033u);
r0=LD(u32,4,(0u+r0),5274039u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5274044u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274044u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274047u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5274050u,5274048u);r4=p;pc=t;goto out;}
L5079c2:steps+=3;
{u32 x=LD(u32,4,r4,5274050u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5274054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
