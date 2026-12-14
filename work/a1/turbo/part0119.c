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
u32 a1_f62eab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6482608u:goto L62eab0;
case 6482639u:goto L62eacf;
case 6482669u:goto L62eaed;
case 6482683u:goto L62eafb;
case 6482695u:goto L62eb07;
case 6482706u:goto L62eb12;
case 6482741u:goto L62eb35;
case 6482746u:goto L62eb3a;
case 6482756u:goto L62eb44;
case 6482773u:goto L62eb55;
case 6482783u:goto L62eb5f;
case 6482788u:goto L62eb64;
case 6482791u:goto L62eb67;
case 6482800u:goto L62eb70;
case 6482826u:goto L62eb8a;
case 6482829u:goto L62eb8d;
case 6482838u:goto L62eb96;
case 6482862u:goto L62ebae;
case 6482869u:goto L62ebb5;
case 6482885u:goto L62ebc5;
case 6482897u:goto L62ebd1;
case 6482906u:goto L62ebda;
case 6482918u:goto L62ebe6;
case 6482927u:goto L62ebef;
case 6482936u:goto L62ebf8;
case 6482956u:goto L62ec0c;
case 6482962u:goto L62ec12;
case 6482972u:goto L62ec1c;
case 6482981u:goto L62ec25;
case 6483072u:goto L62ec80;
case 6483075u:goto L62ec83;
case 6483085u:goto L62ec8d;
case 6483089u:goto L62ec91;
case 6483099u:goto L62ec9b;
case 6483108u:goto L62eca4;
case 6483116u:goto L62ecac;
case 6483159u:goto L62ecd7;
case 6483162u:goto L62ecda;
case 6483171u:goto L62ece3;
case 6483191u:goto L62ecf7;
case 6483197u:goto L62ecfd;
case 6483230u:goto L62ed1e;
case 6483242u:goto L62ed2a;
case 6483254u:goto L62ed36;
case 6483260u:goto L62ed3c;
case 6483280u:goto L62ed50;
case 6483286u:goto L62ed56;
case 6483314u:goto L62ed72;
case 6483317u:goto L62ed75;
case 6483323u:goto L62ed7b;
case 6483344u:goto L62ed90;
case 6483347u:goto L62ed93;
case 6483353u:goto L62ed99;
case 6483373u:goto L62edad;
case 6483382u:goto L62edb6;
case 6483402u:goto L62edca;
case 6483411u:goto L62edd3;
case 6483420u:goto L62eddc;
case 6483440u:goto L62edf0;
case 6483449u:goto L62edf9;
case 6483481u:goto L62ee19;
case 6483484u:goto L62ee1c;
case 6483493u:goto L62ee25;
case 6483513u:goto L62ee39;
case 6483522u:goto L62ee42;
case 6483542u:goto L62ee56;
case 6483548u:goto L62ee5c;
case 6483568u:goto L62ee70;
case 6483577u:goto L62ee79;
case 6483584u:goto L62ee80;
case 6483604u:goto L62ee94;
case 6483607u:goto L62ee97;
case 6483614u:goto L62ee9e;
case 6483620u:goto L62eea4;
case 6483627u:goto L62eeab;
case 6483633u:goto L62eeb1;
case 6483673u:goto L62eed9;
case 6483688u:goto L62eee8;
default:goto out_flags;}
L62eab0:steps+=11;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6482611u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6482618u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6482622u);r4=p;}
r5=LD(u32,4,(64u+r4),6482623u);
r0=LD(u32,4,(236u+r5),6482627u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6482635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6482636u);r4=p;}
if(!zf)goto L62eafb;
L62eacf:steps+=8;
r0=LD(u8,1,(292u+r5),6482639u);
r1=LD(u32,4,(228u+r5),6482646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482652u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6482653u);r4=p;}
r2=(20u+r4);
{u32 x=8124568u,p=r4-4;ST(u32,4,p,x,6482658u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6482663u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,6482669u,6482664u);r4=p;pc=t;goto out;}
L62eaed:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(12u+r4);
r6=r5;
{pc=6523280u;goto out_flags;}
L62eafb:steps+=4;
{u32 x=LD(u32,4,(112u+r5),6482683u),y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6482690u);r4=p;}
r3=(r3&4294967040u)|((((u32)(3u))<<0)&255u);
if(zf)goto L62eb67;
L62eb07:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(264u+r5),6482698u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62eb3a;
L62eb12:steps+=10;
r1=LD(u16,2,(282u+r5),6482706u);
r2=LD(u32,4,(392u+r5),6482713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6482719u);r4=p;}
r1=LD(u32,4,(276u+r5),6482720u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6482726u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6482727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482728u);r4=p;}
r2=(256u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6482735u);r4=p;}
{u32 t=6493440u,p=r4-4;ST(u32,4,p,6482741u,6482736u);r4=p;pc=t;goto out;}
L62eb35:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L62eb67;
L62eb3a:steps+=2;
{u32 x=LD(u16,2,(282u+r5),6482746u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62eb55;
L62eb44:steps+=6;
r1=(396u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6482762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482763u);r4=p;}
r2=(256u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6482770u);r4=p;}
goto L62eb5f;
L62eb55:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6482773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482775u);r4=p;}
r0=(256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482782u);r4=p;}
L62eb5f:steps+=1;
{u32 t=6494032u,p=r4-4;ST(u32,4,p,6482788u,6482783u);r4=p;pc=t;goto out;}
L62eb64:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62eb67:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6482791u),y=(262144u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62eb8d;
L62eb70:steps+=6;
r0=LD(u32,4,(236u+r5),6482800u);
r1=(256u+r5);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6482812u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6482820u);r4=p;}
{u32 t=6519344u,p=r4-4;ST(u32,4,p,6482826u,6482821u);r4=p;pc=t;goto out;}
L62eb8a:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62eb8d:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6482829u),y=(6291456u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ebe6;
L62eb96:steps+=7;
r2=LD(u32,4,(236u+r5),6482838u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6482847u);r4=p;}
r0=(256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6482854u);r4=p;}
r0=r5;
{u32 t=6486496u,p=r4-4;ST(u32,4,p,6482862u,6482857u);r4=p;pc=t;goto out;}
L62ebae:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ebe6;
L62ebb5:steps+=3;
{u32 x=LD(u32,4,(112u+r5),6482869u),y=(4194304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(532u+r5),1u,6482876u);
if(!zf)goto L62ebd1;
L62ebc5:steps+=3;
r0=8124608u;
r2=r5;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6482897u,6482892u);r4=p;pc=t;goto out;}
L62ebd1:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6482897u),y=(2097152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ebe6;
L62ebda:steps+=3;
r7=8124608u;
r6=r5;
{pc=6523280u;goto out_flags;}
L62ebe6:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6482918u),y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ec0c;
L62ebef:steps+=2;
{u32 x=LD(u32,4,(108u+r5),6482927u),y=(131072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ec0c;
L62ebf8:steps+=4;
r0=LD(u32,4,(236u+r5),6482936u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(256u+r5);
{u32 t=6486080u,p=r4-4;ST(u32,4,p,6482956u,6482951u);r4=p;pc=t;goto out;}
L62ec0c:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6482956u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ec83;
L62ec12:steps+=2;
{u32 x=LD(u16,2,(282u+r5),6482962u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ec25;
L62ec1c:steps+=2;
{u32 x=LD(u8,1,(294u+r5),6482972u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ec83;
L62ec25:steps+=25;
r1=LD(u32,4,(344u+r5),6482981u);
r2=LD(u32,4,(376u+r5),6482987u);
r0=LD(u32,4,(372u+r5),6482993u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6482999u);r4=p;}
r1=LD(u32,4,(368u+r5),6483000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483006u);r4=p;}
r2=LD(u32,4,(364u+r5),6483007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483013u);r4=p;}
r0=LD(u32,4,(360u+r5),6483014u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483020u);r4=p;}
r1=LD(u32,4,(356u+r5),6483021u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483027u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483028u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483029u);r4=p;}
r2=(322u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483036u);r4=p;}
r2=LD(u32,4,(236u+r5),6483037u);
r0=(312u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483049u);r4=p;}
r1=(396u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483056u);r4=p;}
r0=(256u+r5);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483066u);r4=p;}
{u32 t=6488384u,p=r4-4;ST(u32,4,p,6483072u,6483067u);r4=p;pc=t;goto out;}
L62ec80:steps+=1;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ec83:steps+=3;
r0=LD(u32,4,(112u+r5),6483075u);
{u32 x=r0,y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ecda;
L62ec8d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L62eca4;
L62ec91:steps+=2;
{u32 x=LD(u16,2,(282u+r5),6483089u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ecda;
L62ec9b:steps+=2;
{u32 x=LD(u8,1,(294u+r5),6483099u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ecda;
L62eca4:steps+=2;
{u32 x=LD(u8,1,(294u+r5),6483108u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ecda;
L62ecac:steps+=12;
r1=LD(u32,4,(344u+r5),6483116u);
r2=LD(u32,4,(368u+r5),6483122u);
r0=LD(u32,4,(356u+r5),6483128u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483134u);r4=p;}
r1=LD(u32,4,(236u+r5),6483135u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483142u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483146u);r4=p;}
r2=(256u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483153u);r4=p;}
{u32 t=6492480u,p=r4-4;ST(u32,4,p,6483159u,6483154u);r4=p;pc=t;goto out;}
L62ecd7:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ecda:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6483162u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ecf7;
L62ece3:steps+=4;
r0=LD(u32,4,(236u+r5),6483171u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(256u+r5);
{u32 t=6484464u,p=r4-4;ST(u32,4,p,6483191u,6483186u);r4=p;pc=t;goto out;}
L62ecf7:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6483191u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ed36;
L62ecfd:steps+=7;
r1=LD(u32,4,(236u+r5),6483197u);
r3=LD(u32,4,(492u+r5),6483203u);
r0=(256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6483215u);r4=p;}
r0=LD(u32,4,(496u+r5),6483216u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6495008u,p=r4-4;ST(u32,4,p,6483230u,6483225u);r4=p;pc=t;goto out;}
L62ed1e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(260u+r5),6483233u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62ed36;
L62ed2a:steps+=3;
r7=8124648u;
r6=r5;
{pc=6523280u;goto out_flags;}
L62ed36:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6483254u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ed50;
L62ed3c:steps+=4;
r0=LD(u32,4,(236u+r5),6483260u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r5);
{u32 t=6519168u,p=r4-4;ST(u32,4,p,6483280u,6483275u);r4=p;pc=t;goto out;}
L62ed50:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6483280u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ed75;
L62ed56:steps+=7;
r2=LD(u32,4,(236u+r5),6483286u);
r1=(385u+r5);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483301u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483302u);r4=p;}
r2=(256u+r5);
{u32 t=6484000u,p=r4-4;ST(u32,4,p,6483314u,6483309u);r4=p;pc=t;goto out;}
L62ed72:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ed75:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6483317u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ed93;
L62ed7b:steps+=5;
r0=LD(u32,4,(236u+r5),6483323u);
r1=(256u+r5);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483338u);r4=p;}
{u32 t=6483696u,p=r4-4;ST(u32,4,p,6483344u,6483339u);r4=p;pc=t;goto out;}
L62ed90:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ed93:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6483347u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62edad;
L62ed99:steps+=4;
r0=LD(u32,4,(236u+r5),6483353u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(256u+r5);
{u32 t=6519984u,p=r4-4;ST(u32,4,p,6483373u,6483368u);r4=p;pc=t;goto out;}
L62edad:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6483373u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62edca;
L62edb6:steps+=4;
r0=LD(u32,4,(236u+r5),6483382u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r5);
{u32 t=6519264u,p=r4-4;ST(u32,4,p,6483402u,6483397u);r4=p;pc=t;goto out;}
L62edca:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6483402u),y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62edf0;
L62edd3:steps+=2;
{u32 x=LD(u32,4,(108u+r5),6483411u),y=(131072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62edf0;
L62eddc:steps+=4;
r0=LD(u32,4,(236u+r5),6483420u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(256u+r5);
{u32 t=6486080u,p=r4-4;ST(u32,4,p,6483440u,6483435u);r4=p;pc=t;goto out;}
L62edf0:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6483440u),y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ee1c;
L62edf9:steps+=8;
r2=LD(u32,4,(108u+r5),6483449u);
r0=LD(u32,4,(236u+r5),6483452u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483458u);r4=p;}
r2=LD(u16,2,(302u+r5),6483459u);
r1=(256u+r5);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483475u);r4=p;}
{u32 t=6485280u,p=r4-4;ST(u32,4,p,6483481u,6483476u);r4=p;pc=t;goto out;}
L62ee19:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ee1c:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6483484u),y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ee39;
L62ee25:steps+=4;
r1=LD(u32,4,(236u+r5),6483493u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(256u+r5);
{u32 t=6484928u,p=r4-4;ST(u32,4,p,6483513u,6483508u);r4=p;pc=t;goto out;}
L62ee39:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6483513u),y=(131072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ee56;
L62ee42:steps+=4;
r1=LD(u32,4,(236u+r5),6483522u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(256u+r5);
{u32 t=6484544u,p=r4-4;ST(u32,4,p,6483542u,6483537u);r4=p;pc=t;goto out;}
L62ee56:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6483542u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ee70;
L62ee5c:steps+=4;
r0=LD(u32,4,(236u+r5),6483548u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(256u+r5);
{u32 t=6519216u,p=r4-4;ST(u32,4,p,6483568u,6483563u);r4=p;pc=t;goto out;}
L62ee70:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6483568u),y=(1048576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62eed9;
L62ee79:steps+=3;
r0=LD(u32,4,(88u+r5),6483577u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ee97;
L62ee80:steps+=7;
r2=LD(u32,4,(236u+r5),6483584u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6483593u);r4=p;}
r1=(256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6483600u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6483601u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6483604u,6483602u);r4=p;pc=t;goto out;}
L62ee94:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62ee97:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(100u+r5),6483607u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62eea4;
L62ee9e:steps+=1;
ST(u8,1,(265u+r5),((r0>>0)&255u),6483614u);
L62eea4:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(101u+r5),6483620u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62eeb1;
L62eeab:steps+=1;
ST(u8,1,(266u+r5),((r0>>0)&255u),6483627u);
L62eeb1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(266u+r5),6483633u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6483639u;if(X->exec(X->cpu,2,67370857005321ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6483639u;}LOAD_REGS;LOAD_FLAGS;
r2=((r0>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(256u+r5),6483648u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(267u+r5),((r0>>0)&255u),6483661u);
ST(u32,4,(260u+r5),r2,6483667u);
L62eed9:steps+=7;
r1=LD(u32,4,(68u+r4),6483673u);
{u32 x=LD(u32,4,r4,6483677u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6483678u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6483679u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6483680u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6483688u,6483683u);r4=p;pc=t;goto out;}
L62eee8:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6483691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62eef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6483696u:goto L62eef0;
case 6483712u:goto L62ef00;
case 6483730u:goto L62ef12;
case 6483735u:goto L62ef17;
case 6483744u:goto L62ef20;
case 6483779u:goto L62ef43;
case 6483783u:goto L62ef47;
case 6483800u:goto L62ef58;
case 6483807u:goto L62ef5f;
case 6483812u:goto L62ef64;
case 6483822u:goto L62ef6e;
case 6483827u:goto L62ef73;
case 6483857u:goto L62ef91;
case 6483859u:goto L62ef93;
case 6483876u:goto L62efa4;
case 6483883u:goto L62efab;
case 6483886u:goto L62efae;
case 6483894u:goto L62efb6;
case 6483896u:goto L62efb8;
case 6483924u:goto L62efd4;
case 6483926u:goto L62efd6;
case 6483943u:goto L62efe7;
case 6483950u:goto L62efee;
case 6483953u:goto L62eff1;
case 6483961u:goto L62eff9;
case 6483965u:goto L62effd;
case 6483996u:goto L62f01c;
default:goto out_flags;}
L62eef0:steps+=4;
r2=LD(u32,4,(4u+r4),6483696u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r2),6483700u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L62f01c;
L62ef00:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6483712u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6483713u);r4=p;}
r1=((r1>>0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6483720u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6483721u);r4=p;}
r7=LD(u32,4,(0u+r2),6483722u);
if(zf)goto L62efb8;
L62ef12:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L62ef73;
L62ef17:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L62effd;
L62ef20:steps+=12;
r1=(4294967295u+r7);
r6=r1;
{u32 k=(1u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=(4294967295u+r7+(r0<<0));
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62effd;
L62ef43:steps+=1;
ST(u32,4,(20u+r4),r7,6483779u);
L62ef47:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6483783u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r5),((r3>>0)&255u),6483795u);
if(!zf)goto L62ef5f;
L62ef58:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L62ef64;
L62ef5f:steps+=1;
r0=4u;
L62ef64:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),6483815u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6483815u);}
if(!zf){if(steps>=X->end){pc=6483783u;goto out_flags;}goto L62ef47;}
L62ef6e:steps+=1;
goto L62effd;
L62ef73:steps+=11;
r1=(4294967295u+r7);
r6=r1;
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=(4294967295u+r7+(r0<<0));
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62effd;
L62ef91:steps+=1;
r2=r7;
L62ef93:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6483859u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r5),((r3>>0)&255u),6483871u);
if(!zf)goto L62efab;
L62efa4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L62efae;
L62efab:steps+=1;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62efae:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6483859u;goto out_flags;}goto L62ef93;}
L62efb6:steps+=1;
goto L62eff9;
L62efb8:steps+=10;
r1=(4294967295u+r7);
r6=r1;
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=(4294967295u+r7+(r0<<0));
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=7u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62effd;
L62efd4:steps+=1;
r2=r7;
L62efd6:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6483926u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r5),((r3>>0)&255u),6483938u);
if(!zf)goto L62efee;
L62efe7:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L62eff1;
L62efee:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L62eff1:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6483926u;goto out_flags;}goto L62efd6;}
L62eff9:steps+=1;
r2=LD(u32,4,(20u+r4),6483961u);
L62effd:steps+=14;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(10u+r2),6483965u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r0=((r0>>0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,6483982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6483983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6483984u);r4+=4;r5=x;}
ST(u8,1,(9u+r2),8u,6483985u);
ST(u8,1,(11u+r2),((r1>>0)&255u),6483989u);
ST(u32,4,(4u+r2),r0,6483992u);
{u32 x=LD(u32,4,r4,6483995u);r4+=4;r3=x;}
L62f01c:steps+=1;
{pc=LD(u32,4,r4,6483996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62f020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6484000u:goto L62f020;
case 6484026u:goto L62f03a;
case 6484042u:goto L62f04a;
case 6484091u:goto L62f07b;
case 6484110u:goto L62f08e;
case 6484115u:goto L62f093;
case 6484132u:goto L62f0a4;
case 6484144u:goto L62f0b0;
case 6484150u:goto L62f0b6;
case 6484156u:goto L62f0bc;
case 6484164u:goto L62f0c4;
case 6484171u:goto L62f0cb;
case 6484182u:goto L62f0d6;
case 6484198u:goto L62f0e6;
case 6484212u:goto L62f0f4;
case 6484225u:goto L62f101;
case 6484242u:goto L62f112;
case 6484250u:goto L62f11a;
case 6484285u:goto L62f13d;
case 6484288u:goto L62f140;
case 6484307u:goto L62f153;
case 6484315u:goto L62f15b;
case 6484326u:goto L62f166;
case 6484349u:goto L62f17d;
case 6484357u:goto L62f185;
case 6484368u:goto L62f190;
case 6484419u:goto L62f1c3;
case 6484420u:goto L62f1c4;
default:goto out_flags;}
L62f020:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6484003u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r2),6484004u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6484010u);r4=p;}
r5=LD(u32,4,(36u+r4),6484011u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6484015u);r4=p;}
r6=LD(u32,4,(36u+r4),6484016u);
if(zf)goto L62f1c4;
L62f03a:steps+=5;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r2),6484029u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6484031u);r4=p;}
ST(u32,4,(16u+r4),0u,6484032u);
if(zf)goto L62f07b;
L62f04a:steps+=15;
r0=LD(u8,1,(9u+r2),6484042u);
r6=LD(u8,1,(0u+r5),6484046u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u8,1,(1u+r5),6484054u);
ST(u32,4,(20u+r4),r7,6484058u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u8,1,(2u+r5),6484066u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(40u+r4),6484072u);
ST(u32,4,(24u+r4),r7,6484076u);
ST(u32,4,(28u+r4),r0,6484080u);
r7=3u;
goto L62f08e;
L62f07b:steps+=5;
r0=LD(u8,1,(3u+r5),6484091u);
r7=LD(u8,1,(9u+r2),6484095u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,6484101u);
r7=1u;
L62f08e:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62f0a4;
L62f093:steps+=5;
r0=LD(u8,1,(4u+r5),6484115u);
r3=LD(u8,1,(9u+r2),6484119u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4+(r7<<2)),r3,6484125u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L62f0a4:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62f1c3;
L62f0b0:steps+=2;
{u32 x=LD(u32,4,(20u+r4+(r0<<2)),6484144u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62f0bc;
L62f0b6:steps+=2;
ST(u32,4,(20u+r4+(r0<<2)),r3,6484150u);
goto L62f0c4;
L62f0bc:steps+=1;
ST(u32,4,(16u+r4),1u,6484156u);
L62f0c4:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6484144u;goto out_flags;}goto L62f0b0;}
L62f0cb:steps+=2;
{u32 x=LD(u16,2,(16u+r4),6484171u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62f1c3;
L62f0d6:steps+=4;
r0=LD(u8,1,(9u+r2),6484182u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62f1c3;
L62f0e6:steps+=2;
r0=LD(u8,1,(6484448u+r0),6484198u);
{pc=LD(u32,4,(6484428u+(r0<<2)),6484205u);if(steps>=X->end)goto out_flags;goto dispatch;}
L62f0f4:steps+=4;
r2=LD(u32,4,(4u+r2),6484212u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if((cf|zf))goto L62f1c3;
L62f101:steps+=7;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6484225u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=((r1>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r1>>0)&255u),y=(85u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),6484232u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6484225u;goto out_flags;}goto L62f101;}
L62f112:steps+=6;
{u32 x=LD(u32,4,r4,6484242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6484243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484244u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6484245u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6484249u);r4+=4;goto out;}
L62f11a:steps+=11;
r7=LD(u32,4,(4u+r2),6484250u);
r2=LD(u32,4,(20u+r4),6484253u);
r1=r2;
r0=240u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=15u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=((r0>>0)&255u),y=(240u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62f1c3;
L62f13d:steps+=1;
r1=(0u+r1);
L62f140:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6484288u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4294967295u+r6),((r3>>0)&255u),6484302u);
if(!zf){if(steps>=X->end){pc=6484288u;goto out_flags;}goto L62f140;}
L62f153:steps+=6;
{u32 x=LD(u32,4,r4,6484307u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6484308u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484309u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6484310u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6484314u);r4+=4;goto out;}
L62f15b:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62f1c3;
L62f166:steps+=9;
r0=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6484330u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6484330u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r4+(r2<<2)),6484338u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u8,1,(4294967295u+r6),6484342u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r6),z,6484342u);}}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6484326u;goto out_flags;}goto L62f166;}
L62f17d:steps+=6;
{u32 x=LD(u32,4,r4,6484349u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6484350u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484351u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6484352u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6484356u);r4+=4;goto out;}
L62f185:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62f1c3;
L62f190:steps+=17;
r0=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6484372u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6484372u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r6),6484374u)))<<0)&65535u);
r1=LD(u8,1,(1u+r6),6484378u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u16,2,(20u+r4+(r2<<2)),6484398u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=((r0>>0)&65535u);
ST(u8,1,(4294967294u+r6),((r0>>8)&255u),6484411u);
ST(u8,1,(4294967295u+r6),((r0>>0)&255u),6484414u);
if(cf){if(steps>=X->end){pc=6484368u;goto out_flags;}goto L62f190;}
L62f1c3:steps+=1;
{u32 x=LD(u32,4,r4,6484419u);r4+=4;r7=x;}
L62f1c4:steps+=5;
{u32 x=LD(u32,4,r4,6484420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484421u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6484422u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6484426u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62f1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6484464u:goto L62f1f0;
case 6484470u:goto L62f1f6;
case 6484483u:goto L62f203;
case 6484486u:goto L62f206;
case 6484501u:goto L62f215;
case 6484502u:goto L62f216;
case 6484529u:goto L62f231;
default:goto out_flags;}
L62f1f0:steps+=2;
{u32 x=LD(u8,1,(9u+r6),6484464u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f231;
L62f1f6:steps+=5;
r2=LD(u8,1,(10u+r6),6484470u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r6),6484474u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L62f216;
L62f203:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6484483u);r4=p;}
r7=r2;
L62f206:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6484486u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6484488u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6484486u;goto out_flags;}goto L62f206;}
L62f215:steps+=1;
{u32 x=LD(u32,4,r4,6484501u);r4+=4;r7=x;}
L62f216:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(10u+r6),6484502u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=((r0>>0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r6),6484516u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u8,1,(9u+r6),8u,6484519u);
ST(u8,1,(11u+r6),((r1>>0)&255u),6484523u);
ST(u32,4,(4u+r6),r2,6484526u);
L62f231:steps+=1;
{pc=LD(u32,4,r4,6484529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62f240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6484544u:goto L62f240;
case 6484563u:goto L62f253;
case 6484572u:goto L62f25c;
case 6484584u:goto L62f268;
case 6484592u:goto L62f270;
case 6484645u:goto L62f2a5;
case 6484649u:goto L62f2a9;
case 6484661u:goto L62f2b5;
case 6484672u:goto L62f2c0;
case 6484784u:goto L62f330;
case 6484788u:goto L62f334;
case 6484797u:goto L62f33d;
case 6484806u:goto L62f346;
case 6484814u:goto L62f34e;
case 6484816u:goto L62f350;
case 6484843u:goto L62f36b;
case 6484847u:goto L62f36f;
case 6484855u:goto L62f377;
case 6484864u:goto L62f380;
case 6484924u:goto L62f3bc;
default:goto out_flags;}
L62f240:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6484544u);r4=p;}
r2=LD(u32,4,(0u+r0),6484545u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6484547u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6484548u);r4=p;}
r6=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6484551u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f334;
L62f253:steps+=3;
{u32 x=LD(u8,1,(9u+r0),6484563u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r0),6484567u);
if(!zf)goto L62f2a9;
L62f25c:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L62f3bc;
L62f268:steps+=2;
r6=r2;
r3=(0u+r3);
L62f270:steps+=18;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6484592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(4294967295u+r0),6484598u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6484605u);
r3=LD(u8,1,(4294967295u+r0),6484608u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6484621u);
r3=LD(u8,1,(4294967295u+r0),6484623u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6484633u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6484641u);
if(!zf){if(steps>=X->end){pc=6484592u;goto out_flags;}goto L62f270;}
L62f2a5:steps+=4;
{u32 x=LD(u32,4,r4,6484645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484646u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6484647u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6484648u);r4+=4;goto out;}
L62f2a9:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L62f3bc;
L62f2b5:steps+=2;
r6=r2;
goto L62f2c0;
L62f2c0:steps+=36;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6484672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(4294967295u+r0),6484678u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(9u+r4),((r3>>0)&255u),6484688u);
r3=LD(u8,1,(0u+r0),6484692u);
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6484695u);
r3=LD(u8,1,(4294967295u+r0),6484698u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6484705u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(4294967295u+r0),6484711u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6484718u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(4294967295u+r0),6484724u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6484734u);
r3=LD(u8,1,(4294967295u+r0),6484737u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6484750u);
r3=LD(u8,1,(4294967295u+r0),6484752u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6484762u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6484767u);
r2=LD(u8,1,(9u+r4),6484769u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6484780u);
if(!zf){if(steps>=X->end){pc=6484672u;goto out_flags;}goto L62f2c0;}
L62f330:steps+=4;
{u32 x=LD(u32,4,r4,6484784u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484785u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6484786u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6484787u);r4+=4;goto out;}
L62f334:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f3bc;
L62f33d:steps+=3;
{u32 x=LD(u8,1,(9u+r0),6484797u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r0),6484801u);
if(!zf)goto L62f36f;
L62f346:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L62f3bc;
L62f34e:steps+=1;
r6=r2;
L62f350:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6484816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6484822u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6484831u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6484839u);
if(!zf){if(steps>=X->end){pc=6484816u;goto out_flags;}goto L62f350;}
L62f36b:steps+=4;
{u32 x=LD(u32,4,r4,6484843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484844u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6484845u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6484846u);r4+=4;goto out;}
L62f36f:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L62f3bc;
L62f377:steps+=2;
r6=r2;
r4=(0u+r4);
L62f380:steps+=20;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6484864u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(4294967295u+r0),6484870u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(9u+r4),((r3>>0)&255u),6484880u);
r3=LD(u8,1,(0u+r0),6484884u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6484890u);
r3=LD(u8,1,(4294967295u+r0),6484892u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6484902u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6484907u);
r2=LD(u8,1,(9u+r4),6484909u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6484920u);
if(!zf){if(steps>=X->end){pc=6484864u;goto out_flags;}goto L62f380;}
L62f3bc:steps+=4;
{u32 x=LD(u32,4,r4,6484924u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6484925u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6484926u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6484927u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62f3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6484928u:goto L62f3c0;
case 6484945u:goto L62f3d1;
case 6484954u:goto L62f3da;
case 6484966u:goto L62f3e6;
case 6484968u:goto L62f3e8;
case 6485022u:goto L62f41e;
case 6485024u:goto L62f420;
case 6485036u:goto L62f42c;
case 6485040u:goto L62f430;
case 6485148u:goto L62f49c;
case 6485150u:goto L62f49e;
case 6485155u:goto L62f4a3;
case 6485164u:goto L62f4ac;
case 6485172u:goto L62f4b4;
case 6485174u:goto L62f4b6;
case 6485203u:goto L62f4d3;
case 6485205u:goto L62f4d5;
case 6485213u:goto L62f4dd;
case 6485216u:goto L62f4e0;
case 6485273u:goto L62f519;
default:goto out_flags;}
L62f3c0:steps+=6;
r2=LD(u32,4,(0u+r0),6484928u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6484930u);r4=p;}
r6=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6484933u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f49e;
L62f3d1:steps+=3;
{u32 x=LD(u8,1,(9u+r0),6484945u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r0),6484949u);
if(!zf)goto L62f420;
L62f3da:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L62f519;
L62f3e6:steps+=1;
r6=r2;
L62f3e8:steps+=19;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r0),6484974u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6484979u);
r2=LD(u8,1,(4294967295u+r0),6484981u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6484991u);
r2=LD(u8,1,(4294967295u+r0),6484993u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6485003u);
r2=LD(u8,1,(4294967295u+r0),6485005u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6485018u);
if(!zf){if(steps>=X->end){pc=6484968u;goto out_flags;}goto L62f3e8;}
L62f41e:steps+=2;
{u32 x=LD(u32,4,r4,6485022u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6485023u);r4+=4;goto out;}
L62f420:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L62f519;
L62f42c:steps+=2;
r6=r2;
r7=r7;
L62f430:steps+=36;
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967295u+r0),6485043u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r2>>0)&255u),6485049u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r0),6485061u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6485066u);
r2=LD(u8,1,(4294967295u+r0),6485068u);
ST(u8,1,(4294967295u+r1),((r2>>0)&255u),6485072u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(4294967295u+r0),6485078u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r2>>0)&255u),6485088u);
r2=LD(u8,1,(4294967295u+r0),6485091u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r2>>0)&255u),6485101u);
r2=LD(u8,1,(4294967295u+r0),6485104u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6485117u);
r2=LD(u8,1,(4294967295u+r0),6485119u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6485129u);
r2=LD(u8,1,(4294967295u+r0),6485131u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6485144u);
if(!zf){if(steps>=X->end){pc=6485040u;goto out_flags;}goto L62f430;}
L62f49c:steps+=2;
{u32 x=LD(u32,4,r4,6485148u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6485149u);r4+=4;goto out;}
L62f49e:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f519;
L62f4a3:steps+=3;
{u32 x=LD(u8,1,(9u+r0),6485155u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r0),6485159u);
if(!zf)goto L62f4d5;
L62f4ac:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L62f519;
L62f4b4:steps+=1;
r6=r2;
L62f4b6:steps+=11;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r0),6485180u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6485185u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6485187u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6485199u);
if(!zf){if(steps>=X->end){pc=6485174u;goto out_flags;}goto L62f4b6;}
L62f4d3:steps+=2;
{u32 x=LD(u32,4,r4,6485203u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6485204u);r4+=4;goto out;}
L62f4d5:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L62f519;
L62f4dd:steps+=2;
r6=r2;

L62f4e0:steps+=20;
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967295u+r0),6485219u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r2>>0)&255u),6485225u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r0),6485237u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6485242u);
r2=LD(u8,1,(4294967295u+r0),6485244u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6485254u);
r2=LD(u8,1,(4294967295u+r0),6485256u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6485269u);
if(!zf){if(steps>=X->end){pc=6485216u;goto out_flags;}goto L62f4e0;}
L62f519:steps+=2;
{u32 x=LD(u32,4,r4,6485273u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6485274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62f520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6485280u:goto L62f520;
case 6485317u:goto L62f545;
case 6485324u:goto L62f54c;
case 6485333u:goto L62f555;
case 6485338u:goto L62f55a;
case 6485344u:goto L62f560;
case 6485365u:goto L62f575;
case 6485387u:goto L62f58b;
case 6485391u:goto L62f58f;
case 6485393u:goto L62f591;
case 6485414u:goto L62f5a6;
case 6485433u:goto L62f5b9;
case 6485441u:goto L62f5c1;
case 6485450u:goto L62f5ca;
case 6485455u:goto L62f5cf;
case 6485462u:goto L62f5d6;
case 6485504u:goto L62f600;
case 6485514u:goto L62f60a;
case 6485518u:goto L62f60e;
case 6485522u:goto L62f612;
case 6485563u:goto L62f63b;
case 6485586u:goto L62f652;
case 6485594u:goto L62f65a;
case 6485605u:goto L62f665;
case 6485617u:goto L62f671;
case 6485622u:goto L62f676;
case 6485632u:goto L62f680;
case 6485679u:goto L62f6af;
case 6485705u:goto L62f6c9;
case 6485709u:goto L62f6cd;
case 6485712u:goto L62f6d0;
case 6485759u:goto L62f6ff;
case 6485782u:goto L62f716;
case 6485790u:goto L62f71e;
case 6485801u:goto L62f729;
case 6485811u:goto L62f733;
case 6485814u:goto L62f736;
case 6485911u:goto L62f797;
case 6485943u:goto L62f7b7;
case 6485952u:goto L62f7c0;
case 6485954u:goto L62f7c2;
case 6486051u:goto L62f823;
case 6486069u:goto L62f835;
default:goto out_flags;}
L62f520:steps+=14;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6485280u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6485284u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6485285u);r4=p;}
r5=LD(u32,4,(12u+r4),6485286u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6485290u);r4=p;}
r6=LD(u32,4,(0u+r5),6485291u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6485294u);r4=p;}
r7=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6485297u)))<<0)&255u);
r3=r2;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r3>>0)&255u),6485307u);
if(!zf)goto L62f652;
L62f545:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r5),6485317u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f5b9;
L62f54c:steps+=4;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r7+(r6<<0));
if(!sf)goto L62f58b;
L62f555:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62f575;
L62f55a:steps+=2;
r1=(4294967295u+r6);
r1=(0u+r1);
L62f560:steps+=8;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6485347u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r7),6485349u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6485361u);
if(!zf){if(steps>=X->end){pc=6485344u;goto out_flags;}goto L62f560;}
L62f575:steps+=10;
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6485365u);
{u32 x=LD(u32,4,r4,6485368u);r4+=4;r7=x;}
r0=(0u+r6+(r6<<0));
{u32 x=LD(u32,4,r4,6485372u);r4+=4;r6=x;}
ST(u8,1,(10u+r5),2u,6485373u);
ST(u8,1,(11u+r5),16u,6485377u);
ST(u32,4,(4u+r5),r0,6485381u);
{u32 x=LD(u32,4,r4,6485384u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6485385u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6485386u);r4+=4;goto out;}
L62f58b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62f5a6;
L62f58f:steps+=1;
r1=r6;
L62f591:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r7),6485393u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6485402u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6485410u);
if(!zf){if(steps>=X->end){pc=6485393u;goto out_flags;}goto L62f591;}
L62f5a6:steps+=9;
{u32 x=LD(u32,4,r4,6485414u);r4+=4;r7=x;}
r1=(0u+r6+(r6<<0));
{u32 x=LD(u32,4,r4,6485418u);r4+=4;r6=x;}
ST(u8,1,(10u+r5),2u,6485419u);
ST(u8,1,(11u+r5),16u,6485423u);
ST(u32,4,(4u+r5),r1,6485427u);
{u32 x=LD(u32,4,r4,6485430u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6485431u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6485432u);r4+=4;goto out;}
L62f5b9:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f835;
L62f5c1:steps+=4;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r7+(r6<<0));
if(!sf)goto L62f60a;
L62f5ca:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62f600;
L62f5cf:steps+=2;
r1=(4294967295u+r6);
ST(u32,4,(20u+r4),r1,6485458u);
L62f5d6:steps+=14;
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485462u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6485471u);
r1=LD(u8,1,(4294967295u+r7),6485473u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6485483u);
r1=LD(u8,1,(4294967295u+r7),6485485u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6485495u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6485495u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),6485500u);
if(!zf){if(steps>=X->end){pc=6485462u;goto out_flags;}goto L62f5d6;}
L62f600:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6485507u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6485509u);
goto L62f63b;
L62f60a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62f63b;
L62f60e:steps+=1;
ST(u32,4,(20u+r4),r6,6485518u);
L62f612:steps+=14;
r1=LD(u8,1,(4294967295u+r7),6485522u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6485532u);
r1=LD(u8,1,(4294967295u+r7),6485534u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6485544u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6485549u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6485554u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6485554u);}
ST(u8,1,(0u+r0),((r2>>0)&255u),6485559u);
if(!zf){if(steps>=X->end){pc=6485522u;goto out_flags;}goto L62f612;}
L62f63b:steps+=9;
{u32 x=LD(u32,4,r4,6485563u);r4+=4;r7=x;}
r2=(0u+(r6<<2));
{u32 x=LD(u32,4,r4,6485571u);r4+=4;r6=x;}
ST(u8,1,(10u+r5),2u,6485572u);
ST(u8,1,(11u+r5),32u,6485576u);
ST(u32,4,(4u+r5),r2,6485580u);
{u32 x=LD(u32,4,r4,6485583u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6485584u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6485585u);r4+=4;goto out;}
L62f652:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f835;
L62f65a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r5),6485594u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f716;
L62f665:steps+=5;
r7=(0u+r7+(r6<<1));
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r7+(r6<<0));
if(!sf)goto L62f6c9;
L62f671:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62f6af;
L62f676:steps+=2;
r1=(4294967295u+r6);
r4=(0u+r4);
L62f680:steps+=16;
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6485632u);
r3=LD(u8,1,(4294967295u+r7),6485635u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6485648u);
r3=LD(u8,1,(4294967295u+r7),6485650u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6485660u);
r3=LD(u8,1,(4294967295u+r7),6485662u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6485675u);
if(!zf){if(steps>=X->end){pc=6485632u;goto out_flags;}goto L62f680;}
L62f6af:steps+=10;
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6485679u);
{u32 x=LD(u32,4,r4,6485682u);r4+=4;r7=x;}
r0=(0u+(r6<<2));
{u32 x=LD(u32,4,r4,6485690u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),32u,6485691u);
ST(u8,1,(10u+r5),4u,6485695u);
ST(u32,4,(4u+r5),r0,6485699u);
{u32 x=LD(u32,4,r4,6485702u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6485703u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6485704u);r4+=4;goto out;}
L62f6c9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62f6ff;
L62f6cd:steps+=2;
r1=r6;

L62f6d0:steps+=16;
r3=LD(u8,1,(4294967295u+r7),6485712u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485719u);
r3=LD(u8,1,(4294967295u+r7),6485722u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6485735u);
r3=LD(u8,1,(4294967295u+r7),6485737u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6485747u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6485755u);
if(!zf){if(steps>=X->end){pc=6485712u;goto out_flags;}goto L62f6d0;}
L62f6ff:steps+=9;
{u32 x=LD(u32,4,r4,6485759u);r4+=4;r7=x;}
r1=(0u+(r6<<2));
{u32 x=LD(u32,4,r4,6485767u);r4+=4;r6=x;}
ST(u8,1,(10u+r5),4u,6485768u);
ST(u8,1,(11u+r5),32u,6485772u);
ST(u32,4,(4u+r5),r1,6485776u);
{u32 x=LD(u32,4,r4,6485779u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6485780u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6485781u);r4+=4;goto out;}
L62f716:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f835;
L62f71e:steps+=3;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r7+(r6<<1));
if(!sf)goto L62f7b7;
L62f729:steps+=4;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r6<<0));
if((cf|zf))goto L62f797;
L62f733:steps+=1;
r7=(4294967295u+r6);
L62f736:steps+=31;
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485814u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6485820u);
r3=LD(u8,1,(4294967295u+r1),6485823u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485830u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6485836u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485843u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6485849u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485859u);
r3=LD(u8,1,(4294967295u+r1),6485862u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485872u);
r3=LD(u8,1,(4294967295u+r1),6485875u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6485888u);
r3=LD(u8,1,(4294967295u+r1),6485890u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6485903u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6485905u)))<<0)&255u);
if(!zf){if(steps>=X->end){pc=6485814u;goto out_flags;}goto L62f736;}
L62f797:steps+=12;
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485911u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6485917u);
{u32 x=LD(u32,4,r4,6485920u);r4+=4;r7=x;}
r2=(0u+(r6<<3));
{u32 x=LD(u32,4,r4,6485928u);r4+=4;r6=x;}
ST(u8,1,(10u+r5),4u,6485929u);
ST(u8,1,(11u+r5),64u,6485933u);
ST(u32,4,(4u+r5),r2,6485937u);
{u32 x=LD(u32,4,r4,6485940u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6485941u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6485942u);r4+=4;goto out;}
L62f7b7:steps+=4;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r6<<0));
if((cf|zf))goto L62f823;
L62f7c0:steps+=1;
r7=r6;
L62f7c2:steps+=31;
r3=LD(u8,1,(4294967295u+r1),6485954u);
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485958u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6485964u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485971u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6485977u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485984u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6485990u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6485997u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6486003u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6486013u);
r3=LD(u8,1,(4294967295u+r1),6486016u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6486029u);
r3=LD(u8,1,(20u+r4),6486031u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6486039u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486047u);
if(!zf){if(steps>=X->end){pc=6485954u;goto out_flags;}goto L62f7c2;}
L62f823:steps+=4;
r0=(0u+(r6<<3));
ST(u8,1,(11u+r5),64u,6486058u);
ST(u8,1,(10u+r5),4u,6486062u);
ST(u32,4,(4u+r5),r0,6486066u);
L62f835:steps+=5;
{u32 x=LD(u32,4,r4,6486069u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6486070u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6486071u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6486072u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6486073u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62f840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6486080u:goto L62f840;
case 6486095u:goto L62f84f;
case 6486107u:goto L62f85b;
case 6486116u:goto L62f864;
case 6486121u:goto L62f869;
case 6486136u:goto L62f878;
case 6486144u:goto L62f880;
case 6486176u:goto L62f8a0;
case 6486181u:goto L62f8a5;
case 6486196u:goto L62f8b4;
case 6486198u:goto L62f8b6;
case 6486262u:goto L62f8f6;
case 6486267u:goto L62f8fb;
case 6486276u:goto L62f904;
case 6486281u:goto L62f909;
case 6486296u:goto L62f918;
case 6486304u:goto L62f920;
case 6486348u:goto L62f94c;
case 6486350u:goto L62f94e;
case 6486361u:goto L62f959;
case 6486368u:goto L62f960;
case 6486458u:goto L62f9ba;
case 6486493u:goto L62f9dd;
default:goto out_flags;}
L62f840:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6486080u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6486086u);r4=p;}
r6=LD(u32,4,(0u+r7),6486087u);
if(cf)goto L62f9dd;
L62f84f:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6486095u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f9dd;
L62f85b:steps+=3;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6486109u);r4=p;}
if(!zf)goto L62f8fb;
L62f864:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f8a5;
L62f869:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r6+(r0<<0));
r0=(0u+r1+(r6<<1));
if((cf|zf))goto L62f9ba;
L62f878:steps+=2;
r5=r6;
r3=(0u+r3);
L62f880:steps+=12;
r2=LD(u8,1,(0u+r1),6486144u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6486147u);
r2=LD(u8,1,(0u+r1),6486149u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486155u);
r2=LD(u8,1,(0u+r1),6486157u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486163u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6486144u;goto out_flags;}goto L62f880;}
L62f8a0:steps+=1;
goto L62f9ba;
L62f8a5:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0+(r6<<1));
r0=(0u+r1+(r6<<2));
if((cf|zf))goto L62f9ba;
L62f8b4:steps+=1;
r5=r6;
L62f8b6:steps+=22;
r2=LD(u8,1,(0u+r1),6486198u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6486201u);
r2=LD(u8,1,(4294967295u+r1),6486203u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6486207u);
r2=LD(u8,1,(0u+r1),6486210u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6486216u);
r2=LD(u8,1,(4294967295u+r1),6486219u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486229u);
r2=LD(u8,1,(0u+r1),6486231u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486237u);
r2=LD(u8,1,(4294967295u+r1),6486239u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486249u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6486198u;goto out_flags;}goto L62f8b6;}
L62f8f6:steps+=1;
goto L62f9ba;
L62f8fb:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f9ba;
L62f904:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62f94e;
L62f909:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0+(r6<<1));
r0=(0u+r1+(r6<<1));
if((cf|zf))goto L62f9ba;
L62f918:steps+=2;
r5=r6;
r3=(0u+r3);
L62f920:steps+=16;
r2=LD(u8,1,(0u+r1),6486304u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6486307u);
r2=LD(u8,1,(4294967295u+r1),6486309u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486319u);
r2=LD(u8,1,(0u+r1),6486321u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486327u);
r2=LD(u8,1,(0u+r1),6486329u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486335u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6486304u;goto out_flags;}goto L62f920;}
L62f94c:steps+=1;
goto L62f9ba;
L62f94e:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0+(r6<<2));
r0=(0u+r1+(r6<<2));
if((cf|zf))goto L62f9ba;
L62f959:steps+=2;
r5=r6;
goto L62f960;
L62f960:steps+=30;
r2=LD(u8,1,(0u+r1),6486368u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6486371u);
r2=LD(u8,1,(4294967295u+r1),6486373u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6486377u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(4294967295u+r1),6486386u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6486390u);
r2=LD(u8,1,(4294967294u+r1),6486393u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6486403u);
r2=LD(u8,1,(0u+r1),6486406u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6486412u);
r2=LD(u8,1,(4294967295u+r1),6486415u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486425u);
r2=LD(u8,1,(0u+r1),6486427u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486433u);
r2=LD(u8,1,(4294967295u+r1),6486435u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6486445u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6486368u;goto out_flags;}goto L62f960;}
L62f9ba:steps+=12;
{u32 x=LD(u8,1,(10u+r7),6486458u),y=(2u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(10u+r7),z,6486458u);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6486462u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(10u+r7),6486465u)))<<0)&255u);
{u32 x=LD(u8,1,(8u+r7),6486468u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r7),z,6486468u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6486472u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6486472u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(11u+r7),((r0>>0)&255u),6486474u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4u+r7),r0,6486489u);
{u32 x=LD(u32,4,r4,6486492u);r4+=4;r5=x;}
L62f9dd:steps+=2;
{u32 x=LD(u32,4,r4,6486493u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6486494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f62f9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6486496u:goto L62f9e0;
case 6486529u:goto L62fa01;
case 6486572u:goto L62fa2c;
case 6486582u:goto L62fa36;
case 6486594u:goto L62fa42;
case 6486606u:goto L62fa4e;
case 6486624u:goto L62fa60;
case 6486640u:goto L62fa70;
case 6486683u:goto L62fa9b;
case 6486687u:goto L62fa9f;
case 6486696u:goto L62faa8;
case 6486758u:goto L62fae6;
case 6486778u:goto L62fafa;
case 6486783u:goto L62faff;
case 6486797u:goto L62fb0d;
case 6486801u:goto L62fb11;
case 6486839u:goto L62fb37;
case 6486845u:goto L62fb3d;
case 6486852u:goto L62fb44;
case 6486856u:goto L62fb48;
case 6486905u:goto L62fb79;
case 6486915u:goto L62fb83;
case 6486920u:goto L62fb88;
case 6486932u:goto L62fb94;
case 6486944u:goto L62fba0;
case 6486960u:goto L62fbb0;
case 6486964u:goto L62fbb4;
case 6487014u:goto L62fbe6;
case 6487019u:goto L62fbeb;
case 6487027u:goto L62fbf3;
case 6487172u:goto L62fc84;
case 6487201u:goto L62fca1;
case 6487206u:goto L62fca6;
case 6487220u:goto L62fcb4;
case 6487248u:goto L62fcd0;
case 6487298u:goto L62fd02;
case 6487303u:goto L62fd07;
case 6487308u:goto L62fd0c;
case 6487362u:goto L62fd42;
case 6487370u:goto L62fd4a;
case 6487374u:goto L62fd4e;
case 6487384u:goto L62fd58;
case 6487394u:goto L62fd62;
case 6487407u:goto L62fd6f;
case 6487420u:goto L62fd7c;
case 6487430u:goto L62fd86;
case 6487459u:goto L62fda3;
case 6487498u:goto L62fdca;
case 6487502u:goto L62fdce;
case 6487507u:goto L62fdd3;
case 6487569u:goto L62fe11;
case 6487578u:goto L62fe1a;
case 6487588u:goto L62fe24;
case 6487600u:goto L62fe30;
case 6487625u:goto L62fe49;
case 6487629u:goto L62fe4d;
case 6487634u:goto L62fe52;
case 6487685u:goto L62fe85;
case 6487690u:goto L62fe8a;
case 6487703u:goto L62fe97;
case 6487716u:goto L62fea4;
case 6487730u:goto L62feb2;
case 6487734u:goto L62feb6;
case 6487784u:goto L62fee8;
case 6487789u:goto L62feed;
case 6487797u:goto L62fef5;
case 6487944u:goto L62ff88;
case 6487992u:goto L62ffb8;
case 6488001u:goto L62ffc1;
case 6488013u:goto L62ffcd;
case 6488032u:goto L62ffe0;
case 6488075u:goto L63000b;
case 6488080u:goto L630010;
case 6488085u:goto L630015;
case 6488096u:goto L630020;
case 6488102u:goto L630026;
case 6488163u:goto L630063;
case 6488165u:goto L630065;
case 6488169u:goto L630069;
case 6488173u:goto L63006d;
case 6488175u:goto L63006f;
case 6488181u:goto L630075;
case 6488191u:goto L63007f;
case 6488219u:goto L63009b;
case 6488260u:goto L6300c4;
case 6488272u:goto L6300d0;
case 6488284u:goto L6300dc;
case 6488296u:goto L6300e8;
case 6488312u:goto L6300f8;
case 6488318u:goto L6300fe;
case 6488321u:goto L630101;
case 6488339u:goto L630113;
case 6488340u:goto L630114;
default:goto out_flags;}
L62f9e0:steps+=11;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r4),6486499u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r1),6486503u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6486506u);r4=p;}
r5=LD(u32,4,(0u+r1),6486507u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6486509u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,6486515u);
ST(u32,4,(16u+r4),r6,6486519u);
if(zf)goto L63009b;
L62fa01:steps+=10;
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6486532u);r4=p;}
r3=LD(u8,1,(533u+r0),6486533u);
ST(u8,1,(15u+r4),((r3>>0)&255u),6486540u);
r3=LD(u8,1,(534u+r0),6486544u);
ST(u8,1,(14u+r4),((r3>>0)&255u),6486551u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(535u+r0),6486555u)))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6486561u);r4=p;}
ST(u8,1,(20u+r4),((r3>>0)&255u),6486562u);
if(!zf)goto L62fd4a;
L62fa2c:steps+=2;
{u32 x=LD(u8,1,(9u+r1),6486572u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62fb88;
L62fa36:steps+=2;
{u32 x=LD(u32,4,(360u+r0),6486582u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62faff;
L62fa42:steps+=2;
{u32 x=LD(u32,4,(364u+r0),6486594u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62faff;
L62fa4e:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(56u+r4),6486608u);
r7=r6;
ST(u32,4,(32u+r4),r6,6486614u);
if((cf|zf))goto L62fd4e;
L62fa60:steps+=2;
ST(u32,4,(40u+r4),r5,6486624u);
goto L62fa70;
L62fa70:steps+=13;
r2=LD(u8,1,(0u+r7),6486640u);
r3=LD(u8,1,(1u+r7),6486643u);
r1=LD(u32,4,(364u+r0),6486647u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r1<<0)),6486653u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r1<<0)),6486656u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u8,1,(1u+r7),6486662u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r5<<0)),6486666u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r3>>0)&255u),6486677u);
if(!zf)goto L62faa8;
L62fa9b:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62faa8;
L62fa9f:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r7),6486687u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6486690u)))<<0)&255u);
goto L62fae6;
L62faa8:steps+=17;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6486696u)))<<0)&255u);
r5=LD(u8,1,(18u+r4),6486700u);
r1=((r1>>0)&255u);
r6=((r3>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u8,1,(22u+r4),6486714u);
{u32 x=LD(u32,4,(24u+r4),6486719u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6486719u);}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u8,1,(19u+r4),6486729u);
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=LD(u32,4,(32u+r4),6486740u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(360u+r0),6486746u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r2<<0)),6486755u)))<<0)&255u);
L62fae6:steps+=5;
ST(u8,1,(0u+r6),((r1>>0)&255u),6486758u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(40u+r4),6486763u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6486763u);}
ST(u32,4,(32u+r4),r6,6486768u);
if(!zf){if(steps>=X->end){pc=6486640u;goto out_flags;}goto L62fa70;}
L62fafa:steps+=1;
goto L62fd42;
L62faff:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(56u+r4),6486785u);
r7=r6;
if((cf|zf))goto L62fd4a;
L62fb0d:steps+=1;
ST(u32,4,(40u+r4),r5,6486797u);
L62fb11:steps+=12;
r2=LD(u8,1,(0u+r7),6486801u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6486804u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(22u+r4),((r2>>0)&255u),6486813u);
r2=LD(u8,1,(0u+r7),6486817u);
ST(u8,1,(21u+r4),((r2>>0)&255u),6486820u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(22u+r4),6486824u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r1>>0)&255u),6486833u);
if(!zf)goto L62fb48;
L62fb37:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(21u+r4),6486839u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62fb44;
L62fb3d:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r7),6486845u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),6486848u);
goto L62fb79;
L62fb44:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(23u+r4),6486852u)))<<0)&255u);
L62fb48:steps+=14;
r2=LD(u8,1,(21u+r4),6486856u);
r5=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r5=LD(u8,1,(18u+r4),6486867u);
r1=((r1>>0)&255u);
{u32 x=LD(u32,4,(24u+r4),6486875u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6486875u);}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=LD(u8,1,(19u+r4),6486883u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(22u+r4),6486890u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r6),((r2>>0)&255u),6486903u);
L62fb79:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(40u+r4),6486908u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6486908u);}
if(!zf){if(steps>=X->end){pc=6486801u;goto out_flags;}goto L62fb11;}
L62fb83:steps+=1;
goto L62fd42;
L62fb88:steps+=2;
{u32 x=LD(u32,4,(376u+r0),6486920u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62fca6;
L62fb94:steps+=2;
{u32 x=LD(u32,4,(372u+r0),6486932u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62fca6;
L62fba0:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(56u+r4),6486946u);
ST(u32,4,(32u+r4),r2,6486950u);
if((cf|zf))goto L62fd4a;
L62fbb0:steps+=1;
ST(u32,4,(40u+r4),r5,6486960u);
L62fbb4:steps+=18;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r2),6486966u)))<<8)&65280u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,6486977u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967291u+r2),6486981u)))<<0)&255u);
r7=((r1>>0)&65535u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r2),6486989u)))<<8)&65280u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967293u+r2),6486992u)))<<0)&255u);
r5=((r1>>0)&65535u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r7>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(4294967294u+r2),6487003u)))<<8)&65280u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r2),6487006u)))<<0)&255u);
r6=((r1>>0)&65535u);
if(!zf)goto L62fbf3;
L62fbe6:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62fbf3;
L62fbeb:steps+=2;
r1=((r7>>0)&65535u);
goto L62fc84;
L62fbf3:steps+=42;
r1=LD(u16,2,(344u+r0),6487027u);
r3=((r5>>0)&65535u);
ST(u32,4,(44u+r4),r3,6487037u);
r3=((r7>>0)&65535u);
r7=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=((r6>>0)&65535u);
r6=LD(u32,4,(376u+r0),6487052u);
r7=LD(u32,4,(0u+r6+(r7<<2)),6487058u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r7=LD(u16,2,(0u+r7+(r3<<1)),6487064u);
r3=LD(u8,1,(19u+r4),6487068u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(44u+r4),6487076u);
r5=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=LD(u32,4,(0u+r6+(r5<<2)),6487088u);
r3=LD(u16,2,(0u+r5+(r3<<1)),6487091u);
r5=LD(u8,1,(18u+r4),6487096u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=((r2>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=LD(u32,4,(0u+r6+(r3<<2)),6487114u);
r2=LD(u16,2,(0u+r6+(r2<<1)),6487117u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6487121u)))<<0)&255u);
r6=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=((r7>>0)&65535u);
r2=((r2>>0)&65535u);
r6=((r2>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(372u+r0),6487147u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(24u+r4),6487156u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6487156u);}
r1=LD(u32,4,(0u+r1+(r6<<2)),6487161u);
r1=LD(u16,2,(0u+r1+(r2<<1)),6487164u);
r2=LD(u32,4,(36u+r4),6487168u);
L62fc84:steps+=8;
r6=LD(u32,4,(32u+r4),6487172u);
ST(u8,1,(0u+r6),((r1>>8)&255u),6487176u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r1>>0)&255u),6487181u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(40u+r4),6487186u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6487186u);}
ST(u32,4,(32u+r4),r6,6487191u);
if(!zf){if(steps>=X->end){pc=6486964u;goto out_flags;}goto L62fbb4;}
L62fca1:steps+=1;
goto L62fd42;
L62fca6:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(56u+r4),6487208u);
r7=r2;
if((cf|zf))goto L62fd4a;
L62fcb4:steps+=7;
r1=LD(u8,1,(18u+r4),6487220u);
ST(u32,4,(40u+r4),r1,6487225u);
r1=LD(u8,1,(19u+r4),6487229u);
ST(u32,4,(36u+r4),r1,6487234u);
r1=r5;
ST(u32,4,(32u+r4),r1,6487240u);
r4=(0u+r4);
L62fcd0:steps+=18;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r2),6487250u)))<<8)&65280u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967291u+r2),6487261u)))<<0)&255u);
r6=((r1>>0)&65535u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r2),6487269u)))<<8)&65280u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967293u+r2),6487272u)))<<0)&255u);
r5=((r1>>0)&65535u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r6>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(4294967294u+r2),6487283u)))<<8)&65280u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r2),6487286u)))<<0)&255u);
r1=((r1>>0)&65535u);
ST(u32,4,(44u+r4),r1,6487292u);
if(!zf)goto L62fd07;
L62fd02:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62fd0c;
L62fd07:steps+=1;
{u32 x=LD(u32,4,(24u+r4),6487303u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6487303u);}
L62fd0c:steps+=17;
r6=((r6>>0)&65535u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r4),6487311u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=((r5>>0)&65535u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),6487319u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=LD(u16,2,(44u+r4),6487324u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=((r3>>0)&255u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=((r6>>0)&65535u);
ST(u8,1,(0u+r7),((r1>>8)&255u),6487345u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r7),((r1>>0)&255u),6487350u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),6487355u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6487355u);}
if(!zf){if(steps>=X->end){pc=6487248u;goto out_flags;}goto L62fcd0;}
L62fd42:steps+=2;
r1=LD(u32,4,(52u+r4),6487362u);
r5=LD(u32,4,(28u+r4),6487366u);
L62fd4a:steps+=1;
r6=LD(u32,4,(56u+r4),6487370u);
L62fd4e:steps+=2;
{u32 x=LD(u8,1,(8u+r1),6487374u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63006d;
L62fd58:steps+=2;
{u32 x=LD(u8,1,(9u+r1),6487384u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62fe8a;
L62fd62:steps+=2;
{u32 x=LD(u32,4,(360u+r0),6487394u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62fe1a;
L62fd6f:steps+=2;
{u32 x=LD(u32,4,(364u+r0),6487407u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62fe1a;
L62fd7c:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if((cf|zf))goto L63006d;
L62fd86:steps+=7;
r1=LD(u8,1,(18u+r4),6487430u);
r2=((r3>>0)&255u);
ST(u32,4,(32u+r4),r2,6487438u);
r2=LD(u8,1,(19u+r4),6487442u);
ST(u32,4,(40u+r4),r1,6487447u);
ST(u32,4,(36u+r4),r2,6487451u);
ST(u32,4,(44u+r4),r5,6487455u);
L62fda3:steps+=12;
r2=LD(u8,1,(0u+r6),6487459u);
r3=LD(u8,1,(1u+r6),6487462u);
r1=LD(u32,4,(364u+r0),6487466u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r1<<0)),6487472u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r1<<0)),6487475u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=LD(u8,1,(1u+r6),6487481u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r5<<0)),6487485u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62fdce;
L62fdca:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62fdd3;
L62fdce:steps+=1;
{u32 x=LD(u32,4,(24u+r4),6487502u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6487502u);}
L62fdd3:steps+=19;
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r4),6487510u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=((r3>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(40u+r4),6487518u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6487526u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(360u+r0),6487535u);
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r1<<0)),6487544u)))<<0)&255u);
ST(u8,1,(0u+r7),((r2>>0)&255u),6487547u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6487549u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r7),((r1>>0)&255u),6487554u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(44u+r4),6487562u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6487562u);}
if(!zf){if(steps>=X->end){pc=6487459u;goto out_flags;}goto L62fda3;}
L62fe11:steps+=2;
r5=LD(u32,4,(28u+r4),6487569u);
goto L630069;
L62fe1a:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if((cf|zf))goto L63006d;
L62fe24:steps+=4;
r2=((r3>>0)&255u);
ST(u32,4,(32u+r4),r2,6487591u);
r7=r5;
r1=(0u+r1);
L62fe30:steps+=9;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6487600u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6487602u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6487608u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r3>>0)&255u),6487619u);
if(!zf)goto L62fe4d;
L62fe49:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62fe52;
L62fe4d:steps+=1;
{u32 x=LD(u32,4,(24u+r4),6487629u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6487629u);}
L62fe52:steps+=17;
r2=((r2>>0)&255u);
r1=((r1>>0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(18u+r4),6487642u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u8,1,(23u+r4),6487650u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6487655u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r6),((r2>>0)&255u),6487665u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6487667u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6487672u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6487600u;goto out_flags;}goto L62fe30;}
L62fe85:steps+=1;
goto L630069;
L62fe8a:steps+=2;
{u32 x=LD(u32,4,(376u+r0),6487690u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ffc1;
L62fe97:steps+=2;
{u32 x=LD(u32,4,(372u+r0),6487703u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62ffc1;
L62fea4:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
ST(u32,4,(44u+r4),r6,6487720u);
if((cf|zf))goto L630069;
L62feb2:steps+=1;
ST(u32,4,(40u+r4),r5,6487730u);
L62feb6:steps+=18;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(0u+r1),6487736u)))<<8)&65280u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6487747u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967291u+r1),6487751u)))<<0)&255u);
r7=((r2>>0)&65535u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r1),6487759u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967293u+r1),6487762u)))<<0)&255u);
r5=((r2>>0)&65535u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r7>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967294u+r1),6487773u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r1),6487776u)))<<0)&255u);
r2=((r2>>0)&65535u);
if(!zf)goto L62fef5;
L62fee8:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62fef5;
L62feed:steps+=2;
r2=((r7>>0)&65535u);
goto L62ff88;
L62fef5:steps+=42;
r1=LD(u16,2,(344u+r0),6487797u);
r6=LD(u32,4,(376u+r0),6487804u);
r3=((r5>>0)&65535u);
ST(u32,4,(36u+r4),r3,6487813u);
r3=((r7>>0)&65535u);
r7=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=((r2>>0)&65535u);
r7=LD(u32,4,(0u+r6+(r7<<2)),6487831u);
r7=LD(u16,2,(0u+r7+(r3<<1)),6487834u);
r3=LD(u8,1,(19u+r4),6487838u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(36u+r4),6487846u);
r5=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=LD(u32,4,(0u+r6+(r5<<2)),6487858u);
r3=LD(u16,2,(0u+r5+(r3<<1)),6487861u);
r5=LD(u8,1,(18u+r4),6487866u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=((r2>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=LD(u32,4,(0u+r6+(r3<<2)),6487884u);
r2=LD(u16,2,(0u+r6+(r2<<1)),6487887u);
r6=LD(u8,1,(20u+r4),6487891u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=((r7>>0)&65535u);
r2=((r2>>0)&65535u);
r6=((r2>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(372u+r0),6487915u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(24u+r4),6487924u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6487924u);}
r1=LD(u32,4,(0u+r1+(r6<<2)),6487929u);
r2=LD(u16,2,(0u+r1+(r2<<1)),6487932u);
r6=LD(u32,4,(44u+r4),6487936u);
r1=LD(u32,4,(32u+r4),6487940u);
L62ff88:steps+=15;
ST(u8,1,(0u+r6),((r2>>8)&255u),6487944u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6487949u);
r2=LD(u8,1,(0u+r1),6487951u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6487957u);
r2=LD(u8,1,(1u+r1),6487959u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6487969u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),6487977u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6487977u);}
ST(u32,4,(44u+r4),r6,6487982u);
if(!zf){if(steps>=X->end){pc=6487734u;goto out_flags;}goto L62feb6;}
L62ffb8:steps+=2;
r5=LD(u32,4,(28u+r4),6487992u);
goto L630069;
L62ffc1:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r6;
if((cf|zf))goto L630069;
L62ffcd:steps+=4;
r2=((r3>>0)&255u);
ST(u32,4,(32u+r4),r2,6488016u);
ST(u32,4,(44u+r4),r5,6488020u);
goto L62ffe0;
L62ffe0:steps+=14;
r2=LD(u8,1,(1u+r0),6488032u);
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(0u+r0),6488036u)))<<8)&65280u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=((r2>>0)&65535u);
r2=LD(u8,1,(4294967293u+r0),6488050u);
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r0),6488054u)))<<8)&65280u);
r7=((r2>>0)&65535u);
{u32 x=((r6>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r2=LD(u8,1,(4294967295u+r0),6488063u);
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967294u+r0),6488067u)))<<8)&65280u);
r2=((r2>>0)&65535u);
if(!zf)goto L630010;
L63000b:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630015;
L630010:steps+=1;
{u32 x=LD(u32,4,(24u+r4),6488080u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6488080u);}
L630015:steps+=3;
r3=((r6>>0)&65535u);
r6=LD(u8,1,(19u+r4),6488088u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
L630020:steps+=22;
r6=LD(u8,1,(18u+r4),6488096u);
r2=((r2>>0)&65535u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(32u+r4),6488104u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r7=((r7>>0)&65535u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=((r3>>0)&65535u);
ST(u8,1,(0u+r1),((r2>>8)&255u),6488125u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6488130u);
r2=LD(u8,1,(0u+r0),6488132u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6488138u);
r2=LD(u8,1,(1u+r0),6488140u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6488150u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6488158u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6488158u);}
goto L630063;
L630026:steps+=21;
r3=(r3&4294902015u)|((((u32)(210u))<<8)&65280u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(32u+r4),6488104u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r7=((r7>>0)&65535u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=((r3>>0)&65535u);
ST(u8,1,(0u+r1),((r2>>8)&255u),6488125u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6488130u);
r2=LD(u8,1,(0u+r0),6488132u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6488138u);
r2=LD(u8,1,(1u+r0),6488140u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6488150u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6488158u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6488158u);}
L630063:steps+=1;
if(!zf){if(steps>=X->end){pc=6488032u;goto out_flags;}goto L62ffe0;}
goto L630069;
L630065:steps+=1;
if(!(cf|zf)){pc=6488166u;goto out_flags;}
{pc=6488167u;goto out_flags;}
L630069:steps+=1;
r1=LD(u32,4,(52u+r4),6488169u);
L63006d:steps+=18;
{u32 x=LD(u8,1,(10u+r1),6488173u),y=(254u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(10u+r1),z,6488173u);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r1),6488177u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(10u+r1),6488180u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6488183u;if(X->exec(X->cpu,2,571230650368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6488183u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(8u+r1),6488185u),y=(253u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r1),z,6488185u);}
ST(u8,1,(11u+r1),((r0>>0)&255u),6488189u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,6488198u);r4+=4;r7=x;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6488202u);r4+=4;r3=x;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6488206u);r4+=4;r6=x;}
ST(u32,4,(4u+r1),r0,6488207u);
r0=LD(u32,4,(12u+r4),6488210u);
{u32 x=LD(u32,4,r4,6488214u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6488218u);r4+=4;goto out;}
L63006f:steps+=18;
{u32 x=((r3>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r1),6488177u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(10u+r1),6488180u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6488183u;if(X->exec(X->cpu,2,571230650368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6488183u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(8u+r1),6488185u),y=(253u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r1),z,6488185u);}
ST(u8,1,(11u+r1),((r0>>0)&255u),6488189u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,6488198u);r4+=4;r7=x;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6488202u);r4+=4;r3=x;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6488206u);r4+=4;r6=x;}
ST(u32,4,(4u+r1),r0,6488207u);
r0=LD(u32,4,(12u+r4),6488210u);
{u32 x=LD(u32,4,r4,6488214u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6488218u);r4+=4;goto out;}
L630075:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6488181u);r4=p;}
{u32 x=((r2>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
X->fpc=6488184u;X->fault=2;goto fault;
L63007f:steps+=13;
{u32 x=r1,y=(LD(u32,4,(0u+r7),6488191u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(r2&4294902015u)|((((u32)(192u))<<8)&65280u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,6488198u);r4+=4;r7=x;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6488202u);r4+=4;r3=x;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6488206u);r4+=4;r6=x;}
ST(u32,4,(4u+r1),r0,6488207u);
r0=LD(u32,4,(12u+r4),6488210u);
{u32 x=LD(u32,4,r4,6488214u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6488218u);r4+=4;goto out;}
L63009b:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,6488221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6488222u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6488226u);r4+=4;goto out;}
L6300c4:steps+=3;
r6=2u;
r2=255u;
goto L6300f8;
L6300d0:steps+=3;
r6=4u;
r2=85u;
goto L6300f8;
L6300dc:steps+=3;
r6=16u;
r2=17u;
goto L6300f8;
L6300e8:steps+=3;
r6=256u;
r2=1u;
goto L6300f8;
L6300f8:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L630113;
L6300fe:steps+=1;
r0=(2u+r7);
L630101:steps+=7;
ST(u8,1,(4294967294u+r0),((r1>>0)&255u),6488321u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6488324u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6488327u);
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6488321u;goto out_flags;}goto L630101;}
L630113:steps+=1;
{u32 x=LD(u32,4,r4,6488339u);r4+=4;r6=x;}
L630114:steps+=1;
{pc=LD(u32,4,r4,6488340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f630140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6488384u:goto L630140;
case 6488428u:goto L63016c;
case 6488435u:goto L630173;
case 6488443u:goto L63017b;
case 6488454u:goto L630186;
case 6488466u:goto L630192;
case 6488473u:goto L630199;
case 6488493u:goto L6301ad;
case 6488507u:goto L6301bb;
case 6488525u:goto L6301cd;
case 6488544u:goto L6301e0;
case 6488564u:goto L6301f4;
case 6488593u:goto L630211;
case 6488597u:goto L630215;
case 6488607u:goto L63021f;
case 6488610u:goto L630222;
case 6488617u:goto L630229;
case 6488622u:goto L63022e;
case 6488640u:goto L630240;
case 6488651u:goto L63024b;
case 6488659u:goto L630253;
case 6488679u:goto L630267;
case 6488710u:goto L630286;
case 6488764u:goto L6302bc;
case 6488772u:goto L6302c4;
case 6488782u:goto L6302ce;
case 6488785u:goto L6302d1;
case 6488794u:goto L6302da;
case 6488799u:goto L6302df;
case 6488810u:goto L6302ea;
case 6488832u:goto L630300;
case 6488852u:goto L630314;
case 6488881u:goto L630331;
case 6488885u:goto L630335;
case 6488895u:goto L63033f;
case 6488898u:goto L630342;
case 6488905u:goto L630349;
case 6488910u:goto L63034e;
case 6488928u:goto L630360;
case 6488939u:goto L63036b;
case 6488947u:goto L630373;
case 6488967u:goto L630387;
case 6488998u:goto L6303a6;
case 6489038u:goto L6303ce;
case 6489046u:goto L6303d6;
case 6489056u:goto L6303e0;
case 6489059u:goto L6303e3;
case 6489064u:goto L6303e8;
case 6489069u:goto L6303ed;
case 6489080u:goto L6303f8;
case 6489096u:goto L630408;
case 6489116u:goto L63041c;
case 6489145u:goto L630439;
case 6489149u:goto L63043d;
case 6489159u:goto L630447;
case 6489162u:goto L63044a;
case 6489169u:goto L630451;
case 6489174u:goto L630456;
case 6489181u:goto L63045d;
case 6489189u:goto L630465;
case 6489203u:goto L630473;
case 6489215u:goto L63047f;
case 6489220u:goto L630484;
case 6489226u:goto L63048a;
case 6489236u:goto L630494;
case 6489241u:goto L630499;
case 6489249u:goto L6304a1;
case 6489264u:goto L6304b0;
case 6489274u:goto L6304ba;
case 6489279u:goto L6304bf;
case 6489287u:goto L6304c7;
case 6489292u:goto L6304cc;
case 6489296u:goto L6304d0;
case 6489304u:goto L6304d8;
case 6489312u:goto L6304e0;
case 6489342u:goto L6304fe;
case 6489356u:goto L63050c;
case 6489376u:goto L630520;
case 6489389u:goto L63052d;
case 6489394u:goto L630532;
case 6489402u:goto L63053a;
case 6489424u:goto L630550;
case 6489446u:goto L630566;
case 6489459u:goto L630573;
case 6489467u:goto L63057b;
case 6489472u:goto L630580;
case 6489486u:goto L63058e;
case 6489493u:goto L630595;
case 6489501u:goto L63059d;
case 6489520u:goto L6305b0;
case 6489533u:goto L6305bd;
case 6489544u:goto L6305c8;
case 6489554u:goto L6305d2;
case 6489574u:goto L6305e6;
case 6489602u:goto L630602;
case 6489612u:goto L63060c;
case 6489617u:goto L630611;
case 6489625u:goto L630619;
case 6489648u:goto L630630;
case 6489659u:goto L63063b;
case 6489670u:goto L630646;
case 6489680u:goto L630650;
case 6489700u:goto L630664;
case 6489708u:goto L63066c;
case 6489713u:goto L630671;
case 6489721u:goto L630679;
case 6489729u:goto L630681;
case 6489744u:goto L630690;
case 6489775u:goto L6306af;
case 6489801u:goto L6306c9;
case 6489828u:goto L6306e4;
case 6489871u:goto L63070f;
case 6489949u:goto L63075d;
case 6489963u:goto L63076b;
case 6489968u:goto L630770;
case 6489976u:goto L630778;
case 6490000u:goto L630790;
case 6490023u:goto L6307a7;
case 6490045u:goto L6307bd;
case 6490068u:goto L6307d4;
case 6490109u:goto L6307fd;
case 6490117u:goto L630805;
case 6490122u:goto L63080a;
case 6490136u:goto L630818;
case 6490147u:goto L630823;
case 6490158u:goto L63082e;
case 6490169u:goto L630839;
case 6490184u:goto L630848;
case 6490196u:goto L630854;
case 6490210u:goto L630862;
case 6490224u:goto L630870;
case 6490229u:goto L630875;
case 6490240u:goto L630880;
case 6490300u:goto L6308bc;
case 6490313u:goto L6308c9;
case 6490318u:goto L6308ce;
case 6490333u:goto L6308dd;
case 6490337u:goto L6308e1;
case 6490344u:goto L6308e8;
case 6490348u:goto L6308ec;
case 6490352u:goto L6308f0;
case 6490361u:goto L6308f9;
case 6490409u:goto L630929;
case 6490422u:goto L630936;
case 6490427u:goto L63093b;
case 6490435u:goto L630943;
case 6490443u:goto L63094b;
case 6490454u:goto L630956;
case 6490467u:goto L630963;
case 6490480u:goto L630970;
case 6490506u:goto L63098a;
case 6490527u:goto L63099f;
case 6490532u:goto L6309a4;
case 6490546u:goto L6309b2;
case 6490638u:goto L630a0e;
case 6490640u:goto L630a10;
case 6490660u:goto L630a24;
case 6490665u:goto L630a29;
case 6490673u:goto L630a31;
case 6490688u:goto L630a40;
case 6490713u:goto L630a59;
case 6490722u:goto L630a62;
case 6490727u:goto L630a67;
case 6490739u:goto L630a73;
case 6490806u:goto L630ab6;
case 6490809u:goto L630ab9;
case 6490824u:goto L630ac8;
case 6490829u:goto L630acd;
case 6490843u:goto L630adb;
case 6490854u:goto L630ae6;
case 6490865u:goto L630af1;
case 6490876u:goto L630afc;
case 6490884u:goto L630b04;
case 6490912u:goto L630b20;
case 6490919u:goto L630b27;
case 6490956u:goto L630b4c;
case 6490960u:goto L630b50;
case 6490985u:goto L630b69;
case 6491193u:goto L630c39;
case 6491210u:goto L630c4a;
case 6491215u:goto L630c4f;
case 6491223u:goto L630c57;
case 6491248u:goto L630c70;
case 6491255u:goto L630c77;
case 6491279u:goto L630c8f;
case 6491283u:goto L630c93;
case 6491307u:goto L630cab;
case 6491452u:goto L630d3c;
case 6491469u:goto L630d4d;
case 6491474u:goto L630d52;
case 6491482u:goto L630d5a;
case 6491490u:goto L630d62;
case 6491501u:goto L630d6d;
case 6491509u:goto L630d75;
case 6491521u:goto L630d81;
case 6491548u:goto L630d9c;
case 6491634u:goto L630df2;
case 6491639u:goto L630df7;
case 6491706u:goto L630e3a;
case 6491925u:goto L630f15;
case 6491990u:goto L630f56;
case 6491993u:goto L630f59;
case 6492013u:goto L630f6d;
case 6492018u:goto L630f72;
case 6492026u:goto L630f7a;
case 6492048u:goto L630f90;
case 6492074u:goto L630faa;
case 6492093u:goto L630fbd;
case 6492098u:goto L630fc2;
case 6492141u:goto L630fed;
case 6492327u:goto L6310a7;
case 6492330u:goto L6310aa;
case 6492347u:goto L6310bb;
case 6492358u:goto L6310c6;
case 6492395u:goto L6310eb;
default:goto out_flags;}
L630140:steps+=14;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),6488387u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6488392u);
r1=LD(u32,4,(52u+r4),6488396u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6488400u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(64u+r4),6488401u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6488405u);r4=p;}
r5=LD(u32,4,(56u+r4),6488406u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6488410u);r4=p;}
r6=LD(u32,4,(0u+r0),6488411u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6488413u);r4=p;}
r7=LD(u32,4,(48u+r4),6488414u);
ST(u32,4,(16u+r4),r6,6488418u);
if(zf)goto L6310eb;
L63016c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6488428u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630186;
L630173:steps+=2;
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6310eb;
L63017b:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6488443u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6310eb;
L630186:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6310bb;
L630192:steps+=1;
{pc=LD(u32,4,(6492404u+(r0<<2)),6488466u);if(steps>=X->end)goto out_flags;goto dispatch;}
L630199:steps+=5;
r0=LD(u32,4,(36u+r4),6488473u);
r0=LD(u8,1,(9u+r0),6488477u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6310bb;
L6301ad:steps+=2;
r1=LD(u8,1,(6492456u+r0),6488493u);
{pc=LD(u32,4,(6492432u+(r1<<2)),6488500u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6301bb:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6488507u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
r2=7u;
if((cf|zf))goto L6310bb;
L6301cd:steps+=5;
r0=LD(u32,4,(16u+r4),6488525u);
r7=LD(u32,4,(44u+r4),6488529u);
r5=LD(u32,4,(40u+r4),6488533u);
ST(u32,4,(20u+r4),r0,6488537u);
r1=(0u+r1);
L6301e0:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6488544u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(r1&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r5),6488558u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630211;
L6301f4:steps+=11;
r1=7u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=32639u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6488582u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6488584u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6488591u);
L630211:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63021f;
L630215:steps+=3;
r2=7u;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L630222;
L63021f:steps+=1;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L630222:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6488610u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6488610u);}
if(!zf){if(steps>=X->end){pc=6488544u;goto out_flags;}goto L6301e0;}
L630229:steps+=1;
goto L6310bb;
L63022e:steps+=4;
{u32 x=LD(u32,4,(52u+r4),6488622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
r2=6u;
if(zf)goto L6302df;
L630240:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6488640u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L63024b:steps+=2;
r5=LD(u32,4,(16u+r4),6488651u);
r7=LD(u32,4,(40u+r4),6488655u);
L630253:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6488659u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(r1&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r7),6488673u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630286;
L630267:steps+=11;
r1=6u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=16191u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(44u+r4),6488693u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6488699u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r1),6488701u)))<<0)&255u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
goto L6302bc;
L630286:steps+=19;
r0=((r0>>0)&255u);
r1=(0u+(r0<<2));
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(52u+r4),6488734u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),6488738u)))<<0)&255u);
r1=6u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=16191u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(6u)&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=r2;
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r6),6488760u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
L6302bc:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6488768u);
if(!zf)goto L6302ce;
L6302c4:steps+=3;
r2=6u;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6302d1;
L6302ce:steps+=1;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6302d1:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6488659u;goto out_flags;}goto L630253;}
L6302da:steps+=1;
goto L6310bb;
L6302df:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6488799u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L6302ea:steps+=5;
r1=LD(u32,4,(16u+r4),6488810u);
r7=LD(u32,4,(44u+r4),6488814u);
r5=LD(u32,4,(40u+r4),6488818u);
ST(u32,4,(20u+r4),r1,6488822u);
r3=(0u+r3);
L630300:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6488832u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(r1&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r5),6488846u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630331;
L630314:steps+=11;
r1=6u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=16191u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6488870u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6488872u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6488879u);
L630331:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63033f;
L630335:steps+=3;
r2=6u;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L630342;
L63033f:steps+=1;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L630342:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6488898u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6488898u);}
if(!zf){if(steps>=X->end){pc=6488832u;goto out_flags;}goto L630300;}
L630349:steps+=1;
goto L6310bb;
L63034e:steps+=4;
{u32 x=LD(u32,4,(52u+r4),6488910u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
r2=4u;
if(zf)goto L6303ed;
L630360:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6488928u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L63036b:steps+=2;
r5=LD(u32,4,(16u+r4),6488939u);
r7=LD(u32,4,(40u+r4),6488943u);
L630373:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6488947u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(r1&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r7),6488961u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6303a6;
L630387:steps+=11;
r1=4u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3855u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(44u+r4),6488981u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6488987u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r1),6488989u)))<<0)&255u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
goto L6303ce;
L6303a6:steps+=14;
r0=((r0>>0)&255u);
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(52u+r4),6489008u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),6489012u)))<<0)&255u);
r1=4u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=3855u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(4u)&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=r2;
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r6),6489034u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
L6303ce:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6489042u);
if(!zf)goto L6303e0;
L6303d6:steps+=3;
r2=4u;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6303e3;
L6303e0:steps+=1;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6303e3:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6488947u;goto out_flags;}goto L630373;}
L6303e8:steps+=1;
goto L6310bb;
L6303ed:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6489069u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L6303f8:steps+=4;
r1=LD(u32,4,(16u+r4),6489080u);
r7=LD(u32,4,(44u+r4),6489084u);
r5=LD(u32,4,(40u+r4),6489088u);
ST(u32,4,(20u+r4),r1,6489092u);
L630408:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6489096u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(r1&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r5),6489110u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630439;
L63041c:steps+=11;
r1=4u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3855u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6489134u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6489136u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6489143u);
L630439:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630447;
L63043d:steps+=3;
r2=4u;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63044a;
L630447:steps+=1;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L63044a:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6489162u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6489162u);}
if(!zf){if(steps>=X->end){pc=6489096u;goto out_flags;}goto L630408;}
L630451:steps+=1;
goto L6310bb;
L630456:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6489174u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630499;
L63045d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L630465:steps+=4;
r5=LD(u32,4,(44u+r4),6489189u);
r7=LD(u32,4,(40u+r4),6489193u);
r1=r6;
r6=LD(u32,4,(52u+r4),6489199u);
L630473:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6489203u)))<<0)&255u);
r3=(r3&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(8u+r7),6489209u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630484;
L63047f:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6489215u)))<<0)&255u);
goto L63048a;
L630484:steps+=2;
r0=((r0>>0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),6489223u)))<<0)&255u);
L63048a:steps+=4;
ST(u8,1,(0u+r2),((r0>>0)&255u),6489226u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6489203u;goto out_flags;}goto L630473;}
L630494:steps+=1;
goto L6310bb;
L630499:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L6304a1:steps+=4;
r7=LD(u32,4,(40u+r4),6489249u);
r0=r6;
r6=LD(u32,4,(44u+r4),6489255u);
goto L6304b0;
L6304b0:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2),6489264u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r7),6489268u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6304bf;
L6304ba:steps+=2;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6489274u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6489277u);
L6304bf:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6489264u;goto out_flags;}goto L6304b0;}
L6304c7:steps+=1;
goto L6310bb;
L6304cc:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630532;
L6304d0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L6304d8:steps+=3;
r0=r6;
ST(u32,4,(20u+r4),r0,6489306u);
r7=r7;
L6304e0:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6489312u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r2),6489314u)))<<0)&255u);
r6=(r6&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(((r1>>0)&255u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r6>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r6>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(40u+r4),6489332u);
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(8u+r7),6489336u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63050c;
L6304fe:steps+=5;
r6=LD(u32,4,(44u+r4),6489342u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r6),6489346u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6489349u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6489351u)))<<0)&255u);
goto L630520;
L63050c:steps+=7;
r6=((r1>>0)&255u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r5+(r6<<2)),6489366u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6489370u);
ST(u8,1,(0u+r2),((r0>>8)&255u),6489374u);
L630520:steps+=4;
ST(u8,1,(1u+r2),((r0>>0)&255u),6489376u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),6489382u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6489382u);}
if(!zf){if(steps>=X->end){pc=6489312u;goto out_flags;}goto L6304e0;}
L63052d:steps+=1;
goto L6310bb;
L630532:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L63053a:steps+=4;
r7=LD(u32,4,(40u+r4),6489402u);
r0=r6;
r6=LD(u32,4,(44u+r4),6489408u);
goto L630550;
L630550:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2),6489424u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(1u+r2),6489428u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r7),6489440u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630573;
L630566:steps+=4;
r1=LD(u8,1,(9u+r6),6489446u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6489450u);
r1=LD(u8,1,(8u+r6),6489452u);
ST(u8,1,(1u+r2),((r1>>0)&255u),6489456u);
L630573:steps+=3;
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6489424u;goto out_flags;}goto L630550;}
L63057b:steps+=1;
goto L6310bb;
L630580:steps+=3;
r0=LD(u32,4,(36u+r4),6489472u);
{u32 x=LD(u8,1,(9u+r0),6489476u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630671;
L63058e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6489486u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630611;
L630595:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L63059d:steps+=6;
r5=LD(u32,4,(44u+r4),6489501u);
r7=LD(u32,4,(40u+r4),6489505u);
r1=r6;
r6=LD(u32,4,(52u+r4),6489511u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L6305b0:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967294u+r2),6489520u)))<<0)&255u);
r3=(r3&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(2u+r7),6489527u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6305e6;
L6305bd:steps+=3;
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r2),6489533u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(4u+r7),6489538u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6305e6;
L6305c8:steps+=3;
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(0u+r2),6489544u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(6u+r7),6489548u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6305e6;
L6305d2:steps+=6;
r0=LD(u8,1,(2u+r5),6489554u);
ST(u8,1,(4294967294u+r2),((r0>>0)&255u),6489558u);
r0=LD(u8,1,(4u+r5),6489561u);
ST(u8,1,(4294967295u+r2),((r0>>0)&255u),6489565u);
r0=LD(u8,1,(6u+r5),6489568u);
goto L630602;
L6305e6:steps+=8;
r0=((r0>>0)&255u);
r0=LD(u8,1,(0u+r0+(r6<<0)),6489577u);
ST(u8,1,(4294967294u+r2),((r0>>0)&255u),6489581u);
r0=LD(u8,1,(4294967295u+r2),6489584u);
r0=LD(u8,1,(0u+r0+(r6<<0)),6489588u);
ST(u8,1,(4294967295u+r2),((r0>>0)&255u),6489592u);
r0=LD(u8,1,(0u+r2),6489595u);
r0=LD(u8,1,(0u+r0+(r6<<0)),6489598u);
L630602:steps+=4;
ST(u8,1,(0u+r2),((r0>>0)&255u),6489602u);
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6489520u;goto out_flags;}goto L6305b0;}
L63060c:steps+=1;
goto L6310bb;
L630611:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L630619:steps+=5;
r7=LD(u32,4,(44u+r4),6489625u);
r0=r6;
r6=LD(u32,4,(40u+r4),6489631u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L630630;
L630630:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(4294967294u+r2),6489648u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(2u+r6),6489653u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630664;
L63063b:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r2),6489659u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(4u+r6),6489664u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630664;
L630646:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2),6489670u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(6u+r6),6489674u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630664;
L630650:steps+=6;
r1=LD(u8,1,(2u+r7),6489680u);
ST(u8,1,(4294967294u+r2),((r1>>0)&255u),6489684u);
r1=LD(u8,1,(4u+r7),6489687u);
ST(u8,1,(4294967295u+r2),((r1>>0)&255u),6489691u);
r1=LD(u8,1,(6u+r7),6489694u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6489698u);
L630664:steps+=3;
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6489648u;goto out_flags;}goto L630630;}
L63066c:steps+=1;
goto L6310bb;
L630671:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630770;
L630679:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L630681:steps+=5;
r0=(2u+r2);
r2=r6;
r6=LD(u32,4,(44u+r4),6489734u);
ST(u32,4,(20u+r4),r2,6489738u);
r7=r7;
L630690:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967294u+r0),6489744u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6489747u)))<<0)&255u);
r2=(r2&4294901760u)|((((u32)(((r2>>0)&255u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(((r1>>0)&255u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(40u+r4),6489765u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(2u+r7),6489769u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63070f;
L6306af:steps+=7;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(0u+r0),6489775u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(LD(u8,1,(1u+r0),6489779u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(40u+r4),6489791u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(4u+r7),6489795u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63070f;
L6306c9:steps+=7;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(2u+r0),6489801u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(LD(u8,1,(3u+r0),6489806u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(40u+r4),6489818u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(6u+r7),6489822u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63070f;
L6306e4:steps+=13;
r1=LD(u8,1,(3u+r6),6489828u);
ST(u8,1,(4294967294u+r0),((r1>>0)&255u),6489832u);
r2=LD(u8,1,(2u+r6),6489835u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6489839u);
r1=LD(u8,1,(5u+r6),6489842u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6489846u);
r2=LD(u8,1,(4u+r6),6489848u);
ST(u8,1,(1u+r0),((r2>>0)&255u),6489852u);
r1=LD(u8,1,(7u+r6),6489855u);
ST(u8,1,(2u+r0),((r1>>0)&255u),6489859u);
r2=LD(u8,1,(6u+r6),6489862u);
ST(u8,1,(3u+r0),((r2>>0)&255u),6489866u);
goto L63075d;
L63070f:steps+=25;
r7=((r1>>0)&255u);
r2=((r3>>0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(4294967294u+r0),6489881u);
r7=LD(u32,4,(0u+r5+(r7<<2)),6489885u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6489889u);
r7=LD(u8,1,(1u+r0),6489893u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6489897u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u8,1,(4294967294u+r0),((r1>>8)&255u),6489904u);
r1=LD(u8,1,(0u+r0),6489907u);
r7=LD(u32,4,(0u+r5+(r7<<2)),6489910u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6489914u);
r7=LD(u8,1,(3u+r0),6489918u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6489922u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r2=LD(u8,1,(2u+r0),6489927u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u8,1,(0u+r0),((r1>>8)&255u),6489933u);
r1=LD(u32,4,(0u+r5+(r7<<2)),6489935u);
r1=LD(u16,2,(0u+r1+(r2<<1)),6489939u);
ST(u8,1,(2u+r0),((r1>>8)&255u),6489943u);
ST(u8,1,(3u+r0),((r1>>0)&255u),6489946u);
L63075d:steps+=3;
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6489952u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6489952u);}
if(!zf){if(steps>=X->end){pc=6489744u;goto out_flags;}goto L630690;}
L63076b:steps+=1;
goto L6310bb;
L630770:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L630778:steps+=5;
r7=LD(u32,4,(40u+r4),6489976u);
r0=r6;
r6=LD(u32,4,(44u+r4),6489982u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L630790;
L630790:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(4294967294u+r2),6490000u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r2),6490005u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(2u+r7),6490017u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6307fd;
L6307a7:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2),6490023u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(1u+r2),6490027u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(4u+r7),6490039u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6307fd;
L6307bd:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(2u+r2),6490045u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(3u+r2),6490050u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(6u+r7),6490062u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6307fd;
L6307d4:steps+=12;
r1=LD(u8,1,(3u+r6),6490068u);
ST(u8,1,(4294967294u+r2),((r1>>0)&255u),6490072u);
r1=LD(u8,1,(2u+r6),6490075u);
ST(u8,1,(4294967295u+r2),((r1>>0)&255u),6490079u);
r1=LD(u8,1,(5u+r6),6490082u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6490086u);
r1=LD(u8,1,(4u+r6),6490088u);
ST(u8,1,(1u+r2),((r1>>0)&255u),6490092u);
r1=LD(u8,1,(7u+r6),6490095u);
ST(u8,1,(2u+r2),((r1>>0)&255u),6490099u);
r1=LD(u8,1,(6u+r6),6490102u);
ST(u8,1,(3u+r2),((r1>>0)&255u),6490106u);
L6307fd:steps+=3;
{u32 x=r2,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6490000u;goto out_flags;}goto L630790;}
L630805:steps+=1;
goto L6310bb;
L63080a:steps+=3;
r0=LD(u32,4,(36u+r4),6490122u);
{u32 x=LD(u8,1,(9u+r0),6490126u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63093b;
L630818:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6490136u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6308ce;
L630823:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6490147u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6308ce;
L63082e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6490158u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6308ce;
L630839:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6490169u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
r6=r2;
if((cf|zf))goto L6310bb;
L630848:steps+=3;
r2=LD(u32,4,(16u+r4),6490184u);
r5=LD(u32,4,(60u+r4),6490188u);
ST(u32,4,(20u+r4),r2,6490192u);
L630854:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(1u+r1),6490196u)))<<0)&65535u);
r0=((r0>>0)&65535u);
{u32 x=((r0>>0)&65535u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630870;
L630862:steps+=5;
r2=LD(u8,1,(0u+r1),6490210u);
r0=LD(u32,4,(52u+r4),6490213u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r0<<0)),6490217u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),6490220u);
goto L6308bc;
L630870:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630880;
L630875:steps+=4;
r0=LD(u32,4,(44u+r4),6490229u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6490233u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),6490236u);
goto L6308bc;
L630880:steps+=18;
r3=LD(u8,1,(0u+r1),6490240u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(0u+r3+(r5<<0)),6490243u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r2=255u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(LD(u16,2,(8u+r7),6490259u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r2>>0)&65535u);
r0=((r0>>0)&65535u);
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=((r2>>0)&255u);
r2=LD(u32,4,(56u+r4),6490291u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r2<<0)),6490295u)))<<0)&255u);
ST(u8,1,(0u+r6),((r0>>0)&255u),6490298u);
L6308bc:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),6490306u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6490306u);}
if(!zf){if(steps>=X->end){pc=6490196u;goto out_flags;}goto L630854;}
L6308c9:steps+=1;
goto L6310bb;
L6308ce:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6490318u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
r6=r2;
if((cf|zf))goto L6310bb;
L6308dd:steps+=1;
r5=LD(u32,4,(16u+r4),6490333u);
L6308e1:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6490337u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6308ec;
L6308e8:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6490344u)))<<0)&255u);
goto L630929;
L6308ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6308f9;
L6308f0:steps+=3;
r0=LD(u32,4,(44u+r4),6490352u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6490356u)))<<0)&255u);
goto L630929;
L6308f9:steps+=14;
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6490361u)))<<0)&65535u);
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r2=255u;
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(LD(u16,2,(8u+r7),6490380u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r2>>0)&65535u);
r0=((r0>>0)&65535u);
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L630929:steps+=5;
ST(u8,1,(0u+r6),((r2>>0)&255u),6490409u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6490337u;goto out_flags;}goto L6308e1;}
L630936:steps+=1;
goto L6310bb;
L63093b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630a29;
L630943:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630a29;
L63094b:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6490443u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630a29;
L630956:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6490454u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if((cf|zf))goto L6310bb;
L630963:steps+=4;
r0=LD(u32,4,(16u+r4),6490467u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r0,6490474u);
r7=r7;
L630970:steps+=7;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(1u+r2),6490480u)))<<0)&65535u);
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(2u+r2),6490485u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r1>>0)&65535u);
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63099f;
L63098a:steps+=7;
r0=LD(u8,1,(0u+r2),6490506u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u8,1,(4294967295u+r2),6490513u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6490517u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6490521u);
goto L630a0e;
L63099f:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6309b2;
L6309a4:steps+=5;
r7=LD(u32,4,(44u+r4),6490532u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6490536u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),6490539u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6490541u)))<<0)&255u);
goto L630a10;
L6309b2:steps+=28;
r7=LD(u8,1,(0u+r2),6490546u);
r5=LD(u32,4,(72u+r4),6490549u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(4294967295u+r2),6490557u);
r7=LD(u32,4,(0u+r5+(r7<<2)),6490561u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6490565u);
r7=LD(u32,4,(48u+r4),6490569u);
r7=LD(u16,2,(8u+r7),6490573u);
r0=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=65535u;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r5=LD(u32,4,(64u+r4),6490593u);
r1=(32768u+r1+(r7<<0));
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=((r0>>0)&65535u);
r7=((r0>>0)&255u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(68u+r4),6490624u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(0u+r1+(r7<<2)),6490631u);
r0=LD(u16,2,(0u+r1+(r0<<1)),6490634u);
L630a0e:steps+=1;
ST(u8,1,(0u+r6),((r0>>8)&255u),6490638u);
L630a10:steps+=5;
ST(u8,1,(1u+r6),((r0>>0)&255u),6490640u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),6490649u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6490649u);}
if(!zf){if(steps>=X->end){pc=6490480u;goto out_flags;}goto L630970;}
L630a24:steps+=1;
goto L6310bb;
L630a29:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L630a31:steps+=4;
r5=r6;
r6=LD(u32,4,(44u+r4),6490675u);
r1=(3u+r2);
r3=(0u+r3);
L630a40:steps+=7;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r1),6490688u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6490693u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r0>>0)&65535u);
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630a62;
L630a59:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967293u+r1),6490713u)))<<0)&65535u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6490717u);
goto L630ab9;
L630a62:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630a73;
L630a67:steps+=4;
r0=LD(u8,1,(9u+r6),6490727u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6490731u);
r0=LD(u8,1,(8u+r6),6490733u);
goto L630ab6;
L630a73:steps+=19;
r6=(r6&4294901760u)|((((u32)(LD(u8,1,(4294967293u+r1),6490739u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(4294967294u+r1),6490744u)))<<0)&65535u);
r7=LD(u16,2,(8u+r7),6490749u);
{u32 k=(8u)&31;if(k){u32 x=((r6>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r6>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r0>>0)&65535u);
r6=((r6>>0)&65535u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=65535u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=(32768u+r6+(r7<<0));
r7=LD(u32,4,(48u+r4),6490786u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),6490797u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u8,1,(0u+r2),((r0>>8)&255u),6490804u);
L630ab6:steps+=1;
ST(u8,1,(1u+r2),((r0>>0)&255u),6490806u);
L630ab9:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6490688u;goto out_flags;}goto L630a40;}
L630ac8:steps+=1;
goto L6310bb;
L630acd:steps+=3;
r0=LD(u32,4,(36u+r4),6490829u);
{u32 x=LD(u8,1,(9u+r0),6490833u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630d52;
L630adb:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6490843u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630c4f;
L630ae6:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6490854u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630c4f;
L630af1:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6490865u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630c4f;
L630afc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L630b04:steps+=7;
r1=LD(u32,4,(16u+r4),6490884u);
r6=(2u+r2);
r5=(1u+r2);
r2=LD(u32,4,(44u+r4),6490894u);
ST(u32,4,(20u+r4),r1,6490898u);
r1=LD(u32,4,(52u+r4),6490902u);
r3=(0u+r3);
L630b20:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r5),6490912u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630b4c;
L630b27:steps+=10;
r0=LD(u8,1,(4294967295u+r5),6490919u);
r0=LD(u8,1,(0u+r0+(r1<<0)),6490923u);
ST(u8,1,(4294967294u+r6),((r0>>0)&255u),6490927u);
r0=LD(u8,1,(0u+r5),6490930u);
r0=LD(u8,1,(0u+r0+(r1<<0)),6490934u);
ST(u8,1,(4294967295u+r6),((r0>>0)&255u),6490938u);
r0=LD(u8,1,(1u+r5),6490941u);
r0=LD(u8,1,(0u+r0+(r1<<0)),6490945u);
ST(u8,1,(0u+r6),((r0>>0)&255u),6490949u);
goto L630c39;
L630b4c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630b69;
L630b50:steps+=7;
r0=LD(u8,1,(2u+r2),6490960u);
ST(u8,1,(4294967294u+r6),((r0>>0)&255u),6490964u);
r0=LD(u8,1,(4u+r2),6490967u);
ST(u8,1,(4294967295u+r6),((r0>>0)&255u),6490971u);
r0=LD(u8,1,(6u+r2),6490974u);
ST(u8,1,(0u+r6),((r0>>0)&255u),6490978u);
goto L630c39;
L630b69:steps+=60;
r7=LD(u8,1,(4294967295u+r5),6490985u);
r2=LD(u32,4,(60u+r4),6490989u);
r7=LD(u8,1,(0u+r7+(r2<<0)),6490993u);
r3=LD(u32,4,(48u+r4),6490997u);
r3=LD(u16,2,(2u+r3),6491001u);
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r7>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r7=(r7&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=((r7>>0)&65535u);
r7=((r7>>0)&65535u);
r3=r7;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r7=((r3>>0)&255u);
r3=LD(u32,4,(56u+r4),6491051u);
r3=LD(u8,1,(0u+r7+(r3<<0)),6491055u);
ST(u8,1,(4294967294u+r6),((r3>>0)&255u),6491059u);
r7=LD(u8,1,(0u+r5),6491062u);
r7=LD(u8,1,(0u+r7+(r2<<0)),6491066u);
r3=LD(u32,4,(48u+r4),6491070u);
{i64 p=(i64)(i16)(((r7>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r7=(r7&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r3=LD(u16,2,(4u+r3),6491078u);
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=((r7>>0)&65535u);
r7=((r7>>0)&65535u);
r3=r7;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r7=((r3>>0)&255u);
r3=LD(u32,4,(56u+r4),6491113u);
r3=LD(u8,1,(0u+r7+(r3<<0)),6491117u);
ST(u8,1,(4294967295u+r6),((r3>>0)&255u),6491121u);
r7=LD(u8,1,(1u+r5),6491124u);
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(0u+r7+(r2<<0)),6491128u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r0=LD(u32,4,(48u+r4),6491137u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(6u+r0),6491141u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r0>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r0=(r0&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r2>>0)&65535u);
r0=((r0>>0)&65535u);
r1=r0;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6491170u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=((r1>>0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r0<<0)),6491180u)))<<0)&255u);
r2=LD(u32,4,(44u+r4),6491183u);
ST(u8,1,(0u+r6),((r1>>0)&255u),6491187u);
r1=LD(u32,4,(52u+r4),6491189u);
L630c39:steps+=4;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),6491199u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6491199u);}
if(!zf){if(steps>=X->end){pc=6490912u;goto out_flags;}goto L630b20;}
L630c4a:steps+=1;
goto L6310bb;
L630c4f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L630c57:steps+=6;
r1=LD(u32,4,(44u+r4),6491223u);
r6=(2u+r2);
r5=(1u+r2);
r2=LD(u32,4,(16u+r4),6491233u);
ST(u32,4,(20u+r4),r2,6491237u);
r4=(0u+r4);
L630c70:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r5),6491248u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630c8f;
L630c77:steps+=7;
r0=LD(u8,1,(4294967295u+r5),6491255u);
ST(u8,1,(4294967294u+r6),((r0>>0)&255u),6491259u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r5),6491262u)))<<0)&255u);
ST(u8,1,(4294967295u+r6),((r2>>0)&255u),6491265u);
r0=LD(u8,1,(1u+r5),6491268u);
ST(u8,1,(0u+r6),((r0>>0)&255u),6491272u);
goto L630d3c;
L630c8f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630cab;
L630c93:steps+=7;
r2=LD(u8,1,(2u+r1),6491283u);
ST(u8,1,(4294967294u+r6),((r2>>0)&255u),6491287u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r1),6491290u)))<<0)&255u);
ST(u8,1,(4294967295u+r6),((r0>>0)&255u),6491293u);
r2=LD(u8,1,(6u+r1),6491296u);
ST(u8,1,(0u+r6),((r2>>0)&255u),6491300u);
goto L630d3c;
L630cab:steps+=44;
r2=LD(u32,4,(44u+r4),6491307u);
r7=LD(u8,1,(4294967295u+r5),6491311u);
r3=LD(u16,2,(2u+r2),6491315u);
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r7>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r7=(r7&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=((r7>>0)&65535u);
r7=((r7>>0)&65535u);
r3=r7;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(4294967294u+r6),((r3>>0)&255u),6491362u);
r7=LD(u16,2,(4u+r2),6491365u);
r3=LD(u8,1,(0u+r5),6491369u);
{i64 p=(i64)(i16)(((r7>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r7=(r7&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=((r7>>0)&65535u);
r7=((r7>>0)&65535u);
r3=r7;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(4294967295u+r6),((r3>>0)&255u),6491405u);
r7=LD(u8,1,(1u+r5),6491408u);
{i64 p=(i64)(i16)(((r7>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r7=(r7&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(6u+r2),6491416u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r0>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r0=(r0&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r7>>0)&65535u);
r0=((r0>>0)&65535u);
r1=r0;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(0u+r6),((r1>>0)&255u),6491448u);
r1=r2;
L630d3c:steps+=4;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),6491458u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6491458u);}
if(!zf){if(steps>=X->end){pc=6491248u;goto out_flags;}goto L630c70;}
L630d4d:steps+=1;
goto L6310bb;
L630d52:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630f72;
L630d5a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630f72;
L630d62:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6491490u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L630f72;
L630d6d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L630d75:steps+=4;
r1=r6;
r0=(2u+r2);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r1,6491517u);
L630d81:steps+=7;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(5u+r2),6491521u)))<<0)&65535u);
r6=(r6&4294901760u)|((((u32)(LD(u8,1,(6u+r2),6491526u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
r6=((r1>>0)&65535u);
{u32 x=((r6>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630df2;
L630d9c:steps+=24;
r6=LD(u8,1,(0u+r2),6491548u);
r1=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(20u+r4),r1,6491556u);
r1=LD(u8,1,(4294967295u+r2),6491560u);
r6=LD(u32,4,(0u+r5+(r6<<2)),6491564u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6491568u);
ST(u8,1,(4294967294u+r0),((r1>>8)&255u),6491572u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6491575u);
r6=LD(u8,1,(2u+r2),6491578u);
r1=LD(u8,1,(20u+r4),6491582u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u8,1,(1u+r2),6491589u);
r6=LD(u32,4,(0u+r5+(r6<<2)),6491593u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6491597u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6491601u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6491603u);
r1=LD(u8,1,(20u+r4),6491606u);
r6=LD(u8,1,(4u+r2),6491611u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u8,1,(3u+r2),6491617u);
r6=LD(u32,4,(0u+r5+(r6<<2)),6491621u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6491625u);
goto L630f56;
L630df2:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630e3a;
L630df7:steps+=18;
r1=LD(u32,4,(44u+r4),6491639u);
r1=LD(u8,1,(3u+r1),6491643u);
ST(u8,1,(4294967294u+r0),((r1>>0)&255u),6491647u);
r1=LD(u32,4,(44u+r4),6491650u);
r1=LD(u8,1,(2u+r1),6491654u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6491658u);
r1=LD(u32,4,(44u+r4),6491661u);
r1=LD(u8,1,(5u+r1),6491665u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6491669u);
r1=LD(u32,4,(44u+r4),6491671u);
r1=LD(u8,1,(4u+r1),6491675u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6491679u);
r1=LD(u32,4,(44u+r4),6491682u);
r1=LD(u8,1,(7u+r1),6491686u);
ST(u8,1,(2u+r0),((r1>>0)&255u),6491690u);
r1=LD(u32,4,(44u+r4),6491693u);
r1=LD(u8,1,(6u+r1),6491697u);
goto L630f59;
L630e3a:steps+=64;
r7=((r6>>0)&65535u);
r6=LD(u8,1,(0u+r2),6491709u);
r1=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=LD(u32,4,(72u+r4),6491717u);
ST(u32,4,(20u+r4),r1,6491721u);
r1=LD(u8,1,(4294967295u+r2),6491725u);
r6=LD(u32,4,(0u+r3+(r6<<2)),6491729u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6491732u);
r6=LD(u32,4,(44u+r4),6491736u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u16,2,(2u+r6),6491743u);
r5=65535u;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=(32768u+r1+(r6<<0));
r6=r1;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u16,2,(76u+r4),6491771u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=((r6>>0)&65535u);
ST(u32,4,(24u+r4),r1,6491782u);
r6=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(68u+r4),6491791u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(0u+r1+(r6<<2)),6491798u);
r1=LD(u16,2,(0u+r1+(r3<<1)),6491801u);
r3=LD(u32,4,(72u+r4),6491805u);
ST(u8,1,(4294967294u+r0),((r1>>8)&255u),6491809u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6491812u);
r6=LD(u8,1,(2u+r2),6491815u);
r1=LD(u8,1,(20u+r4),6491819u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u8,1,(1u+r2),6491826u);
r6=LD(u32,4,(0u+r3+(r6<<2)),6491830u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6491833u);
r6=LD(u32,4,(44u+r4),6491837u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u16,2,(4u+r6),6491844u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=(32768u+r1+(r6<<0));
r6=r1;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(24u+r4),6491865u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=((r6>>0)&65535u);
r6=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(68u+r4),6491880u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(0u+r1+(r6<<2)),6491887u);
r1=LD(u16,2,(0u+r1+(r3<<1)),6491890u);
r3=LD(u32,4,(72u+r4),6491894u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6491898u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6491900u);
r1=LD(u8,1,(20u+r4),6491903u);
r6=LD(u8,1,(4u+r2),6491908u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u8,1,(3u+r2),6491914u);
r6=LD(u32,4,(0u+r3+(r6<<2)),6491918u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6491921u);
L630f15:steps+=19;
r6=LD(u32,4,(44u+r4),6491925u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u16,2,(6u+r6),6491932u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=(32768u+r1+(r6<<0));
r6=r1;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(24u+r4),6491953u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=((r6>>0)&65535u);
r6=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(68u+r4),6491968u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(0u+r1+(r6<<2)),6491975u);
r1=LD(u16,2,(0u+r1+(r3<<1)),6491978u);
r5=LD(u32,4,(64u+r4),6491982u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(76u+r4),6491986u)))<<0)&255u);
L630f56:steps+=1;
ST(u8,1,(2u+r0),((r1>>8)&255u),6491990u);
L630f59:steps+=5;
ST(u8,1,(3u+r0),((r1>>0)&255u),6491993u);
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),6492002u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6492002u);}
if(!zf){if(steps>=X->end){pc=6491521u;goto out_flags;}goto L630d81;}
L630f6d:steps+=1;
goto L6310bb;
L630f72:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6310bb;
L630f7a:steps+=6;
r0=(2u+r2);
r1=(7u+r2);
r2=r6;
r6=LD(u32,4,(44u+r4),6492034u);
ST(u32,4,(28u+r4),r2,6492038u);
r3=(0u+r3);
L630f90:steps+=7;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r1),6492048u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6492053u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=((r2>>0)&65535u);
{u32 x=((r2>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630fbd;
L630faa:steps+=5;
r2=LD(u32,4,(4294967289u+r1),6492074u);
ST(u32,4,(4294967294u+r0),r2,6492077u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967293u+r1),6492080u)))<<0)&65535u);
ST(u16,2,(2u+r0),((r2>>0)&65535u),6492084u);
goto L6310aa;
L630fbd:steps+=2;
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L630fed;
L630fc2:steps+=12;
r2=LD(u8,1,(3u+r6),6492098u);
ST(u8,1,(4294967294u+r0),((r2>>0)&255u),6492102u);
r2=LD(u8,1,(2u+r6),6492105u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6492109u);
r2=LD(u8,1,(5u+r6),6492112u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6492116u);
r2=LD(u8,1,(4u+r6),6492118u);
ST(u8,1,(1u+r0),((r2>>0)&255u),6492122u);
r2=LD(u8,1,(7u+r6),6492125u);
ST(u8,1,(2u+r0),((r2>>0)&255u),6492129u);
r2=LD(u8,1,(6u+r6),6492132u);
goto L6310a7;
L630fed:steps+=53;
r6=LD(u8,1,(4294967291u+r1),6492141u);
r7=LD(u8,1,(4294967292u+r1),6492145u);
{u32 k=(8u)&31;if(k){u32 x=((r6>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r6>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u8,1,(4294967294u+r1),6492156u);
r6=((r6>>0)&65535u);
ST(u32,4,(24u+r4),r6,6492163u);
r6=LD(u8,1,(4294967293u+r1),6492167u);
{u32 k=(8u)&31;if(k){u32 x=((r6>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r6>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u8,1,(4294967290u+r1),6492178u);
r6=((r6>>0)&65535u);
ST(u32,4,(20u+r4),r6,6492185u);
r6=((r2>>0)&65535u);
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(4294967289u+r1),6492192u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(44u+r4),6492204u);
r5=LD(u16,2,(2u+r7),6492208u);
r2=((r2>>0)&65535u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=65535u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r5=(32768u+r2+(r5<<0));
r2=r5;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u16,2,(24u+r4),6492242u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u8,1,(4294967294u+r0),((r2>>8)&255u),6492253u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6492256u);
r2=LD(u16,2,(4u+r7),6492259u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r5=(32768u+r2+(r5<<0));
r2=r5;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r0),((r2>>8)&255u),6492283u);
ST(u8,1,(1u+r0),((r2>>0)&255u),6492285u);
r2=LD(u16,2,(6u+r7),6492288u);
r7=LD(u16,2,(20u+r4),6492292u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=(32768u+r2+(r7<<0));
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(44u+r4),6492317u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(2u+r0),((r2>>8)&255u),6492324u);
L6310a7:steps+=1;
ST(u8,1,(3u+r0),((r2>>0)&255u),6492327u);
L6310aa:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),6492336u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6492336u);}
if(!zf){if(steps>=X->end){pc=6492048u;goto out_flags;}goto L630f90;}
L6310bb:steps+=4;
r2=LD(u32,4,(36u+r4),6492347u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r2),6492351u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6310eb;
L6310c6:steps+=12;
{u32 x=LD(u8,1,(10u+r2),6492358u),y=(255u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(10u+r2),z,6492358u);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(10u+r2),6492362u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r2),((r0>>0)&255u),6492367u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r2),6492370u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6492373u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6492373u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(11u+r2),((r0>>0)&255u),6492375u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6492381u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4u+r2),r0,6492392u);
L6310eb:steps+=6;
{u32 x=LD(u32,4,r4,6492395u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492397u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6492398u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f631140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6492480u:goto L631140;
case 6492517u:goto L631165;
case 6492521u:goto L631169;
case 6492530u:goto L631172;
case 6492538u:goto L63117a;
case 6492551u:goto L631187;
case 6492558u:goto L63118e;
case 6492563u:goto L631193;
case 6492571u:goto L63119b;
case 6492576u:goto L6311a0;
case 6492619u:goto L6311cb;
case 6492627u:goto L6311d3;
case 6492635u:goto L6311db;
case 6492640u:goto L6311e0;
case 6492723u:goto L631233;
case 6492731u:goto L63123b;
case 6492736u:goto L631240;
case 6492744u:goto L631248;
case 6492752u:goto L631250;
case 6492795u:goto L63127b;
case 6492803u:goto L631283;
case 6492811u:goto L63128b;
case 6492816u:goto L631290;
case 6492899u:goto L6312e3;
case 6492907u:goto L6312eb;
case 6492912u:goto L6312f0;
case 6492920u:goto L6312f8;
case 6492936u:goto L631308;
case 6492944u:goto L631310;
case 6492952u:goto L631318;
case 6492960u:goto L631320;
case 6492991u:goto L63133f;
case 6492999u:goto L631347;
case 6493008u:goto L631350;
case 6493020u:goto L63135c;
case 6493040u:goto L631370;
case 6493204u:goto L631414;
case 6493220u:goto L631424;
case 6493228u:goto L63142c;
case 6493238u:goto L631436;
case 6493248u:goto L631440;
case 6493300u:goto L631474;
case 6493308u:goto L63147c;
case 6493313u:goto L631481;
case 6493317u:goto L631485;
case 6493333u:goto L631495;
case 6493341u:goto L63149d;
case 6493346u:goto L6314a2;
case 6493350u:goto L6314a6;
case 6493360u:goto L6314b0;
case 6493391u:goto L6314cf;
default:goto out_flags;}
L631140:steps+=14;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(28u+r4),6492483u);
r0=LD(u32,4,(20u+r4),6492487u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6492491u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6492492u);r4=p;}
r5=LD(u32,4,(32u+r4),6492493u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6492497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6492498u);r4=p;}
r7=LD(u32,4,(32u+r4),6492499u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6492503u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r7),6492509u);
ST(u32,4,(24u+r4),r6,6492511u);
if(!(cf|zf))goto L631169;
L631165:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63117a;
L631169:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6314cf;
L631172:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6314cf;
L63117a:steps+=3;
r3=LD(u8,1,(8u+r7),6492538u);
{u32 x=r3,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6314cf;
L631187:steps+=1;
{pc=LD(u32,4,(6493400u+(r3<<2)),6492551u);if(steps>=X->end)goto out_flags;goto dispatch;}
L63118e:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6311d3;
L631193:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6314cf;
L63119b:steps+=1;
goto L6311a0;
L6311a0:steps+=14;
r1=LD(u8,1,(0u+r0),6492576u);
r2=LD(u8,1,(0u+r1+(r5<<0)),6492579u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6492583u);
r1=LD(u8,1,(1u+r0),6492585u);
r2=LD(u8,1,(0u+r1+(r5<<0)),6492589u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6492596u);
r1=LD(u8,1,(1u+r0),6492598u);
r2=LD(u8,1,(0u+r1+(r5<<0)),6492602u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6492609u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6492576u;goto out_flags;}goto L6311a0;}
L6311cb:steps+=6;
{u32 x=LD(u32,4,r4,6492619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492621u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6492622u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492626u);r4+=4;goto out;}
L6311d3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6314cf;
L6311db:steps+=1;
r3=LD(u8,1,(48u+r4),6492635u);
L6311e0:steps+=29;
r7=LD(u8,1,(1u+r0),6492640u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6492648u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6492651u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6492654u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6492658u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6492661u);
r7=LD(u8,1,(3u+r0),6492663u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6492674u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6492677u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6492680u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6492684u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6492687u);
r7=LD(u8,1,(3u+r0),6492689u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6492700u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6492703u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6492706u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6492710u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6492712u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6492640u;goto out_flags;}goto L6311e0;}
L631233:steps+=6;
{u32 x=LD(u32,4,r4,6492723u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492724u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492725u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6492726u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492730u);r4+=4;goto out;}
L63123b:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631283;
L631240:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6314cf;
L631248:steps+=1;
goto L631250;
L631250:steps+=14;
r2=LD(u8,1,(0u+r0),6492752u);
r1=LD(u8,1,(0u+r2+(r5<<0)),6492755u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6492759u);
r2=LD(u8,1,(1u+r0),6492761u);
r1=LD(u8,1,(0u+r2+(r5<<0)),6492765u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6492772u);
r2=LD(u8,1,(1u+r0),6492774u);
r1=LD(u8,1,(0u+r2+(r5<<0)),6492778u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6492785u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6492752u;goto out_flags;}goto L631250;}
L63127b:steps+=6;
{u32 x=LD(u32,4,r4,6492795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492797u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6492798u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492802u);r4+=4;goto out;}
L631283:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6314cf;
L63128b:steps+=1;
r3=LD(u8,1,(48u+r4),6492811u);
L631290:steps+=29;
r7=LD(u8,1,(1u+r0),6492816u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6492824u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6492827u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6492830u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6492834u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6492837u);
r7=LD(u8,1,(3u+r0),6492839u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6492850u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6492853u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6492856u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6492860u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6492863u);
r7=LD(u8,1,(3u+r0),6492865u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6492876u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6492879u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6492882u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6492886u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6492888u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6492816u;goto out_flags;}goto L631290;}
L6312e3:steps+=6;
{u32 x=LD(u32,4,r4,6492899u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492900u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492901u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6492902u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492906u);r4+=4;goto out;}
L6312eb:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631310;
L6312f0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6314cf;
L6312f8:steps+=6;
r2=LD(u8,1,(0u+r0),6492920u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r5<<0)),6492923u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6492926u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6492920u;goto out_flags;}goto L6312f8;}
L631308:steps+=6;
{u32 x=LD(u32,4,r4,6492936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492938u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6492939u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492943u);r4+=4;goto out;}
L631310:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6314cf;
L631318:steps+=2;
r3=LD(u8,1,(48u+r4),6492952u);
r1=(0u+r1);
L631320:steps+=11;
r7=LD(u8,1,(1u+r0),6492960u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6492968u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6492971u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6492974u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6492978u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6492980u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6492960u;goto out_flags;}goto L631320;}
L63133f:steps+=6;
{u32 x=LD(u32,4,r4,6492991u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6492992u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6492993u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6492994u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6492998u);r4+=4;goto out;}
L631347:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631424;
L631350:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6493010u);
if((cf|zf))goto L631424;
L63135c:steps+=5;
r1=(4294967295u+r6);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6493029u);
r4=(0u+r4);
L631370:steps+=57;
r1=LD(u8,1,(0u+r0),6493040u);
r7=r1;
{u32 x=r7,y=(12u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
r6=r1;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r7<<2));
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r7;
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),6493077u)))<<0)&255u);
r0=(0u+(r1<<2));
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),6493101u)))<<0)&255u);
{u32 x=r6,y=(48u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=((r1>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(207u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r6;
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+(r6<<2));
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),6493152u)))<<0)&255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(195u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u32,4,(16u+r4),6493167u);
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r5<<0)),6493173u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r2>>0)&255u),y=(192u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r3>>0)&255u),6493184u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6493189u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6493189u);}
ST(u32,4,(16u+r4),r0,6493194u);
if(!zf){if(steps>=X->end){pc=6493040u;goto out_flags;}goto L631370;}
L631414:steps+=4;
r2=LD(u32,4,(44u+r4),6493204u);
r0=LD(u32,4,(36u+r4),6493208u);
r7=LD(u32,4,(32u+r4),6493212u);
r6=LD(u32,4,(24u+r4),6493216u);
L631424:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6493220u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63147c;
L63142c:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if((cf|zf))goto L6314cf;
L631436:steps+=4;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L631440:steps+=19;
r0=LD(u8,1,(0u+r2),6493248u);
r1=r0;
{u32 x=r1,y=(240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r5<<0)),6493266u)))<<0)&255u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r5<<0)),6493279u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(240u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(4u)&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r2),((r1>>0)&255u),6493290u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6493248u;goto out_flags;}goto L631440;}
L631474:steps+=6;
{u32 x=LD(u32,4,r4,6493300u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6493301u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6493302u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6493303u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6493307u);r4+=4;goto out;}
L63147c:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63149d;
L631481:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6314cf;
L631485:steps+=6;
r1=LD(u8,1,(0u+r0),6493317u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r5<<0)),6493320u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6493323u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6493317u;goto out_flags;}goto L631485;}
L631495:steps+=6;
{u32 x=LD(u32,4,r4,6493333u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6493334u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6493335u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6493336u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6493340u);r4+=4;goto out;}
L63149d:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6314cf;
L6314a2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6314cf;
L6314a6:steps+=2;
r3=LD(u8,1,(48u+r4),6493350u);
goto L6314b0;
L6314b0:steps+=11;
r7=LD(u8,1,(1u+r0),6493360u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6493368u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6493371u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6493374u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6493378u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6493380u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6493360u;goto out_flags;}goto L6314b0;}
L6314cf:steps+=6;
{u32 x=LD(u32,4,r4,6493391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6493392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6493393u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6493394u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6493398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f631500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6493440u:goto L631500;
case 6493463u:goto L631517;
case 6493476u:goto L631524;
case 6493488u:goto L631530;
case 6493493u:goto L631535;
case 6493502u:goto L63153e;
case 6493534u:goto L63155e;
case 6493538u:goto L631562;
case 6493554u:goto L631572;
case 6493561u:goto L631579;
case 6493564u:goto L63157c;
case 6493574u:goto L631586;
case 6493579u:goto L63158b;
case 6493618u:goto L6315b2;
case 6493622u:goto L6315b6;
case 6493638u:goto L6315c6;
case 6493645u:goto L6315cd;
case 6493648u:goto L6315d0;
case 6493658u:goto L6315da;
case 6493660u:goto L6315dc;
case 6493693u:goto L6315fd;
case 6493697u:goto L631601;
case 6493713u:goto L631611;
case 6493720u:goto L631618;
case 6493723u:goto L63161b;
case 6493733u:goto L631625;
case 6493737u:goto L631629;
case 6493748u:goto L631634;
case 6493758u:goto L63163e;
case 6493777u:goto L631651;
case 6493796u:goto L631664;
case 6493798u:goto L631666;
case 6493807u:goto L63166f;
case 6493812u:goto L631674;
case 6493821u:goto L63167d;
case 6493883u:goto L6316bb;
case 6493887u:goto L6316bf;
case 6493912u:goto L6316d8;
case 6493927u:goto L6316e7;
case 6493936u:goto L6316f0;
case 6493994u:goto L63172a;
case 6493998u:goto L63172e;
case 6494017u:goto L631741;
case 6494019u:goto L631743;
default:goto out_flags;}
L631500:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6493440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6493441u);r4=p;}
r3=LD(u32,4,(12u+r4),6493442u);
{u32 x=LD(u8,1,(8u+r3),6493446u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),6493450u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6493452u);r4=p;}
r5=LD(u32,4,(24u+r4),6493453u);
if(!zf)goto L631743;
L631517:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6493463u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6493468u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6493469u);r4=p;}
if(!cf)goto L631634;
L631524:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6315dc;
L631530:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L63158b;
L631535:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L631629;
L63153e:steps+=11;
r0=LD(u32,4,(28u+r4),6493502u);
r6=(4294967295u+r2);
{u32 k=(1u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(4294967295u+r2+(r0<<0));
r0=r2;
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L631629;
L63155e:steps+=1;
ST(u32,4,(16u+r4),r2,6493534u);
L631562:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6493538u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6493550u);
if(!zf)goto L631579;
L631572:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63157c;
L631579:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63157c:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6493567u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6493567u);}
if(!zf){if(steps>=X->end){pc=6493538u;goto out_flags;}goto L631562;}
L631586:steps+=1;
goto L631625;
L63158b:steps+=12;
r0=LD(u32,4,(28u+r4),6493579u);
r6=(4294967295u+r2);
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(4294967295u+r2+(r0<<0));
r1=(4294967295u+r2);
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L631629;
L6315b2:steps+=1;
ST(u32,4,(16u+r4),r2,6493618u);
L6315b6:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6493622u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6493634u);
if(!zf)goto L6315cd;
L6315c6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6315d0;
L6315cd:steps+=1;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6315d0:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6493651u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6493651u);}
if(!zf){if(steps>=X->end){pc=6493622u;goto out_flags;}goto L6315b6;}
L6315da:steps+=1;
goto L631625;
L6315dc:steps+=11;
r0=LD(u32,4,(28u+r4),6493660u);
r6=(4294967295u+r2);
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(4294967295u+r2+(r0<<0));
r1=(4294967295u+r2);
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=7u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L631629;
L6315fd:steps+=1;
ST(u32,4,(16u+r4),r2,6493693u);
L631601:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6493697u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6493709u);
if(!zf)goto L631618;
L631611:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63161b;
L631618:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63161b:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6493726u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6493726u);}
if(!zf){if(steps>=X->end){pc=6493697u;goto out_flags;}goto L631601;}
L631625:steps+=1;
r3=LD(u32,4,(24u+r4),6493733u);
L631629:steps+=3;
ST(u8,1,(9u+r3),8u,6493737u);
ST(u8,1,(11u+r3),8u,6493741u);
ST(u32,4,(4u+r3),r2,6493745u);
L631634:steps+=2;
{u32 x=LD(u8,1,(9u+r3),6493748u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631741;
L63163e:steps+=4;
{u32 x=LD(u32,4,(36u+r4),6493758u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),6493763u);
r1=(4294967295u+r2+(r0<<0));
if(zf)goto L6316d8;
L631651:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(0u+(r2<<2));
ST(u32,4,(24u+r4),r6,6493786u);
r0=(4294967295u+r6+(r0<<0));
if((cf|zf))goto L6316bf;
L631664:steps+=1;
r7=r2;
L631666:steps+=3;
r6=LD(u8,1,(0u+r1),6493798u);
{u32 x=r6,y=(LD(u32,4,(40u+r4),6493801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L631674;
L63166f:steps+=2;
ST(u8,1,(0u+r0),255u,6493807u);
goto L63167d;
L631674:steps+=3;
r2=LD(u32,4,(36u+r4),6493812u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r2<<0)),6493816u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6493819u);
L63167d:steps+=19;
r6=LD(u8,1,(0u+r1),6493821u);
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(2u+r6+(r2<<0)),6493828u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6493833u);
r6=LD(u8,1,(0u+r1),6493836u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(1u+r6+(r2<<0)),6493846u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6493854u);
r6=LD(u8,1,(0u+r1),6493856u);
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(0u+r6+(r2<<0)),6493863u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6493870u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6493798u;goto out_flags;}goto L631666;}
L6316bb:steps+=1;
r6=LD(u32,4,(24u+r4),6493883u);
L6316bf:steps+=11;
{u32 x=LD(u32,4,r4,6493887u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6493888u);
{u32 x=LD(u32,4,r4,6493891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6493892u);r4+=4;r5=x;}
ST(u8,1,(11u+r3),32u,6493893u);
ST(u8,1,(8u+r3),6u,6493897u);
ST(u8,1,(10u+r3),4u,6493901u);
ST(u8,1,(9u+r3),8u,6493905u);
{u32 x=LD(u32,4,r4,6493909u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6493910u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6493911u);r4+=4;goto out;}
L6316d8:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(0u+r2+(r2<<1));
ST(u32,4,(24u+r4),r6,6493917u);
r0=(4294967295u+r6+(r0<<0));
if((cf|zf))goto L63172e;
L6316e7:steps+=2;
r7=r2;
r4=(0u+r4);
L6316f0:steps+=18;
r6=LD(u8,1,(0u+r1),6493936u);
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(2u+r6+(r2<<0)),6493943u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6493948u);
r6=LD(u8,1,(0u+r1),6493950u);
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(1u+r6+(r2<<0)),6493957u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6493965u);
r6=LD(u8,1,(0u+r1),6493967u);
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(0u+r6+(r2<<0)),6493974u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6493981u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6493936u;goto out_flags;}goto L6316f0;}
L63172a:steps+=1;
r6=LD(u32,4,(24u+r4),6493994u);
L63172e:steps+=5;
ST(u8,1,(11u+r3),24u,6493998u);
ST(u8,1,(8u+r3),2u,6494002u);
ST(u8,1,(10u+r3),3u,6494006u);
ST(u32,4,(4u+r3),r6,6494010u);
ST(u8,1,(9u+r3),8u,6494013u);
L631741:steps+=2;
{u32 x=LD(u32,4,r4,6494017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6494018u);r4+=4;r6=x;}
L631743:steps+=4;
{u32 x=LD(u32,4,r4,6494019u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6494020u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6494021u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6494022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f631750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6494032u:goto L631750;
case 6494060u:goto L63176c;
case 6494068u:goto L631774;
case 6494074u:goto L63177a;
case 6494086u:goto L631786;
case 6494097u:goto L631791;
case 6494109u:goto L63179d;
case 6494114u:goto L6317a2;
case 6494123u:goto L6317ab;
case 6494175u:goto L6317df;
case 6494179u:goto L6317e3;
case 6494203u:goto L6317fb;
case 6494210u:goto L631802;
case 6494215u:goto L631807;
case 6494225u:goto L631811;
case 6494230u:goto L631816;
case 6494275u:goto L631843;
case 6494279u:goto L631847;
case 6494316u:goto L63186c;
case 6494323u:goto L631873;
case 6494326u:goto L631876;
case 6494336u:goto L631880;
case 6494338u:goto L631882;
case 6494380u:goto L6318ac;
case 6494384u:goto L6318b0;
case 6494410u:goto L6318ca;
case 6494417u:goto L6318d1;
case 6494420u:goto L6318d4;
case 6494430u:goto L6318de;
case 6494434u:goto L6318e2;
case 6494438u:goto L6318e6;
case 6494453u:goto L6318f5;
case 6494461u:goto L6318fd;
case 6494468u:goto L631904;
case 6494484u:goto L631914;
case 6494486u:goto L631916;
case 6494495u:goto L63191f;
case 6494500u:goto L631924;
case 6494503u:goto L631927;
case 6494521u:goto L631939;
case 6494537u:goto L631949;
case 6494541u:goto L63194d;
case 6494556u:goto L63195c;
case 6494561u:goto L631961;
case 6494572u:goto L63196c;
case 6494583u:goto L631977;
case 6494592u:goto L631980;
case 6494623u:goto L63199f;
case 6494639u:goto L6319af;
case 6494647u:goto L6319b7;
case 6494659u:goto L6319c3;
case 6494666u:goto L6319ca;
case 6494685u:goto L6319dd;
case 6494688u:goto L6319e0;
case 6494699u:goto L6319eb;
case 6494710u:goto L6319f6;
case 6494720u:goto L631a00;
case 6494725u:goto L631a05;
case 6494728u:goto L631a08;
case 6494771u:goto L631a33;
case 6494776u:goto L631a38;
case 6494784u:goto L631a40;
case 6494803u:goto L631a53;
case 6494805u:goto L631a55;
case 6494821u:goto L631a65;
case 6494837u:goto L631a75;
case 6494852u:goto L631a84;
case 6494863u:goto L631a8f;
case 6494872u:goto L631a98;
case 6494958u:goto L631aee;
case 6494962u:goto L631af2;
case 6494975u:goto L631aff;
case 6494992u:goto L631b10;
default:goto out_flags;}
L631750:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6494035u);r4=p;}
r3=LD(u32,4,(16u+r4),6494036u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r3),6494040u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6494045u);r4=p;}
r5=LD(u32,4,(24u+r4),6494046u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6494050u);r4=p;}
r6=LD(u32,4,(0u+r3),6494051u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6494053u);r4=p;}
if(!zf)goto L6319af;
L63176c:steps+=3;
r1=LD(u32,4,(36u+r4),6494060u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63177a;
L631774:steps+=2;
r7=LD(u16,2,(8u+r1),6494068u);
goto L631786;
L63177a:steps+=2;
ST(u32,4,(16u+r4),0u,6494074u);
r7=LD(u32,4,(16u+r4),6494082u);
L631786:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6494086u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6318f5;
L631791:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L631882;
L63179d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L631816;
L6317a2:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6318e6;
L6317ab:steps+=18;
r0=r7;
r2=(4294967295u+r6);
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=((r0>>0)&65535u);
r7=(4294967295u+r6);
r0=r2;
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=4u;
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6494161u);
r3=(4294967295u+r6+(r5<<0));
if((cf|zf))goto L6318de;
L6317df:steps+=1;
ST(u32,4,(20u+r4),r6,6494175u);
L6317e3:steps+=10;
r0=LD(u8,1,(0u+r7),6494179u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(4u)&31;if(k){u32 x=((r1>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r3),((r1>>0)&255u),6494199u);
if(!zf)goto L631802;
L6317fb:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L631807;
L631802:steps+=1;
r2=4u;
L631807:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6494218u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6494218u);}
if(!zf){if(steps>=X->end){pc=6494179u;goto out_flags;}goto L6317e3;}
L631811:steps+=1;
goto L6318de;
L631816:steps+=14;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(85u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=((r7>>0)&65535u);
ST(u32,4,(16u+r4),r2,6494236u);
r0=(4294967295u+r6);
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967295u+r6);
r2=3u;
{u32 k=(2u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967295u+r6+(r5<<0));
if((cf|zf))goto L6318de;
L631843:steps+=1;
ST(u32,4,(20u+r4),r6,6494275u);
L631847:steps+=17;
r0=LD(u8,1,(0u+r7),6494279u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r3),((r1>>0)&255u),6494312u);
if(!zf)goto L631873;
L63186c:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L631876;
L631873:steps+=1;
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L631876:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6494329u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6494329u);}
if(!zf){if(steps>=X->end){pc=6494279u;goto out_flags;}goto L631847;}
L631880:steps+=1;
goto L6318de;
L631882:steps+=13;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=((r7>>0)&65535u);
r7=(4294967295u+r6);
r1=(4294967295u+r6);
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=7u;
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6494370u);
r2=(4294967295u+r6+(r5<<0));
if((cf|zf))goto L6318e2;
L6318ac:steps+=1;
ST(u32,4,(20u+r4),r6,6494380u);
L6318b0:steps+=10;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6494384u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r2),((r3>>0)&255u),6494406u);
if(!zf)goto L6318d1;
L6318ca:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6318d4;
L6318d1:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6318d4:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),6494423u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6494423u);}
if(!zf){if(steps>=X->end){pc=6494384u;goto out_flags;}goto L6318b0;}
L6318de:steps+=1;
r3=LD(u32,4,(28u+r4),6494430u);
L6318e2:steps+=1;
r7=LD(u32,4,(16u+r4),6494434u);
L6318e6:steps+=4;
r1=LD(u32,4,(36u+r4),6494438u);
ST(u8,1,(9u+r3),8u,6494442u);
ST(u8,1,(11u+r3),8u,6494446u);
ST(u32,4,(4u+r3),r6,6494450u);
L6318f5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L631b10;
L6318fd:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6494461u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631949;
L631904:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r6+(r5<<0));
r0=(4294967295u+r5+(r6<<1));
if((cf|zf))goto L63199f;
L631914:steps+=1;
r5=r6;
L631916:steps+=3;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6494486u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631924;
L63191f:steps+=2;
ST(u8,1,(0u+r0),0u,6494495u);
goto L631927;
L631924:steps+=1;
ST(u8,1,(0u+r0),255u,6494500u);
L631927:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6494503u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6494508u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6494486u;goto out_flags;}goto L631916;}
L631939:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6494521u)))<<0)&255u);
ST(u8,1,(8u+r3),4u,6494524u);
ST(u8,1,(10u+r3),2u,6494528u);
goto L631aff;
L631949:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63199f;
L63194d:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),6494543u);
r1=(4294967295u+r0+(r5<<0));
r0=(4294967295u+r5+(r0<<1));
if((cf|zf))goto L63199f;
L63195c:steps+=2;
r5=((r7>>0)&65535u);
r7=r6;
L631961:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967295u+r1),6494563u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6494566u)))<<0)&255u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631977;
L63196c:steps+=4;
ST(u8,1,(0u+r0),0u,6494572u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),0u,6494578u);
goto L631980;
L631977:steps+=3;
ST(u8,1,(0u+r0),255u,6494583u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),255u,6494589u);
L631980:steps+=11;
r2=LD(u8,1,(0u+r1),6494592u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6494598u);
r2=LD(u8,1,(4294967295u+r1),6494600u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6494610u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6494561u;goto out_flags;}goto L631961;}
L63199f:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6494623u)))<<0)&255u);
ST(u8,1,(8u+r3),4u,6494626u);
ST(u8,1,(10u+r3),2u,6494630u);
goto L631aff;
L6319af:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631b10;
L6319b7:steps+=3;
r7=LD(u32,4,(36u+r4),6494647u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L631b10;
L6319c3:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6494659u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631a38;
L6319ca:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),6494668u);
r1=(4294967295u+r1+(r5<<0));
r0=(4294967295u+r5+(r6<<2));
if((cf|zf))goto L631af2;
L6319dd:steps+=2;
r5=r6;

L6319e0:steps+=3;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(4294967294u+r1),6494688u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(2u+r7),6494693u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631a05;
L6319eb:steps+=3;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r1),6494699u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(4u+r7),6494704u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631a05;
L6319f6:steps+=3;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6494710u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(6u+r7),6494714u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631a05;
L631a00:steps+=2;
ST(u8,1,(0u+r0),0u,6494720u);
goto L631a08;
L631a05:steps+=1;
ST(u8,1,(0u+r0),255u,6494725u);
L631a08:steps+=15;
r2=LD(u8,1,(0u+r1),6494728u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6494734u);
r2=LD(u8,1,(4294967295u+r1),6494736u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6494746u);
r2=LD(u8,1,(4294967295u+r1),6494748u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6494758u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6494688u;goto out_flags;}goto L6319e0;}
L631a33:steps+=1;
goto L631af2;
L631a38:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631af2;
L631a40:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),6494786u);
r1=(4294967295u+r0+(r5<<0));
r0=(4294967295u+r5+(r6<<3));
if((cf|zf))goto L631af2;
L631a53:steps+=1;
r5=r6;
L631a55:steps+=6;
r3=LD(u16,2,(2u+r7),6494805u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967291u+r1),6494811u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r1),6494814u)))<<0)&255u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631a8f;
L631a65:steps+=6;
r3=LD(u16,2,(4u+r7),6494821u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967293u+r1),6494827u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967294u+r1),6494830u)))<<0)&255u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631a8f;
L631a75:steps+=6;
r3=LD(u16,2,(6u+r7),6494837u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967295u+r1),6494843u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6494846u)))<<0)&255u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631a8f;
L631a84:steps+=4;
ST(u8,1,(0u+r0),0u,6494852u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),0u,6494858u);
goto L631a98;
L631a8f:steps+=3;
ST(u8,1,(0u+r0),255u,6494863u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),255u,6494869u);
L631a98:steps+=27;
r2=LD(u8,1,(0u+r1),6494872u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6494875u);
r2=LD(u8,1,(4294967295u+r1),6494878u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6494888u);
r2=LD(u8,1,(4294967295u+r1),6494891u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6494901u);
r2=LD(u8,1,(4294967295u+r1),6494904u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6494917u);
r2=LD(u8,1,(4294967295u+r1),6494919u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6494929u);
r2=LD(u8,1,(4294967295u+r1),6494931u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6494941u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6494805u;goto out_flags;}goto L631a55;}
L631aee:steps+=1;
r3=LD(u32,4,(28u+r4),6494958u);
L631af2:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6494962u)))<<0)&255u);
ST(u8,1,(8u+r3),6u,6494965u);
ST(u8,1,(10u+r3),4u,6494969u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L631aff:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(11u+r3),((r0>>0)&255u),6494977u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4u+r3),r0,6494989u);
L631b10:steps+=6;
{u32 x=LD(u32,4,r4,6494992u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6494993u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6494994u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6494995u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6494999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f631b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6495008u:goto L631b20;
case 6495036u:goto L631b3c;
case 6495040u:goto L631b40;
case 6495045u:goto L631b45;
case 6495051u:goto L631b4b;
case 6495056u:goto L631b50;
case 6495119u:goto L631b8f;
case 6495123u:goto L631b93;
case 6495157u:goto L631bb5;
case 6495161u:goto L631bb9;
case 6495165u:goto L631bbd;
case 6495170u:goto L631bc2;
case 6495176u:goto L631bc8;
case 6495184u:goto L631bd0;
case 6495247u:goto L631c0f;
case 6495251u:goto L631c13;
case 6495285u:goto L631c35;
case 6495289u:goto L631c39;
case 6495293u:goto L631c3d;
case 6495298u:goto L631c42;
case 6495304u:goto L631c48;
case 6495320u:goto L631c58;
default:goto out_flags;}
L631b20:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6495008u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6495009u);r4=p;}
r5=LD(u32,4,(12u+r4),6495010u);
r2=LD(u32,4,(0u+r5),6495014u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6495017u);r4=p;}
r6=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6495020u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6495025u);r4=p;}
r7=r1;
ST(u32,4,(12u+r4),r2,6495028u);
r1=(r1&4294967040u)|((((u32)(8u))<<0)&255u);
if(!zf)goto L631bb5;
L631b3c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L631bb5;
L631b40:steps+=2;
{u32 x=LD(u8,1,(9u+r5),6495040u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631bb5;
L631b45:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if((cf|zf))goto L631b93;
L631b4b:steps+=2;
ST(u32,4,(20u+r4),r2,6495051u);

L631b50:steps+=20;
r0=LD(u8,1,(0u+r1),6495056u);
r6=LD(u8,1,(1u+r1),6495059u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r1),6495066u);
{u32 x=r0,y=(248u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(248u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r3<<0)),6495101u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6495104u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),6495112u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6495112u);}
if(!zf){if(steps>=X->end){pc=6495056u;goto out_flags;}goto L631b50;}
L631b8f:steps+=1;
r2=LD(u32,4,(12u+r4),6495119u);
L631b93:steps+=14;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r5),6495123u)))<<0)&255u);
r1=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6495135u);r4+=4;r7=x;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,r4,6495139u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),3u,6495140u);
ST(u8,1,(10u+r5),1u,6495144u);
ST(u8,1,(11u+r5),((r0>>0)&255u),6495148u);
ST(u32,4,(4u+r5),r1,6495151u);
{u32 x=LD(u32,4,r4,6495154u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6495155u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6495156u);r4+=4;goto out;}
L631bb5:steps+=2;
{u32 x=((r0>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631c35;
L631bb9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L631c35;
L631bbd:steps+=2;
{u32 x=LD(u8,1,(9u+r5),6495165u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631c35;
L631bc2:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if((cf|zf))goto L631c13;
L631bc8:steps+=2;
ST(u32,4,(20u+r4),r2,6495176u);
r4=(0u+r4);
L631bd0:steps+=20;
r0=LD(u8,1,(0u+r1),6495184u);
r6=LD(u8,1,(1u+r1),6495187u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r1),6495194u);
{u32 x=r0,y=(248u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(248u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r3<<0)),6495229u)))<<0)&255u);
ST(u8,1,(0u+r7),((r2>>0)&255u),6495232u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),6495240u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6495240u);}
if(!zf){if(steps>=X->end){pc=6495184u;goto out_flags;}goto L631bd0;}
L631c0f:steps+=1;
r2=LD(u32,4,(12u+r4),6495247u);
L631c13:steps+=14;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r5),6495251u)))<<0)&255u);
ST(u8,1,(11u+r5),((r0>>0)&255u),6495254u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6495266u);r4+=4;r7=x;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6495270u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),3u,6495271u);
ST(u8,1,(10u+r5),1u,6495275u);
ST(u32,4,(4u+r5),r0,6495279u);
{u32 x=LD(u32,4,r4,6495282u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6495283u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6495284u);r4+=4;goto out;}
L631c35:steps+=2;
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631c58;
L631c39:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L631c58;
L631c3d:steps+=2;
{u32 x=LD(u8,1,(9u+r5),6495293u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L631c58;
L631c42:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if((cf|zf))goto L631c58;
L631c48:steps+=6;
r1=LD(u8,1,(0u+r0),6495304u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r6<<0)),6495307u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6495310u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6495304u;goto out_flags;}goto L631c48;}
L631c58:steps+=5;
{u32 x=LD(u32,4,r4,6495320u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6495321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6495322u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6495323u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6495324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f631c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6495328u:goto L631c60;
case 6495353u:goto L631c79;
case 6495370u:goto L631c8a;
case 6495391u:goto L631c9f;
case 6495403u:goto L631cab;
case 6495407u:goto L631caf;
case 6495423u:goto L631cbf;
case 6495441u:goto L631cd1;
case 6495454u:goto L631cde;
case 6495529u:goto L631d29;
case 6495544u:goto L631d38;
case 6495570u:goto L631d52;
case 6495588u:goto L631d64;
case 6495601u:goto L631d71;
case 6495676u:goto L631dbc;
case 6495690u:goto L631dca;
case 6495717u:goto L631de5;
case 6495723u:goto L631deb;
case 6495731u:goto L631df3;
case 6495747u:goto L631e03;
case 6495760u:goto L631e10;
case 6495835u:goto L631e5b;
case 6495844u:goto L631e64;
case 6495853u:goto L631e6d;
case 6495871u:goto L631e7f;
case 6495873u:goto L631e81;
case 6495884u:goto L631e8c;
case 6495888u:goto L631e90;
case 6495895u:goto L631e97;
case 6495901u:goto L631e9d;
case 6495914u:goto L631eaa;
case 6495920u:goto L631eb0;
case 6495929u:goto L631eb9;
case 6495934u:goto L631ebe;
case 6495944u:goto L631ec8;
case 6495948u:goto L631ecc;
case 6495954u:goto L631ed2;
case 6495958u:goto L631ed6;
case 6495962u:goto L631eda;
case 6495966u:goto L631ede;
case 6496013u:goto L631f0d;
case 6496025u:goto L631f19;
case 6496029u:goto L631f1d;
case 6496047u:goto L631f2f;
case 6496066u:goto L631f42;
case 6496070u:goto L631f46;
case 6496080u:goto L631f50;
case 6496092u:goto L631f5c;
case 6496108u:goto L631f6c;
case 6496145u:goto L631f91;
case 6496151u:goto L631f97;
case 6496155u:goto L631f9b;
case 6496180u:goto L631fb4;
case 6496226u:goto L631fe2;
case 6496256u:goto L632000;
case 6496260u:goto L632004;
case 6496292u:goto L632024;
case 6496300u:goto L63202c;
case 6496322u:goto L632042;
case 6496332u:goto L63204c;
case 6496352u:goto L632060;
case 6496356u:goto L632064;
case 6496390u:goto L632086;
case 6496399u:goto L63208f;
case 6496409u:goto L632099;
case 6496421u:goto L6320a5;
case 6496457u:goto L6320c9;
case 6496471u:goto L6320d7;
case 6496477u:goto L6320dd;
case 6496488u:goto L6320e8;
case 6496570u:goto L63213a;
case 6496585u:goto L632149;
case 6496589u:goto L63214d;
case 6496593u:goto L632151;
case 6496606u:goto L63215e;
case 6496633u:goto L632179;
case 6496653u:goto L63218d;
case 6496656u:goto L632190;
case 6496668u:goto L63219c;
case 6496700u:goto L6321bc;
case 6496714u:goto L6321ca;
case 6496720u:goto L6321d0;
case 6496731u:goto L6321db;
case 6496813u:goto L63222d;
case 6496832u:goto L632240;
case 6496836u:goto L632244;
case 6496857u:goto L632259;
case 6496863u:goto L63225f;
case 6496871u:goto L632267;
case 6496889u:goto L632279;
case 6496905u:goto L632289;
case 6496912u:goto L632290;
case 6496916u:goto L632294;
case 6496928u:goto L6322a0;
case 6496960u:goto L6322c0;
case 6496974u:goto L6322ce;
case 6496980u:goto L6322d4;
case 6496991u:goto L6322df;
case 6497073u:goto L632331;
case 6497088u:goto L632340;
default:goto out_flags;}
L631c60:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495328u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495328u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6495333u;if(X->exec(X->cpu,24,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495333u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6495339u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6495340u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6495341u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6495342u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495342u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L632340;
L631c79:steps+=3;
r1=8u;
{u32 x=LD(u8,1,(295u+r6),6495358u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L631e64;
L631c8a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495370u;if(X->exec(X->cpu,4,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495376u;if(X->exec(X->cpu,4,70239903328144ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495382u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495384u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495384u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L631cab;
L631c9f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495391u;if(X->exec(X->cpu,27,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495397u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495397u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495399u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495399u;}LOAD_REGS;LOAD_FLAGS;
goto L631caf;
L631cab:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495403u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495405u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495405u;}LOAD_REGS;LOAD_FLAGS;
L631caf:steps+=4;
r0=256u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495412u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495412u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6495423u,6495418u);r4=p;pc=t;goto out;}
L631cbf:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495423u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495423u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(356u+r6),r0,6495431u);
ST(u32,4,(20u+r4),r7,6495437u);
L631cd1:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495441u;if(X->exec(X->cpu,87,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495445u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495445u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6495454u,6495449u);r4=p;pc=t;goto out;}
L631cde:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495454u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495454u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(356u+r6),6495460u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495466u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495466u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6495470u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495475u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6495475u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6495482u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6495482u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,6495484u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6495497u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495503u;if(X->exec(X->cpu,41,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495503u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,6495507u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495511u;if(X->exec(X->cpu,42,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495511u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6495515u)))<<0)&255u);
ST(u8,1,(4294967295u+r7+(r1<<0)),((r0>>0)&255u),6495519u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495523u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495523u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6495441u;goto out_flags;}goto L631cd1;}
L631d29:steps+=3;
{u32 x=LD(u32,4,(112u+r6),6495529u),y=(6291584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6495536u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495536u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L632340;
L631d38:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495544u;if(X->exec(X->cpu,4,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495544u;}LOAD_REGS;LOAD_FLAGS;
r0=256u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495555u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495555u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495559u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495559u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495561u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495561u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6495570u,6495565u);r4=p;pc=t;goto out;}
L631d52:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495570u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495570u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(364u+r6),r0,6495578u);
ST(u32,4,(20u+r4),r7,6495584u);
L631d64:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495588u;if(X->exec(X->cpu,87,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495588u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495592u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495592u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6495601u,6495596u);r4=p;pc=t;goto out;}
L631d71:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495601u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495607u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495607u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(16u+r4),6495614u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495619u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6495619u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6495626u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6495626u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6495634u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495638u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495638u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(364u+r6),6495644u);
ST(u32,4,(20u+r4),r7,6495650u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495654u;if(X->exec(X->cpu,41,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495654u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495658u;if(X->exec(X->cpu,42,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495658u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6495662u)))<<0)&255u);
ST(u8,1,(4294967295u+r7+(r0<<0)),((r2>>0)&255u),6495666u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495670u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495670u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6495588u;goto out_flags;}goto L631d64;}
L631dbc:steps+=4;
r0=256u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495681u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495681u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6495690u,6495685u);r4=p;pc=t;goto out;}
L631dca:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495690u;if(X->exec(X->cpu,4,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495690u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495696u;if(X->exec(X->cpu,4,70239903328144ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495696u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(360u+r6),r0,6495702u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495708u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495710u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495710u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L631deb;
L631de5:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495717u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495719u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495719u;}LOAD_REGS;LOAD_FLAGS;
goto L631df3;
L631deb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495723u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495725u;if(X->exec(X->cpu,4,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495725u;}LOAD_REGS;LOAD_FLAGS;
L631df3:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6495733u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495733u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495737u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495737u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,6495743u);
L631e03:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495747u;if(X->exec(X->cpu,87,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495747u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495751u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495751u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6495760u,6495755u);r4=p;pc=t;goto out;}
L631e10:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495760u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495760u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(360u+r6),6495766u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495772u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495772u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6495776u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495781u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6495781u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495783u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6495783u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6495790u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6495803u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495803u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495809u;if(X->exec(X->cpu,41,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495809u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,6495813u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495817u;if(X->exec(X->cpu,42,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495817u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6495821u)))<<0)&255u);
ST(u8,1,(4294967295u+r7+(r2<<0)),((r1>>0)&255u),6495825u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495829u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495829u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6495747u;goto out_flags;}goto L631e03;}
L631e5b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495835u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495835u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6495837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6495838u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6495839u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6495843u);r4+=4;goto out;}
L631e64:steps+=2;
{u32 x=LD(u8,1,(294u+r6),6495844u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L631e90;
L631e6d:steps+=4;
r0=LD(u8,1,(380u+r6),6495853u);
r2=LD(u8,1,(381u+r6),6495860u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L631e81;
L631e7f:steps+=1;
r0=r2;
L631e81:steps+=3;
r2=LD(u8,1,(382u+r6),6495873u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L631e97;
L631e8c:steps+=2;
r0=r2;
goto L631e97;
L631e90:steps+=1;
r0=LD(u8,1,(383u+r6),6495888u);
L631e97:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L631eaa;
L631e9d:steps+=4;
r3=16u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6495908u);
goto L631eb0;
L631eaa:steps+=2;
ST(u32,4,(20u+r4),r7,6495914u);
r3=r7;
L631eb0:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6495920u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L631ec8;
L631eb9:steps+=2;
{u32 x=r3,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L631ec8;
L631ebe:steps+=2;
ST(u32,4,(20u+r4),5u,6495934u);
goto L631eda;
L631ec8:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L631ed2;
L631ecc:steps+=2;
ST(u32,4,(20u+r4),r1,6495948u);
goto L631eda;
L631ed2:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L631ede;
L631ed6:steps+=1;
ST(u32,4,(20u+r4),r7,6495958u);
L631eda:steps+=1;
r3=LD(u32,4,(20u+r4),6495962u);
L631ede:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6495966u;if(X->exec(X->cpu,4,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495966u;}LOAD_REGS;LOAD_FLAGS;
r0=((r3>>0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6495975u;if(X->exec(X->cpu,4,70239903328144ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495975u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6495983u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6495983u;}LOAD_REGS;LOAD_FLAGS;
r5=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(344u+r6),r0,6495992u);
ST(u32,4,(32u+r4),r1,6495998u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496002u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496002u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,6496007u);
if(pf)goto L631f19;
L631f0d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496013u;if(X->exec(X->cpu,27,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496019u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496019u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496021u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496021u;}LOAD_REGS;LOAD_FLAGS;
goto L631f1d;
L631f19:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496025u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496025u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496027u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496027u;}LOAD_REGS;LOAD_FLAGS;
L631f1d:steps+=4;
r0=(0u+(r5<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=6496036u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496036u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6496047u,6496042u);r4=p;pc=t;goto out;}
L631f2f:steps+=3;
{u32 x=LD(u32,4,(112u+r6),6496047u),y=(1152u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(368u+r6),r0,6496054u);
if(zf)goto L63208f;
L631f42:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L631f6c;
L631f46:steps+=1;
goto L631f50;
L631f50:steps+=3;
r0=512u;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6496092u,6496087u);r4=p;pc=t;goto out;}
L631f5c:steps+=5;
r1=LD(u32,4,(368u+r6),6496092u);
ST(u32,4,(0u+r1+(r7<<2)),r0,6496098u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6496080u;goto out_flags;}goto L631f50;}
L631f6c:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496108u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496108u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496112u;if(X->exec(X->cpu,20,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496112u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6496123u);
ST(u32,4,(28u+r4),r7,6496127u);
ST(u32,4,(36u+r4),r0,6496131u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496135u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496139u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496139u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L631f97;
L631f91:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496145u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496145u;}LOAD_REGS;LOAD_FLAGS;
L631f97:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496151u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496151u;}LOAD_REGS;LOAD_FLAGS;
L631f9b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496155u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496155u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496159u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496165u;if(X->exec(X->cpu,27,70239903328136ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496165u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496171u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496171u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6496180u,6496175u);r4=p;pc=t;goto out;}
L631fb4:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496180u;if(X->exec(X->cpu,27,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496180u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496184u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496184u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6496188u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6496198u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496202u;if(X->exec(X->cpu,41,67113158967336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496202u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496206u;if(X->exec(X->cpu,42,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496206u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(40u+r4),6496210u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6496216u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496220u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496220u;}LOAD_REGS;LOAD_FLAGS;
if(!(cf|zf))goto L63202c;
L631fe2:steps+=9;
r1=LD(u16,2,(28u+r4),6496226u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(((r1>>0)&255u)))<<8)&65280u);
r2=255u;
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r4),r2,6496246u);
goto L632004;
L632000:steps+=1;
r2=LD(u32,4,(16u+r4),6496256u);
L632004:steps+=10;
r1=LD(u32,4,(32u+r4),6496260u);
r3=LD(u32,4,(368u+r6),6496264u);
r5=r7;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(0u+r3+(r2<<2)),6496274u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(40u+r4),6496282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r2+(r5<<1)),((r0>>0)&65535u),6496286u);
if((cf|zf)){if(steps>=X->end){pc=6496256u;goto out_flags;}goto L632000;}
L632024:steps+=2;
r5=LD(u32,4,(24u+r4),6496292u);
r3=LD(u32,4,(20u+r4),6496296u);
L63202c:steps+=5;
r0=LD(u32,4,(28u+r4),6496300u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6496312u);
if((sf^of)){if(steps>=X->end){pc=6496155u;goto out_flags;}goto L631f9b;}
L632042:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r4),6496322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L632151;
L63204c:steps+=5;
r0=255u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,6496341u);
goto L632064;
L632060:steps+=1;
r0=LD(u32,4,(16u+r4),6496352u);
L632064:steps+=10;
r1=LD(u32,4,(32u+r4),6496356u);
r2=LD(u32,4,(368u+r6),6496360u);
r5=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r2+(r0<<2)),6496370u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(36u+r4),6496378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r0+(r5<<1)),65535u,6496382u);
if(cf){if(steps>=X->end){pc=6496352u;goto out_flags;}goto L632060;}
L632086:steps+=2;
r5=LD(u32,4,(24u+r4),6496390u);
goto L632151;
L63208f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63214d;
L632099:steps+=3;
r0=512u;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6496421u,6496416u);r4=p;pc=t;goto out;}
L6320a5:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496421u;if(X->exec(X->cpu,4,70239903327896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496421u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(368u+r6),6496427u);
r2=LD(u32,4,(20u+r4),6496433u);
ST(u32,4,(0u+r1+(r3<<2)),r0,6496437u);
r0=LD(u32,4,(8486704u+(r2<<2)),6496440u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r0;
L6320c9:steps+=5;
r0=r5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6496461u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496465u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496465u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L6320dd;
L6320d7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496471u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496471u;}LOAD_REGS;LOAD_FLAGS;
L6320dd:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496477u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496479u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496479u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6496488u,6496483u);r4=p;pc=t;goto out;}
L6320e8:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496488u;if(X->exec(X->cpu,4,70239903327896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496488u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(368u+r6),6496494u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496500u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496500u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6496504u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496509u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6496509u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6496516u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6496516u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r0,6496518u);
r0=LD(u32,4,(0u+r2+(r3<<2)),6496522u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496525u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496525u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6496534u;if(X->exec(X->cpu,41,67113158967336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496534u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6496550u;if(X->exec(X->cpu,42,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496550u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(40u+r4),6496554u)))<<0)&65535u);
ST(u16,2,(4294967294u+r7+(r0<<0)),((r1>>0)&65535u),6496559u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496564u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496564u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6496457u;goto out_flags;}goto L6320c9;}
L63213a:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6496573u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496573u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(LD(u32,4,(24u+r4),6496575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6496409u;goto out_flags;}goto L632099;}
L632149:steps+=1;
r5=LD(u32,4,(24u+r4),6496585u);
L63214d:steps+=1;
r3=LD(u32,4,(20u+r4),6496589u);
L632151:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6496593u),y=(6291584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632340;
L63215e:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496606u;if(X->exec(X->cpu,4,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496606u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6496614u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496614u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6496618u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496618u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496624u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496624u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6496633u,6496628u);r4=p;pc=t;goto out;}
L632179:steps+=5;
r7=LD(u32,4,(24u+r4),6496633u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(376u+r6),r0,6496641u);
if(((sf^of)|zf))goto L632244;
L63218d:steps+=1;
r1=(0u+r1);
L632190:steps+=3;
r0=512u;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6496668u,6496663u);r4=p;pc=t;goto out;}
L63219c:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496668u;if(X->exec(X->cpu,4,70239903327896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496668u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(376u+r6),6496674u);
ST(u32,4,(0u+r1+(r5<<2)),r0,6496680u);
r0=LD(u32,4,(8486704u+(r3<<2)),6496683u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r0;
L6321bc:steps+=5;
r2=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,6496704u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496708u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496708u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L6321d0;
L6321ca:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496714u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496714u;}LOAD_REGS;LOAD_FLAGS;
L6321d0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496720u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496722u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496722u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6496731u,6496726u);r4=p;pc=t;goto out;}
L6321db:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496731u;if(X->exec(X->cpu,4,70239903327896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496731u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(376u+r6),6496737u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496743u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496743u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6496747u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496752u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6496752u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r5<<2)),6496754u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496757u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6496757u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6496764u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496768u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496768u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6496789u;if(X->exec(X->cpu,41,67113158967336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496789u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496793u;if(X->exec(X->cpu,42,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496793u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(40u+r4),6496797u)))<<0)&65535u);
ST(u16,2,(4294967294u+r7+(r2<<0)),((r0>>0)&65535u),6496802u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496807u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496807u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6496700u;goto out_flags;}goto L6321bc;}
L63222d:steps+=5;
r3=LD(u32,4,(20u+r4),6496813u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496817u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496817u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r4),6496822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6496656u;goto out_flags;}goto L632190;}
L632240:steps+=1;
r7=LD(u32,4,(24u+r4),6496832u);
L632244:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496836u;if(X->exec(X->cpu,4,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496836u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496842u;if(X->exec(X->cpu,4,70239903328144ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496842u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496848u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496850u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496850u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L63225f;
L632259:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496857u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496857u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496859u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496859u;}LOAD_REGS;LOAD_FLAGS;
goto L632267;
L63225f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496863u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496863u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496865u;if(X->exec(X->cpu,4,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496865u;}LOAD_REGS;LOAD_FLAGS;
L632267:steps+=4;
r0=(0u+(r7<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=6496878u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496878u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6496889u,6496884u);r4=p;pc=t;goto out;}
L632279:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(372u+r6),r0,6496893u);
if(((sf^of)|zf))goto L632340;
L632289:steps+=1;
goto L632294;
L632290:steps+=1;
r3=LD(u32,4,(20u+r4),6496912u);
L632294:steps+=3;
r0=512u;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6496928u,6496923u);r4=p;pc=t;goto out;}
L6322a0:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496928u;if(X->exec(X->cpu,4,70239903327896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496928u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(372u+r6),6496934u);
ST(u32,4,(0u+r1+(r5<<2)),r0,6496940u);
r0=LD(u32,4,(8486704u+(r3<<2)),6496943u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r0;
L6322c0:steps+=5;
r2=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,6496964u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6496968u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496968u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L6322d4;
L6322ce:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496974u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496974u;}LOAD_REGS;LOAD_FLAGS;
L6322d4:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496980u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496982u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496982u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,6496991u,6496986u);r4=p;pc=t;goto out;}
L6322df:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6496991u;if(X->exec(X->cpu,4,70239903327896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6496991u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(372u+r6),6496997u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6497003u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6497003u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6497007u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6497012u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6497012u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r5<<2)),6497014u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6497017u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6497017u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6497024u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6497028u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6497028u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6497049u;if(X->exec(X->cpu,41,67113158967336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6497049u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6497053u;if(X->exec(X->cpu,42,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6497053u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(40u+r4),6497057u)))<<0)&65535u);
ST(u16,2,(4294967294u+r7+(r2<<0)),((r0>>0)&65535u),6497062u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6497067u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6497067u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6496960u;goto out_flags;}goto L6322c0;}
L632331:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6497076u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6497076u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(LD(u32,4,(24u+r4),6497078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6496912u;goto out_flags;}goto L632290;}
L632340:steps+=5;
{u32 x=LD(u32,4,r4,6497088u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6497089u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6497090u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6497094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f632350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6497104u:goto L632350;
case 6497116u:goto L63235c;
case 6497121u:goto L632361;
case 6497127u:goto L632367;
case 6497138u:goto L632372;
case 6497145u:goto L632379;
case 6497155u:goto L632383;
case 6497167u:goto L63238f;
case 6497168u:goto L632390;
case 6497175u:goto L632397;
case 6497180u:goto L63239c;
case 6497183u:goto L63239f;
case 6497194u:goto L6323aa;
case 6497201u:goto L6323b1;
case 6497206u:goto L6323b6;
case 6497213u:goto L6323bd;
case 6497218u:goto L6323c2;
case 6497223u:goto L6323c7;
case 6497238u:goto L6323d6;
case 6497249u:goto L6323e1;
case 6497253u:goto L6323e5;
case 6497267u:goto L6323f3;
case 6497269u:goto L6323f5;
case 6497276u:goto L6323fc;
case 6497300u:goto L632414;
case 6497303u:goto L632417;
case 6497308u:goto L63241c;
default:goto out_flags;}
L632350:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497104u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(20u+r6),6497107u),y=(202u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632379;
L63235c:steps+=1;
{u32 t=6554064u,p=r4-4;ST(u32,4,p,6497121u,6497116u);r4=p;pc=t;goto out;}
L632361:steps+=2;
{u32 x=LD(u8,1,(64u+r6),6497121u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632372;
L632367:steps+=4;
ST(u32,4,(20u+r6),207u,6497127u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6497136u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6497137u);r4+=4;goto out;}
L632372:steps+=1;
ST(u32,4,(20u+r6),203u,6497138u);
L632379:steps+=3;
r0=LD(u32,4,(20u+r6),6497145u);
{u32 x=r0,y=(203u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6323f5;
L632383:steps+=3;
r0=LD(u32,4,(400u+r6),6497155u);
{u32 x=LD(u8,1,(16u+r0),6497161u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6323e5;
L63238f:steps+=1;

L632390:steps+=3;
r0=LD(u32,4,(8u+r6),6497168u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63239f;
L632397:steps+=3;
r1=LD(u32,4,(0u+r0),6497175u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497177u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6497180u,6497178u);r4=p;pc=t;goto out;}
L63239c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63239f:steps+=4;
r2=LD(u32,4,(400u+r6),6497183u);
r0=LD(u32,4,(0u+r2),6497189u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497191u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6497194u,6497192u);r4=p;pc=t;goto out;}
L6323aa:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6323e1;
L6323b1:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6323e5;
L6323b6:steps+=3;
r1=LD(u32,4,(8u+r6),6497206u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6497168u;goto out_flags;}goto L632390;}
L6323bd:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6323c7;
L6323c2:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6497168u;goto out_flags;}goto L632390;}
L6323c7:steps+=5;
{u32 x=LD(u32,4,(4u+r1),6497223u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6497223u);}
r0=LD(u32,4,(8u+r6),6497227u);
r1=LD(u32,4,(4u+r0),6497230u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6497233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6497168u;goto out_flags;}goto L632390;}
L6323d6:steps+=3;
r2=LD(u32,4,(284u+r6),6497238u);
{u32 x=LD(u32,4,(8u+r0),6497244u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6497244u);}
{if(steps>=X->end){pc=6497168u;goto out_flags;}goto L632390;}
L6323e1:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6497251u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6497252u);r4+=4;goto out;}
L6323e5:steps+=3;
r0=LD(u32,4,(124u+r6),6497253u);
ST(u32,4,(132u+r6),r0,6497256u);
{u32 t=6497312u,p=r4-4;ST(u32,4,p,6497267u,6497262u);r4=p;pc=t;goto out;}
L6323f3:steps+=2;
{u32 x=LD(u32,4,r4,6497267u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6497268u);r4+=4;goto out;}
L6323f5:steps+=2;
{u32 x=r0,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632417;
L6323fc:steps+=9;
r1=LD(u32,4,(0u+r6),6497276u);
ST(u32,4,(20u+r1),20u,6497278u);
r2=LD(u32,4,(0u+r6),6497285u);
r0=LD(u32,4,(20u+r6),6497287u);
ST(u32,4,(24u+r2),r0,6497290u);
r1=LD(u32,4,(0u+r6),6497293u);
r2=LD(u32,4,(0u+r1),6497295u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497297u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6497300u,6497298u);r4=p;pc=t;goto out;}
L632414:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632417:steps+=1;
{u32 t=6497312u,p=r4-4;ST(u32,4,p,6497308u,6497303u);r4=p;pc=t;goto out;}
L63241c:steps+=2;
{u32 x=LD(u32,4,r4,6497308u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6497309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f632420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6497312u:goto L632420;
case 6497324u:goto L63242c;
case 6497335u:goto L632437;
case 6497348u:goto L632444;
case 6497360u:goto L632450;
case 6497363u:goto L632453;
case 6497370u:goto L63245a;
case 6497376u:goto L632460;
case 6497383u:goto L632467;
case 6497403u:goto L63247b;
case 6497406u:goto L63247e;
case 6497425u:goto L632491;
case 6497434u:goto L63249a;
case 6497441u:goto L6324a1;
case 6497453u:goto L6324ad;
case 6497464u:goto L6324b8;
case 6497485u:goto L6324cd;
case 6497507u:goto L6324e3;
default:goto out_flags;}
L632420:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6497312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6497313u);r4=p;}
r7=204u;
{u32 x=LD(u32,4,(20u+r6),6497319u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632444;
L63242c:steps+=4;
r0=LD(u32,4,(384u+r6),6497324u);
r1=LD(u32,4,(0u+r0),6497330u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497332u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6497335u,6497333u);r4=p;pc=t;goto out;}
L632437:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(120u+r6),0u,6497338u);
ST(u32,4,(20u+r6),r7,6497345u);
L632444:steps+=3;
r2=LD(u32,4,(384u+r6),6497348u);
{u32 x=LD(u8,1,(8u+r2),6497354u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6324cd;
L632450:steps+=1;
r7=(120u+r6);
L632453:steps+=3;
r0=LD(u32,4,(0u+r7),6497363u);
{u32 x=r0,y=(LD(u32,4,(96u+r6),6497365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6324a1;
L63245a:steps+=1;
r3=(0u+r3);
L632460:steps+=3;
r1=LD(u32,4,(8u+r6),6497376u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63247e;
L632467:steps+=8;
ST(u32,4,(4u+r1),r0,6497383u);
r0=LD(u32,4,(8u+r6),6497386u);
r1=LD(u32,4,(96u+r6),6497389u);
ST(u32,4,(8u+r0),r1,6497392u);
r2=LD(u32,4,(8u+r6),6497395u);
r0=LD(u32,4,(0u+r2),6497398u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497400u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6497403u,6497401u);r4=p;pc=t;goto out;}
L63247b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63247e:steps+=8;
r1=LD(u32,4,(388u+r6),6497406u);
r2=LD(u32,4,(4u+r1),6497412u);
r3=LD(u32,4,(0u+r7),6497415u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6497417u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6497419u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6497420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497422u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6497425u,6497423u);r4=p;pc=t;goto out;}
L632491:steps+=4;
r0=LD(u32,4,(0u+r7),6497425u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6324e3;
L63249a:steps+=3;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(96u+r6),6497436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6497376u;goto out_flags;}goto L632460;}
L6324a1:steps+=4;
r2=LD(u32,4,(384u+r6),6497441u);
r0=LD(u32,4,(4u+r2),6497447u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497450u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6497453u,6497451u);r4=p;pc=t;goto out;}
L6324ad:steps+=4;
r1=LD(u32,4,(384u+r6),6497453u);
r2=LD(u32,4,(0u+r1),6497459u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497461u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6497464u,6497462u);r4=p;pc=t;goto out;}
L6324b8:steps+=5;
ST(u32,4,(0u+r7),0u,6497464u);
r0=LD(u32,4,(384u+r6),6497470u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r0),6497479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6497363u;goto out_flags;}goto L632453;}
L6324cd:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(65u+r6),6497487u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6497490u);r4+=4;r7=x;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6497496u);r4+=4;r3=x;}
{u32 x=r1,y=(205u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r6),r1,6497503u);
{pc=LD(u32,4,r4,6497506u);r4+=4;goto out;}
L6324e3:steps+=4;
{u32 x=LD(u32,4,r4,6497507u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6497510u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6497511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6324f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6497520u:goto L6324f0;
case 6497530u:goto L6324fa;
case 6497554u:goto L632512;
case 6497557u:goto L632515;
case 6497565u:goto L63251d;
case 6497584u:goto L632530;
case 6497591u:goto L632537;
case 6497598u:goto L63253e;
case 6497618u:goto L632552;
case 6497621u:goto L632555;
case 6497636u:goto L632564;
case 6497650u:goto L632572;
case 6497653u:goto L632575;
case 6497716u:goto L6325b4;
case 6497724u:goto L6325bc;
case 6497743u:goto L6325cf;
case 6497749u:goto L6325d5;
case 6497756u:goto L6325dc;
case 6497776u:goto L6325f0;
case 6497779u:goto L6325f3;
case 6497799u:goto L632607;
case 6497815u:goto L632617;
case 6497818u:goto L63261a;
case 6497835u:goto L63262b;
case 6497842u:goto L632632;
case 6497844u:goto L632634;
case 6497906u:goto L632672;
case 6497910u:goto L632676;
case 6497915u:goto L63267b;
case 6497927u:goto L632687;
case 6497934u:goto L63268e;
case 6497936u:goto L632690;
case 6497947u:goto L63269b;
case 6497969u:goto L6326b1;
case 6497975u:goto L6326b7;
case 6497987u:goto L6326c3;
case 6497996u:goto L6326cc;
case 6498003u:goto L6326d3;
case 6498027u:goto L6326eb;
case 6498030u:goto L6326ee;
case 6498041u:goto L6326f9;
case 6498048u:goto L632700;
case 6498060u:goto L63270c;
case 6498065u:goto L632711;
case 6498072u:goto L632718;
case 6498083u:goto L632723;
case 6498093u:goto L63272d;
default:goto out_flags;}
L6324f0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6497520u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),6497521u),y=(205u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632515;
L6324fa:steps+=9;
r0=LD(u32,4,(0u+r6),6497530u);
ST(u32,4,(20u+r0),20u,6497532u);
r1=LD(u32,4,(0u+r6),6497539u);
r2=LD(u32,4,(20u+r6),6497541u);
ST(u32,4,(24u+r1),r2,6497544u);
r0=LD(u32,4,(0u+r6),6497547u);
r1=LD(u32,4,(0u+r0),6497549u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497551u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6497554u,6497552u);r4=p;pc=t;goto out;}
L632512:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632515:steps+=3;
r1=LD(u32,4,(120u+r6),6497557u);
{u32 x=r1,y=(LD(u32,4,(96u+r6),6497560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L632537;
L63251d:steps+=7;
r2=LD(u32,4,(0u+r6),6497565u);
ST(u32,4,(20u+r2),123u,6497567u);
r0=LD(u32,4,(0u+r6),6497574u);
r1=LD(u32,4,(4u+r0),6497576u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6497579u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497581u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6497584u,6497582u);r4=p;pc=t;goto out;}
L632530:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6497589u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6497590u);r4+=4;goto out;}
L632537:steps+=3;
r0=LD(u32,4,(8u+r6),6497591u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632555;
L63253e:steps+=8;
ST(u32,4,(4u+r0),r1,6497598u);
r2=LD(u32,4,(8u+r6),6497601u);
r0=LD(u32,4,(96u+r6),6497604u);
ST(u32,4,(8u+r2),r0,6497607u);
r1=LD(u32,4,(8u+r6),6497610u);
r2=LD(u32,4,(0u+r1),6497613u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497615u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6497618u,6497616u);r4=p;pc=t;goto out;}
L632552:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L632555:steps+=8;
r2=LD(u32,4,(8u+r4),6497621u);
r0=LD(u32,4,(388u+r6),6497625u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6497631u);r4=p;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6497637u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6497638u);r4=p;}
ST(u32,4,(12u+r4),0u,6497639u);
r0=LD(u32,4,(4u+r0),6497647u);
goto L632572;
L632564:steps+=4;
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6497638u);r4=p;}
ST(u32,4,(12u+r4),0u,6497639u);
r0=LD(u32,4,(4u+r0),6497647u);
L632572:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497650u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6497653u,6497651u);r4=p;pc=t;goto out;}
L632575:steps+=5;
r0=LD(u32,4,(16u+r4),6497653u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(120u+r6),6497660u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r6),z,6497660u);}
{u32 x=LD(u32,4,r4,6497663u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6497664u);r4+=4;goto out;}
L6325b4:steps+=3;
r1=LD(u32,4,(120u+r6),6497716u);
{u32 x=r1,y=(LD(u32,4,(96u+r6),6497719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6325d5;
L6325bc:steps+=7;
r2=LD(u32,4,(0u+r6),6497724u);
ST(u32,4,(20u+r2),123u,6497726u);
r0=LD(u32,4,(0u+r6),6497733u);
r1=LD(u32,4,(4u+r0),6497735u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6497738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497740u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6497743u,6497741u);r4=p;pc=t;goto out;}
L6325cf:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6497748u);r4+=4;goto out;}
L6325d5:steps+=3;
r0=LD(u32,4,(8u+r6),6497749u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6325f3;
L6325dc:steps+=8;
ST(u32,4,(4u+r0),r1,6497756u);
r2=LD(u32,4,(8u+r6),6497759u);
r0=LD(u32,4,(96u+r6),6497762u);
ST(u32,4,(8u+r2),r0,6497765u);
r1=LD(u32,4,(8u+r6),6497768u);
r2=LD(u32,4,(0u+r1),6497771u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497773u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6497776u,6497774u);r4=p;pc=t;goto out;}
L6325f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6325f3:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6497779u);r4=p;}
r7=LD(u32,4,(280u+r6),6497780u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(276u+r6),6497786u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u32,4,(12u+r4),6497793u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63261a;
L632607:steps+=6;
r0=LD(u32,4,(0u+r6),6497799u);
ST(u32,4,(20u+r0),23u,6497801u);
r1=LD(u32,4,(0u+r6),6497808u);
r2=LD(u32,4,(0u+r1),6497810u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497812u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6497815u,6497813u);r4=p;pc=t;goto out;}
L632617:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63261a:steps+=6;
r1=LD(u32,4,(8u+r4),6497818u);
r0=LD(u32,4,(392u+r6),6497822u);
r2=LD(u32,4,(12u+r0),6497828u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6497831u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497832u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6497835u,6497833u);r4=p;pc=t;goto out;}
L63262b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632634;
L632632:steps+=2;
{u32 x=LD(u32,4,r4,6497842u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6497843u);r4+=4;goto out;}
L632634:steps+=4;
{u32 x=LD(u32,4,(120u+r6),6497844u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r6),z,6497844u);}
r0=r7;
{u32 x=LD(u32,4,r4,6497849u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6497850u);r4+=4;goto out;}
L632672:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63267b;
L632676:steps+=1;
r7=1u;
L63267b:steps+=3;
r2=LD(u32,4,(400u+r6),6497915u);
{u32 x=LD(u8,1,(17u+r2),6497921u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632690;
L632687:steps+=3;
r0=LD(u32,4,(124u+r6),6497927u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L632690;
L63268e:steps+=1;
r7=r0;
L632690:steps+=2;
ST(u32,4,(132u+r6),r7,6497936u);
{u32 t=6497312u,p=r4-4;ST(u32,4,p,6497947u,6497942u);r4=p;pc=t;goto out;}
L63269b:steps+=3;
{u32 x=LD(u32,4,r4,6497947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6497948u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6497949u);r4+=4;goto out;}
L6326b1:steps+=2;
{u32 x=LD(u8,1,(64u+r6),6497969u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6326cc;
L6326b7:steps+=4;
r0=LD(u32,4,(384u+r6),6497975u);
r1=LD(u32,4,(4u+r0),6497981u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6497984u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6497987u,6497985u);r4=p;pc=t;goto out;}
L6326c3:steps+=2;
ST(u32,4,(20u+r6),208u,6497987u);
goto L6326eb;
L6326cc:steps+=2;
{u32 x=r0,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6326ee;
L6326d3:steps+=9;
r2=LD(u32,4,(0u+r6),6498003u);
ST(u32,4,(20u+r2),20u,6498005u);
r0=LD(u32,4,(0u+r6),6498012u);
r1=LD(u32,4,(20u+r6),6498014u);
ST(u32,4,(24u+r0),r1,6498017u);
r2=LD(u32,4,(0u+r6),6498020u);
r0=LD(u32,4,(0u+r2),6498022u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498024u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6498027u,6498025u);r4=p;pc=t;goto out;}
L6326eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6326ee:steps+=3;
r1=LD(u32,4,(124u+r6),6498030u);
{u32 x=r1,y=(LD(u32,4,(132u+r6),6498033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L632723;
L6326f9:steps+=1;
r4=(0u+r4);
L632700:steps+=3;
r0=LD(u32,4,(400u+r6),6498048u);
{u32 x=LD(u8,1,(17u+r0),6498054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632723;
L63270c:steps+=3;
r2=LD(u32,4,(0u+r0),6498060u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498062u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6498065u,6498063u);r4=p;pc=t;goto out;}
L632711:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63272d;
L632718:steps+=3;
r0=LD(u32,4,(124u+r6),6498072u);
{u32 x=r0,y=(LD(u32,4,(132u+r6),6498075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6498048u;goto out_flags;}goto L632700;}
L632723:steps+=3;
ST(u32,4,(20u+r6),207u,6498083u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6498092u);r4+=4;goto out;}
L63272d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,6498095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f632730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6498096u:goto L632730;
case 6498132u:goto L632754;
case 6498139u:goto L63275b;
case 6498146u:goto L632762;
case 6498156u:goto L63276c;
case 6498168u:goto L632778;
case 6498178u:goto L632782;
case 6498186u:goto L63278a;
case 6498203u:goto L63279b;
case 6498217u:goto L6327a9;
case 6498231u:goto L6327b7;
case 6498236u:goto L6327bc;
case 6498246u:goto L6327c6;
case 6498264u:goto L6327d8;
case 6498304u:goto L632800;
case 6498312u:goto L632808;
case 6498319u:goto L63280f;
case 6498352u:goto L632830;
case 6498360u:goto L632838;
case 6498370u:goto L632842;
case 6498380u:goto L63284c;
case 6498390u:goto L632856;
default:goto out_flags;}
L632730:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6498096u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498102u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6498103u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=1u;
ST(u32,4,(4294967288u+r5),r7,6498111u);
ST(u32,4,(4294967284u+r5),r7,6498114u);
ST(u32,4,(4294967280u+r5),r7,6498117u);
ST(u32,4,(4294967276u+r5),8123412u,6498120u);
{u32 t=6544928u,p=r4-4;ST(u32,4,p,6498132u,6498127u);r4=p;pc=t;goto out;}
L632754:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6498134u);
if(zf)goto L632782;
L63275b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6498139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498140u);r4=p;}
{u32 t=7756916u,p=r4-4;ST(u32,4,p,6498146u,6498141u);r4=p;pc=t;goto out;}
L632762:steps+=4;
r6=LD(u32,4,(4294967292u+r5),6498146u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63278a;
L63276c:steps+=3;
r0=LD(u32,4,(172u+r6),6498156u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498162u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6498168u,6498163u);r4=p;pc=t;goto out;}
L632778:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6544992u,p=r4-4;ST(u32,4,p,6498178u,6498173u);r4=p;pc=t;goto out;}
L632782:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6498180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6498181u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6498184u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6498185u);r4+=4;goto out;}
L63278a:steps+=6;
r0=LD(u32,4,(4294967288u+r5),6498186u);
r2=LD(u32,4,(4294967284u+r5),6498189u);
r1=LD(u32,4,(4294967280u+r5),6498192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6498195u);r4=p;}
r0=r6;
{u32 t=6523696u,p=r4-4;ST(u32,4,p,6498203u,6498198u);r4=p;pc=t;goto out;}
L63279b:steps+=4;
r0=LD(u32,4,(4294967276u+r5),6498203u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632856;
L6327a9:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6498217u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(8484588u),6498219u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632856;
L6327b7:steps+=2;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6327c6;
L6327bc:steps+=2;
{u32 x=LD(u8,1,(2u+r0),6498236u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L632856;
L6327c6:steps+=4;
r0=8192u;
r1=r6;
ST(u32,4,(176u+r6),r0,6498253u);
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6498264u,6498259u);r4=p;pc=t;goto out;}
L6327d8:steps+=6;
ST(u32,4,(172u+r6),r0,6498264u);
ST(u32,4,(148u+r6),6509424u,6498270u);
ST(u32,4,(152u+r6),6509520u,6498280u);
r0=(116u+r6);
ST(u32,4,(156u+r6),r6,6498293u);
{u32 t=6554416u,p=r4-4;ST(u32,4,p,6498304u,6498299u);r4=p;pc=t;goto out;}
L632800:steps+=3;
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63284c;
L632808:steps+=1;
{pc=LD(u32,4,(6498400u+(r0<<2)),6498312u);if(steps>=X->end)goto out_flags;goto dispatch;}
L63280f:steps+=7;
r1=LD(u32,4,(172u+r6),6498319u);
ST(u32,4,(128u+r6),r1,6498325u);
r2=LD(u32,4,(176u+r6),6498331u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(132u+r6),r2,6498341u);
{u32 t=6510224u,p=r4-4;ST(u32,4,p,6498352u,6498347u);r4=p;pc=t;goto out;}
L632830:steps+=6;
{u32 x=LD(u32,4,r4,6498352u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6498355u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6498358u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6498359u);r4+=4;goto out;}
L632838:steps+=2;
r7=8124692u;
{pc=6523280u;goto out_flags;}
L632842:steps+=2;
r7=8124712u;
{pc=6523280u;goto out_flags;}
L63284c:steps+=2;
r7=8124732u;
{pc=6523280u;goto out_flags;}
L632856:steps+=2;
r7=8123992u;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f632880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6498432u:goto L632880;
case 6498463u:goto L63289f;
case 6498497u:goto L6328c1;
case 6498537u:goto L6328e9;
case 6498545u:goto L6328f1;
case 6498552u:goto L6328f8;
case 6498587u:goto L63291b;
case 6498593u:goto L632921;
case 6498605u:goto L63292d;
case 6498617u:goto L632939;
default:goto out_flags;}
L632880:steps+=11;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6498436u);r4=p;}
{u32 x=540u,p=r4-4;ST(u32,4,p,x,6498437u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6498442u);r4=p;}
r1=16u;
r6=r3;
r7=(16u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6498455u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6498456u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6498456u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6498463u,6498458u);r4=p;pc=t;goto out;}
L63289f:steps+=9;
r1=16u;
r6=(20u+r4);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6498474u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6498474u;}LOAD_REGS;LOAD_FLAGS;
r0=8192u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
ST(u32,4,(176u+r3),r0,6498486u);
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6498497u,6498492u);r4=p;pc=t;goto out;}
L6328c1:steps+=6;
ST(u32,4,(172u+r3),r0,6498497u);
r0=(116u+r3);
ST(u32,4,(148u+r3),6509424u,6498506u);
ST(u32,4,(152u+r3),6509520u,6498516u);
ST(u32,4,(156u+r3),r3,6498526u);
{u32 t=6554416u,p=r4-4;ST(u32,4,p,6498537u,6498532u);r4=p;pc=t;goto out;}
L6328e9:steps+=3;
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L632939;
L6328f1:steps+=1;
{pc=LD(u32,4,(6498632u+(r0<<2)),6498545u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6328f8:steps+=8;
r0=LD(u32,4,(172u+r3),6498552u);
r1=LD(u32,4,(176u+r3),6498558u);
ST(u32,4,(128u+r3),r0,6498564u);
ST(u32,4,(132u+r3),r1,6498570u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r3;
{u32 t=6510224u,p=r4-4;ST(u32,4,p,6498587u,6498582u);r4=p;pc=t;goto out;}
L63291b:steps+=4;
{u32 x=LD(u32,4,r4,6498587u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6498588u);r4+=4;r6=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6498592u);r4+=4;goto out;}
L632921:steps+=3;
r7=8124752u;
r6=r3;
{pc=6523280u;goto out_flags;}
L63292d:steps+=3;
r7=8124764u;
r6=r3;
{pc=6523280u;goto out_flags;}
L632939:steps+=3;
r7=8124732u;
r6=r3;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f632970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6498672u:goto L632970;
case 6498691u:goto L632983;
case 6498718u:goto L63299e;
case 6498738u:goto L6329b2;
case 6498745u:goto L6329b9;
case 6498750u:goto L6329be;
case 6498761u:goto L6329c9;
case 6498768u:goto L6329d0;
case 6498780u:goto L6329dc;
case 6498792u:goto L6329e8;
case 6498800u:goto L6329f0;
case 6498816u:goto L632a00;
case 6498825u:goto L632a09;
case 6498835u:goto L632a13;
case 6498850u:goto L632a22;
case 6498864u:goto L632a30;
case 6498870u:goto L632a36;
case 6498882u:goto L632a42;
case 6498886u:goto L632a46;
case 6498896u:goto L632a50;
case 6498909u:goto L632a5d;
case 6498919u:goto L632a67;
case 6498932u:goto L632a74;
case 6498942u:goto L632a7e;
case 6498955u:goto L632a8b;
case 6498965u:goto L632a95;
case 6498974u:goto L632a9e;
case 6498979u:goto L632aa3;
case 6498981u:goto L632aa5;
case 6498985u:goto L632aa9;
case 6499002u:goto L632aba;
case 6499010u:goto L632ac2;
case 6499024u:goto L632ad0;
case 6499030u:goto L632ad6;
case 6499044u:goto L632ae4;
case 6499048u:goto L632ae8;
case 6499058u:goto L632af2;
case 6499071u:goto L632aff;
case 6499081u:goto L632b09;
case 6499094u:goto L632b16;
case 6499104u:goto L632b20;
case 6499117u:goto L632b2d;
case 6499127u:goto L632b37;
case 6499136u:goto L632b40;
case 6499141u:goto L632b45;
case 6499143u:goto L632b47;
case 6499147u:goto L632b4b;
case 6499163u:goto L632b5b;
case 6499171u:goto L632b63;
case 6499184u:goto L632b70;
case 6499190u:goto L632b76;
case 6499204u:goto L632b84;
case 6499208u:goto L632b88;
case 6499218u:goto L632b92;
case 6499231u:goto L632b9f;
case 6499241u:goto L632ba9;
case 6499254u:goto L632bb6;
case 6499264u:goto L632bc0;
case 6499277u:goto L632bcd;
case 6499287u:goto L632bd7;
case 6499296u:goto L632be0;
case 6499301u:goto L632be5;
case 6499303u:goto L632be7;
case 6499307u:goto L632beb;
case 6499318u:goto L632bf6;
case 6499323u:goto L632bfb;
case 6499335u:goto L632c07;
case 6499341u:goto L632c0d;
case 6499355u:goto L632c1b;
case 6499359u:goto L632c1f;
case 6499369u:goto L632c29;
case 6499382u:goto L632c36;
case 6499392u:goto L632c40;
case 6499405u:goto L632c4d;
case 6499415u:goto L632c57;
case 6499428u:goto L632c64;
case 6499438u:goto L632c6e;
case 6499447u:goto L632c77;
case 6499452u:goto L632c7c;
case 6499454u:goto L632c7e;
case 6499462u:goto L632c86;
case 6499474u:goto L632c92;
case 6499480u:goto L632c98;
case 6499494u:goto L632ca6;
case 6499498u:goto L632caa;
case 6499508u:goto L632cb4;
case 6499521u:goto L632cc1;
case 6499531u:goto L632ccb;
case 6499544u:goto L632cd8;
case 6499554u:goto L632ce2;
case 6499567u:goto L632cef;
case 6499577u:goto L632cf9;
case 6499586u:goto L632d02;
case 6499591u:goto L632d07;
case 6499593u:goto L632d09;
case 6499597u:goto L632d0d;
case 6499614u:goto L632d1e;
case 6499622u:goto L632d26;
case 6499634u:goto L632d32;
case 6499640u:goto L632d38;
case 6499654u:goto L632d46;
case 6499658u:goto L632d4a;
case 6499668u:goto L632d54;
case 6499681u:goto L632d61;
case 6499691u:goto L632d6b;
case 6499704u:goto L632d78;
case 6499714u:goto L632d82;
case 6499727u:goto L632d8f;
case 6499737u:goto L632d99;
case 6499746u:goto L632da2;
case 6499751u:goto L632da7;
case 6499753u:goto L632da9;
case 6499757u:goto L632dad;
case 6499773u:goto L632dbd;
case 6499781u:goto L632dc5;
case 6499793u:goto L632dd1;
case 6499799u:goto L632dd7;
case 6499812u:goto L632de4;
case 6499813u:goto L632de5;
case 6499817u:goto L632de9;
case 6499827u:goto L632df3;
case 6499840u:goto L632e00;
case 6499850u:goto L632e0a;
case 6499863u:goto L632e17;
case 6499873u:goto L632e21;
case 6499886u:goto L632e2e;
case 6499896u:goto L632e38;
case 6499905u:goto L632e41;
case 6499910u:goto L632e46;
case 6499912u:goto L632e48;
case 6499916u:goto L632e4c;
case 6499932u:goto L632e5c;
case 6499940u:goto L632e64;
case 6499952u:goto L632e70;
case 6499958u:goto L632e76;
case 6499972u:goto L632e84;
case 6499976u:goto L632e88;
case 6499986u:goto L632e92;
case 6499999u:goto L632e9f;
case 6500009u:goto L632ea9;
case 6500022u:goto L632eb6;
case 6500032u:goto L632ec0;
case 6500045u:goto L632ecd;
case 6500055u:goto L632ed7;
case 6500064u:goto L632ee0;
case 6500069u:goto L632ee5;
case 6500071u:goto L632ee7;
case 6500075u:goto L632eeb;
case 6500091u:goto L632efb;
case 6500099u:goto L632f03;
case 6500112u:goto L632f10;
case 6500118u:goto L632f16;
case 6500132u:goto L632f24;
case 6500136u:goto L632f28;
case 6500146u:goto L632f32;
case 6500159u:goto L632f3f;
case 6500169u:goto L632f49;
case 6500182u:goto L632f56;
case 6500192u:goto L632f60;
case 6500205u:goto L632f6d;
case 6500215u:goto L632f77;
case 6500224u:goto L632f80;
case 6500229u:goto L632f85;
case 6500231u:goto L632f87;
case 6500235u:goto L632f8b;
case 6500251u:goto L632f9b;
case 6500259u:goto L632fa3;
case 6500272u:goto L632fb0;
case 6500278u:goto L632fb6;
case 6500292u:goto L632fc4;
case 6500296u:goto L632fc8;
case 6500306u:goto L632fd2;
case 6500319u:goto L632fdf;
case 6500329u:goto L632fe9;
case 6500342u:goto L632ff6;
case 6500352u:goto L633000;
case 6500365u:goto L63300d;
case 6500375u:goto L633017;
case 6500384u:goto L633020;
case 6500389u:goto L633025;
case 6500391u:goto L633027;
case 6500395u:goto L63302b;
case 6500410u:goto L63303a;
case 6500418u:goto L633042;
case 6500432u:goto L633050;
case 6500438u:goto L633056;
case 6500452u:goto L633064;
case 6500456u:goto L633068;
case 6500466u:goto L633072;
case 6500479u:goto L63307f;
case 6500489u:goto L633089;
case 6500502u:goto L633096;
case 6500512u:goto L6330a0;
case 6500525u:goto L6330ad;
case 6500535u:goto L6330b7;
case 6500544u:goto L6330c0;
case 6500549u:goto L6330c5;
case 6500551u:goto L6330c7;
case 6500555u:goto L6330cb;
case 6500571u:goto L6330db;
case 6500579u:goto L6330e3;
case 6500592u:goto L6330f0;
case 6500598u:goto L6330f6;
case 6500612u:goto L633104;
case 6500616u:goto L633108;
case 6500626u:goto L633112;
case 6500639u:goto L63311f;
case 6500649u:goto L633129;
case 6500662u:goto L633136;
case 6500672u:goto L633140;
case 6500685u:goto L63314d;
case 6500695u:goto L633157;
case 6500704u:goto L633160;
case 6500709u:goto L633165;
case 6500711u:goto L633167;
case 6500715u:goto L63316b;
case 6500731u:goto L63317b;
case 6500739u:goto L633183;
case 6500752u:goto L633190;
case 6500758u:goto L633196;
case 6500772u:goto L6331a4;
case 6500780u:goto L6331ac;
case 6500790u:goto L6331b6;
case 6500803u:goto L6331c3;
case 6500813u:goto L6331cd;
case 6500826u:goto L6331da;
case 6500836u:goto L6331e4;
case 6500849u:goto L6331f1;
case 6500859u:goto L6331fb;
case 6500868u:goto L633204;
case 6500873u:goto L633209;
case 6500875u:goto L63320b;
case 6500879u:goto L63320f;
case 6500895u:goto L63321f;
case 6500903u:goto L633227;
case 6500915u:goto L633233;
case 6500921u:goto L633239;
case 6500935u:goto L633247;
case 6500943u:goto L63324f;
case 6500953u:goto L633259;
case 6500966u:goto L633266;
case 6500976u:goto L633270;
case 6500989u:goto L63327d;
case 6500999u:goto L633287;
case 6501012u:goto L633294;
case 6501022u:goto L63329e;
case 6501031u:goto L6332a7;
case 6501036u:goto L6332ac;
case 6501038u:goto L6332ae;
case 6501042u:goto L6332b2;
case 6501057u:goto L6332c1;
case 6501065u:goto L6332c9;
case 6501077u:goto L6332d5;
case 6501083u:goto L6332db;
case 6501097u:goto L6332e9;
case 6501105u:goto L6332f1;
case 6501115u:goto L6332fb;
case 6501128u:goto L633308;
case 6501138u:goto L633312;
case 6501151u:goto L63331f;
case 6501161u:goto L633329;
case 6501174u:goto L633336;
case 6501184u:goto L633340;
case 6501193u:goto L633349;
case 6501198u:goto L63334e;
case 6501200u:goto L633350;
case 6501204u:goto L633354;
case 6501220u:goto L633364;
case 6501228u:goto L63336c;
case 6501240u:goto L633378;
case 6501246u:goto L63337e;
case 6501260u:goto L63338c;
case 6501268u:goto L633394;
case 6501278u:goto L63339e;
case 6501291u:goto L6333ab;
case 6501301u:goto L6333b5;
case 6501314u:goto L6333c2;
case 6501324u:goto L6333cc;
case 6501337u:goto L6333d9;
case 6501347u:goto L6333e3;
case 6501356u:goto L6333ec;
case 6501361u:goto L6333f1;
case 6501363u:goto L6333f3;
case 6501367u:goto L6333f7;
case 6501383u:goto L633407;
case 6501391u:goto L63340f;
case 6501408u:goto L633420;
case 6501414u:goto L633426;
case 6501428u:goto L633434;
case 6501436u:goto L63343c;
case 6501446u:goto L633446;
case 6501459u:goto L633453;
case 6501469u:goto L63345d;
case 6501482u:goto L63346a;
case 6501492u:goto L633474;
case 6501505u:goto L633481;
case 6501515u:goto L63348b;
case 6501524u:goto L633494;
case 6501529u:goto L633499;
case 6501531u:goto L63349b;
case 6501535u:goto L63349f;
case 6501551u:goto L6334af;
case 6501559u:goto L6334b7;
case 6501571u:goto L6334c3;
case 6501579u:goto L6334cb;
case 6501586u:goto L6334d2;
case 6501598u:goto L6334de;
case 6501607u:goto L6334e7;
case 6501611u:goto L6334eb;
case 6501623u:goto L6334f7;
case 6501662u:goto L63351e;
case 6501694u:goto L63353e;
default:goto out_flags;}
L632970:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6498672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6498673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6498674u);r4=p;}
r5=LD(u32,4,(16u+r4),6498675u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(300u+r5),6498679u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498687u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6498688u);r4=p;}
if(!cf)goto L6329e8;
L632983:steps+=8;
r6=LD(u32,4,(28u+r4),6498691u);
r3=((r0>>0)&255u);
r7=8u;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(32u+r3+(r6<<0));
r1=r7;
r0=r5;
{u32 t=6510144u,p=r4-4;ST(u32,4,p,6498718u,6498713u);r4=p;pc=t;goto out;}
L63299e:steps+=6;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498721u);r4=p;}
r0=r7;
r2=r3;
ST(u8,1,(300u+r5),8u,6498726u);
{u32 t=6509184u,p=r4-4;ST(u32,4,p,6498738u,6498733u);r4=p;pc=t;goto out;}
L6329b2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6329e8;
L6329b9:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6329dc;
L6329be:steps+=4;
r0=(4294967292u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6498753u);r4=p;}
r2=r3;
{u32 t=6509184u,p=r4-4;ST(u32,4,p,6498761u,6498756u);r4=p;pc=t;goto out;}
L6329c9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6329dc;
L6329d0:steps+=3;
r7=8124780u;
r6=r5;
{pc=6523280u;goto out_flags;}
L6329dc:steps+=3;
r7=8124796u;
r6=r5;
{pc=6523280u;goto out_flags;}
L6329e8:steps+=2;
r3=(284u+r5);
r7=r7;
L6329f0:steps+=4;
r1=4u;
r2=(16u+r4);
r0=r5;
{u32 t=6510144u,p=r4-4;ST(u32,4,p,6498816u,6498811u);r4=p;pc=t;goto out;}
L632a00:steps+=2;
r1=(16u+r4);
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6498825u,6498820u);r4=p;pc=t;goto out;}
L632a09:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6498825u);r4=p;}
ST(u32,4,(28u+r4),r0,6498826u);
{u32 t=6509536u,p=r4-4;ST(u32,4,p,6498835u,6498830u);r4=p;pc=t;goto out;}
L632a13:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=4u;
r0=r5;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6498850u,6498845u);r4=p;pc=t;goto out;}
L632a22:steps+=4;
r0=r7;
r1=8486400u;
r2=r3;
goto L632a30;
L632a30:steps+=3;
r6=LD(u32,4,(0u+r2),6498864u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6498866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632a46;
L632a36:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6498864u;goto out_flags;}goto L632a30;}
L632a42:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632aa3;
L632a46:steps+=4;
r7=LD(u8,1,(0u+r2),6498886u);
r6=LD(u8,1,(0u+r1),6498889u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632a95;
L632a50:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632aa3;
L632a5d:steps+=4;
r7=LD(u8,1,(0u+r2),6498909u);
r6=LD(u8,1,(0u+r1),6498912u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632a95;
L632a67:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632aa3;
L632a74:steps+=4;
r7=LD(u8,1,(0u+r2),6498932u);
r6=LD(u8,1,(0u+r1),6498935u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632a95;
L632a7e:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632aa3;
L632a8b:steps+=4;
r7=LD(u8,1,(0u+r2),6498955u);
r0=LD(u8,1,(0u+r1),6498958u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L632aa3;
L632a95:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L632aa5;
L632a9e:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L632aa5;
L632aa3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L632aa5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632ac2;
L632aa9:steps+=6;
r1=LD(u32,4,(24u+r4),6498985u);
r2=LD(u32,4,(28u+r4),6498989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6498993u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6498994u);r4=p;}
r1=r5;
{u32 t=6556128u,p=r4-4;ST(u32,4,p,6499002u,6498997u);r4=p;pc=t;goto out;}
L632aba:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L632ac2:steps+=4;
r0=4u;
r1=8486424u;
r2=r3;
r7=r7;
L632ad0:steps+=3;
r6=LD(u32,4,(0u+r2),6499024u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6499026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632ae8;
L632ad6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6499024u;goto out_flags;}goto L632ad0;}
L632ae4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632b45;
L632ae8:steps+=4;
r7=LD(u8,1,(0u+r2),6499048u);
r6=LD(u8,1,(0u+r1),6499051u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632b37;
L632af2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632b45;
L632aff:steps+=4;
r7=LD(u8,1,(0u+r2),6499071u);
r6=LD(u8,1,(0u+r1),6499074u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632b37;
L632b09:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632b45;
L632b16:steps+=4;
r7=LD(u8,1,(0u+r2),6499094u);
r6=LD(u8,1,(0u+r1),6499097u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632b37;
L632b20:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632b45;
L632b2d:steps+=4;
r7=LD(u8,1,(0u+r2),6499117u);
r0=LD(u8,1,(0u+r1),6499120u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L632b45;
L632b37:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L632b47;
L632b40:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L632b47;
L632b45:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L632b47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632b63;
L632b4b:steps+=5;
r1=LD(u32,4,(28u+r4),6499147u);
r0=LD(u32,4,(24u+r4),6499151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6499155u);r4=p;}
r1=r5;
{u32 t=6556672u,p=r4-4;ST(u32,4,p,6499163u,6499158u);r4=p;pc=t;goto out;}
L632b5b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L632b63:steps+=4;
r0=4u;
r1=8486416u;
r2=r3;

L632b70:steps+=3;
r6=LD(u32,4,(0u+r2),6499184u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6499186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632b88;
L632b76:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6499184u;goto out_flags;}goto L632b70;}
L632b84:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632be5;
L632b88:steps+=4;
r7=LD(u8,1,(0u+r2),6499208u);
r6=LD(u8,1,(0u+r1),6499211u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632bd7;
L632b92:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632be5;
L632b9f:steps+=4;
r7=LD(u8,1,(0u+r2),6499231u);
r6=LD(u8,1,(0u+r1),6499234u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632bd7;
L632ba9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632be5;
L632bb6:steps+=4;
r7=LD(u8,1,(0u+r2),6499254u);
r6=LD(u8,1,(0u+r1),6499257u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632bd7;
L632bc0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632be5;
L632bcd:steps+=4;
r7=LD(u8,1,(0u+r2),6499277u);
r2=LD(u8,1,(0u+r1),6499280u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L632be5;
L632bd7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L632be7;
L632be0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L632be7;
L632be5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L632be7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632bfb;
L632beb:steps+=3;
r0=LD(u32,4,(24u+r4),6499307u);
r1=r5;
{u32 t=6557024u,p=r4-4;ST(u32,4,p,6499318u,6499313u);r4=p;pc=t;goto out;}
L632bf6:steps+=1;
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L632bfb:steps+=3;
r0=4u;
r1=8486408u;
r2=r3;
L632c07:steps+=3;
r6=LD(u32,4,(0u+r2),6499335u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6499337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632c1f;
L632c0d:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6499335u;goto out_flags;}goto L632c07;}
L632c1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632c7c;
L632c1f:steps+=4;
r7=LD(u8,1,(0u+r2),6499359u);
r6=LD(u8,1,(0u+r1),6499362u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632c6e;
L632c29:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632c7c;
L632c36:steps+=4;
r7=LD(u8,1,(0u+r2),6499382u);
r6=LD(u8,1,(0u+r1),6499385u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632c6e;
L632c40:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632c7c;
L632c4d:steps+=4;
r7=LD(u8,1,(0u+r2),6499405u);
r6=LD(u8,1,(0u+r1),6499408u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632c6e;
L632c57:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632c7c;
L632c64:steps+=4;
r7=LD(u8,1,(0u+r2),6499428u);
r0=LD(u8,1,(0u+r1),6499431u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L632c7c;
L632c6e:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L632c7e;
L632c77:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L632c7e;
L632c7c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L632c7e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6334cb;
L632c86:steps+=3;
r0=4u;
r1=8486432u;
r2=r3;
L632c92:steps+=3;
r6=LD(u32,4,(0u+r2),6499474u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6499476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632caa;
L632c98:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6499474u;goto out_flags;}goto L632c92;}
L632ca6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632d07;
L632caa:steps+=4;
r7=LD(u8,1,(0u+r2),6499498u);
r6=LD(u8,1,(0u+r1),6499501u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632cf9;
L632cb4:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632d07;
L632cc1:steps+=4;
r7=LD(u8,1,(0u+r2),6499521u);
r6=LD(u8,1,(0u+r1),6499524u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632cf9;
L632ccb:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632d07;
L632cd8:steps+=4;
r7=LD(u8,1,(0u+r2),6499544u);
r6=LD(u8,1,(0u+r1),6499547u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632cf9;
L632ce2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632d07;
L632cef:steps+=4;
r7=LD(u8,1,(0u+r2),6499567u);
r1=LD(u8,1,(0u+r1),6499570u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L632d07;
L632cf9:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L632d09;
L632d02:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L632d09;
L632d07:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L632d09:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632d26;
L632d0d:steps+=6;
r2=LD(u32,4,(24u+r4),6499597u);
r0=LD(u32,4,(28u+r4),6499601u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6499605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6499606u);r4=p;}
r1=r5;
{u32 t=6560352u,p=r4-4;ST(u32,4,p,6499614u,6499609u);r4=p;pc=t;goto out;}
L632d1e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L632d26:steps+=3;
r0=4u;
r1=8486440u;
r2=r3;
L632d32:steps+=3;
r6=LD(u32,4,(0u+r2),6499634u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6499636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632d4a;
L632d38:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6499634u;goto out_flags;}goto L632d32;}
L632d46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632da7;
L632d4a:steps+=4;
r7=LD(u8,1,(0u+r2),6499658u);
r6=LD(u8,1,(0u+r1),6499661u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632d99;
L632d54:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632da7;
L632d61:steps+=4;
r7=LD(u8,1,(0u+r2),6499681u);
r6=LD(u8,1,(0u+r1),6499684u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632d99;
L632d6b:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632da7;
L632d78:steps+=4;
r7=LD(u8,1,(0u+r2),6499704u);
r6=LD(u8,1,(0u+r1),6499707u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632d99;
L632d82:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632da7;
L632d8f:steps+=4;
r7=LD(u8,1,(0u+r2),6499727u);
r1=LD(u8,1,(0u+r1),6499730u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L632da7;
L632d99:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L632da9;
L632da2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L632da9;
L632da7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L632da9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632dc5;
L632dad:steps+=5;
r2=LD(u32,4,(28u+r4),6499757u);
r0=LD(u32,4,(24u+r4),6499761u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6499765u);r4=p;}
r1=r5;
{u32 t=6557776u,p=r4-4;ST(u32,4,p,6499773u,6499768u);r4=p;pc=t;goto out;}
L632dbd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L632dc5:steps+=3;
r0=4u;
r1=8486448u;
r2=r3;
L632dd1:steps+=3;
r6=LD(u32,4,(0u+r2),6499793u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6499795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632de9;
L632dd7:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6499793u;goto out_flags;}goto L632dd1;}
goto L632de5;
L632de4:steps+=1;
X->fpc=6499812u;X->fault=2;goto fault;
L632de5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632e46;
L632de9:steps+=4;
r7=LD(u8,1,(0u+r2),6499817u);
r6=LD(u8,1,(0u+r1),6499820u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632e38;
L632df3:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632e46;
L632e00:steps+=4;
r7=LD(u8,1,(0u+r2),6499840u);
r6=LD(u8,1,(0u+r1),6499843u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632e38;
L632e0a:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632e46;
L632e17:steps+=4;
r7=LD(u8,1,(0u+r2),6499863u);
r6=LD(u8,1,(0u+r1),6499866u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632e38;
L632e21:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632e46;
L632e2e:steps+=4;
r7=LD(u8,1,(0u+r2),6499886u);
r0=LD(u8,1,(0u+r1),6499889u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L632e46;
L632e38:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L632e48;
L632e41:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L632e48;
L632e46:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L632e48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632e64;
L632e4c:steps+=5;
r1=LD(u32,4,(28u+r4),6499916u);
r0=LD(u32,4,(24u+r4),6499920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6499924u);r4=p;}
r1=r5;
{u32 t=6557088u,p=r4-4;ST(u32,4,p,6499932u,6499927u);r4=p;pc=t;goto out;}
L632e5c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L632e64:steps+=3;
r0=4u;
r1=8486456u;
r2=r3;
L632e70:steps+=3;
r6=LD(u32,4,(0u+r2),6499952u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6499954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632e88;
L632e76:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6499952u;goto out_flags;}goto L632e70;}
L632e84:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632ee5;
L632e88:steps+=4;
r7=LD(u8,1,(0u+r2),6499976u);
r6=LD(u8,1,(0u+r1),6499979u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632ed7;
L632e92:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632ee5;
L632e9f:steps+=4;
r7=LD(u8,1,(0u+r2),6499999u);
r6=LD(u8,1,(0u+r1),6500002u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632ed7;
L632ea9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632ee5;
L632eb6:steps+=4;
r7=LD(u8,1,(0u+r2),6500022u);
r6=LD(u8,1,(0u+r1),6500025u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632ed7;
L632ec0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632ee5;
L632ecd:steps+=4;
r7=LD(u8,1,(0u+r2),6500045u);
r2=LD(u8,1,(0u+r1),6500048u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L632ee5;
L632ed7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L632ee7;
L632ee0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L632ee7;
L632ee5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L632ee7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632f03;
L632eeb:steps+=5;
r0=LD(u32,4,(28u+r4),6500075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500079u);r4=p;}
r0=LD(u32,4,(28u+r4),6500080u);
r1=r5;
{u32 t=6560880u,p=r4-4;ST(u32,4,p,6500091u,6500086u);r4=p;pc=t;goto out;}
L632efb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L632f03:steps+=4;
r0=4u;
r1=8486464u;
r2=r3;

L632f10:steps+=3;
r6=LD(u32,4,(0u+r2),6500112u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6500114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632f28;
L632f16:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6500112u;goto out_flags;}goto L632f10;}
L632f24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632f85;
L632f28:steps+=4;
r7=LD(u8,1,(0u+r2),6500136u);
r6=LD(u8,1,(0u+r1),6500139u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632f77;
L632f32:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632f85;
L632f3f:steps+=4;
r7=LD(u8,1,(0u+r2),6500159u);
r6=LD(u8,1,(0u+r1),6500162u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632f77;
L632f49:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632f85;
L632f56:steps+=4;
r7=LD(u8,1,(0u+r2),6500182u);
r6=LD(u8,1,(0u+r1),6500185u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L632f77;
L632f60:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L632f85;
L632f6d:steps+=4;
r7=LD(u8,1,(0u+r2),6500205u);
r1=LD(u8,1,(0u+r1),6500208u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L632f85;
L632f77:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L632f87;
L632f80:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L632f87;
L632f85:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L632f87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632fa3;
L632f8b:steps+=5;
r2=LD(u32,4,(28u+r4),6500235u);
r1=LD(u32,4,(24u+r4),6500239u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6500243u);r4=p;}
r2=r5;
{u32 t=6561392u,p=r4-4;ST(u32,4,p,6500251u,6500246u);r4=p;pc=t;goto out;}
L632f9b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L632fa3:steps+=4;
r0=4u;
r1=8486472u;
r2=r3;

L632fb0:steps+=3;
r6=LD(u32,4,(0u+r2),6500272u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6500274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L632fc8;
L632fb6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6500272u;goto out_flags;}goto L632fb0;}
L632fc4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633025;
L632fc8:steps+=4;
r7=LD(u8,1,(0u+r2),6500296u);
r6=LD(u8,1,(0u+r1),6500299u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633017;
L632fd2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633025;
L632fdf:steps+=4;
r7=LD(u8,1,(0u+r2),6500319u);
r6=LD(u8,1,(0u+r1),6500322u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633017;
L632fe9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633025;
L632ff6:steps+=4;
r7=LD(u8,1,(0u+r2),6500342u);
r6=LD(u8,1,(0u+r1),6500345u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633017;
L633000:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633025;
L63300d:steps+=4;
r7=LD(u8,1,(0u+r2),6500365u);
r0=LD(u8,1,(0u+r1),6500368u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633025;
L633017:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L633027;
L633020:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633027;
L633025:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633027:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633042;
L63302b:steps+=5;
r1=LD(u32,4,(28u+r4),6500395u);
r0=LD(u32,4,(24u+r4),6500399u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6500403u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6500404u);r4=p;}
{u32 t=6561616u,p=r4-4;ST(u32,4,p,6500410u,6500405u);r4=p;pc=t;goto out;}
L63303a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L633042:steps+=4;
r0=4u;
r1=8486480u;
r2=r3;
r7=r7;
L633050:steps+=3;
r6=LD(u32,4,(0u+r2),6500432u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6500434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633068;
L633056:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6500432u;goto out_flags;}goto L633050;}
L633064:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6330c5;
L633068:steps+=4;
r7=LD(u8,1,(0u+r2),6500456u);
r6=LD(u8,1,(0u+r1),6500459u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6330b7;
L633072:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6330c5;
L63307f:steps+=4;
r7=LD(u8,1,(0u+r2),6500479u);
r6=LD(u8,1,(0u+r1),6500482u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6330b7;
L633089:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6330c5;
L633096:steps+=4;
r7=LD(u8,1,(0u+r2),6500502u);
r6=LD(u8,1,(0u+r1),6500505u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6330b7;
L6330a0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6330c5;
L6330ad:steps+=4;
r7=LD(u8,1,(0u+r2),6500525u);
r2=LD(u8,1,(0u+r1),6500528u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6330c5;
L6330b7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L6330c7;
L6330c0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6330c7;
L6330c5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6330c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6330e3;
L6330cb:steps+=5;
r0=LD(u32,4,(28u+r4),6500555u);
r1=LD(u32,4,(24u+r4),6500559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6500563u);r4=p;}
r2=r5;
{u32 t=6561184u,p=r4-4;ST(u32,4,p,6500571u,6500566u);r4=p;pc=t;goto out;}
L6330db:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L6330e3:steps+=4;
r0=4u;
r1=8486488u;
r2=r3;

L6330f0:steps+=3;
r6=LD(u32,4,(0u+r2),6500592u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6500594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633108;
L6330f6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6500592u;goto out_flags;}goto L6330f0;}
L633104:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633165;
L633108:steps+=4;
r7=LD(u8,1,(0u+r2),6500616u);
r6=LD(u8,1,(0u+r1),6500619u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633157;
L633112:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633165;
L63311f:steps+=4;
r7=LD(u8,1,(0u+r2),6500639u);
r6=LD(u8,1,(0u+r1),6500642u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633157;
L633129:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633165;
L633136:steps+=4;
r7=LD(u8,1,(0u+r2),6500662u);
r6=LD(u8,1,(0u+r1),6500665u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633157;
L633140:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633165;
L63314d:steps+=4;
r7=LD(u8,1,(0u+r2),6500685u);
r1=LD(u8,1,(0u+r1),6500688u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633165;
L633157:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L633167;
L633160:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633167;
L633165:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633167:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633183;
L63316b:steps+=5;
r2=LD(u32,4,(28u+r4),6500715u);
r0=LD(u32,4,(24u+r4),6500719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6500723u);r4=p;}
r1=r5;
{u32 t=6557424u,p=r4-4;ST(u32,4,p,6500731u,6500726u);r4=p;pc=t;goto out;}
L63317b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L633183:steps+=4;
r0=4u;
r1=8486496u;
r2=r3;

L633190:steps+=3;
r6=LD(u32,4,(0u+r2),6500752u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6500754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6331ac;
L633196:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6500752u;goto out_flags;}goto L633190;}
L6331a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633209;
L6331ac:steps+=4;
r7=LD(u8,1,(0u+r2),6500780u);
r6=LD(u8,1,(0u+r1),6500783u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6331fb;
L6331b6:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633209;
L6331c3:steps+=4;
r7=LD(u8,1,(0u+r2),6500803u);
r6=LD(u8,1,(0u+r1),6500806u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6331fb;
L6331cd:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633209;
L6331da:steps+=4;
r7=LD(u8,1,(0u+r2),6500826u);
r6=LD(u8,1,(0u+r1),6500829u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6331fb;
L6331e4:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633209;
L6331f1:steps+=4;
r7=LD(u8,1,(0u+r2),6500849u);
r0=LD(u8,1,(0u+r1),6500852u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633209;
L6331fb:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L63320b;
L633204:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63320b;
L633209:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63320b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633227;
L63320f:steps+=5;
r1=LD(u32,4,(28u+r4),6500879u);
r0=LD(u32,4,(24u+r4),6500883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6500887u);r4=p;}
r1=r5;
{u32 t=6559392u,p=r4-4;ST(u32,4,p,6500895u,6500890u);r4=p;pc=t;goto out;}
L63321f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L633227:steps+=3;
r0=4u;
r1=8486504u;
r2=r3;
L633233:steps+=3;
r6=LD(u32,4,(0u+r2),6500915u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6500917u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63324f;
L633239:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6500915u;goto out_flags;}goto L633233;}
L633247:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6332ac;
L63324f:steps+=4;
r7=LD(u8,1,(0u+r2),6500943u);
r6=LD(u8,1,(0u+r1),6500946u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63329e;
L633259:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6332ac;
L633266:steps+=4;
r7=LD(u8,1,(0u+r2),6500966u);
r6=LD(u8,1,(0u+r1),6500969u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63329e;
L633270:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6332ac;
L63327d:steps+=4;
r7=LD(u8,1,(0u+r2),6500989u);
r6=LD(u8,1,(0u+r1),6500992u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63329e;
L633287:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6332ac;
L633294:steps+=4;
r7=LD(u8,1,(0u+r2),6501012u);
r2=LD(u8,1,(0u+r1),6501015u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6332ac;
L63329e:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L6332ae;
L6332a7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6332ae;
L6332ac:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6332ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6332c9;
L6332b2:steps+=5;
r0=LD(u32,4,(28u+r4),6501042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501046u);r4=p;}
r0=LD(u32,4,(28u+r4),6501047u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6501051u);r4=p;}
{u32 t=6562368u,p=r4-4;ST(u32,4,p,6501057u,6501052u);r4=p;pc=t;goto out;}
L6332c1:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L6332c9:steps+=3;
r0=4u;
r1=8486512u;
r2=r3;
L6332d5:steps+=3;
r6=LD(u32,4,(0u+r2),6501077u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6501079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6332f1;
L6332db:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6501077u;goto out_flags;}goto L6332d5;}
L6332e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63334e;
L6332f1:steps+=4;
r7=LD(u8,1,(0u+r2),6501105u);
r6=LD(u8,1,(0u+r1),6501108u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633340;
L6332fb:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63334e;
L633308:steps+=4;
r7=LD(u8,1,(0u+r2),6501128u);
r6=LD(u8,1,(0u+r1),6501131u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633340;
L633312:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63334e;
L63331f:steps+=4;
r7=LD(u8,1,(0u+r2),6501151u);
r6=LD(u8,1,(0u+r1),6501154u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L633340;
L633329:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63334e;
L633336:steps+=4;
r7=LD(u8,1,(0u+r2),6501174u);
r1=LD(u8,1,(0u+r1),6501177u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L63334e;
L633340:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L633350;
L633349:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L633350;
L63334e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L633350:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63336c;
L633354:steps+=5;
r2=LD(u32,4,(28u+r4),6501204u);
r1=LD(u32,4,(24u+r4),6501208u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6501212u);r4=p;}
r2=r5;
{u32 t=6562128u,p=r4-4;ST(u32,4,p,6501220u,6501215u);r4=p;pc=t;goto out;}
L633364:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L63336c:steps+=3;
r0=4u;
r1=8486520u;
r2=r3;
L633378:steps+=3;
r6=LD(u32,4,(0u+r2),6501240u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6501242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633394;
L63337e:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6501240u;goto out_flags;}goto L633378;}
L63338c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6333f1;
L633394:steps+=4;
r7=LD(u8,1,(0u+r2),6501268u);
r6=LD(u8,1,(0u+r1),6501271u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6333e3;
L63339e:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6333f1;
L6333ab:steps+=4;
r7=LD(u8,1,(0u+r2),6501291u);
r6=LD(u8,1,(0u+r1),6501294u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6333e3;
L6333b5:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6333f1;
L6333c2:steps+=4;
r7=LD(u8,1,(0u+r2),6501314u);
r6=LD(u8,1,(0u+r1),6501317u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6333e3;
L6333cc:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6333f1;
L6333d9:steps+=4;
r7=LD(u8,1,(0u+r2),6501337u);
r0=LD(u8,1,(0u+r1),6501340u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6333f1;
L6333e3:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L6333f3;
L6333ec:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6333f3;
L6333f1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6333f3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63340f;
L6333f7:steps+=5;
r1=LD(u32,4,(28u+r4),6501367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501371u);r4=p;}
r1=LD(u32,4,(28u+r4),6501372u);
r2=r5;
{u32 t=6559904u,p=r4-4;ST(u32,4,p,6501383u,6501378u);r4=p;pc=t;goto out;}
L633407:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L63340f:steps+=4;
r0=4u;
r1=8486528u;
r2=r3;
goto L633420;
L633420:steps+=3;
r6=LD(u32,4,(0u+r2),6501408u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6501410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63343c;
L633426:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6501408u;goto out_flags;}goto L633420;}
L633434:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633499;
L63343c:steps+=4;
r7=LD(u8,1,(0u+r2),6501436u);
r6=LD(u8,1,(0u+r1),6501439u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63348b;
L633446:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633499;
L633453:steps+=4;
r7=LD(u8,1,(0u+r2),6501459u);
r6=LD(u8,1,(0u+r1),6501462u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63348b;
L63345d:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633499;
L63346a:steps+=4;
r7=LD(u8,1,(0u+r2),6501482u);
r6=LD(u8,1,(0u+r1),6501485u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L63348b;
L633474:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L633499;
L633481:steps+=4;
r7=LD(u8,1,(0u+r2),6501505u);
r2=LD(u8,1,(0u+r1),6501508u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L633499;
L63348b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L63349b;
L633494:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63349b;
L633499:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63349b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6334b7;
L63349f:steps+=6;
r0=LD(u32,4,(24u+r4),6501535u);
r1=LD(u32,4,(28u+r4),6501539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501544u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6501545u);r4=p;}
{u32 t=6562544u,p=r4-4;ST(u32,4,p,6501551u,6501546u);r4=p;pc=t;goto out;}
L6334af:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L6334b7:steps+=4;
r2=LD(u32,4,(24u+r4),6501559u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6501563u);r4=p;}
r6=r5;
{u32 t=6563376u,p=r4-4;ST(u32,4,p,6501571u,6501566u);r4=p;pc=t;goto out;}
L6334c3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6498800u;goto out_flags;}goto L6329f0;}
L6334cb:steps+=3;
r0=LD(u32,4,(104u+r5),6501579u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6334de;
L6334d2:steps+=3;
r7=8124836u;
r6=r5;
{pc=6523280u;goto out_flags;}
L6334de:steps+=2;
{u32 x=LD(u8,1,(294u+r5),6501598u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6334f7;
L6334e7:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6334f7;
L6334eb:steps+=3;
r7=8124864u;
r6=r5;
{pc=6523280u;goto out_flags;}
L6334f7:steps+=10;
r1=LD(u32,4,(24u+r4),6501623u);
{u32 x=LD(u32,4,r4,6501627u);r4+=4;r7=x;}
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6501631u);r4+=4;r6=x;}
ST(u32,4,(268u+r5),r1,6501632u);
ST(u32,4,(104u+r5),r0,6501638u);
{u32 x=LD(u32,4,r4,6501641u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6501642u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6501643u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6501644u);r4+=4;goto out;}
L63351e:steps+=4;
r1=LD(u32,4,(8u+r4),6501662u);
r2=r6;
{u32 x=LD(u32,4,r4,6501668u);r4+=4;r6=x;}
{pc=6482256u;goto out_flags;}
L63353e:steps+=2;
{u32 x=LD(u32,4,r4,6501694u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6501695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
