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
u32 a1_f58eb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5827328u:goto L58eb00;
default:goto out_flags;}
L58eb00:steps+=3;
r0=LD(u32,4,(4u+r0),5827328u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5827334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58eb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5827344u:goto L58eb10;
case 5827360u:goto L58eb20;
case 5827363u:goto L58eb23;
case 5827381u:goto L58eb35;
case 5827393u:goto L58eb41;
case 5827401u:goto L58eb49;
case 5827413u:goto L58eb55;
default:goto out_flags;}
L58eb10:steps+=6;
r0=LD(u32,4,(0u+r1),5827344u);
r2=LD(u32,4,(8u+r0),5827346u);
ST(u32,4,(0u+r1),r2,5827349u);
r2=LD(u32,4,(8u+r0),5827351u);
{u32 x=LD(u8,1,(53u+r2),5827354u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58eb23;
L58eb20:steps+=1;
ST(u32,4,(4u+r2),r1,5827360u);
L58eb23:steps+=6;
r2=LD(u32,4,(4u+r1),5827363u);
ST(u32,4,(4u+r0),r2,5827366u);
r2=LD(u32,4,(4u+r4),5827369u);
r2=LD(u32,4,(4u+r2),5827373u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5827376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58eb41;
L58eb35:steps+=4;
ST(u32,4,(4u+r2),r0,5827381u);
ST(u32,4,(8u+r0),r1,5827384u);
ST(u32,4,(4u+r1),r0,5827387u);
{pc=LD(u32,4,r4,5827390u);r4+=8;goto out;}
L58eb41:steps+=3;
r2=LD(u32,4,(4u+r1),5827393u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5827396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58eb55;
L58eb49:steps+=4;
ST(u32,4,(8u+r2),r0,5827401u);
ST(u32,4,(8u+r0),r1,5827404u);
ST(u32,4,(4u+r1),r0,5827407u);
{pc=LD(u32,4,r4,5827410u);r4+=8;goto out;}
L58eb55:steps+=4;
ST(u32,4,(0u+r2),r0,5827413u);
ST(u32,4,(8u+r0),r1,5827415u);
ST(u32,4,(4u+r1),r0,5827418u);
{pc=LD(u32,4,r4,5827421u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58eb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5827424u:goto L58eb60;
case 5827434u:goto L58eb6a;
case 5827438u:goto L58eb6e;
case 5827444u:goto L58eb74;
case 5827451u:goto L58eb7b;
case 5827457u:goto L58eb81;
case 5827464u:goto L58eb88;
case 5827470u:goto L58eb8e;
default:goto out_flags;}
L58eb60:steps+=2;
r1=1u;
{u32 t=5848432u,p=r4-4;ST(u32,4,p,5827434u,5827429u);r4=p;pc=t;goto out;}
L58eb6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58eb74;
L58eb6e:steps+=1;
ST(u32,4,(0u+r0),0u,5827438u);
L58eb74:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58eb81;
L58eb7b:steps+=1;
ST(u32,4,(0u+r1),0u,5827451u);
L58eb81:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58eb8e;
L58eb88:steps+=1;
ST(u32,4,(0u+r1),0u,5827464u);
L58eb8e:steps+=3;
ST(u8,1,(52u+r0),1u,5827470u);
ST(u8,1,(53u+r0),0u,5827474u);
{pc=LD(u32,4,r4,5827478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58eba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5827488u:goto L58eba0;
case 5827541u:goto L58ebd5;
case 5827565u:goto L58ebed;
case 5827594u:goto L58ec0a;
case 5827600u:goto L58ec10;
case 5827622u:goto L58ec26;
case 5827631u:goto L58ec2f;
case 5827643u:goto L58ec3b;
default:goto out_flags;}
L58eba0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5827488u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5827491u);r4=p;}
{u32 x=7855729u,p=r4-4;ST(u32,4,p,x,5827493u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5827498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5827504u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5827508u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5827509u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5827510u);r4=p;}
r0=LD(u32,4,(8474856u),5827511u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5827518u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5827522u);
ST(u32,4,(4294967280u+r5),r4,5827528u);
r1=1u;
{u32 t=5848432u,p=r4-4;ST(u32,4,p,5827541u,5827536u);r4=p;pc=t;goto out;}
L58ebd5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5827545u);
ST(u32,4,(4294967276u+r5),r6,5827548u);
ST(u32,4,(4294967272u+r5),r6,5827551u);
ST(u32,4,(4294967268u+r5),r6,5827554u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5827559u);
if(zf)goto L58ec10;
L58ebed:steps+=10;
r0=LD(u32,4,(8u+r5),5827565u);
r1=LD(u32,4,(12u+r5),5827568u);
r2=LD(u32,4,(16u+r5),5827571u);
r7=LD(u32,4,(20u+r5),5827574u);
ST(u32,4,(0u+r6),r0,5827577u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5827582u);r4=p;}
ST(u32,4,(4u+r6),r1,5827583u);
ST(u32,4,(8u+r6),r2,5827586u);
{u32 t=5837120u,p=r4-4;ST(u32,4,p,5827594u,5827589u);r4=p;pc=t;goto out;}
L58ec0a:steps+=2;
ST(u8,1,(52u+r6),((r3>>0)&255u),5827594u);
ST(u8,1,(53u+r6),((r3>>0)&255u),5827597u);
L58ec10:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5827602u);
ST(u32,4,(0u+X->fs),r1,5827605u);
{u32 x=LD(u32,4,r4,5827612u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5827613u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5827614u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5827615u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5827618u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5827619u);r4+=20;goto out;}
L58ec26:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5827622u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5827625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5827631u,5827626u);r4=p;pc=t;goto out;}
L58ec2f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5827636u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5827637u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5827643u,5827638u);r4=p;pc=t;goto out;}
L58ec3b:steps+=1;
X->fpc=5827643u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ec50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5827664u:goto L58ec50;
default:goto out_flags;}
L58ec50:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5827669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ec60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5827680u:goto L58ec60;
case 5827705u:goto L58ec79;
case 5827712u:goto L58ec80;
case 5827720u:goto L58ec88;
case 5827730u:goto L58ec92;
case 5827731u:goto L58ec93;
case 5827784u:goto L58ecc8;
default:goto out_flags;}
L58ec60:steps+=8;
r1=LD(u32,4,(4u+r6),5827680u);
r0=LD(u32,4,(0u+r1),5827683u);
ST(u32,4,(0u+r1),r1,5827685u);
r1=LD(u32,4,(4u+r6),5827687u);
ST(u32,4,(4u+r1),r1,5827690u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5827693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5827696u);
if(zf)goto L58ec93;
L58ec79:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5827705u);r4=p;}
r3=(0u+r3);
L58ec80:steps+=3;
r7=LD(u32,4,(0u+r0),5827712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5827714u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5827720u,5827715u);r4=p;pc=t;goto out;}
L58ec88:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5827723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5827712u;goto out_flags;}goto L58ec80;}
L58ec92:steps+=1;
{u32 x=LD(u32,4,r4,5827730u);r4+=4;r7=x;}
L58ec93:steps+=1;
{pc=LD(u32,4,r4,5827731u);r4+=4;goto out;}
L58ecc8:steps+=1;
{pc=LD(u32,4,r4,5827784u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ece0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5827808u:goto L58ece0;
case 5827832u:goto L58ecf8;
default:goto out_flags;}
L58ece0:steps+=2;
r1=1u;
{pc=5847408u;goto out_flags;}
L58ecf8:steps+=1;
{pc=LD(u32,4,r4,5827832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ed40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5827904u:goto L58ed40;
case 5827914u:goto L58ed4a;
case 5827918u:goto L58ed4e;
case 5827924u:goto L58ed54;
case 5827931u:goto L58ed5b;
case 5827937u:goto L58ed61;
case 5827944u:goto L58ed68;
case 5827950u:goto L58ed6e;
default:goto out_flags;}
L58ed40:steps+=2;
r1=1u;
{u32 t=5306416u,p=r4-4;ST(u32,4,p,5827914u,5827909u);r4=p;pc=t;goto out;}
L58ed4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ed54;
L58ed4e:steps+=1;
ST(u32,4,(0u+r0),0u,5827918u);
L58ed54:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ed61;
L58ed5b:steps+=1;
ST(u32,4,(0u+r1),0u,5827931u);
L58ed61:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ed6e;
L58ed68:steps+=1;
ST(u32,4,(0u+r1),0u,5827944u);
L58ed6e:steps+=3;
ST(u8,1,(44u+r0),1u,5827950u);
ST(u8,1,(45u+r0),0u,5827954u);
{pc=LD(u32,4,r4,5827958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58edb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5828016u:goto L58edb0;
default:goto out_flags;}
L58edb0:steps+=3;
ST(u32,4,(0u+r0),0u,5828016u);
ST(u32,4,(4u+r0),0u,5828022u);
{pc=LD(u32,4,r4,5828029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58edc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5828032u:goto L58edc0;
case 5828037u:goto L58edc5;
case 5828042u:goto L58edca;
case 5828051u:goto L58edd3;
case 5828063u:goto L58eddf;
case 5828068u:goto L58ede4;
case 5828076u:goto L58edec;
case 5828085u:goto L58edf5;
case 5828096u:goto L58ee00;
case 5828100u:goto L58ee04;
case 5828109u:goto L58ee0d;
case 5828112u:goto L58ee10;
case 5828119u:goto L58ee17;
case 5828133u:goto L58ee25;
case 5828142u:goto L58ee2e;
case 5828147u:goto L58ee33;
case 5828150u:goto L58ee36;
default:goto out_flags;}
L58edc0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5828032u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58edca;
L58edc5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5828042u,5828037u);r4=p;pc=t;goto out;}
L58edca:steps+=3;
r0=LD(u32,4,(4u+r6),5828042u);
{u32 x=LD(u8,1,(45u+r0),5828045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ede4;
L58edd3:steps+=4;
r0=LD(u32,4,(8u+r0),5828051u);
ST(u32,4,(4u+r6),r0,5828054u);
{u32 x=LD(u8,1,(45u+r0),5828057u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ee36;
L58eddf:steps+=1;
{pc=7556434u;goto out_flags;}
L58ede4:steps+=3;
r1=LD(u32,4,(0u+r0),5828068u);
{u32 x=LD(u8,1,(45u+r1),5828070u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ee04;
L58edec:steps+=3;
r0=LD(u32,4,(8u+r1),5828076u);
{u32 x=LD(u8,1,(45u+r0),5828079u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ee00;
L58edf5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5828087u);
{u32 x=LD(u8,1,(45u+r0),5828090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5828085u;goto out_flags;}goto L58edf5;}
L58ee00:steps+=2;
ST(u32,4,(4u+r6),r1,5828096u);
{pc=LD(u32,4,r4,5828099u);r4+=4;goto out;}
L58ee04:steps+=3;
r0=LD(u32,4,(4u+r0),5828100u);
{u32 x=LD(u8,1,(45u+r0),5828103u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ee25;
L58ee0d:steps+=1;
r1=(0u+r1);
L58ee10:steps+=3;
r1=LD(u32,4,(4u+r6),5828112u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5828115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58ee25;
L58ee17:steps+=5;
ST(u32,4,(4u+r6),r0,5828119u);
r2=r0;
r0=LD(u32,4,(4u+r2),5828124u);
{u32 x=LD(u8,1,(45u+r0),5828127u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5828112u;goto out_flags;}goto L58ee10;}
L58ee25:steps+=3;
r1=LD(u32,4,(4u+r6),5828133u);
{u32 x=LD(u8,1,(45u+r1),5828136u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ee33;
L58ee2e:steps+=1;
{pc=7556434u;goto out_flags;}
L58ee33:steps+=1;
ST(u32,4,(4u+r6),r0,5828147u);
L58ee36:steps+=1;
{pc=LD(u32,4,r4,5828150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ee60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5828192u:goto L58ee60;
case 5828226u:goto L58ee82;
case 5828282u:goto L58eeba;
case 5828287u:goto L58eebf;
default:goto out_flags;}
L58ee60:steps+=3;
ST(u32,4,(0u+r0),0u,5828192u);
ST(u32,4,(4u+r0),0u,5828198u);
{pc=LD(u32,4,r4,5828205u);r4+=4;goto out;}
L58ee82:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5828228u);
{pc=LD(u32,4,r4,5828230u);r4+=4;goto out;}
L58eeba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5828287u,5828282u);r4=p;pc=t;goto out;}
L58eebf:steps+=6;
r0=LD(u32,4,(4u+r7),5828287u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5828292u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5828300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58eed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5828304u:goto L58eed0;
default:goto out_flags;}
L58eed0:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5828307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58eee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5828320u:goto L58eee0;
default:goto out_flags;}
L58eee0:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,5828325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ef10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5828368u:goto L58ef10;
case 5828421u:goto L58ef45;
case 5828456u:goto L58ef68;
case 5828474u:goto L58ef7a;
case 5828497u:goto L58ef91;
case 5828512u:goto L58efa0;
case 5828520u:goto L58efa8;
case 5828525u:goto L58efad;
case 5828534u:goto L58efb6;
case 5828538u:goto L58efba;
case 5828549u:goto L58efc5;
case 5828558u:goto L58efce;
case 5828561u:goto L58efd1;
case 5828569u:goto L58efd9;
case 5828574u:goto L58efde;
case 5828578u:goto L58efe2;
case 5828582u:goto L58efe6;
case 5828585u:goto L58efe9;
case 5828596u:goto L58eff4;
case 5828602u:goto L58effa;
case 5828606u:goto L58effe;
case 5828613u:goto L58f005;
case 5828615u:goto L58f007;
case 5828627u:goto L58f013;
case 5828633u:goto L58f019;
case 5828640u:goto L58f020;
case 5828647u:goto L58f027;
case 5828652u:goto L58f02c;
case 5828664u:goto L58f038;
case 5828668u:goto L58f03c;
case 5828677u:goto L58f045;
case 5828680u:goto L58f048;
case 5828694u:goto L58f056;
case 5828702u:goto L58f05e;
case 5828707u:goto L58f063;
case 5828714u:goto L58f06a;
case 5828718u:goto L58f06e;
case 5828721u:goto L58f071;
case 5828739u:goto L58f083;
case 5828754u:goto L58f092;
case 5828766u:goto L58f09e;
case 5828768u:goto L58f0a0;
case 5828777u:goto L58f0a9;
case 5828783u:goto L58f0af;
case 5828792u:goto L58f0b8;
case 5828807u:goto L58f0c7;
case 5828810u:goto L58f0ca;
case 5828816u:goto L58f0d0;
case 5828823u:goto L58f0d7;
case 5828831u:goto L58f0df;
case 5828839u:goto L58f0e7;
case 5828854u:goto L58f0f6;
case 5828857u:goto L58f0f9;
case 5828880u:goto L58f110;
case 5828882u:goto L58f112;
case 5828888u:goto L58f118;
case 5828903u:goto L58f127;
case 5828905u:goto L58f129;
case 5828911u:goto L58f12f;
case 5828919u:goto L58f137;
case 5828926u:goto L58f13e;
case 5828930u:goto L58f142;
case 5828947u:goto L58f153;
case 5828949u:goto L58f155;
case 5828956u:goto L58f15c;
case 5828972u:goto L58f16c;
case 5828974u:goto L58f16e;
case 5828996u:goto L58f184;
case 5828999u:goto L58f187;
case 5829009u:goto L58f191;
case 5829019u:goto L58f19b;
case 5829025u:goto L58f1a1;
default:goto out_flags;}
L58ef10:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5828368u);r4=p;}
{u32 x=7819496u,p=r4-4;ST(u32,4,p,x,5828370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5828375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5828381u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5828385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5828386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5828387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5828388u);r4=p;}
r0=LD(u32,4,(8474856u),5828389u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5828396u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5828401u);
r5=LD(u32,4,(104u+r4),5828407u);
r0=LD(u32,4,(116u+r4),5828411u);
{u32 x=LD(u8,1,(25u+r0),5828415u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58ef91;
L58ef45:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5828421u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5828425u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5828434u);
ST(u32,4,(48u+r4),r6,5828442u);
ST(u8,1,(32u+r4),0u,5828446u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5828456u,5828451u);r4=p;pc=t;goto out;}
L58ef68:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5828460u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5828465u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5828474u,5828469u);r4=p;pc=t;goto out;}
L58ef7a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5828474u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5828483u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5828484u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5828497u,5828492u);r4=p;pc=t;goto out;}
L58ef91:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5828503u);
{u32 t=5815952u,p=r4-4;ST(u32,4,p,5828512u,5828507u);r4=p;pc=t;goto out;}
L58efa0:steps+=3;
r0=LD(u32,4,(0u+r3),5828512u);
{u32 x=LD(u8,1,(25u+r0),5828514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58efad;
L58efa8:steps+=2;
r7=LD(u32,4,(8u+r3),5828520u);
goto L58efc5;
L58efad:steps+=3;
r2=LD(u32,4,(8u+r3),5828525u);
{u32 x=LD(u8,1,(25u+r2),5828528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58efba;
L58efb6:steps+=2;
r7=r0;
goto L58efc5;
L58efba:steps+=4;
r1=LD(u32,4,(116u+r4),5828538u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5828544u);
if(!zf)goto L58f02c;
L58efc5:steps+=3;
{u32 x=LD(u8,1,(25u+r7),5828549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5828553u);
if(!zf)goto L58efd1;
L58efce:steps+=1;
ST(u32,4,(4u+r7),r6,5828558u);
L58efd1:steps+=3;
r0=LD(u32,4,(4u+r5),5828561u);
{u32 x=LD(u32,4,(4u+r0),5828564u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58efde;
L58efd9:steps+=2;
ST(u32,4,(4u+r0),r7,5828569u);
goto L58efe9;
L58efde:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5828574u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58efe6;
L58efe2:steps+=2;
ST(u32,4,(0u+r6),r7,5828578u);
goto L58efe9;
L58efe6:steps+=1;
ST(u32,4,(8u+r6),r7,5828582u);
L58efe9:steps+=4;
r3=LD(u32,4,(4u+r5),5828585u);
r0=LD(u32,4,(0u+r3),5828588u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5828590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f007;
L58eff4:steps+=2;
{u32 x=LD(u8,1,(25u+r7),5828596u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58effe;
L58effa:steps+=2;
r0=r6;
goto L58f005;
L58effe:steps+=2;
r0=r7;
{u32 t=5829312u,p=r4-4;ST(u32,4,p,5828613u,5828608u);r4=p;pc=t;goto out;}
L58f005:steps+=1;
ST(u32,4,(0u+r3),r0,5828613u);
L58f007:steps+=4;
r3=LD(u32,4,(4u+r5),5828615u);
r1=LD(u32,4,(104u+r4),5828618u);
{u32 x=LD(u32,4,(8u+r3),5828622u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f083;
L58f013:steps+=2;
{u32 x=LD(u8,1,(25u+r7),5828627u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f020;
L58f019:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5828635u);
goto L58f083;
L58f020:steps+=2;
r0=r7;
{u32 t=5835632u,p=r4-4;ST(u32,4,p,5828647u,5828642u);r4=p;pc=t;goto out;}
L58f027:steps+=2;
ST(u32,4,(8u+r3),r0,5828647u);
goto L58f083;
L58f02c:steps+=5;
ST(u32,4,(4u+r0),r1,5828652u);
r2=LD(u32,4,(0u+r3),5828655u);
ST(u32,4,(0u+r1),r2,5828657u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5828659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f03c;
L58f038:steps+=2;
r6=r1;
goto L58f056;
L58f03c:steps+=3;
{u32 x=LD(u8,1,(25u+r7),5828668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5828672u);
if(!zf)goto L58f048;
L58f045:steps+=1;
ST(u32,4,(4u+r7),r6,5828677u);
L58f048:steps+=5;
ST(u32,4,(0u+r6),r7,5828680u);
r0=LD(u32,4,(8u+r3),5828682u);
ST(u32,4,(8u+r1),r0,5828685u);
r2=LD(u32,4,(8u+r3),5828688u);
ST(u32,4,(4u+r2),r1,5828691u);
L58f056:steps+=3;
r0=LD(u32,4,(4u+r5),5828694u);
{u32 x=LD(u32,4,(4u+r0),5828697u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f063;
L58f05e:steps+=2;
ST(u32,4,(4u+r0),r1,5828702u);
goto L58f071;
L58f063:steps+=3;
r0=LD(u32,4,(4u+r3),5828707u);
{u32 x=LD(u32,4,(0u+r0),5828710u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f06e;
L58f06a:steps+=2;
ST(u32,4,(0u+r0),r1,5828714u);
goto L58f071;
L58f06e:steps+=1;
ST(u32,4,(8u+r0),r1,5828718u);
L58f071:steps+=6;
r0=LD(u32,4,(4u+r3),5828721u);
ST(u32,4,(4u+r1),r0,5828724u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r3),5828727u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r1),5828730u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),5828733u);
ST(u8,1,(24u+r3),((r0>>0)&255u),5828736u);
L58f083:steps+=4;
r0=LD(u32,4,(104u+r4),5828739u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(24u+r0),5828745u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f187;
L58f092:steps+=3;
r1=LD(u32,4,(4u+r5),5828754u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5828757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f184;
L58f09e:steps+=1;
r7=r7;
L58f0a0:steps+=2;
{u32 x=LD(u8,1,(24u+r7),5828768u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f184;
L58f0a9:steps+=3;
r1=LD(u32,4,(0u+r6),5828777u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f112;
L58f0af:steps+=3;
r1=LD(u32,4,(8u+r6),5828783u);
{u32 x=LD(u8,1,(24u+r1),5828786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f0ca;
L58f0b8:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),5828792u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5828795u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,5828798u);
{u32 t=5829232u,p=r4-4;ST(u32,4,p,5828807u,5828802u);r4=p;pc=t;goto out;}
L58f0c7:steps+=1;
r1=LD(u32,4,(8u+r6),5828807u);
L58f0ca:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5828810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f142;
L58f0d0:steps+=3;
r2=LD(u32,4,(0u+r1),5828816u);
{u32 x=LD(u8,1,(24u+r2),5828818u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f0df;
L58f0d7:steps+=3;
r0=LD(u32,4,(8u+r1),5828823u);
{u32 x=LD(u8,1,(24u+r0),5828826u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f13e;
L58f0df:steps+=3;
r2=LD(u32,4,(8u+r1),5828831u);
{u32 x=LD(u8,1,(24u+r2),5828834u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f0f9;
L58f0e7:steps+=5;
r0=LD(u32,4,(0u+r1),5828839u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5828841u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5828844u);r4=p;}
ST(u8,1,(24u+r1),0u,5828845u);
{u32 t=5829360u,p=r4-4;ST(u32,4,p,5828854u,5828849u);r4=p;pc=t;goto out;}
L58f0f6:steps+=1;
r1=LD(u32,4,(8u+r6),5828854u);
L58f0f9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),5828857u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),5828860u);
ST(u8,1,(24u+r6),((r3>>0)&255u),5828863u);
r0=LD(u32,4,(8u+r1),5828866u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5828869u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),5828872u);
{u32 t=5829232u,p=r4-4;ST(u32,4,p,5828880u,5828875u);r4=p;pc=t;goto out;}
L58f110:steps+=1;
goto L58f184;
L58f112:steps+=2;
{u32 x=LD(u8,1,(24u+r1),5828882u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f129;
L58f118:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),5828888u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5828891u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,5828894u);
{u32 t=5829360u,p=r4-4;ST(u32,4,p,5828903u,5828898u);r4=p;pc=t;goto out;}
L58f127:steps+=1;
r1=LD(u32,4,(0u+r6),5828903u);
L58f129:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5828905u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f142;
L58f12f:steps+=3;
r2=LD(u32,4,(8u+r1),5828911u);
{u32 x=LD(u8,1,(24u+r2),5828914u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f155;
L58f137:steps+=3;
r0=LD(u32,4,(0u+r1),5828919u);
{u32 x=LD(u8,1,(24u+r0),5828921u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f155;
L58f13e:steps+=1;
ST(u8,1,(24u+r1),0u,5828926u);
L58f142:steps+=5;
r1=LD(u32,4,(4u+r5),5828930u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5828935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5828938u);
if(!zf){if(steps>=X->end){pc=5828768u;goto out_flags;}goto L58f0a0;}
L58f153:steps+=1;
goto L58f184;
L58f155:steps+=3;
r2=LD(u32,4,(0u+r1),5828949u);
{u32 x=LD(u8,1,(24u+r2),5828951u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f16e;
L58f15c:steps+=5;
r0=LD(u32,4,(8u+r1),5828956u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5828959u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5828962u);r4=p;}
ST(u8,1,(24u+r1),0u,5828963u);
{u32 t=5829232u,p=r4-4;ST(u32,4,p,5828972u,5828967u);r4=p;pc=t;goto out;}
L58f16c:steps+=1;
r1=LD(u32,4,(0u+r6),5828972u);
L58f16e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),5828974u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),5828977u);
ST(u8,1,(24u+r6),((r3>>0)&255u),5828980u);
r0=LD(u32,4,(0u+r1),5828983u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5828985u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),5828988u);
{u32 t=5829360u,p=r4-4;ST(u32,4,p,5828996u,5828991u);r4=p;pc=t;goto out;}
L58f184:steps+=1;
ST(u8,1,(24u+r7),((r3>>0)&255u),5828996u);
L58f187:steps+=3;
r1=LD(u32,4,(104u+r4),5828999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5829003u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5829009u,5829004u);r4=p;pc=t;goto out;}
L58f191:steps+=4;
r0=LD(u32,4,(8u+r5),5829009u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58f1a1;
L58f19b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5829022u);
L58f1a1:steps+=14;
r0=LD(u32,4,(108u+r4),5829025u);
r2=LD(u32,4,(112u+r4),5829029u);
r1=LD(u32,4,(116u+r4),5829033u);
ST(u32,4,(0u+r0),r2,5829037u);
ST(u32,4,(4u+r0),r1,5829039u);
r1=LD(u32,4,(88u+r4),5829042u);
ST(u32,4,(0u+X->fs),r1,5829046u);
{u32 x=LD(u32,4,r4,5829053u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5829054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5829055u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5829056u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5829057u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5829061u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5829120u:goto L58f200;
case 5829144u:goto L58f218;
case 5829165u:goto L58f22d;
case 5829173u:goto L58f235;
case 5829183u:goto L58f23f;
case 5829200u:goto L58f250;
case 5829211u:goto L58f25b;
case 5829217u:goto L58f261;
default:goto out_flags;}
L58f200:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5829120u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),5829123u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5829126u);r4=p;}
r7=LD(u32,4,(4u+r6),5829127u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5829133u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5829135u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5829136u);r4=p;}
r1=r6;
{u32 t=5835392u,p=r4-4;ST(u32,4,p,5829144u,5829139u);r4=p;pc=t;goto out;}
L58f218:steps+=7;
ST(u32,4,(4u+r7),r0,5829144u);
r1=LD(u32,4,(8u+r3),5829147u);
r2=LD(u32,4,(4u+r6),5829150u);
ST(u32,4,(8u+r6),r1,5829153u);
r0=LD(u32,4,(4u+r2),5829156u);
{u32 x=LD(u8,1,(25u+r0),5829159u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f261;
L58f22d:steps+=3;
r1=LD(u32,4,(0u+r0),5829165u);
{u32 x=LD(u8,1,(25u+r1),5829167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f23f;
L58f235:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5829175u);
{u32 x=LD(u8,1,(25u+r1),5829177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5829173u;goto out_flags;}goto L58f235;}
L58f23f:steps+=6;
ST(u32,4,(0u+r2),r0,5829183u);
r6=LD(u32,4,(4u+r6),5829185u);
r1=LD(u32,4,(4u+r6),5829188u);
r0=LD(u32,4,(8u+r1),5829191u);
{u32 x=LD(u8,1,(25u+r0),5829194u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f25b;
L58f250:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5829202u);
{u32 x=LD(u8,1,(25u+r0),5829205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5829200u;goto out_flags;}goto L58f250;}
L58f25b:steps+=4;
{u32 x=LD(u32,4,r4,5829211u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,5829212u);
{u32 x=LD(u32,4,r4,5829215u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5829216u);r4+=4;goto out;}
L58f261:steps+=6;
ST(u32,4,(0u+r2),r2,5829217u);
r6=LD(u32,4,(4u+r6),5829219u);
{u32 x=LD(u32,4,r4,5829222u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,5829223u);
{u32 x=LD(u32,4,r4,5829226u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5829227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5829232u:goto L58f270;
case 5829248u:goto L58f280;
case 5829251u:goto L58f283;
case 5829269u:goto L58f295;
case 5829280u:goto L58f2a0;
case 5829287u:goto L58f2a7;
case 5829297u:goto L58f2b1;
default:goto out_flags;}
L58f270:steps+=6;
r0=LD(u32,4,(8u+r1),5829232u);
r2=LD(u32,4,(0u+r0),5829235u);
ST(u32,4,(8u+r1),r2,5829237u);
r2=LD(u32,4,(0u+r0),5829240u);
{u32 x=LD(u8,1,(25u+r2),5829242u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f283;
L58f280:steps+=1;
ST(u32,4,(4u+r2),r1,5829248u);
L58f283:steps+=6;
r2=LD(u32,4,(4u+r1),5829251u);
ST(u32,4,(4u+r0),r2,5829254u);
r2=LD(u32,4,(4u+r4),5829257u);
r2=LD(u32,4,(4u+r2),5829261u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5829264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f2a0;
L58f295:steps+=4;
ST(u32,4,(4u+r2),r0,5829269u);
ST(u32,4,(0u+r0),r1,5829272u);
ST(u32,4,(4u+r1),r0,5829274u);
{pc=LD(u32,4,r4,5829277u);r4+=8;goto out;}
L58f2a0:steps+=3;
r2=LD(u32,4,(4u+r1),5829280u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5829283u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f2b1;
L58f2a7:steps+=4;
ST(u32,4,(0u+r2),r0,5829287u);
ST(u32,4,(0u+r0),r1,5829289u);
ST(u32,4,(4u+r1),r0,5829291u);
{pc=LD(u32,4,r4,5829294u);r4+=8;goto out;}
L58f2b1:steps+=4;
ST(u32,4,(8u+r2),r0,5829297u);
ST(u32,4,(0u+r0),r1,5829300u);
ST(u32,4,(4u+r1),r0,5829302u);
{pc=LD(u32,4,r4,5829305u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5829312u:goto L58f2c0;
case 5829320u:goto L58f2c8;
case 5829330u:goto L58f2d2;
default:goto out_flags;}
L58f2c0:steps+=3;
r1=LD(u32,4,(0u+r0),5829312u);
{u32 x=LD(u8,1,(25u+r1),5829314u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f2d2;
L58f2c8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5829322u);
{u32 x=LD(u8,1,(25u+r1),5829324u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5829320u;goto out_flags;}goto L58f2c8;}
L58f2d2:steps+=1;
{pc=LD(u32,4,r4,5829330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5829344u:goto L58f2e0;
default:goto out_flags;}
L58f2e0:steps+=3;
r0=LD(u32,4,(4u+r0),5829344u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5829350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5829360u:goto L58f2f0;
case 5829376u:goto L58f300;
case 5829379u:goto L58f303;
case 5829397u:goto L58f315;
case 5829409u:goto L58f321;
case 5829417u:goto L58f329;
case 5829429u:goto L58f335;
default:goto out_flags;}
L58f2f0:steps+=6;
r0=LD(u32,4,(0u+r1),5829360u);
r2=LD(u32,4,(8u+r0),5829362u);
ST(u32,4,(0u+r1),r2,5829365u);
r2=LD(u32,4,(8u+r0),5829367u);
{u32 x=LD(u8,1,(25u+r2),5829370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f303;
L58f300:steps+=1;
ST(u32,4,(4u+r2),r1,5829376u);
L58f303:steps+=6;
r2=LD(u32,4,(4u+r1),5829379u);
ST(u32,4,(4u+r0),r2,5829382u);
r2=LD(u32,4,(4u+r4),5829385u);
r2=LD(u32,4,(4u+r2),5829389u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5829392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f321;
L58f315:steps+=4;
ST(u32,4,(4u+r2),r0,5829397u);
ST(u32,4,(8u+r0),r1,5829400u);
ST(u32,4,(4u+r1),r0,5829403u);
{pc=LD(u32,4,r4,5829406u);r4+=8;goto out;}
L58f321:steps+=3;
r2=LD(u32,4,(4u+r1),5829409u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5829412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f335;
L58f329:steps+=4;
ST(u32,4,(8u+r2),r0,5829417u);
ST(u32,4,(8u+r0),r1,5829420u);
ST(u32,4,(4u+r1),r0,5829423u);
{pc=LD(u32,4,r4,5829426u);r4+=8;goto out;}
L58f335:steps+=4;
ST(u32,4,(0u+r2),r0,5829429u);
ST(u32,4,(8u+r0),r1,5829431u);
ST(u32,4,(4u+r1),r0,5829434u);
{pc=LD(u32,4,r4,5829437u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5829440u:goto L58f340;
case 5829450u:goto L58f34a;
case 5829454u:goto L58f34e;
case 5829460u:goto L58f354;
case 5829467u:goto L58f35b;
case 5829473u:goto L58f361;
case 5829480u:goto L58f368;
case 5829486u:goto L58f36e;
default:goto out_flags;}
L58f340:steps+=2;
r1=1u;
{u32 t=5848640u,p=r4-4;ST(u32,4,p,5829450u,5829445u);r4=p;pc=t;goto out;}
L58f34a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f354;
L58f34e:steps+=1;
ST(u32,4,(0u+r0),0u,5829454u);
L58f354:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f361;
L58f35b:steps+=1;
ST(u32,4,(0u+r1),0u,5829467u);
L58f361:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f36e;
L58f368:steps+=1;
ST(u32,4,(0u+r1),0u,5829480u);
L58f36e:steps+=3;
ST(u8,1,(24u+r0),1u,5829486u);
ST(u8,1,(25u+r0),0u,5829490u);
{pc=LD(u32,4,r4,5829494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5829504u:goto L58f380;
case 5829514u:goto L58f38a;
case 5829518u:goto L58f38e;
case 5829566u:goto L58f3be;
default:goto out_flags;}
L58f380:steps+=2;
r1=1u;
{u32 t=5848640u,p=r4-4;ST(u32,4,p,5829514u,5829509u);r4=p;pc=t;goto out;}
L58f38a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f3be;
L58f38e:steps+=15;
r1=LD(u32,4,(4u+r4),5829518u);
r2=LD(u32,4,(8u+r4),5829522u);
ST(u32,4,(0u+r0),r1,5829526u);
r1=LD(u32,4,(12u+r4),5829528u);
ST(u32,4,(8u+r0),r1,5829532u);
ST(u32,4,(4u+r0),r2,5829535u);
r2=LD(u32,4,(0u+r6),5829538u);
ST(u32,4,(12u+r0),r2,5829540u);
r1=LD(u32,4,(4u+r6),5829543u);
ST(u32,4,(16u+r0),r1,5829546u);
r2=LD(u32,4,(8u+r6),5829549u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),5829552u)))<<0)&255u);
ST(u32,4,(20u+r0),r2,5829556u);
ST(u8,1,(24u+r0),((r1>>0)&255u),5829559u);
ST(u8,1,(25u+r0),0u,5829562u);
L58f3be:steps+=1;
{pc=LD(u32,4,r4,5829566u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5829600u:goto L58f3e0;
default:goto out_flags;}
L58f3e0:steps+=2;
{u32 x=r0,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5829603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5829616u:goto L58f3f0;
default:goto out_flags;}
L58f3f0:steps+=2;
r0=97612893u;
{pc=LD(u32,4,r4,5829621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5829632u:goto L58f400;
case 5829681u:goto L58f431;
case 5829716u:goto L58f454;
case 5829734u:goto L58f466;
case 5829757u:goto L58f47d;
case 5829768u:goto L58f488;
case 5829777u:goto L58f491;
case 5829782u:goto L58f496;
case 5829791u:goto L58f49f;
case 5829795u:goto L58f4a3;
case 5829806u:goto L58f4ae;
case 5829815u:goto L58f4b7;
case 5829818u:goto L58f4ba;
case 5829828u:goto L58f4c4;
case 5829833u:goto L58f4c9;
case 5829837u:goto L58f4cd;
case 5829841u:goto L58f4d1;
case 5829844u:goto L58f4d4;
case 5829853u:goto L58f4dd;
case 5829859u:goto L58f4e3;
case 5829863u:goto L58f4e7;
case 5829870u:goto L58f4ee;
case 5829878u:goto L58f4f6;
case 5829889u:goto L58f501;
case 5829895u:goto L58f507;
case 5829904u:goto L58f510;
case 5829911u:goto L58f517;
case 5829922u:goto L58f522;
case 5829935u:goto L58f52f;
case 5829939u:goto L58f533;
case 5829948u:goto L58f53c;
case 5829951u:goto L58f53f;
case 5829965u:goto L58f54d;
case 5829975u:goto L58f557;
case 5829980u:goto L58f55c;
case 5829987u:goto L58f563;
case 5829991u:goto L58f567;
case 5829994u:goto L58f56a;
case 5830012u:goto L58f57c;
case 5830026u:goto L58f58a;
case 5830040u:goto L58f598;
case 5830048u:goto L58f5a0;
case 5830057u:goto L58f5a9;
case 5830063u:goto L58f5af;
case 5830072u:goto L58f5b8;
case 5830091u:goto L58f5cb;
case 5830094u:goto L58f5ce;
case 5830104u:goto L58f5d8;
case 5830111u:goto L58f5df;
case 5830119u:goto L58f5e7;
case 5830127u:goto L58f5ef;
case 5830146u:goto L58f602;
case 5830149u:goto L58f605;
case 5830176u:goto L58f620;
case 5830181u:goto L58f625;
case 5830187u:goto L58f62b;
case 5830206u:goto L58f63e;
case 5830208u:goto L58f640;
case 5830214u:goto L58f646;
case 5830222u:goto L58f64e;
case 5830229u:goto L58f655;
case 5830233u:goto L58f659;
case 5830253u:goto L58f66d;
case 5830255u:goto L58f66f;
case 5830262u:goto L58f676;
case 5830282u:goto L58f68a;
case 5830284u:goto L58f68c;
case 5830310u:goto L58f6a6;
case 5830313u:goto L58f6a9;
case 5830322u:goto L58f6b2;
case 5830328u:goto L58f6b8;
case 5830340u:goto L58f6c4;
case 5830346u:goto L58f6ca;
default:goto out_flags;}
L58f400:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5829632u);r4=p;}
{u32 x=7865336u,p=r4-4;ST(u32,4,p,x,5829634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5829639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5829645u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5829649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5829650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5829651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5829652u);r4=p;}
r0=LD(u32,4,(8474856u),5829653u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5829660u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5829665u);
r0=LD(u32,4,(116u+r4),5829671u);
{u32 x=LD(u8,1,(57u+r0),5829675u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f47d;
L58f431:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5829681u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5829685u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5829694u);
ST(u32,4,(48u+r4),r6,5829702u);
ST(u8,1,(32u+r4),0u,5829706u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5829716u,5829711u);r4=p;pc=t;goto out;}
L58f454:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5829720u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5829725u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5829734u,5829729u);r4=p;pc=t;goto out;}
L58f466:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5829734u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5829743u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5829744u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5829757u,5829752u);r4=p;pc=t;goto out;}
L58f47d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5815744u,p=r4-4;ST(u32,4,p,5829768u,5829763u);r4=p;pc=t;goto out;}
L58f488:steps+=3;
r0=LD(u32,4,(0u+r5),5829768u);
{u32 x=LD(u8,1,(57u+r0),5829771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f496;
L58f491:steps+=2;
r7=LD(u32,4,(8u+r5),5829777u);
goto L58f4ae;
L58f496:steps+=3;
r2=LD(u32,4,(8u+r5),5829782u);
{u32 x=LD(u8,1,(57u+r2),5829785u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f4a3;
L58f49f:steps+=2;
r7=r0;
goto L58f4ae;
L58f4a3:steps+=4;
r1=LD(u32,4,(116u+r4),5829795u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5829801u);
if(!zf)goto L58f522;
L58f4ae:steps+=3;
{u32 x=LD(u8,1,(57u+r7),5829806u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5829810u);
if(!zf)goto L58f4ba;
L58f4b7:steps+=1;
ST(u32,4,(4u+r7),r6,5829815u);
L58f4ba:steps+=3;
r0=LD(u32,4,(8765636u),5829818u);
{u32 x=LD(u32,4,(4u+r0),5829823u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f4c9;
L58f4c4:steps+=2;
ST(u32,4,(4u+r0),r7,5829828u);
goto L58f4d4;
L58f4c9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5829833u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f4d1;
L58f4cd:steps+=2;
ST(u32,4,(0u+r6),r7,5829837u);
goto L58f4d4;
L58f4d1:steps+=1;
ST(u32,4,(8u+r6),r7,5829841u);
L58f4d4:steps+=3;
r0=LD(u32,4,(8765636u),5829844u);
{u32 x=LD(u32,4,(0u+r0),5829849u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f4f6;
L58f4dd:steps+=2;
{u32 x=LD(u8,1,(57u+r7),5829853u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f4e7;
L58f4e3:steps+=2;
r0=r6;
goto L58f4ee;
L58f4e7:steps+=2;
r0=r7;
{u32 t=5830544u,p=r4-4;ST(u32,4,p,5829870u,5829865u);r4=p;pc=t;goto out;}
L58f4ee:steps+=2;
r1=LD(u32,4,(8765636u),5829870u);
ST(u32,4,(0u+r1),r0,5829876u);
L58f4f6:steps+=3;
r2=LD(u32,4,(8765636u),5829878u);
{u32 x=LD(u32,4,(8u+r2),5829884u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f57c;
L58f501:steps+=2;
{u32 x=LD(u8,1,(57u+r7),5829889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f510;
L58f507:steps+=4;
r0=r6;
r1=r2;
ST(u32,4,(8u+r1),r0,5829899u);
goto L58f57c;
L58f510:steps+=2;
r0=r7;
{u32 t=5835808u,p=r4-4;ST(u32,4,p,5829911u,5829906u);r4=p;pc=t;goto out;}
L58f517:steps+=3;
r1=LD(u32,4,(8765636u),5829911u);
ST(u32,4,(8u+r1),r0,5829917u);
goto L58f57c;
L58f522:steps+=5;
ST(u32,4,(4u+r0),r1,5829922u);
r2=LD(u32,4,(0u+r5),5829925u);
ST(u32,4,(0u+r1),r2,5829928u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5829930u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f533;
L58f52f:steps+=2;
r6=r1;
goto L58f54d;
L58f533:steps+=3;
{u32 x=LD(u8,1,(57u+r7),5829939u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5829943u);
if(!zf)goto L58f53f;
L58f53c:steps+=1;
ST(u32,4,(4u+r7),r6,5829948u);
L58f53f:steps+=5;
ST(u32,4,(0u+r6),r7,5829951u);
r0=LD(u32,4,(8u+r5),5829953u);
ST(u32,4,(8u+r1),r0,5829956u);
r2=LD(u32,4,(8u+r5),5829959u);
ST(u32,4,(4u+r2),r1,5829962u);
L58f54d:steps+=3;
r0=LD(u32,4,(8765636u),5829965u);
{u32 x=LD(u32,4,(4u+r0),5829970u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f55c;
L58f557:steps+=2;
ST(u32,4,(4u+r0),r1,5829975u);
goto L58f56a;
L58f55c:steps+=3;
r0=LD(u32,4,(4u+r5),5829980u);
{u32 x=LD(u32,4,(0u+r0),5829983u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f567;
L58f563:steps+=2;
ST(u32,4,(0u+r0),r1,5829987u);
goto L58f56a;
L58f567:steps+=1;
ST(u32,4,(8u+r0),r1,5829991u);
L58f56a:steps+=6;
r0=LD(u32,4,(4u+r5),5829994u);
ST(u32,4,(4u+r1),r0,5829997u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(56u+r5),5830000u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r1),5830003u)))<<0)&255u);
ST(u8,1,(56u+r1),((r2>>0)&255u),5830006u);
ST(u8,1,(56u+r5),((r0>>0)&255u),5830009u);
L58f57c:steps+=3;
r3=1u;
{u32 x=LD(u8,1,(56u+r5),5830017u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f6a9;
L58f58a:steps+=3;
r0=LD(u32,4,(8765636u),5830026u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5830031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f6a6;
L58f598:steps+=1;
goto L58f5a0;
L58f5a0:steps+=2;
{u32 x=LD(u8,1,(56u+r7),5830048u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f6a6;
L58f5a9:steps+=3;
r1=LD(u32,4,(0u+r6),5830057u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f625;
L58f5af:steps+=3;
r1=LD(u32,4,(8u+r6),5830063u);
{u32 x=LD(u8,1,(56u+r1),5830066u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f5ce;
L58f5b8:steps+=5;
ST(u8,1,(56u+r1),((r3>>0)&255u),5830072u);
{u32 x=8765632u,p=r4-4;ST(u32,4,p,x,5830075u);r4=p;}
r1=r6;
ST(u8,1,(56u+r6),0u,5830082u);
{u32 t=5830464u,p=r4-4;ST(u32,4,p,5830091u,5830086u);r4=p;pc=t;goto out;}
L58f5cb:steps+=1;
r1=LD(u32,4,(8u+r6),5830091u);
L58f5ce:steps+=2;
{u32 x=LD(u8,1,(57u+r1),5830094u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f659;
L58f5d8:steps+=3;
r2=LD(u32,4,(0u+r1),5830104u);
{u32 x=LD(u8,1,(56u+r2),5830106u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f5e7;
L58f5df:steps+=3;
r0=LD(u32,4,(8u+r1),5830111u);
{u32 x=LD(u8,1,(56u+r0),5830114u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f655;
L58f5e7:steps+=3;
r2=LD(u32,4,(8u+r1),5830119u);
{u32 x=LD(u8,1,(56u+r2),5830122u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f605;
L58f5ef:steps+=5;
r0=LD(u32,4,(0u+r1),5830127u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5830129u);
{u32 x=8765632u,p=r4-4;ST(u32,4,p,x,5830132u);r4=p;}
ST(u8,1,(56u+r1),0u,5830137u);
{u32 t=5830592u,p=r4-4;ST(u32,4,p,5830146u,5830141u);r4=p;pc=t;goto out;}
L58f602:steps+=1;
r1=LD(u32,4,(8u+r6),5830146u);
L58f605:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(56u+r6),5830149u)))<<0)&255u);
ST(u8,1,(56u+r1),((r2>>0)&255u),5830152u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5830155u);
r0=LD(u32,4,(8u+r1),5830158u);
{u32 x=8765632u,p=r4-4;ST(u32,4,p,x,5830161u);r4=p;}
r1=r6;
ST(u8,1,(56u+r0),((r3>>0)&255u),5830168u);
{u32 t=5830464u,p=r4-4;ST(u32,4,p,5830176u,5830171u);r4=p;pc=t;goto out;}
L58f620:steps+=1;
goto L58f6a6;
L58f625:steps+=2;
{u32 x=LD(u8,1,(56u+r1),5830181u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f640;
L58f62b:steps+=5;
ST(u8,1,(56u+r1),((r3>>0)&255u),5830187u);
{u32 x=8765632u,p=r4-4;ST(u32,4,p,x,5830190u);r4=p;}
r1=r6;
ST(u8,1,(56u+r6),0u,5830197u);
{u32 t=5830592u,p=r4-4;ST(u32,4,p,5830206u,5830201u);r4=p;pc=t;goto out;}
L58f63e:steps+=1;
r1=LD(u32,4,(0u+r6),5830206u);
L58f640:steps+=2;
{u32 x=LD(u8,1,(57u+r1),5830208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f659;
L58f646:steps+=3;
r2=LD(u32,4,(8u+r1),5830214u);
{u32 x=LD(u8,1,(56u+r2),5830217u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f66f;
L58f64e:steps+=3;
r0=LD(u32,4,(0u+r1),5830222u);
{u32 x=LD(u8,1,(56u+r0),5830224u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f66f;
L58f655:steps+=1;
ST(u8,1,(56u+r1),0u,5830229u);
L58f659:steps+=5;
r1=LD(u32,4,(8765636u),5830233u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5830241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5830244u);
if(!zf){if(steps>=X->end){pc=5830048u;goto out_flags;}goto L58f5a0;}
L58f66d:steps+=1;
goto L58f6a6;
L58f66f:steps+=3;
r2=LD(u32,4,(0u+r1),5830255u);
{u32 x=LD(u8,1,(56u+r2),5830257u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f68c;
L58f676:steps+=5;
r0=LD(u32,4,(8u+r1),5830262u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5830265u);
{u32 x=8765632u,p=r4-4;ST(u32,4,p,x,5830268u);r4=p;}
ST(u8,1,(56u+r1),0u,5830273u);
{u32 t=5830464u,p=r4-4;ST(u32,4,p,5830282u,5830277u);r4=p;pc=t;goto out;}
L58f68a:steps+=1;
r1=LD(u32,4,(0u+r6),5830282u);
L58f68c:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(56u+r6),5830284u)))<<0)&255u);
ST(u8,1,(56u+r1),((r2>>0)&255u),5830287u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5830290u);
r0=LD(u32,4,(0u+r1),5830293u);
{u32 x=8765632u,p=r4-4;ST(u32,4,p,x,5830295u);r4=p;}
r1=r6;
ST(u8,1,(56u+r0),((r3>>0)&255u),5830302u);
{u32 t=5830592u,p=r4-4;ST(u32,4,p,5830310u,5830305u);r4=p;pc=t;goto out;}
L58f6a6:steps+=1;
ST(u8,1,(56u+r7),((r3>>0)&255u),5830310u);
L58f6a9:steps+=3;
r1=(12u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5830316u);r4=p;}
{u32 t=5777760u,p=r4-4;ST(u32,4,p,5830322u,5830317u);r4=p;pc=t;goto out;}
L58f6b2:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5830322u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5830328u,5830323u);r4=p;pc=t;goto out;}
L58f6b8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8765640u),5830331u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58f6ca;
L58f6c4:steps+=1;
{u32 x=LD(u32,4,(8765640u),5830340u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765640u),z,5830340u);}
L58f6ca:steps+=14;
r0=LD(u32,4,(108u+r4),5830346u);
r2=LD(u32,4,(112u+r4),5830350u);
r1=LD(u32,4,(116u+r4),5830354u);
ST(u32,4,(0u+r0),r2,5830358u);
ST(u32,4,(4u+r0),r1,5830360u);
r1=LD(u32,4,(92u+r4),5830363u);
ST(u32,4,(0u+X->fs),r1,5830367u);
{u32 x=LD(u32,4,r4,5830374u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5830375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5830376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5830377u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5830378u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5830382u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5830400u:goto L58f700;
case 5830420u:goto L58f714;
default:goto out_flags;}
L58f700:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5830400u);r4=p;}
r0=LD(u32,4,(8765636u),5830401u);
r1=LD(u32,4,(4u+r0),5830406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5830409u);r4=p;}
r1=8765632u;
{u32 t=5835744u,p=r4-4;ST(u32,4,p,5830420u,5830415u);r4=p;pc=t;goto out;}
L58f714:steps+=9;
r0=LD(u32,4,(8765636u),5830420u);
ST(u32,4,(4u+r0),r0,5830425u);
r0=LD(u32,4,(8765636u),5830428u);
ST(u32,4,(8765640u),0u,5830433u);
ST(u32,4,(0u+r0),r0,5830443u);
r0=LD(u32,4,(8765636u),5830445u);
ST(u32,4,(8u+r0),r0,5830450u);
{u32 x=LD(u32,4,r4,5830453u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5830454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5830464u:goto L58f740;
case 5830480u:goto L58f750;
case 5830483u:goto L58f753;
case 5830501u:goto L58f765;
case 5830512u:goto L58f770;
case 5830519u:goto L58f777;
case 5830529u:goto L58f781;
default:goto out_flags;}
L58f740:steps+=6;
r0=LD(u32,4,(8u+r1),5830464u);
r2=LD(u32,4,(0u+r0),5830467u);
ST(u32,4,(8u+r1),r2,5830469u);
r2=LD(u32,4,(0u+r0),5830472u);
{u32 x=LD(u8,1,(57u+r2),5830474u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f753;
L58f750:steps+=1;
ST(u32,4,(4u+r2),r1,5830480u);
L58f753:steps+=6;
r2=LD(u32,4,(4u+r1),5830483u);
ST(u32,4,(4u+r0),r2,5830486u);
r2=LD(u32,4,(4u+r4),5830489u);
r2=LD(u32,4,(4u+r2),5830493u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5830496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f770;
L58f765:steps+=4;
ST(u32,4,(4u+r2),r0,5830501u);
ST(u32,4,(0u+r0),r1,5830504u);
ST(u32,4,(4u+r1),r0,5830506u);
{pc=LD(u32,4,r4,5830509u);r4+=8;goto out;}
L58f770:steps+=3;
r2=LD(u32,4,(4u+r1),5830512u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5830515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f781;
L58f777:steps+=4;
ST(u32,4,(0u+r2),r0,5830519u);
ST(u32,4,(0u+r0),r1,5830521u);
ST(u32,4,(4u+r1),r0,5830523u);
{pc=LD(u32,4,r4,5830526u);r4+=8;goto out;}
L58f781:steps+=4;
ST(u32,4,(8u+r2),r0,5830529u);
ST(u32,4,(0u+r0),r1,5830532u);
ST(u32,4,(4u+r1),r0,5830534u);
{pc=LD(u32,4,r4,5830537u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5830544u:goto L58f790;
case 5830552u:goto L58f798;
case 5830562u:goto L58f7a2;
default:goto out_flags;}
L58f790:steps+=3;
r1=LD(u32,4,(0u+r0),5830544u);
{u32 x=LD(u8,1,(57u+r1),5830546u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f7a2;
L58f798:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5830554u);
{u32 x=LD(u8,1,(57u+r1),5830556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5830552u;goto out_flags;}goto L58f798;}
L58f7a2:steps+=1;
{pc=LD(u32,4,r4,5830562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5830576u:goto L58f7b0;
default:goto out_flags;}
L58f7b0:steps+=3;
r0=LD(u32,4,(4u+r0),5830576u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5830582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5830592u:goto L58f7c0;
case 5830608u:goto L58f7d0;
case 5830611u:goto L58f7d3;
case 5830629u:goto L58f7e5;
case 5830641u:goto L58f7f1;
case 5830649u:goto L58f7f9;
case 5830661u:goto L58f805;
default:goto out_flags;}
L58f7c0:steps+=6;
r0=LD(u32,4,(0u+r1),5830592u);
r2=LD(u32,4,(8u+r0),5830594u);
ST(u32,4,(0u+r1),r2,5830597u);
r2=LD(u32,4,(8u+r0),5830599u);
{u32 x=LD(u8,1,(57u+r2),5830602u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f7d3;
L58f7d0:steps+=1;
ST(u32,4,(4u+r2),r1,5830608u);
L58f7d3:steps+=6;
r2=LD(u32,4,(4u+r1),5830611u);
ST(u32,4,(4u+r0),r2,5830614u);
r2=LD(u32,4,(4u+r4),5830617u);
r2=LD(u32,4,(4u+r2),5830621u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5830624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f7f1;
L58f7e5:steps+=4;
ST(u32,4,(4u+r2),r0,5830629u);
ST(u32,4,(8u+r0),r1,5830632u);
ST(u32,4,(4u+r1),r0,5830635u);
{pc=LD(u32,4,r4,5830638u);r4+=8;goto out;}
L58f7f1:steps+=3;
r2=LD(u32,4,(4u+r1),5830641u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5830644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58f805;
L58f7f9:steps+=4;
ST(u32,4,(8u+r2),r0,5830649u);
ST(u32,4,(8u+r0),r1,5830652u);
ST(u32,4,(4u+r1),r0,5830655u);
{pc=LD(u32,4,r4,5830658u);r4+=8;goto out;}
L58f805:steps+=4;
ST(u32,4,(0u+r2),r0,5830661u);
ST(u32,4,(8u+r0),r1,5830663u);
ST(u32,4,(4u+r1),r0,5830666u);
{pc=LD(u32,4,r4,5830669u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5830672u:goto L58f810;
case 5830682u:goto L58f81a;
case 5830686u:goto L58f81e;
case 5830692u:goto L58f824;
case 5830699u:goto L58f82b;
case 5830705u:goto L58f831;
case 5830712u:goto L58f838;
case 5830718u:goto L58f83e;
default:goto out_flags;}
L58f810:steps+=2;
r1=1u;
{u32 t=5848784u,p=r4-4;ST(u32,4,p,5830682u,5830677u);r4=p;pc=t;goto out;}
L58f81a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f824;
L58f81e:steps+=1;
ST(u32,4,(0u+r0),0u,5830686u);
L58f824:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f831;
L58f82b:steps+=1;
ST(u32,4,(0u+r1),0u,5830699u);
L58f831:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f83e;
L58f838:steps+=1;
ST(u32,4,(0u+r1),0u,5830712u);
L58f83e:steps+=3;
ST(u8,1,(56u+r0),1u,5830718u);
ST(u8,1,(57u+r0),0u,5830722u);
{pc=LD(u32,4,r4,5830726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5830736u:goto L58f850;
case 5830789u:goto L58f885;
case 5830813u:goto L58f89d;
case 5830842u:goto L58f8ba;
case 5830848u:goto L58f8c0;
case 5830870u:goto L58f8d6;
case 5830879u:goto L58f8df;
case 5830891u:goto L58f8eb;
default:goto out_flags;}
L58f850:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5830736u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5830739u);r4=p;}
{u32 x=7865297u,p=r4-4;ST(u32,4,p,x,5830741u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5830746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5830752u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5830756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5830757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5830758u);r4=p;}
r0=LD(u32,4,(8474856u),5830759u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5830766u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5830770u);
ST(u32,4,(4294967280u+r5),r4,5830776u);
r1=1u;
{u32 t=5848784u,p=r4-4;ST(u32,4,p,5830789u,5830784u);r4=p;pc=t;goto out;}
L58f885:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5830793u);
ST(u32,4,(4294967276u+r5),r6,5830796u);
ST(u32,4,(4294967272u+r5),r6,5830799u);
ST(u32,4,(4294967268u+r5),r6,5830802u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5830807u);
if(zf)goto L58f8c0;
L58f89d:steps+=10;
r0=LD(u32,4,(8u+r5),5830813u);
r1=LD(u32,4,(12u+r5),5830816u);
r2=LD(u32,4,(16u+r5),5830819u);
ST(u32,4,(0u+r6),r0,5830822u);
r0=(12u+r6);
ST(u32,4,(4u+r6),r1,5830827u);
r1=LD(u32,4,(20u+r5),5830830u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5830833u);r4=p;}
ST(u32,4,(8u+r6),r2,5830834u);
{u32 t=5837232u,p=r4-4;ST(u32,4,p,5830842u,5830837u);r4=p;pc=t;goto out;}
L58f8ba:steps+=2;
ST(u8,1,(56u+r6),((r3>>0)&255u),5830842u);
ST(u8,1,(57u+r6),((r3>>0)&255u),5830845u);
L58f8c0:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5830850u);
ST(u32,4,(0u+X->fs),r1,5830853u);
{u32 x=LD(u32,4,r4,5830860u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5830861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5830862u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5830863u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5830866u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5830867u);r4+=20;goto out;}
L58f8d6:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5830870u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5830873u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5830879u,5830874u);r4=p;pc=t;goto out;}
L58f8df:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5830884u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5830885u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5830891u,5830886u);r4=p;pc=t;goto out;}
L58f8eb:steps+=1;
X->fpc=5830891u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5830896u:goto L58f8f0;
default:goto out_flags;}
L58f8f0:steps+=2;
r0=8765632u;
{pc=LD(u32,4,r4,5830901u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5830960u:goto L58f930;
default:goto out_flags;}
L58f930:steps+=3;
ST(u32,4,(0u+r0),0u,5830960u);
ST(u32,4,(4u+r0),0u,5830966u);
{pc=LD(u32,4,r4,5830973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5831072u:goto L58f9a0;
case 5831082u:goto L58f9aa;
case 5831086u:goto L58f9ae;
case 5831092u:goto L58f9b4;
case 5831099u:goto L58f9bb;
case 5831105u:goto L58f9c1;
case 5831112u:goto L58f9c8;
case 5831118u:goto L58f9ce;
default:goto out_flags;}
L58f9a0:steps+=2;
r1=1u;
{u32 t=5847584u,p=r4-4;ST(u32,4,p,5831082u,5831077u);r4=p;pc=t;goto out;}
L58f9aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f9b4;
L58f9ae:steps+=1;
ST(u32,4,(0u+r0),0u,5831086u);
L58f9b4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f9c1;
L58f9bb:steps+=1;
ST(u32,4,(0u+r1),0u,5831099u);
L58f9c1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58f9ce;
L58f9c8:steps+=1;
ST(u32,4,(0u+r1),0u,5831112u);
L58f9ce:steps+=3;
ST(u8,1,(20u+r0),1u,5831118u);
ST(u8,1,(21u+r0),0u,5831122u);
{pc=LD(u32,4,r4,5831126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58f9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5831152u:goto L58f9f0;
default:goto out_flags;}
L58f9f0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5831157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58fa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5831168u:goto L58fa00;
case 5831226u:goto L58fa3a;
case 5831231u:goto L58fa3f;
default:goto out_flags;}
L58fa00:steps+=2;
r1=1u;
{pc=5847584u;goto out_flags;}
L58fa3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831231u,5831226u);r4=p;pc=t;goto out;}
L58fa3f:steps+=6;
r0=LD(u32,4,(4u+r7),5831231u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5831236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5831244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58fa50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5831248u:goto L58fa50;
case 5831253u:goto L58fa55;
case 5831258u:goto L58fa5a;
case 5831267u:goto L58fa63;
case 5831279u:goto L58fa6f;
case 5831284u:goto L58fa74;
case 5831292u:goto L58fa7c;
case 5831301u:goto L58fa85;
case 5831312u:goto L58fa90;
case 5831316u:goto L58fa94;
case 5831325u:goto L58fa9d;
case 5831328u:goto L58faa0;
case 5831335u:goto L58faa7;
case 5831349u:goto L58fab5;
case 5831358u:goto L58fabe;
case 5831363u:goto L58fac3;
case 5831366u:goto L58fac6;
default:goto out_flags;}
L58fa50:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5831248u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58fa5a;
L58fa55:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831258u,5831253u);r4=p;pc=t;goto out;}
L58fa5a:steps+=3;
r0=LD(u32,4,(4u+r6),5831258u);
{u32 x=LD(u8,1,(21u+r0),5831261u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58fa74;
L58fa63:steps+=4;
r0=LD(u32,4,(8u+r0),5831267u);
ST(u32,4,(4u+r6),r0,5831270u);
{u32 x=LD(u8,1,(21u+r0),5831273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58fac6;
L58fa6f:steps+=1;
{pc=7556434u;goto out_flags;}
L58fa74:steps+=3;
r1=LD(u32,4,(0u+r0),5831284u);
{u32 x=LD(u8,1,(21u+r1),5831286u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58fa94;
L58fa7c:steps+=3;
r0=LD(u32,4,(8u+r1),5831292u);
{u32 x=LD(u8,1,(21u+r0),5831295u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58fa90;
L58fa85:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5831303u);
{u32 x=LD(u8,1,(21u+r0),5831306u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5831301u;goto out_flags;}goto L58fa85;}
L58fa90:steps+=2;
ST(u32,4,(4u+r6),r1,5831312u);
{pc=LD(u32,4,r4,5831315u);r4+=4;goto out;}
L58fa94:steps+=3;
r0=LD(u32,4,(4u+r0),5831316u);
{u32 x=LD(u8,1,(21u+r0),5831319u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58fab5;
L58fa9d:steps+=1;
r1=(0u+r1);
L58faa0:steps+=3;
r1=LD(u32,4,(4u+r6),5831328u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5831331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58fab5;
L58faa7:steps+=5;
ST(u32,4,(4u+r6),r0,5831335u);
r2=r0;
r0=LD(u32,4,(4u+r2),5831340u);
{u32 x=LD(u8,1,(21u+r0),5831343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5831328u;goto out_flags;}goto L58faa0;}
L58fab5:steps+=3;
r1=LD(u32,4,(4u+r6),5831349u);
{u32 x=LD(u8,1,(21u+r1),5831352u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58fac3;
L58fabe:steps+=1;
{pc=7556434u;goto out_flags;}
L58fac3:steps+=1;
ST(u32,4,(4u+r6),r0,5831363u);
L58fac6:steps+=1;
{pc=LD(u32,4,r4,5831366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58fad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5831376u:goto L58fad0;
case 5831381u:goto L58fad5;
case 5831386u:goto L58fada;
case 5831395u:goto L58fae3;
case 5831400u:goto L58fae8;
case 5831409u:goto L58faf1;
case 5831417u:goto L58faf9;
case 5831424u:goto L58fb00;
case 5831434u:goto L58fb0a;
case 5831438u:goto L58fb0e;
case 5831447u:goto L58fb17;
case 5831455u:goto L58fb1f;
case 5831469u:goto L58fb2d;
default:goto out_flags;}
L58fad0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5831376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58fada;
L58fad5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831386u,5831381u);r4=p;pc=t;goto out;}
L58fada:steps+=3;
r0=LD(u32,4,(4u+r6),5831386u);
{u32 x=LD(u8,1,(21u+r0),5831389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58fae8;
L58fae3:steps+=1;
{pc=7556434u;goto out_flags;}
L58fae8:steps+=3;
r1=LD(u32,4,(8u+r0),5831400u);
{u32 x=LD(u8,1,(21u+r1),5831403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58fb0e;
L58faf1:steps+=3;
r0=LD(u32,4,(0u+r1),5831409u);
{u32 x=LD(u8,1,(21u+r0),5831411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58fb0a;
L58faf9:steps+=1;
r4=(0u+r4);
L58fb00:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5831426u);
{u32 x=LD(u8,1,(21u+r0),5831428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5831424u;goto out_flags;}goto L58fb00;}
L58fb0a:steps+=2;
ST(u32,4,(4u+r6),r1,5831434u);
{pc=LD(u32,4,r4,5831437u);r4+=4;goto out;}
L58fb0e:steps+=3;
r0=LD(u32,4,(4u+r0),5831438u);
{u32 x=LD(u8,1,(21u+r0),5831441u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58fb2d;
L58fb17:steps+=3;
r1=LD(u32,4,(4u+r6),5831447u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5831450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58fb2d;
L58fb1f:steps+=5;
ST(u32,4,(4u+r6),r0,5831455u);
r2=r0;
r0=LD(u32,4,(4u+r2),5831460u);
{u32 x=LD(u8,1,(21u+r0),5831463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5831447u;goto out_flags;}goto L58fb17;}
L58fb2d:steps+=2;
ST(u32,4,(4u+r6),r0,5831469u);
{pc=LD(u32,4,r4,5831472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58fb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5831488u:goto L58fb40;
case 5831570u:goto L58fb92;
case 5831594u:goto L58fbaa;
case 5831613u:goto L58fbbd;
case 5831618u:goto L58fbc2;
case 5831623u:goto L58fbc7;
case 5831652u:goto L58fbe4;
case 5831657u:goto L58fbe9;
case 5831690u:goto L58fc0a;
case 5831695u:goto L58fc0f;
case 5831722u:goto L58fc2a;
case 5831727u:goto L58fc2f;
case 5831757u:goto L58fc4d;
case 5831778u:goto L58fc62;
case 5831783u:goto L58fc67;
case 5831788u:goto L58fc6c;
case 5831830u:goto L58fc96;
case 5831835u:goto L58fc9b;
case 5831866u:goto L58fcba;
case 5831871u:goto L58fcbf;
case 5831914u:goto L58fcea;
case 5831919u:goto L58fcef;
case 5831946u:goto L58fd0a;
case 5831969u:goto L58fd21;
case 5831974u:goto L58fd26;
case 5831979u:goto L58fd2b;
case 5832020u:goto L58fd54;
case 5832025u:goto L58fd59;
case 5832058u:goto L58fd7a;
case 5832063u:goto L58fd7f;
case 5832090u:goto L58fd9a;
case 5832095u:goto L58fd9f;
default:goto out_flags;}
L58fb40:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,5831493u);r4+=4;goto out;}
L58fb92:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5831572u);
{pc=LD(u32,4,r4,5831574u);r4+=4;goto out;}
L58fbaa:steps+=8;
r0=LD(u32,4,(4u+r6),5831594u);
r1=LD(u32,4,(0u+r6),5831597u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5831599u);r4=p;}
r7=LD(u32,4,(8u+r4),5831600u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5831608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58fbc2;
L58fbbd:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5831613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58fbc7;
L58fbc2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831623u,5831618u);r4=p;pc=t;goto out;}
L58fbc7:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5831623u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5831623u);}
r0=r6;
{u32 x=LD(u32,4,r4,5831628u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5831629u);r4+=8;goto out;}
L58fbe4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831657u,5831652u);r4=p;pc=t;goto out;}
L58fbe9:steps+=4;
ST(u32,4,(0u+r7),r6,5831657u);
ST(u32,4,(4u+r7),r3,5831659u);
r0=r7;
{pc=LD(u32,4,r4,5831664u);r4+=4;goto out;}
L58fc0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831695u,5831690u);r4=p;pc=t;goto out;}
L58fc0f:steps+=4;
r0=LD(u32,4,(4u+r7),5831695u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5831698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5831703u);r4+=4;goto out;}
L58fc2a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831727u,5831722u);r4=p;pc=t;goto out;}
L58fc2f:steps+=6;
r0=LD(u32,4,(4u+r7),5831727u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5831732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5831740u);r4+=4;goto out;}
L58fc4d:steps+=9;
r0=LD(u32,4,(4u+r7),5831757u);
r1=LD(u32,4,(0u+r7),5831760u);
r6=(0u+r6+(r6<<1));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5831773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58fc67;
L58fc62:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5831778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58fc6c;
L58fc67:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831788u,5831783u);r4=p;pc=t;goto out;}
L58fc6c:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5831788u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5831788u);}
r0=r7;
{u32 x=LD(u32,4,r4,5831793u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5831794u);r4+=4;goto out;}
L58fc96:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831835u,5831830u);r4=p;pc=t;goto out;}
L58fc9b:steps+=4;
ST(u32,4,(0u+r6),8761068u,5831835u);
ST(u32,4,(4u+r6),r7,5831841u);
r0=r6;
{pc=LD(u32,4,r4,5831846u);r4+=4;goto out;}
L58fcba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831871u,5831866u);r4=p;pc=t;goto out;}
L58fcbf:steps+=9;
r1=LD(u32,4,(4u+r7),5831871u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),5831874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5831882u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5831882u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5831894u);r4+=4;goto out;}
L58fcea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831919u,5831914u);r4=p;pc=t;goto out;}
L58fcef:steps+=6;
r0=LD(u32,4,(4u+r7),5831919u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5831924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5831932u);r4+=4;goto out;}
L58fd0a:steps+=10;
r0=LD(u32,4,(4u+r6),5831946u);
r1=LD(u32,4,(0u+r6),5831949u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5831951u);r4=p;}
r7=LD(u32,4,(8u+r4),5831952u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5831964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58fd26;
L58fd21:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5831969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58fd2b;
L58fd26:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5831979u,5831974u);r4=p;pc=t;goto out;}
L58fd2b:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5831979u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5831979u);}
r0=r6;
{u32 x=LD(u32,4,r4,5831984u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5831985u);r4+=8;goto out;}
L58fd54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5832025u,5832020u);r4=p;pc=t;goto out;}
L58fd59:steps+=4;
ST(u32,4,(0u+r7),r6,5832025u);
ST(u32,4,(4u+r7),r3,5832027u);
r0=r7;
{pc=LD(u32,4,r4,5832032u);r4+=4;goto out;}
L58fd7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5832063u,5832058u);r4=p;pc=t;goto out;}
L58fd7f:steps+=4;
r0=LD(u32,4,(4u+r7),5832063u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5832066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5832072u);r4+=4;goto out;}
L58fd9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5832095u,5832090u);r4=p;pc=t;goto out;}
L58fd9f:steps+=6;
r0=LD(u32,4,(4u+r7),5832095u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5832100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5832108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58fdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832112u:goto L58fdb0;
case 5832135u:goto L58fdc7;
default:goto out_flags;}
L58fdb0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5832112u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5832113u);r4=p;}
r7=LD(u32,4,(12u+r4),5832114u);
ST(u32,4,(0u+r6),r0,5832118u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5832123u);r4=p;}
ST(u32,4,(4u+r6),r1,5832124u);
ST(u32,4,(8u+r6),r2,5832127u);
{u32 t=5832848u,p=r4-4;ST(u32,4,p,5832135u,5832130u);r4=p;pc=t;goto out;}
L58fdc7:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(56u+r6),((r0>>0)&255u),5832137u);
ST(u8,1,(57u+r6),((r0>>0)&255u),5832140u);
r0=r6;
{u32 x=LD(u32,4,r4,5832145u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5832146u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5832147u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58fde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832160u:goto L58fde0;
default:goto out_flags;}
L58fde0:steps+=8;
r2=LD(u32,4,(0u+r1),5832160u);
ST(u32,4,(0u+r0),r2,5832162u);
r1=LD(u32,4,(4u+r1),5832164u);
r2=LD(u32,4,(4u+r4),5832167u);
ST(u32,4,(4u+r0),r1,5832171u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5832174u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5832176u);
{pc=LD(u32,4,r4,5832179u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58fe00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832192u:goto L58fe00;
default:goto out_flags;}
L58fe00:steps+=8;
r2=LD(u32,4,(0u+r1),5832192u);
ST(u32,4,(0u+r0),r2,5832194u);
r1=LD(u32,4,(4u+r1),5832196u);
r2=LD(u32,4,(4u+r4),5832199u);
ST(u32,4,(4u+r0),r1,5832203u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5832206u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5832208u);
{pc=LD(u32,4,r4,5832211u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58fe20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832224u:goto L58fe20;
case 5832292u:goto L58fe64;
case 5832297u:goto L58fe69;
case 5832333u:goto L58fe8d;
case 5832354u:goto L58fea2;
case 5832359u:goto L58fea7;
case 5832364u:goto L58feac;
case 5832394u:goto L58feca;
case 5832399u:goto L58fecf;
default:goto out_flags;}
L58fe20:steps+=16;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5832224u);r4=p;}
r6=LD(u32,4,(12u+r4),5832225u);
ST(u32,4,(0u+r0),r1,5832229u);
r1=LD(u32,4,(8u+r4),5832231u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5832235u);r4=p;}
ST(u32,4,(8u+r0),r1,5832236u);
r7=(16u+r0);
r1=12u;
ST(u32,4,(4u+r0),r2,5832247u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5832250u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5832250u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5832254u);r4+=4;r7=x;}
ST(u8,1,(64u+r0),((r1>>0)&255u),5832255u);
ST(u8,1,(65u+r0),((r1>>0)&255u),5832258u);
{u32 x=LD(u32,4,r4,5832261u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5832262u);r4+=12;goto out;}
L58fe64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5832297u,5832292u);r4=p;pc=t;goto out;}
L58fe69:steps+=4;
ST(u32,4,(0u+r7),r6,5832297u);
ST(u32,4,(4u+r7),r3,5832299u);
r0=r7;
{pc=LD(u32,4,r4,5832304u);r4+=4;goto out;}
L58fe8d:steps+=9;
r0=LD(u32,4,(4u+r7),5832333u);
r1=LD(u32,4,(0u+r7),5832336u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5832349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58fea7;
L58fea2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5832354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58feac;
L58fea7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5832364u,5832359u);r4=p;pc=t;goto out;}
L58feac:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5832364u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5832364u);}
r0=r7;
{u32 x=LD(u32,4,r4,5832369u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5832370u);r4+=4;goto out;}
L58feca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5832399u,5832394u);r4=p;pc=t;goto out;}
L58fecf:steps+=6;
r0=LD(u32,4,(4u+r7),5832399u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5832404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5832412u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58fee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832416u:goto L58fee0;
case 5832456u:goto L58ff08;
default:goto out_flags;}
L58fee0:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5832416u);r4=p;}
ST(u32,4,(0u+r6),r0,5832417u);
r0=LD(u32,4,(8u+r4),5832419u);
ST(u32,4,(4u+r6),r1,5832423u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5832428u);r4=p;}
r1=(12u+r6);
ST(u32,4,(8u+r6),r2,5832433u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5832436u);r4=p;}
ST(u32,4,(24u+r1),15u,5832437u);
ST(u32,4,(20u+r1),r3,5832444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5832447u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5832448u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5832456u,5832451u);r4=p;pc=t;goto out;}
L58ff08:steps+=5;
ST(u8,1,(40u+r6),((r3>>0)&255u),5832456u);
ST(u8,1,(41u+r6),((r3>>0)&255u),5832459u);
r0=r6;
{u32 x=LD(u32,4,r4,5832464u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5832465u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ff20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832480u:goto L58ff20;
default:goto out_flags;}
L58ff20:steps+=8;
r2=LD(u32,4,(0u+r1),5832480u);
ST(u32,4,(0u+r0),r2,5832482u);
r1=LD(u32,4,(4u+r1),5832484u);
r2=LD(u32,4,(4u+r4),5832487u);
ST(u32,4,(4u+r0),r1,5832491u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5832494u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5832496u);
{pc=LD(u32,4,r4,5832499u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ff70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832560u:goto L58ff70;
case 5832604u:goto L58ff9c;
default:goto out_flags;}
L58ff70:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5832560u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5832561u);r4=p;}
r5=LD(u32,4,(12u+r4),5832562u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5832566u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5832569u);r4=p;}
ST(u32,4,(4u+r6),r1,5832571u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,5832577u);
ST(u32,4,(8u+r6),r2,5832579u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5832582u);r4=p;}
ST(u32,4,(24u+r7),15u,5832583u);
ST(u32,4,(20u+r7),r3,5832590u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5832593u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5832596u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5832604u,5832599u);r4=p;pc=t;goto out;}
L58ff9c:steps+=9;
r0=LD(u32,4,(28u+r5),5832604u);
ST(u32,4,(28u+r7),r0,5832607u);
{u32 x=LD(u32,4,r4,5832610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5832611u);r4+=4;r5=x;}
ST(u8,1,(44u+r6),((r3>>0)&255u),5832612u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5832615u);
r0=r6;
{u32 x=LD(u32,4,r4,5832620u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5832621u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ffb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832624u:goto L58ffb0;
default:goto out_flags;}
L58ffb0:steps+=8;
r2=LD(u32,4,(0u+r1),5832624u);
ST(u32,4,(0u+r0),r2,5832626u);
r1=LD(u32,4,(4u+r1),5832628u);
r2=LD(u32,4,(4u+r4),5832631u);
ST(u32,4,(4u+r0),r1,5832635u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5832638u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5832640u);
{pc=LD(u32,4,r4,5832643u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58ffd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832656u:goto L58ffd0;
default:goto out_flags;}
L58ffd0:steps+=8;
r2=LD(u32,4,(0u+r1),5832656u);
ST(u32,4,(0u+r0),r2,5832658u);
r1=LD(u32,4,(4u+r1),5832660u);
r2=LD(u32,4,(4u+r4),5832663u);
ST(u32,4,(4u+r0),r1,5832667u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5832670u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5832672u);
{pc=LD(u32,4,r4,5832675u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58fff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832688u:goto L58fff0;
default:goto out_flags;}
L58fff0:steps+=8;
r2=LD(u32,4,(0u+r1),5832688u);
ST(u32,4,(0u+r0),r2,5832690u);
r1=LD(u32,4,(4u+r1),5832692u);
r2=LD(u32,4,(4u+r4),5832695u);
ST(u32,4,(4u+r0),r1,5832699u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5832702u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5832704u);
{pc=LD(u32,4,r4,5832707u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832720u:goto L590010;
default:goto out_flags;}
L590010:steps+=13;
ST(u32,4,(0u+r0),r2,5832720u);
r2=LD(u32,4,(4u+r4),5832722u);
ST(u32,4,(4u+r0),r2,5832726u);
r2=LD(u32,4,(8u+r4),5832729u);
ST(u32,4,(8u+r0),r2,5832733u);
r2=LD(u32,4,(0u+r1),5832736u);
ST(u32,4,(12u+r0),r2,5832738u);
r1=LD(u32,4,(4u+r1),5832741u);
ST(u32,4,(16u+r0),r1,5832744u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(20u+r0),((r1>>0)&255u),5832749u);
ST(u8,1,(21u+r0),((r1>>0)&255u),5832752u);
{pc=LD(u32,4,r4,5832755u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832768u:goto L590040;
default:goto out_flags;}
L590040:steps+=2;
ST(u32,4,(0u+r0),0u,5832768u);
{pc=LD(u32,4,r4,5832774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832784u:goto L590050;
default:goto out_flags;}
L590050:steps+=2;
ST(u32,4,(0u+r0),0u,5832784u);
{pc=LD(u32,4,r4,5832790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832800u:goto L590060;
default:goto out_flags;}
L590060:steps+=2;
ST(u32,4,(0u+r0),0u,5832800u);
{pc=LD(u32,4,r4,5832806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832816u:goto L590070;
default:goto out_flags;}
L590070:steps+=2;
ST(u32,4,(0u+r0),0u,5832816u);
{pc=LD(u32,4,r4,5832822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832832u:goto L590080;
default:goto out_flags;}
L590080:steps+=2;
ST(u32,4,(0u+r0),0u,5832832u);
{pc=LD(u32,4,r4,5832838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832848u:goto L590090;
case 5832916u:goto L5900d4;
case 5832936u:goto L5900e8;
default:goto out_flags;}
L590090:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5832848u);r4=p;}
{u32 x=7855672u,p=r4-4;ST(u32,4,p,x,5832850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5832855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5832861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5832862u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5832863u);r4=p;}
r0=LD(u32,4,(8474856u),5832864u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5832871u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5832876u);
r6=LD(u32,4,(28u+r4),5832882u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5832886u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5832888u);r4=p;}
ST(u32,4,(24u+r6),15u,5832890u);
ST(u32,4,(20u+r6),0u,5832897u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5832904u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5832907u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5832916u,5832911u);r4=p;pc=t;goto out;}
L5900d4:steps+=5;
r0=(28u+r6);
r1=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5832922u);r4=p;}
ST(u32,4,(24u+r4),0u,5832923u);
{u32 t=4443376u,p=r4-4;ST(u32,4,p,5832936u,5832931u);r4=p;pc=t;goto out;}
L5900e8:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5832938u);
ST(u32,4,(0u+X->fs),r1,5832942u);
{u32 x=LD(u32,4,r4,5832949u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5832950u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5832954u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5832960u:goto L590100;
case 5833033u:goto L590149;
case 5833059u:goto L590163;
default:goto out_flags;}
L590100:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5832960u);r4=p;}
{u32 x=7842888u,p=r4-4;ST(u32,4,p,x,5832962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5832967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5832973u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5832974u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5832975u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5832976u);r4=p;}
r0=LD(u32,4,(8474856u),5832977u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5832984u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5832989u);
r5=LD(u32,4,(36u+r4),5832995u);
r6=LD(u32,4,(32u+r4),5832999u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5833003u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5833005u);r4=p;}
ST(u32,4,(24u+r6),15u,5833007u);
ST(u32,4,(20u+r6),0u,5833014u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5833021u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5833024u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5833033u,5833028u);r4=p;pc=t;goto out;}
L590149:steps+=5;
ST(u32,4,(24u+r4),0u,5833033u);
r0=(32u+r5);
r7=(32u+r6);
ST(u32,4,(28u+r6),8119688u,5833047u);
{u32 t=5779808u,p=r4-4;ST(u32,4,p,5833059u,5833054u);r4=p;pc=t;goto out;}
L590163:steps+=15;
r0=LD(u32,4,(48u+r5),5833059u);
ST(u32,4,(48u+r6),r0,5833062u);
r1=LD(u32,4,(52u+r5),5833065u);
ST(u32,4,(52u+r6),r1,5833068u);
r2=LD(u32,4,(56u+r5),5833071u);
ST(u32,4,(56u+r6),r2,5833074u);
r0=r6;
r1=LD(u32,4,(16u+r4),5833079u);
ST(u32,4,(0u+X->fs),r1,5833083u);
{u32 x=LD(u32,4,r4,5833090u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5833091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5833092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5833093u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5833097u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5901c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833152u:goto L5901c0;
default:goto out_flags;}
L5901c0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5833157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5901d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833168u:goto L5901d0;
case 5833187u:goto L5901e3;
case 5833198u:goto L5901ee;
case 5833206u:goto L5901f6;
case 5833215u:goto L5901ff;
case 5833218u:goto L590202;
case 5833237u:goto L590215;
case 5833247u:goto L59021f;
default:goto out_flags;}
L5901d0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5833168u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5833169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5833170u);r4=p;}
r6=LD(u32,4,(16u+r4),5833171u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(49u+r6),5833177u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5833180u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L59021f;
L5901e3:steps+=4;
r0=LD(u32,4,(8u+r7),5833187u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5833190u);r4=p;}
r1=r5;
{u32 t=5833168u,p=r4-4;ST(u32,4,p,5833198u,5833193u);r4=p;pc=t;goto out;}
L5901ee:steps+=3;
{u32 x=LD(u32,4,(44u+r6),5833198u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5833202u);
if(cf)goto L590202;
L5901f6:steps+=3;
r1=LD(u32,4,(24u+r6),5833206u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5833209u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5833215u,5833210u);r4=p;pc=t;goto out;}
L5901ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L590202:steps+=5;
ST(u32,4,(44u+r6),15u,5833218u);
ST(u32,4,(40u+r6),r3,5833225u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5833228u);r4=p;}
ST(u8,1,(24u+r6),((r3>>0)&255u),5833229u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5833237u,5833232u);r4=p;pc=t;goto out;}
L590215:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r7),5833240u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5833187u;goto out_flags;}goto L5901e3;}
L59021f:steps+=5;
{u32 x=LD(u32,4,r4,5833247u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5833248u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5833249u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5833250u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5833251u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833264u:goto L590230;
case 5833272u:goto L590238;
case 5833282u:goto L590242;
default:goto out_flags;}
L590230:steps+=3;
r1=LD(u32,4,(0u+r0),5833264u);
{u32 x=LD(u8,1,(49u+r1),5833266u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590242;
L590238:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5833274u);
{u32 x=LD(u8,1,(49u+r1),5833276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5833272u;goto out_flags;}goto L590238;}
L590242:steps+=1;
{pc=LD(u32,4,r4,5833282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833312u:goto L590260;
default:goto out_flags;}
L590260:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,5833317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833328u:goto L590270;
case 5833362u:goto L590292;
case 5833400u:goto L5902b8;
default:goto out_flags;}
L590270:steps+=2;
r1=1u;
{pc=5847808u;goto out_flags;}
L590292:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,5833364u);
ST(u32,4,(40u+r6),r0,5833371u);
ST(u8,1,(24u+r6),((r0>>0)&255u),5833374u);
{pc=LD(u32,4,r4,5833377u);r4+=4;goto out;}
L5902b8:steps+=1;
{pc=LD(u32,4,r4,5833400u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5902c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833408u:goto L5902c0;
case 5833427u:goto L5902d3;
case 5833438u:goto L5902de;
case 5833446u:goto L5902e6;
case 5833455u:goto L5902ef;
case 5833458u:goto L5902f2;
case 5833477u:goto L590305;
case 5833487u:goto L59030f;
default:goto out_flags;}
L5902c0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5833408u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5833409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5833410u);r4=p;}
r6=LD(u32,4,(16u+r4),5833411u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(53u+r6),5833417u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5833420u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L59030f;
L5902d3:steps+=4;
r0=LD(u32,4,(8u+r7),5833427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5833430u);r4=p;}
r1=r5;
{u32 t=5833408u,p=r4-4;ST(u32,4,p,5833438u,5833433u);r4=p;pc=t;goto out;}
L5902de:steps+=3;
{u32 x=LD(u32,4,(44u+r6),5833438u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5833442u);
if(cf)goto L5902f2;
L5902e6:steps+=3;
r1=LD(u32,4,(24u+r6),5833446u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5833449u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5833455u,5833450u);r4=p;pc=t;goto out;}
L5902ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5902f2:steps+=5;
ST(u32,4,(44u+r6),15u,5833458u);
ST(u32,4,(40u+r6),r3,5833465u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5833468u);r4=p;}
ST(u8,1,(24u+r6),((r3>>0)&255u),5833469u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5833477u,5833472u);r4=p;pc=t;goto out;}
L590305:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(53u+r7),5833480u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5833427u;goto out_flags;}goto L5902d3;}
L59030f:steps+=5;
{u32 x=LD(u32,4,r4,5833487u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5833488u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5833489u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5833490u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5833491u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833504u:goto L590320;
case 5833512u:goto L590328;
case 5833522u:goto L590332;
default:goto out_flags;}
L590320:steps+=3;
r1=LD(u32,4,(0u+r0),5833504u);
{u32 x=LD(u8,1,(53u+r1),5833506u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590332;
L590328:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5833514u);
{u32 x=LD(u8,1,(53u+r1),5833516u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5833512u;goto out_flags;}goto L590328;}
L590332:steps+=1;
{pc=LD(u32,4,r4,5833522u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833552u:goto L590350;
default:goto out_flags;}
L590350:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,5833557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833568u:goto L590360;
case 5833602u:goto L590382;
case 5833640u:goto L5903a8;
default:goto out_flags;}
L590360:steps+=2;
r1=1u;
{pc=5847968u;goto out_flags;}
L590382:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,5833604u);
ST(u32,4,(40u+r6),r0,5833611u);
ST(u8,1,(24u+r6),((r0>>0)&255u),5833614u);
{pc=LD(u32,4,r4,5833617u);r4+=4;goto out;}
L5903a8:steps+=1;
{pc=LD(u32,4,r4,5833640u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5903b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833648u:goto L5903b0;
case 5833653u:goto L5903b5;
case 5833658u:goto L5903ba;
case 5833667u:goto L5903c3;
case 5833672u:goto L5903c8;
case 5833681u:goto L5903d1;
case 5833689u:goto L5903d9;
case 5833696u:goto L5903e0;
case 5833706u:goto L5903ea;
case 5833710u:goto L5903ee;
case 5833719u:goto L5903f7;
case 5833727u:goto L5903ff;
case 5833741u:goto L59040d;
default:goto out_flags;}
L5903b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5833648u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5903ba;
L5903b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5833658u,5833653u);r4=p;pc=t;goto out;}
L5903ba:steps+=3;
r0=LD(u32,4,(4u+r6),5833658u);
{u32 x=LD(u8,1,(49u+r0),5833661u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5903c8;
L5903c3:steps+=1;
{pc=7556434u;goto out_flags;}
L5903c8:steps+=3;
r1=LD(u32,4,(8u+r0),5833672u);
{u32 x=LD(u8,1,(49u+r1),5833675u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5903ee;
L5903d1:steps+=3;
r0=LD(u32,4,(0u+r1),5833681u);
{u32 x=LD(u8,1,(49u+r0),5833683u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5903ea;
L5903d9:steps+=1;
r4=(0u+r4);
L5903e0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5833698u);
{u32 x=LD(u8,1,(49u+r0),5833700u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5833696u;goto out_flags;}goto L5903e0;}
L5903ea:steps+=2;
ST(u32,4,(4u+r6),r1,5833706u);
{pc=LD(u32,4,r4,5833709u);r4+=4;goto out;}
L5903ee:steps+=3;
r0=LD(u32,4,(4u+r0),5833710u);
{u32 x=LD(u8,1,(49u+r0),5833713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59040d;
L5903f7:steps+=3;
r1=LD(u32,4,(4u+r6),5833719u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5833722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59040d;
L5903ff:steps+=5;
ST(u32,4,(4u+r6),r0,5833727u);
r2=r0;
r0=LD(u32,4,(4u+r2),5833732u);
{u32 x=LD(u8,1,(49u+r0),5833735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5833719u;goto out_flags;}goto L5903f7;}
L59040d:steps+=2;
ST(u32,4,(4u+r6),r0,5833741u);
{pc=LD(u32,4,r4,5833744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833760u:goto L590420;
case 5833765u:goto L590425;
case 5833770u:goto L59042a;
case 5833779u:goto L590433;
case 5833784u:goto L590438;
case 5833793u:goto L590441;
case 5833801u:goto L590449;
case 5833808u:goto L590450;
case 5833818u:goto L59045a;
case 5833822u:goto L59045e;
case 5833831u:goto L590467;
case 5833839u:goto L59046f;
case 5833853u:goto L59047d;
default:goto out_flags;}
L590420:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5833760u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59042a;
L590425:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5833770u,5833765u);r4=p;pc=t;goto out;}
L59042a:steps+=3;
r0=LD(u32,4,(4u+r6),5833770u);
{u32 x=LD(u8,1,(53u+r0),5833773u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590438;
L590433:steps+=1;
{pc=7556434u;goto out_flags;}
L590438:steps+=3;
r1=LD(u32,4,(8u+r0),5833784u);
{u32 x=LD(u8,1,(53u+r1),5833787u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59045e;
L590441:steps+=3;
r0=LD(u32,4,(0u+r1),5833793u);
{u32 x=LD(u8,1,(53u+r0),5833795u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59045a;
L590449:steps+=1;
r4=(0u+r4);
L590450:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5833810u);
{u32 x=LD(u8,1,(53u+r0),5833812u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5833808u;goto out_flags;}goto L590450;}
L59045a:steps+=2;
ST(u32,4,(4u+r6),r1,5833818u);
{pc=LD(u32,4,r4,5833821u);r4+=4;goto out;}
L59045e:steps+=3;
r0=LD(u32,4,(4u+r0),5833822u);
{u32 x=LD(u8,1,(53u+r0),5833825u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59047d;
L590467:steps+=3;
r1=LD(u32,4,(4u+r6),5833831u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5833834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59047d;
L59046f:steps+=5;
ST(u32,4,(4u+r6),r0,5833839u);
r2=r0;
r0=LD(u32,4,(4u+r2),5833844u);
{u32 x=LD(u8,1,(53u+r0),5833847u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5833831u;goto out_flags;}goto L590467;}
L59047d:steps+=2;
ST(u32,4,(4u+r6),r0,5833853u);
{pc=LD(u32,4,r4,5833856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833872u:goto L590490;
case 5833881u:goto L590499;
case 5833888u:goto L5904a0;
case 5833899u:goto L5904ab;
default:goto out_flags;}
L590490:steps+=3;
r1=LD(u32,4,(8u+r0),5833872u);
{u32 x=LD(u8,1,(65u+r1),5833875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5904ab;
L590499:steps+=1;
r4=(0u+r4);
L5904a0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5833890u);
{u32 x=LD(u8,1,(65u+r1),5833893u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5833888u;goto out_flags;}goto L5904a0;}
L5904ab:steps+=1;
{pc=LD(u32,4,r4,5833899u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5904b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833904u:goto L5904b0;
case 5833928u:goto L5904c8;
default:goto out_flags;}
L5904b0:steps+=2;
r0=8761084u;
{pc=LD(u32,4,r4,5833909u);r4+=8;goto out;}
L5904c8:steps+=1;
{pc=LD(u32,4,r4,5833928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5904d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5833936u:goto L5904d0;
case 5833992u:goto L590508;
case 5834026u:goto L59052a;
case 5834047u:goto L59053f;
case 5834052u:goto L590544;
case 5834057u:goto L590549;
default:goto out_flags;}
L5904d0:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,5833941u);r4+=4;goto out;}
L590508:steps+=1;
{pc=LD(u32,4,r4,5833992u);r4+=4;goto out;}
L59052a:steps+=9;
r0=LD(u32,4,(4u+r6),5834026u);
r1=LD(u32,4,(0u+r6),5834029u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5834031u);r4=p;}
r7=LD(u32,4,(8u+r4),5834032u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5834042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L590544;
L59053f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5834047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L590549;
L590544:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5834057u,5834052u);r4=p;pc=t;goto out;}
L590549:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5834057u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5834057u);}
r0=r6;
{u32 x=LD(u32,4,r4,5834062u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5834063u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834080u:goto L590560;
case 5834100u:goto L590574;
case 5834111u:goto L59057f;
case 5834119u:goto L590587;
case 5834133u:goto L590595;
default:goto out_flags;}
L590560:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5834080u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5834081u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5834082u);r4=p;}
r7=LD(u32,4,(16u+r4),5834083u);
{u32 x=LD(u8,1,(289u+r7),5834087u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L590595;
L590574:steps+=4;
r0=LD(u32,4,(8u+r6),5834100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5834103u);r4=p;}
r1=r3;
{u32 t=5834080u,p=r4-4;ST(u32,4,p,5834111u,5834106u);r4=p;pc=t;goto out;}
L59057f:steps+=3;
r6=LD(u32,4,(0u+r6),5834111u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5834113u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5834119u,5834114u);r4=p;pc=t;goto out;}
L590587:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(289u+r6),5834122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5834100u;goto out_flags;}goto L590574;}
L590595:steps+=4;
{u32 x=LD(u32,4,r4,5834133u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5834134u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5834135u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5834136u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5905a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834144u:goto L5905a0;
default:goto out_flags;}
L5905a0:steps+=2;
r0=8761108u;
{pc=LD(u32,4,r4,5834149u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5905b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834160u:goto L5905b0;
default:goto out_flags;}
L5905b0:steps+=2;
r0=15561475u;
{pc=LD(u32,4,r4,5834165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5905c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834176u:goto L5905c0;
case 5834200u:goto L5905d8;
default:goto out_flags;}
L5905c0:steps+=2;
r1=1u;
{pc=5848208u;goto out_flags;}
L5905d8:steps+=1;
{pc=LD(u32,4,r4,5834200u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5905e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834208u:goto L5905e0;
case 5834213u:goto L5905e5;
case 5834218u:goto L5905ea;
case 5834230u:goto L5905f6;
case 5834245u:goto L590605;
case 5834250u:goto L59060a;
case 5834261u:goto L590615;
case 5834273u:goto L590621;
case 5834287u:goto L59062f;
case 5834291u:goto L590633;
case 5834303u:goto L59063f;
case 5834304u:goto L590640;
case 5834311u:goto L590647;
case 5834328u:goto L590658;
case 5834340u:goto L590664;
case 5834345u:goto L590669;
case 5834348u:goto L59066c;
case 5834362u:goto L59067a;
case 5834374u:goto L590686;
case 5834379u:goto L59068b;
case 5834384u:goto L590690;
default:goto out_flags;}
L5905e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5834208u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5905ea;
L5905e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5834218u,5834213u);r4=p;pc=t;goto out;}
L5905ea:steps+=3;
r0=LD(u32,4,(4u+r6),5834218u);
{u32 x=LD(u8,1,(289u+r0),5834221u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59060a;
L5905f6:steps+=4;
r0=LD(u32,4,(8u+r0),5834230u);
ST(u32,4,(4u+r6),r0,5834233u);
{u32 x=LD(u8,1,(289u+r0),5834236u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59066c;
L590605:steps+=1;
{pc=7556434u;goto out_flags;}
L59060a:steps+=3;
r1=LD(u32,4,(0u+r0),5834250u);
{u32 x=LD(u8,1,(289u+r1),5834252u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590633;
L590615:steps+=3;
r0=LD(u32,4,(8u+r1),5834261u);
{u32 x=LD(u8,1,(289u+r0),5834264u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59062f;
L590621:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5834275u);
{u32 x=LD(u8,1,(289u+r0),5834278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5834273u;goto out_flags;}goto L590621;}
L59062f:steps+=2;
ST(u32,4,(4u+r6),r1,5834287u);
{pc=LD(u32,4,r4,5834290u);r4+=4;goto out;}
L590633:steps+=3;
r0=LD(u32,4,(4u+r0),5834291u);
{u32 x=LD(u8,1,(289u+r0),5834294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590658;
L59063f:steps+=1;

L590640:steps+=3;
r1=LD(u32,4,(4u+r6),5834304u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5834307u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590658;
L590647:steps+=5;
ST(u32,4,(4u+r6),r0,5834311u);
r2=r0;
r0=LD(u32,4,(4u+r2),5834316u);
{u32 x=LD(u8,1,(289u+r0),5834319u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5834304u;goto out_flags;}goto L590640;}
L590658:steps+=3;
r1=LD(u32,4,(4u+r6),5834328u);
{u32 x=LD(u8,1,(289u+r1),5834331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590669;
L590664:steps+=1;
{pc=7556434u;goto out_flags;}
L590669:steps+=1;
ST(u32,4,(4u+r6),r0,5834345u);
L59066c:steps+=1;
{pc=LD(u32,4,r4,5834348u);r4+=4;goto out;}
L59067a:steps+=5;
r0=LD(u32,4,(4u+r6),5834362u);
r1=LD(u32,4,(0u+r6),5834365u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5834369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L59068b;
L590686:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5834374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L590690;
L59068b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5834384u,5834379u);r4=p;pc=t;goto out;}
L590690:steps+=3;
{u32 x=LD(u32,4,(4u+r6),5834384u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5834384u);}
r0=r6;
{pc=LD(u32,4,r4,5834389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5906a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834400u:goto L5906a0;
case 5834419u:goto L5906b3;
case 5834430u:goto L5906be;
case 5834440u:goto L5906c8;
case 5834446u:goto L5906ce;
case 5834455u:goto L5906d7;
case 5834458u:goto L5906da;
case 5834477u:goto L5906ed;
case 5834487u:goto L5906f7;
default:goto out_flags;}
L5906a0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5834400u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5834401u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5834402u);r4=p;}
r6=LD(u32,4,(16u+r4),5834403u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(73u+r6),5834409u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5834412u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L5906f7;
L5906b3:steps+=4;
r0=LD(u32,4,(8u+r7),5834419u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5834422u);r4=p;}
r1=r5;
{u32 t=5834400u,p=r4-4;ST(u32,4,p,5834430u,5834425u);r4=p;pc=t;goto out;}
L5906be:steps+=3;
r7=LD(u32,4,(0u+r7),5834430u);
r1=(40u+r6);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5834440u,5834435u);r4=p;pc=t;goto out;}
L5906c8:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5834440u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5906da;
L5906ce:steps+=3;
r1=LD(u32,4,(16u+r6),5834446u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5834449u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5834455u,5834450u);r4=p;pc=t;goto out;}
L5906d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5906da:steps+=5;
ST(u32,4,(36u+r6),15u,5834458u);
ST(u32,4,(32u+r6),r3,5834465u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5834468u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5834469u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5834477u,5834472u);r4=p;pc=t;goto out;}
L5906ed:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(73u+r7),5834480u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5834419u;goto out_flags;}goto L5906b3;}
L5906f7:steps+=5;
{u32 x=LD(u32,4,r4,5834487u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5834488u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5834489u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5834490u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5834491u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834496u:goto L590700;
case 5834505u:goto L590709;
case 5834512u:goto L590710;
case 5834523u:goto L59071b;
case 5834570u:goto L59074a;
case 5834600u:goto L590768;
default:goto out_flags;}
L590700:steps+=3;
r1=LD(u32,4,(8u+r0),5834496u);
{u32 x=LD(u8,1,(73u+r1),5834499u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59071b;
L590709:steps+=1;
r4=(0u+r4);
L590710:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5834514u);
{u32 x=LD(u8,1,(73u+r1),5834517u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5834512u;goto out_flags;}goto L590710;}
L59071b:steps+=1;
{pc=LD(u32,4,r4,5834523u);r4+=4;goto out;}
L59074a:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5834572u);
ST(u32,4,(32u+r6),r0,5834579u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5834582u);
{pc=LD(u32,4,r4,5834585u);r4+=4;goto out;}
L590768:steps+=1;
{pc=LD(u32,4,r4,5834600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834608u:goto L590770;
case 5834617u:goto L590779;
case 5834624u:goto L590780;
case 5834635u:goto L59078b;
case 5834664u:goto L5907a8;
default:goto out_flags;}
L590770:steps+=3;
r1=LD(u32,4,(8u+r0),5834608u);
{u32 x=LD(u8,1,(45u+r1),5834611u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59078b;
L590779:steps+=1;
r4=(0u+r4);
L590780:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5834626u);
{u32 x=LD(u8,1,(45u+r1),5834629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5834624u;goto out_flags;}goto L590780;}
L59078b:steps+=1;
{pc=LD(u32,4,r4,5834635u);r4+=4;goto out;}
L5907a8:steps+=1;
{pc=LD(u32,4,r4,5834664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5907b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834672u:goto L5907b0;
case 5834693u:goto L5907c5;
case 5834694u:goto L5907c6;
case 5834707u:goto L5907d3;
case 5834730u:goto L5907ea;
case 5834736u:goto L5907f0;
case 5834744u:goto L5907f8;
case 5834754u:goto L590802;
case 5834763u:goto L59080b;
case 5834775u:goto L590817;
case 5834784u:goto L590820;
case 5834787u:goto L590823;
case 5834806u:goto L590836;
case 5834816u:goto L590840;
case 5834817u:goto L590841;
default:goto out_flags;}
L5907b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5834672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5834673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5834674u);r4=p;}
r6=LD(u32,4,(16u+r4),5834675u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(53u+r6),5834681u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5834684u);r4=p;}
ST(u32,4,(12u+r4),r1,5834685u);
r7=r6;
if(!zf)goto L590841;
L5907c5:steps+=1;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5834693u);r4=p;}
L5907c6:steps+=4;
r0=LD(u32,4,(8u+r7),5834694u);
r1=LD(u32,4,(16u+r4),5834697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5834701u);r4=p;}
{u32 t=5834672u,p=r4-4;ST(u32,4,p,5834707u,5834702u);r4=p;pc=t;goto out;}
L5907d3:steps+=9;
r1=LD(u32,4,(44u+r6),5834707u);
r0=LD(u32,4,(0u+r1),5834710u);
r7=LD(u32,4,(0u+r7),5834712u);
ST(u32,4,(0u+r1),r1,5834714u);
r1=LD(u32,4,(44u+r6),5834716u);
ST(u32,4,(4u+r1),r1,5834719u);
{u32 x=r0,y=(LD(u32,4,(44u+r6),5834722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r6),r3,5834725u);
if(zf)goto L590802;
L5907ea:steps+=1;
r3=(0u+r3);
L5907f0:steps+=3;
r5=LD(u32,4,(0u+r0),5834736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5834738u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5834744u,5834739u);r4=p;pc=t;goto out;}
L5907f8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(44u+r6),5834747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(!zf){if(steps>=X->end){pc=5834736u;goto out_flags;}goto L5907f0;}
L590802:steps+=3;
r1=LD(u32,4,(44u+r6),5834754u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5834757u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5834763u,5834758u);r4=p;pc=t;goto out;}
L59080b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r6),r3,5834766u);
{u32 x=LD(u32,4,(36u+r6),5834769u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L590823;
L590817:steps+=3;
r2=LD(u32,4,(16u+r6),5834775u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5834778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5834784u,5834779u);r4=p;pc=t;goto out;}
L590820:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L590823:steps+=5;
ST(u32,4,(36u+r6),15u,5834787u);
ST(u32,4,(32u+r6),r3,5834794u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5834797u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5834798u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5834806u,5834801u);r4=p;pc=t;goto out;}
L590836:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(53u+r7),5834809u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5834694u;goto out_flags;}goto L5907c6;}
L590840:steps+=1;
{u32 x=LD(u32,4,r4,5834816u);r4+=4;r5=x;}
L590841:steps+=5;
{u32 x=LD(u32,4,r4,5834817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5834818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5834819u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5834820u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5834821u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834832u:goto L590850;
case 5834841u:goto L590859;
case 5834848u:goto L590860;
case 5834859u:goto L59086b;
default:goto out_flags;}
L590850:steps+=3;
r1=LD(u32,4,(8u+r0),5834832u);
{u32 x=LD(u8,1,(53u+r1),5834835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59086b;
L590859:steps+=1;
r4=(0u+r4);
L590860:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5834850u);
{u32 x=LD(u8,1,(53u+r1),5834853u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5834848u;goto out_flags;}goto L590860;}
L59086b:steps+=1;
{pc=LD(u32,4,r4,5834859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834864u:goto L590870;
case 5834872u:goto L590878;
case 5834882u:goto L590882;
default:goto out_flags;}
L590870:steps+=3;
r1=LD(u32,4,(0u+r0),5834864u);
{u32 x=LD(u8,1,(53u+r1),5834866u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590882;
L590878:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5834874u);
{u32 x=LD(u8,1,(53u+r1),5834876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5834872u;goto out_flags;}goto L590878;}
L590882:steps+=1;
{pc=LD(u32,4,r4,5834882u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5908a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834912u:goto L5908a0;
default:goto out_flags;}
L5908a0:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,5834917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5908b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834928u:goto L5908b0;
case 5834968u:goto L5908d8;
default:goto out_flags;}
L5908b0:steps+=2;
r1=1u;
{pc=5848432u;goto out_flags;}
L5908d8:steps+=1;
{pc=LD(u32,4,r4,5834968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5908f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5834992u:goto L5908f0;
default:goto out_flags;}
L5908f0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5834997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835024u:goto L590910;
case 5835043u:goto L590923;
case 5835054u:goto L59092e;
case 5835062u:goto L590936;
case 5835071u:goto L59093f;
case 5835074u:goto L590942;
case 5835093u:goto L590955;
case 5835103u:goto L59095f;
case 5835144u:goto L590988;
default:goto out_flags;}
L590910:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5835024u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5835025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5835026u);r4=p;}
r6=LD(u32,4,(16u+r4),5835027u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),5835033u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5835036u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L59095f;
L590923:steps+=4;
r0=LD(u32,4,(8u+r7),5835043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5835046u);r4=p;}
r1=r5;
{u32 t=5835024u,p=r4-4;ST(u32,4,p,5835054u,5835049u);r4=p;pc=t;goto out;}
L59092e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5835054u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5835058u);
if(cf)goto L590942;
L590936:steps+=3;
r1=LD(u32,4,(16u+r6),5835062u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5835065u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5835071u,5835066u);r4=p;pc=t;goto out;}
L59093f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L590942:steps+=5;
ST(u32,4,(36u+r6),15u,5835074u);
ST(u32,4,(32u+r6),r3,5835081u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5835084u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5835085u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5835093u,5835088u);r4=p;pc=t;goto out;}
L590955:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),5835096u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5835043u;goto out_flags;}goto L590923;}
L59095f:steps+=5;
{u32 x=LD(u32,4,r4,5835103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5835104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5835105u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5835106u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5835107u);r4+=8;goto out;}
L590988:steps+=1;
{pc=LD(u32,4,r4,5835144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835152u:goto L590990;
case 5835157u:goto L590995;
case 5835162u:goto L59099a;
case 5835171u:goto L5909a3;
case 5835183u:goto L5909af;
case 5835188u:goto L5909b4;
case 5835196u:goto L5909bc;
case 5835205u:goto L5909c5;
case 5835216u:goto L5909d0;
case 5835220u:goto L5909d4;
case 5835229u:goto L5909dd;
case 5835232u:goto L5909e0;
case 5835239u:goto L5909e7;
case 5835253u:goto L5909f5;
case 5835262u:goto L5909fe;
case 5835267u:goto L590a03;
case 5835270u:goto L590a06;
default:goto out_flags;}
L590990:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5835152u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59099a;
L590995:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5835162u,5835157u);r4=p;pc=t;goto out;}
L59099a:steps+=3;
r0=LD(u32,4,(4u+r6),5835162u);
{u32 x=LD(u8,1,(53u+r0),5835165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5909b4;
L5909a3:steps+=4;
r0=LD(u32,4,(8u+r0),5835171u);
ST(u32,4,(4u+r6),r0,5835174u);
{u32 x=LD(u8,1,(53u+r0),5835177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590a06;
L5909af:steps+=1;
{pc=7556434u;goto out_flags;}
L5909b4:steps+=3;
r1=LD(u32,4,(0u+r0),5835188u);
{u32 x=LD(u8,1,(53u+r1),5835190u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5909d4;
L5909bc:steps+=3;
r0=LD(u32,4,(8u+r1),5835196u);
{u32 x=LD(u8,1,(53u+r0),5835199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5909d0;
L5909c5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5835207u);
{u32 x=LD(u8,1,(53u+r0),5835210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5835205u;goto out_flags;}goto L5909c5;}
L5909d0:steps+=2;
ST(u32,4,(4u+r6),r1,5835216u);
{pc=LD(u32,4,r4,5835219u);r4+=4;goto out;}
L5909d4:steps+=3;
r0=LD(u32,4,(4u+r0),5835220u);
{u32 x=LD(u8,1,(53u+r0),5835223u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5909f5;
L5909dd:steps+=1;
r1=(0u+r1);
L5909e0:steps+=3;
r1=LD(u32,4,(4u+r6),5835232u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5835235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5909f5;
L5909e7:steps+=5;
ST(u32,4,(4u+r6),r0,5835239u);
r2=r0;
r0=LD(u32,4,(4u+r2),5835244u);
{u32 x=LD(u8,1,(53u+r0),5835247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5835232u;goto out_flags;}goto L5909e0;}
L5909f5:steps+=3;
r1=LD(u32,4,(4u+r6),5835253u);
{u32 x=LD(u8,1,(53u+r1),5835256u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590a03;
L5909fe:steps+=1;
{pc=7556434u;goto out_flags;}
L590a03:steps+=1;
ST(u32,4,(4u+r6),r0,5835267u);
L590a06:steps+=1;
{pc=LD(u32,4,r4,5835270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835280u:goto L590a10;
case 5835285u:goto L590a15;
case 5835290u:goto L590a1a;
case 5835299u:goto L590a23;
case 5835304u:goto L590a28;
case 5835313u:goto L590a31;
case 5835321u:goto L590a39;
case 5835328u:goto L590a40;
case 5835338u:goto L590a4a;
case 5835342u:goto L590a4e;
case 5835351u:goto L590a57;
case 5835359u:goto L590a5f;
case 5835373u:goto L590a6d;
default:goto out_flags;}
L590a10:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5835280u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590a1a;
L590a15:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5835290u,5835285u);r4=p;pc=t;goto out;}
L590a1a:steps+=3;
r0=LD(u32,4,(4u+r6),5835290u);
{u32 x=LD(u8,1,(53u+r0),5835293u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590a28;
L590a23:steps+=1;
{pc=7556434u;goto out_flags;}
L590a28:steps+=3;
r1=LD(u32,4,(8u+r0),5835304u);
{u32 x=LD(u8,1,(53u+r1),5835307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590a4e;
L590a31:steps+=3;
r0=LD(u32,4,(0u+r1),5835313u);
{u32 x=LD(u8,1,(53u+r0),5835315u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590a4a;
L590a39:steps+=1;
r4=(0u+r4);
L590a40:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5835330u);
{u32 x=LD(u8,1,(53u+r0),5835332u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5835328u;goto out_flags;}goto L590a40;}
L590a4a:steps+=2;
ST(u32,4,(4u+r6),r1,5835338u);
{pc=LD(u32,4,r4,5835341u);r4+=4;goto out;}
L590a4e:steps+=3;
r0=LD(u32,4,(4u+r0),5835342u);
{u32 x=LD(u8,1,(53u+r0),5835345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590a6d;
L590a57:steps+=3;
r1=LD(u32,4,(4u+r6),5835351u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5835354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590a6d;
L590a5f:steps+=5;
ST(u32,4,(4u+r6),r0,5835359u);
r2=r0;
r0=LD(u32,4,(4u+r2),5835364u);
{u32 x=LD(u8,1,(53u+r0),5835367u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5835351u;goto out_flags;}goto L590a57;}
L590a6d:steps+=2;
ST(u32,4,(4u+r6),r0,5835373u);
{pc=LD(u32,4,r4,5835376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835392u:goto L590a80;
case 5835455u:goto L590abf;
case 5835474u:goto L590ad2;
case 5835485u:goto L590add;
case 5835488u:goto L590ae0;
case 5835506u:goto L590af2;
case 5835520u:goto L590b00;
case 5835523u:goto L590b03;
case 5835546u:goto L590b1a;
case 5835558u:goto L590b26;
case 5835567u:goto L590b2f;
default:goto out_flags;}
L590a80:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5835392u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5835395u);r4=p;}
{u32 x=7788304u,p=r4-4;ST(u32,4,p,x,5835397u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5835402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5835408u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5835412u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5835413u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5835414u);r4=p;}
r0=LD(u32,4,(8474856u),5835415u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5835422u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5835426u);
ST(u32,4,(4294967280u+r5),r4,5835432u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,5835437u);
r7=LD(u32,4,(8u+r5),5835440u);
{u32 x=LD(u8,1,(25u+r7),5835443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5835447u);
ST(u32,4,(4294967276u+r5),r0,5835450u);
if(!zf)goto L590b03;
L590abf:steps+=8;
r1=LD(u8,1,(24u+r7),5835455u);
r2=LD(u32,4,(12u+r5),5835459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5835462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5835463u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5835464u);r4=p;}
r6=(12u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5835468u);r4=p;}
{u32 t=5829504u,p=r4-4;ST(u32,4,p,5835474u,5835469u);r4=p;pc=t;goto out;}
L590ad2:steps+=4;
r6=r0;
r0=LD(u32,4,(4294967276u+r5),5835476u);
{u32 x=LD(u8,1,(25u+r0),5835479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590ae0;
L590add:steps+=1;
ST(u32,4,(4294967276u+r5),r6,5835485u);
L590ae0:steps+=6;
ST(u32,4,(4294967292u+r5),0u,5835488u);
r1=LD(u32,4,(0u+r7),5835495u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5835497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5835498u);r4=p;}
r1=r3;
{u32 t=5835392u,p=r4-4;ST(u32,4,p,5835506u,5835501u);r4=p;pc=t;goto out;}
L590af2:steps+=6;
ST(u32,4,(0u+r6),r0,5835506u);
r2=LD(u32,4,(8u+r7),5835508u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5835511u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5835512u);r4=p;}
r1=r3;
{u32 t=5835392u,p=r4-4;ST(u32,4,p,5835520u,5835515u);r4=p;pc=t;goto out;}
L590b00:steps+=1;
ST(u32,4,(8u+r6),r0,5835520u);
L590b03:steps+=10;
r0=LD(u32,4,(4294967276u+r5),5835523u);
r1=LD(u32,4,(4294967284u+r5),5835526u);
ST(u32,4,(0u+X->fs),r1,5835529u);
{u32 x=LD(u32,4,r4,5835536u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5835537u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5835538u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5835539u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5835542u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5835543u);r4+=12;goto out;}
L590b1a:steps+=4;
r0=LD(u32,4,(4294967276u+r5),5835546u);
r1=LD(u32,4,(4294967272u+r5),5835549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5835552u);r4=p;}
{u32 t=5835568u,p=r4-4;ST(u32,4,p,5835558u,5835553u);r4=p;pc=t;goto out;}
L590b26:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5835558u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5835560u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5835567u,5835562u);r4=p;pc=t;goto out;}
L590b2f:steps+=1;
X->fpc=5835567u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835568u:goto L590b30;
case 5835585u:goto L590b41;
case 5835596u:goto L590b4c;
case 5835604u:goto L590b54;
case 5835615u:goto L590b5f;
default:goto out_flags;}
L590b30:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5835568u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5835569u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5835570u);r4=p;}
r7=LD(u32,4,(16u+r4),5835571u);
{u32 x=LD(u8,1,(25u+r7),5835575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L590b5f;
L590b41:steps+=4;
r0=LD(u32,4,(8u+r6),5835585u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5835588u);r4=p;}
r1=r3;
{u32 t=5835568u,p=r4-4;ST(u32,4,p,5835596u,5835591u);r4=p;pc=t;goto out;}
L590b4c:steps+=3;
r6=LD(u32,4,(0u+r6),5835596u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5835598u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5835604u,5835599u);r4=p;pc=t;goto out;}
L590b54:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r6),5835607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5835585u;goto out_flags;}goto L590b41;}
L590b5f:steps+=4;
{u32 x=LD(u32,4,r4,5835615u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5835616u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5835617u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5835618u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835632u:goto L590b70;
case 5835641u:goto L590b79;
case 5835648u:goto L590b80;
case 5835659u:goto L590b8b;
default:goto out_flags;}
L590b70:steps+=3;
r1=LD(u32,4,(8u+r0),5835632u);
{u32 x=LD(u8,1,(25u+r1),5835635u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590b8b;
L590b79:steps+=1;
r4=(0u+r4);
L590b80:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5835650u);
{u32 x=LD(u8,1,(25u+r1),5835653u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5835648u;goto out_flags;}goto L590b80;}
L590b8b:steps+=1;
{pc=LD(u32,4,r4,5835659u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835680u:goto L590ba0;
default:goto out_flags;}
L590ba0:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,5835685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835696u:goto L590bb0;
case 5835736u:goto L590bd8;
default:goto out_flags;}
L590bb0:steps+=2;
r1=1u;
{pc=5848640u;goto out_flags;}
L590bd8:steps+=1;
{pc=LD(u32,4,r4,5835736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835744u:goto L590be0;
case 5835762u:goto L590bf2;
case 5835773u:goto L590bfd;
case 5835784u:goto L590c08;
case 5835790u:goto L590c0e;
case 5835801u:goto L590c19;
default:goto out_flags;}
L590be0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5835744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5835745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5835746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5835747u);r4=p;}
r7=LD(u32,4,(20u+r4),5835748u);
{u32 x=LD(u8,1,(57u+r7),5835752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L590c19;
L590bf2:steps+=4;
r0=LD(u32,4,(8u+r6),5835762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5835765u);r4=p;}
r1=r3;
{u32 t=5835744u,p=r4-4;ST(u32,4,p,5835773u,5835768u);r4=p;pc=t;goto out;}
L590bfd:steps+=4;
r6=LD(u32,4,(0u+r6),5835773u);
r1=(12u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5835778u);r4=p;}
{u32 t=5777760u,p=r4-4;ST(u32,4,p,5835784u,5835779u);r4=p;pc=t;goto out;}
L590c08:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5835784u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5835790u,5835785u);r4=p;pc=t;goto out;}
L590c0e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(57u+r6),5835793u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5835762u;goto out_flags;}goto L590bf2;}
L590c19:steps+=5;
{u32 x=LD(u32,4,r4,5835801u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5835802u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5835803u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5835804u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5835805u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835808u:goto L590c20;
case 5835817u:goto L590c29;
case 5835824u:goto L590c30;
case 5835835u:goto L590c3b;
default:goto out_flags;}
L590c20:steps+=3;
r1=LD(u32,4,(8u+r0),5835808u);
{u32 x=LD(u8,1,(57u+r1),5835811u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590c3b;
L590c29:steps+=1;
r4=(0u+r4);
L590c30:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5835826u);
{u32 x=LD(u8,1,(57u+r1),5835829u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5835824u;goto out_flags;}goto L590c30;}
L590c3b:steps+=1;
{pc=LD(u32,4,r4,5835835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835840u:goto L590c40;
default:goto out_flags;}
L590c40:steps+=2;
r0=8765632u;
{pc=LD(u32,4,r4,5835845u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835856u:goto L590c50;
default:goto out_flags;}
L590c50:steps+=2;
r0=97612893u;
{pc=LD(u32,4,r4,5835861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835872u:goto L590c60;
case 5835912u:goto L590c88;
default:goto out_flags;}
L590c60:steps+=2;
r1=1u;
{pc=5848784u;goto out_flags;}
L590c88:steps+=1;
{pc=LD(u32,4,r4,5835912u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5835920u:goto L590c90;
case 5835925u:goto L590c95;
case 5835930u:goto L590c9a;
case 5835939u:goto L590ca3;
case 5835951u:goto L590caf;
case 5835956u:goto L590cb4;
case 5835964u:goto L590cbc;
case 5835973u:goto L590cc5;
case 5835984u:goto L590cd0;
case 5835988u:goto L590cd4;
case 5835997u:goto L590cdd;
case 5836000u:goto L590ce0;
case 5836007u:goto L590ce7;
case 5836021u:goto L590cf5;
case 5836030u:goto L590cfe;
case 5836035u:goto L590d03;
case 5836038u:goto L590d06;
default:goto out_flags;}
L590c90:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5835920u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590c9a;
L590c95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5835930u,5835925u);r4=p;pc=t;goto out;}
L590c9a:steps+=3;
r0=LD(u32,4,(4u+r6),5835930u);
{u32 x=LD(u8,1,(57u+r0),5835933u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590cb4;
L590ca3:steps+=4;
r0=LD(u32,4,(8u+r0),5835939u);
ST(u32,4,(4u+r6),r0,5835942u);
{u32 x=LD(u8,1,(57u+r0),5835945u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590d06;
L590caf:steps+=1;
{pc=7556434u;goto out_flags;}
L590cb4:steps+=3;
r1=LD(u32,4,(0u+r0),5835956u);
{u32 x=LD(u8,1,(57u+r1),5835958u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590cd4;
L590cbc:steps+=3;
r0=LD(u32,4,(8u+r1),5835964u);
{u32 x=LD(u8,1,(57u+r0),5835967u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590cd0;
L590cc5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5835975u);
{u32 x=LD(u8,1,(57u+r0),5835978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5835973u;goto out_flags;}goto L590cc5;}
L590cd0:steps+=2;
ST(u32,4,(4u+r6),r1,5835984u);
{pc=LD(u32,4,r4,5835987u);r4+=4;goto out;}
L590cd4:steps+=3;
r0=LD(u32,4,(4u+r0),5835988u);
{u32 x=LD(u8,1,(57u+r0),5835991u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590cf5;
L590cdd:steps+=1;
r1=(0u+r1);
L590ce0:steps+=3;
r1=LD(u32,4,(4u+r6),5836000u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5836003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590cf5;
L590ce7:steps+=5;
ST(u32,4,(4u+r6),r0,5836007u);
r2=r0;
r0=LD(u32,4,(4u+r2),5836012u);
{u32 x=LD(u8,1,(57u+r0),5836015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5836000u;goto out_flags;}goto L590ce0;}
L590cf5:steps+=3;
r1=LD(u32,4,(4u+r6),5836021u);
{u32 x=LD(u8,1,(57u+r1),5836024u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590d03;
L590cfe:steps+=1;
{pc=7556434u;goto out_flags;}
L590d03:steps+=1;
ST(u32,4,(4u+r6),r0,5836035u);
L590d06:steps+=1;
{pc=LD(u32,4,r4,5836038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5836048u:goto L590d10;
case 5836053u:goto L590d15;
case 5836058u:goto L590d1a;
case 5836067u:goto L590d23;
case 5836079u:goto L590d2f;
case 5836084u:goto L590d34;
case 5836092u:goto L590d3c;
case 5836101u:goto L590d45;
case 5836112u:goto L590d50;
case 5836116u:goto L590d54;
case 5836125u:goto L590d5d;
case 5836128u:goto L590d60;
case 5836135u:goto L590d67;
case 5836149u:goto L590d75;
case 5836158u:goto L590d7e;
case 5836163u:goto L590d83;
case 5836166u:goto L590d86;
default:goto out_flags;}
L590d10:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5836048u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590d1a;
L590d15:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5836058u,5836053u);r4=p;pc=t;goto out;}
L590d1a:steps+=3;
r0=LD(u32,4,(4u+r6),5836058u);
{u32 x=LD(u8,1,(25u+r0),5836061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590d34;
L590d23:steps+=4;
r0=LD(u32,4,(8u+r0),5836067u);
ST(u32,4,(4u+r6),r0,5836070u);
{u32 x=LD(u8,1,(25u+r0),5836073u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590d86;
L590d2f:steps+=1;
{pc=7556434u;goto out_flags;}
L590d34:steps+=3;
r1=LD(u32,4,(0u+r0),5836084u);
{u32 x=LD(u8,1,(25u+r1),5836086u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590d54;
L590d3c:steps+=3;
r0=LD(u32,4,(8u+r1),5836092u);
{u32 x=LD(u8,1,(25u+r0),5836095u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590d50;
L590d45:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5836103u);
{u32 x=LD(u8,1,(25u+r0),5836106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5836101u;goto out_flags;}goto L590d45;}
L590d50:steps+=2;
ST(u32,4,(4u+r6),r1,5836112u);
{pc=LD(u32,4,r4,5836115u);r4+=4;goto out;}
L590d54:steps+=3;
r0=LD(u32,4,(4u+r0),5836116u);
{u32 x=LD(u8,1,(25u+r0),5836119u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590d75;
L590d5d:steps+=1;
r1=(0u+r1);
L590d60:steps+=3;
r1=LD(u32,4,(4u+r6),5836128u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5836131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L590d75;
L590d67:steps+=5;
ST(u32,4,(4u+r6),r0,5836135u);
r2=r0;
r0=LD(u32,4,(4u+r2),5836140u);
{u32 x=LD(u8,1,(25u+r0),5836143u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5836128u;goto out_flags;}goto L590d60;}
L590d75:steps+=3;
r1=LD(u32,4,(4u+r6),5836149u);
{u32 x=LD(u8,1,(25u+r1),5836152u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L590d83;
L590d7e:steps+=1;
{pc=7556434u;goto out_flags;}
L590d83:steps+=1;
ST(u32,4,(4u+r6),r0,5836163u);
L590d86:steps+=1;
{pc=LD(u32,4,r4,5836166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5836176u:goto L590d90;
case 5836193u:goto L590da1;
case 5836204u:goto L590dac;
case 5836212u:goto L590db4;
case 5836223u:goto L590dbf;
case 5836264u:goto L590de8;
default:goto out_flags;}
L590d90:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5836176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5836177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5836178u);r4=p;}
r7=LD(u32,4,(16u+r4),5836179u);
{u32 x=LD(u8,1,(21u+r7),5836183u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L590dbf;
L590da1:steps+=4;
r0=LD(u32,4,(8u+r6),5836193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5836196u);r4=p;}
r1=r3;
{u32 t=5836176u,p=r4-4;ST(u32,4,p,5836204u,5836199u);r4=p;pc=t;goto out;}
L590dac:steps+=3;
r6=LD(u32,4,(0u+r6),5836204u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5836206u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5836212u,5836207u);r4=p;pc=t;goto out;}
L590db4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),5836215u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5836193u;goto out_flags;}goto L590da1;}
L590dbf:steps+=4;
{u32 x=LD(u32,4,r4,5836223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5836224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5836225u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5836226u);r4+=8;goto out;}
L590de8:steps+=1;
{pc=LD(u32,4,r4,5836264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5836272u:goto L590df0;
case 5836298u:goto L590e0a;
case 5836317u:goto L590e1d;
case 5836322u:goto L590e22;
case 5836327u:goto L590e27;
case 5836346u:goto L590e3a;
case 5836351u:goto L590e3f;
case 5836381u:goto L590e5d;
case 5836402u:goto L590e72;
case 5836407u:goto L590e77;
case 5836412u:goto L590e7c;
case 5836442u:goto L590e9a;
case 5836465u:goto L590eb1;
case 5836470u:goto L590eb6;
case 5836475u:goto L590ebb;
case 5836516u:goto L590ee4;
case 5836521u:goto L590ee9;
case 5836557u:goto L590f0d;
case 5836578u:goto L590f22;
case 5836583u:goto L590f27;
case 5836588u:goto L590f2c;
case 5836618u:goto L590f4a;
case 5836623u:goto L590f4f;
default:goto out_flags;}
L590df0:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,5836277u);r4+=4;goto out;}
L590e0a:steps+=8;
r0=LD(u32,4,(4u+r6),5836298u);
r1=LD(u32,4,(0u+r6),5836301u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5836303u);r4=p;}
r7=LD(u32,4,(8u+r4),5836304u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5836312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L590e22;
L590e1d:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5836317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L590e27;
L590e22:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5836327u,5836322u);r4=p;pc=t;goto out;}
L590e27:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5836327u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5836327u);}
r0=r6;
{u32 x=LD(u32,4,r4,5836332u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5836333u);r4+=8;goto out;}
L590e3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5836351u,5836346u);r4=p;pc=t;goto out;}
L590e3f:steps+=6;
r0=LD(u32,4,(4u+r7),5836351u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5836356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5836364u);r4+=4;goto out;}
L590e5d:steps+=9;
r0=LD(u32,4,(4u+r7),5836381u);
r1=LD(u32,4,(0u+r7),5836384u);
r6=(0u+r6+(r6<<1));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5836397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L590e77;
L590e72:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5836402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L590e7c;
L590e77:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5836412u,5836407u);r4=p;pc=t;goto out;}
L590e7c:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5836412u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5836412u);}
r0=r7;
{u32 x=LD(u32,4,r4,5836417u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5836418u);r4+=4;goto out;}
L590e9a:steps+=10;
r0=LD(u32,4,(4u+r6),5836442u);
r1=LD(u32,4,(0u+r6),5836445u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5836447u);r4=p;}
r7=LD(u32,4,(8u+r4),5836448u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5836460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L590eb6;
L590eb1:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5836465u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L590ebb;
L590eb6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5836475u,5836470u);r4=p;pc=t;goto out;}
L590ebb:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5836475u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5836475u);}
r0=r6;
{u32 x=LD(u32,4,r4,5836480u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5836481u);r4+=8;goto out;}
L590ee4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5836521u,5836516u);r4=p;pc=t;goto out;}
L590ee9:steps+=4;
ST(u32,4,(0u+r7),r6,5836521u);
ST(u32,4,(4u+r7),r3,5836523u);
r0=r7;
{pc=LD(u32,4,r4,5836528u);r4+=4;goto out;}
L590f0d:steps+=9;
r0=LD(u32,4,(4u+r7),5836557u);
r1=LD(u32,4,(0u+r7),5836560u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5836573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L590f27;
L590f22:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5836578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L590f2c;
L590f27:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5836588u,5836583u);r4=p;pc=t;goto out;}
L590f2c:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5836588u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5836588u);}
r0=r7;
{u32 x=LD(u32,4,r4,5836593u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5836594u);r4+=4;goto out;}
L590f4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5836623u,5836618u);r4=p;pc=t;goto out;}
L590f4f:steps+=6;
r0=LD(u32,4,(4u+r7),5836623u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5836628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5836636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5836640u:goto L590f60;
default:goto out_flags;}
L590f60:steps+=16;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5836640u);r4=p;}
r6=LD(u32,4,(12u+r4),5836641u);
ST(u32,4,(0u+r0),r1,5836645u);
r1=LD(u32,4,(8u+r4),5836647u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5836651u);r4=p;}
ST(u32,4,(8u+r0),r1,5836652u);
r7=(12u+r0);
r1=69u;
ST(u32,4,(4u+r0),r2,5836663u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5836666u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5836666u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5836670u);r4+=4;r7=x;}
ST(u8,1,(288u+r0),((r1>>0)&255u),5836671u);
ST(u8,1,(289u+r0),((r1>>0)&255u),5836677u);
{u32 x=LD(u32,4,r4,5836683u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5836684u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f590fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5836768u:goto L590fe0;
case 5836826u:goto L59101a;
default:goto out_flags;}
L590fe0:steps+=22;
ST(u32,4,(0u+r6),r1,5836768u);
r1=LD(u32,4,(4u+r4),5836770u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5836774u);r4=p;}
ST(u32,4,(8u+r6),r1,5836775u);
ST(u32,4,(4u+r6),r2,5836778u);
r2=LD(u32,4,(0u+r0),5836781u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5836783u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5836784u);r4=p;}
ST(u32,4,(12u+r6),r2,5836785u);
r1=LD(u32,4,(4u+r0),5836788u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5836793u);r4=p;}
ST(u32,4,(16u+r6),r1,5836795u);
r7=(20u+r6);
r5=(8u+r0);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5836804u);r4=p;}
ST(u32,4,(24u+r7),15u,5836805u);
ST(u32,4,(20u+r7),r3,5836812u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5836815u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5836818u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5836826u,5836821u);r4=p;pc=t;goto out;}
L59101a:steps+=9;
r2=LD(u32,4,(28u+r5),5836826u);
ST(u32,4,(28u+r7),r2,5836829u);
{u32 x=LD(u32,4,r4,5836832u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5836833u);r4+=4;r5=x;}
ST(u8,1,(52u+r6),((r3>>0)&255u),5836834u);
ST(u8,1,(53u+r6),((r3>>0)&255u),5836837u);
r0=r6;
{u32 x=LD(u32,4,r4,5836842u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5836843u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f591030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5836848u:goto L591030;
case 5836871u:goto L591047;
default:goto out_flags;}
L591030:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5836848u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5836849u);r4=p;}
r7=LD(u32,4,(12u+r4),5836850u);
ST(u32,4,(0u+r6),r0,5836854u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5836859u);r4=p;}
ST(u32,4,(4u+r6),r1,5836860u);
ST(u32,4,(8u+r6),r2,5836863u);
{u32 t=5837120u,p=r4-4;ST(u32,4,p,5836871u,5836866u);r4=p;pc=t;goto out;}
L591047:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(52u+r6),((r0>>0)&255u),5836873u);
ST(u8,1,(53u+r6),((r0>>0)&255u),5836876u);
r0=r6;
{u32 x=LD(u32,4,r4,5836881u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5836882u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5836883u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f591060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5836896u:goto L591060;
default:goto out_flags;}
L591060:steps+=15;
ST(u32,4,(0u+r0),r2,5836896u);
r2=LD(u32,4,(4u+r4),5836898u);
ST(u32,4,(4u+r0),r2,5836902u);
r2=LD(u32,4,(8u+r4),5836905u);
ST(u32,4,(8u+r0),r2,5836909u);
r2=LD(u32,4,(0u+r1),5836912u);
ST(u32,4,(12u+r0),r2,5836914u);
r2=LD(u32,4,(4u+r1),5836917u);
ST(u32,4,(16u+r0),r2,5836920u);
r1=LD(u32,4,(8u+r1),5836923u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(12u+r4),5836926u)))<<0)&255u);
ST(u32,4,(20u+r0),r1,5836930u);
ST(u8,1,(24u+r0),((r2>>0)&255u),5836933u);
ST(u8,1,(25u+r0),0u,5836936u);
{pc=LD(u32,4,r4,5836940u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5910c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5836992u:goto L5910c0;
default:goto out_flags;}
L5910c0:steps+=2;
ST(u32,4,(0u+r0),0u,5836992u);
{pc=LD(u32,4,r4,5836998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f591140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5837120u:goto L591140;
case 5837188u:goto L591184;
case 5837208u:goto L591198;
default:goto out_flags;}
L591140:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5837120u);r4=p;}
{u32 x=7855624u,p=r4-4;ST(u32,4,p,x,5837122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5837127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837133u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5837134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5837135u);r4=p;}
r0=LD(u32,4,(8474856u),5837136u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837143u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5837148u);
r6=LD(u32,4,(28u+r4),5837154u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5837158u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5837160u);r4=p;}
ST(u32,4,(24u+r6),15u,5837162u);
ST(u32,4,(20u+r6),0u,5837169u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5837176u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5837179u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5837188u,5837183u);r4=p;pc=t;goto out;}
L591184:steps+=5;
r0=(28u+r6);
r1=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837194u);r4=p;}
ST(u32,4,(24u+r4),0u,5837195u);
{u32 t=5811968u,p=r4-4;ST(u32,4,p,5837208u,5837203u);r4=p;pc=t;goto out;}
L591198:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5837210u);
ST(u32,4,(0u+X->fs),r1,5837214u);
{u32 x=LD(u32,4,r4,5837221u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5837222u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5837226u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5911b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5837232u:goto L5911b0;
case 5837302u:goto L5911f6;
case 5837329u:goto L591211;
default:goto out_flags;}
L5911b0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5837232u);r4=p;}
{u32 x=7855576u,p=r4-4;ST(u32,4,p,x,5837234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5837239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5837246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5837247u);r4=p;}
r0=LD(u32,4,(8474856u),5837248u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837255u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5837260u);
r7=r1;
r6=LD(u32,4,(28u+r4),5837268u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5837272u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5837274u);r4=p;}
ST(u32,4,(24u+r6),15u,5837276u);
ST(u32,4,(20u+r6),0u,5837283u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5837290u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5837293u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5837302u,5837297u);r4=p;pc=t;goto out;}
L5911f6:steps+=8;
ST(u32,4,(20u+r4),0u,5837302u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r7),5837310u)))<<0)&255u);
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5837316u);r4=p;}
r1=(32u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5837320u);r4=p;}
ST(u8,1,(28u+r6),((r0>>0)&255u),5837321u);
{u32 t=5813168u,p=r4-4;ST(u32,4,p,5837329u,5837324u);r4=p;pc=t;goto out;}
L591211:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5837331u);
ST(u32,4,(0u+X->fs),r1,5837335u);
{u32 x=LD(u32,4,r4,5837342u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5837343u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5837344u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5837348u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f591250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5837392u:goto L591250;
default:goto out_flags;}
L591250:steps+=2;
r0=8761084u;
{pc=LD(u32,4,r4,5837397u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f591270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5837424u:goto L591270;
case 5837429u:goto L591275;
case 5837434u:goto L59127a;
case 5837443u:goto L591283;
case 5837448u:goto L591288;
case 5837457u:goto L591291;
case 5837465u:goto L591299;
case 5837472u:goto L5912a0;
case 5837482u:goto L5912aa;
case 5837486u:goto L5912ae;
case 5837495u:goto L5912b7;
case 5837503u:goto L5912bf;
case 5837517u:goto L5912cd;
default:goto out_flags;}
L591270:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5837424u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59127a;
L591275:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5837434u,5837429u);r4=p;pc=t;goto out;}
L59127a:steps+=3;
r0=LD(u32,4,(4u+r6),5837434u);
{u32 x=LD(u8,1,(41u+r0),5837437u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591288;
L591283:steps+=1;
{pc=7556434u;goto out_flags;}
L591288:steps+=3;
r1=LD(u32,4,(8u+r0),5837448u);
{u32 x=LD(u8,1,(41u+r1),5837451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5912ae;
L591291:steps+=3;
r0=LD(u32,4,(0u+r1),5837457u);
{u32 x=LD(u8,1,(41u+r0),5837459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5912aa;
L591299:steps+=1;
r4=(0u+r4);
L5912a0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5837474u);
{u32 x=LD(u8,1,(41u+r0),5837476u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5837472u;goto out_flags;}goto L5912a0;}
L5912aa:steps+=2;
ST(u32,4,(4u+r6),r1,5837482u);
{pc=LD(u32,4,r4,5837485u);r4+=4;goto out;}
L5912ae:steps+=3;
r0=LD(u32,4,(4u+r0),5837486u);
{u32 x=LD(u8,1,(41u+r0),5837489u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5912cd;
L5912b7:steps+=3;
r1=LD(u32,4,(4u+r6),5837495u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5837498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5912cd;
L5912bf:steps+=5;
ST(u32,4,(4u+r6),r0,5837503u);
r2=r0;
r0=LD(u32,4,(4u+r2),5837508u);
{u32 x=LD(u8,1,(41u+r0),5837511u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5837495u;goto out_flags;}goto L5912b7;}
L5912cd:steps+=2;
ST(u32,4,(4u+r6),r0,5837517u);
{pc=LD(u32,4,r4,5837520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5912e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5837536u:goto L5912e0;
default:goto out_flags;}
L5912e0:steps+=2;
r0=8761108u;
{pc=LD(u32,4,r4,5837541u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f591340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5837632u:goto L591340;
default:goto out_flags;}
L591340:steps+=2;
r0=8765632u;
{pc=LD(u32,4,r4,5837637u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f591360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5837664u:goto L591360;
case 5837705u:goto L591389;
default:goto out_flags;}
L591360:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5837664u);r4=p;}
r0=LD(u32,4,(32u+r4),5837665u);
r1=LD(u32,4,(28u+r4),5837669u);
r2=LD(u32,4,(20u+r4),5837673u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5837677u);r4=p;}
r7=LD(u32,4,(28u+r4),5837678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837682u);r4=p;}
r0=LD(u32,4,(28u+r4),5837683u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5837687u);r4=p;}
r1=LD(u32,4,(20u+r4),5837688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5837692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837693u);r4=p;}
r0=LD(u32,4,(36u+r4),5837694u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5837698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5837699u);r4=p;}
{u32 t=5851376u,p=r4-4;ST(u32,4,p,5837705u,5837700u);r4=p;pc=t;goto out;}
L591389:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5837710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5837711u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5837712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5913a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5837728u:goto L5913a0;
case 5837734u:goto L5913a6;
case 5837745u:goto L5913b1;
case 5837760u:goto L5913c0;
default:goto out_flags;}
L5913a0:steps+=3;
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5837730u);r4=p;}
r7=(2u+r0);
L5913a6:steps+=4;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5837734u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5837734u;goto out_flags;}goto L5913a6;}
L5913b1:steps+=6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r0;
r0=LD(u32,4,(20u+r1),5837751u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5837754u);r4=p;}
{u32 t=5850992u,p=r4-4;ST(u32,4,p,5837760u,5837755u);r4=p;pc=t;goto out;}
L5913c0:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5837767u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5837768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5913f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5837808u:goto L5913f0;
case 5837844u:goto L591414;
case 5837856u:goto L591420;
case 5837861u:goto L591425;
case 5837886u:goto L59143e;
case 5837891u:goto L591443;
case 5837903u:goto L59144f;
case 5837910u:goto L591456;
case 5837913u:goto L591459;
default:goto out_flags;}
L5913f0:steps+=14;
r0=LD(u32,4,(20u+r4),5837808u);
r1=LD(u32,4,(16u+r4),5837812u);
r2=LD(u32,4,(12u+r4),5837816u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5837820u);r4=p;}
r6=LD(u32,4,(8u+r4),5837821u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5837825u);r4=p;}
r7=LD(u32,4,(16u+r4),5837826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837830u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5837831u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5837832u);r4=p;}
r0=(36u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5837837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837838u);r4=p;}
{u32 t=5851568u,p=r4-4;ST(u32,4,p,5837844u,5837839u);r4=p;pc=t;goto out;}
L591414:steps+=5;
r1=LD(u32,4,(0u+r0),5837844u);
r6=LD(u32,4,(4u+r0),5837846u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591425;
L591420:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5837861u,5837856u);r4=p;pc=t;goto out;}
L591425:steps+=6;
ST(u32,4,(0u+r3),r7,5837861u);
{u32 x=LD(u32,4,r4,5837863u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5837864u);
r0=r3;
{u32 x=LD(u32,4,r4,5837869u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5837870u);r4+=4;goto out;}
L59143e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5837891u,5837886u);r4=p;pc=t;goto out;}
L591443:steps+=4;
r0=LD(u32,4,(8u+r4),5837891u);
r1=LD(u32,4,(16u+r4),5837895u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591459;
L59144f:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5837903u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837904u);r4=p;}
{u32 t=5851712u,p=r4-4;ST(u32,4,p,5837910u,5837905u);r4=p;pc=t;goto out;}
L591456:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591459:steps+=1;
{pc=LD(u32,4,r4,5837913u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f591460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5837920u:goto L591460;
case 5838059u:goto L5914eb;
case 5838079u:goto L5914ff;
case 5838084u:goto L591504;
case 5838089u:goto L591509;
case 5838095u:goto L59150f;
case 5838100u:goto L591514;
case 5838103u:goto L591517;
case 5838109u:goto L59151d;
case 5838136u:goto L591538;
case 5838147u:goto L591543;
case 5838157u:goto L59154d;
case 5838160u:goto L591550;
case 5838186u:goto L59156a;
case 5838199u:goto L591577;
case 5838202u:goto L59157a;
case 5838209u:goto L591581;
case 5838234u:goto L59159a;
case 5838239u:goto L59159f;
case 5838259u:goto L5915b3;
case 5838264u:goto L5915b8;
case 5838269u:goto L5915bd;
case 5838282u:goto L5915ca;
case 5838287u:goto L5915cf;
case 5838292u:goto L5915d4;
case 5838296u:goto L5915d8;
case 5838311u:goto L5915e7;
case 5838315u:goto L5915eb;
case 5838325u:goto L5915f5;
case 5838345u:goto L591609;
case 5838370u:goto L591622;
case 5838387u:goto L591633;
case 5838400u:goto L591640;
case 5838403u:goto L591643;
case 5838417u:goto L591651;
case 5838441u:goto L591669;
case 5838455u:goto L591677;
case 5838486u:goto L591696;
case 5838492u:goto L59169c;
case 5838497u:goto L5916a1;
case 5838501u:goto L5916a5;
case 5838508u:goto L5916ac;
case 5838513u:goto L5916b1;
case 5838517u:goto L5916b5;
case 5838527u:goto L5916bf;
case 5838531u:goto L5916c3;
case 5838537u:goto L5916c9;
case 5838544u:goto L5916d0;
case 5838549u:goto L5916d5;
case 5838559u:goto L5916df;
case 5838563u:goto L5916e3;
case 5838569u:goto L5916e9;
case 5838585u:goto L5916f9;
case 5838620u:goto L59171c;
case 5838639u:goto L59172f;
case 5838656u:goto L591740;
case 5838675u:goto L591753;
case 5838696u:goto L591768;
case 5838701u:goto L59176d;
case 5838706u:goto L591772;
case 5838710u:goto L591776;
case 5838712u:goto L591778;
case 5838721u:goto L591781;
case 5838737u:goto L591791;
case 5838756u:goto L5917a4;
case 5838764u:goto L5917ac;
case 5838775u:goto L5917b7;
case 5838779u:goto L5917bb;
case 5838783u:goto L5917bf;
case 5838794u:goto L5917ca;
case 5838798u:goto L5917ce;
case 5838808u:goto L5917d8;
case 5838813u:goto L5917dd;
case 5838828u:goto L5917ec;
case 5838839u:goto L5917f7;
case 5838843u:goto L5917fb;
case 5838856u:goto L591808;
case 5838867u:goto L591813;
case 5838871u:goto L591817;
case 5838875u:goto L59181b;
case 5838880u:goto L591820;
case 5838895u:goto L59182f;
case 5838899u:goto L591833;
case 5838904u:goto L591838;
case 5838915u:goto L591843;
case 5838919u:goto L591847;
case 5838928u:goto L591850;
case 5838930u:goto L591852;
case 5838942u:goto L59185e;
case 5838947u:goto L591863;
case 5838949u:goto L591865;
case 5838953u:goto L591869;
case 5838958u:goto L59186e;
case 5838972u:goto L59187c;
case 5838980u:goto L591884;
case 5838993u:goto L591891;
case 5838997u:goto L591895;
case 5839001u:goto L591899;
case 5839010u:goto L5918a2;
case 5839014u:goto L5918a6;
case 5839024u:goto L5918b0;
case 5839029u:goto L5918b5;
case 5839055u:goto L5918cf;
case 5839084u:goto L5918ec;
case 5839092u:goto L5918f4;
case 5839112u:goto L591908;
case 5839120u:goto L591910;
case 5839124u:goto L591914;
case 5839129u:goto L591919;
case 5839133u:goto L59191d;
case 5839143u:goto L591927;
case 5839147u:goto L59192b;
case 5839153u:goto L591931;
case 5839157u:goto L591935;
case 5839162u:goto L59193a;
case 5839166u:goto L59193e;
case 5839176u:goto L591948;
case 5839180u:goto L59194c;
case 5839186u:goto L591952;
case 5839196u:goto L59195c;
case 5839200u:goto L591960;
case 5839224u:goto L591978;
case 5839256u:goto L591998;
case 5839260u:goto L59199c;
case 5839276u:goto L5919ac;
case 5839292u:goto L5919bc;
case 5839297u:goto L5919c1;
case 5839306u:goto L5919ca;
case 5839320u:goto L5919d8;
case 5839324u:goto L5919dc;
case 5839335u:goto L5919e7;
case 5839341u:goto L5919ed;
case 5839345u:goto L5919f1;
case 5839349u:goto L5919f5;
case 5839355u:goto L5919fb;
case 5839359u:goto L5919ff;
case 5839365u:goto L591a05;
case 5839370u:goto L591a0a;
case 5839378u:goto L591a12;
case 5839391u:goto L591a1f;
case 5839397u:goto L591a25;
case 5839404u:goto L591a2c;
case 5839408u:goto L591a30;
case 5839412u:goto L591a34;
case 5839419u:goto L591a3b;
case 5839423u:goto L591a3f;
case 5839433u:goto L591a49;
case 5839438u:goto L591a4e;
case 5839464u:goto L591a68;
case 5839490u:goto L591a82;
case 5839495u:goto L591a87;
case 5839504u:goto L591a90;
case 5839517u:goto L591a9d;
case 5839522u:goto L591aa2;
case 5839531u:goto L591aab;
case 5839560u:goto L591ac8;
case 5839564u:goto L591acc;
case 5839593u:goto L591ae9;
case 5839597u:goto L591aed;
case 5839602u:goto L591af2;
case 5839619u:goto L591b03;
case 5839629u:goto L591b0d;
case 5839632u:goto L591b10;
case 5839643u:goto L591b1b;
case 5839648u:goto L591b20;
case 5839662u:goto L591b2e;
case 5839680u:goto L591b40;
case 5839687u:goto L591b47;
case 5839709u:goto L591b5d;
case 5839734u:goto L591b76;
case 5839748u:goto L591b84;
case 5839761u:goto L591b91;
case 5839764u:goto L591b94;
case 5839781u:goto L591ba5;
case 5839786u:goto L591baa;
case 5839791u:goto L591baf;
case 5839794u:goto L591bb2;
case 5839819u:goto L591bcb;
case 5839845u:goto L591be5;
case 5839871u:goto L591bff;
case 5839885u:goto L591c0d;
case 5839895u:goto L591c17;
case 5839898u:goto L591c1a;
case 5839938u:goto L591c42;
case 5839951u:goto L591c4f;
case 5839954u:goto L591c52;
case 5839963u:goto L591c5b;
case 5839985u:goto L591c71;
case 5839996u:goto L591c7c;
case 5840001u:goto L591c81;
case 5840007u:goto L591c87;
case 5840012u:goto L591c8c;
case 5840022u:goto L591c96;
case 5840026u:goto L591c9a;
case 5840049u:goto L591cb1;
case 5840056u:goto L591cb8;
case 5840058u:goto L591cba;
case 5840080u:goto L591cd0;
case 5840087u:goto L591cd7;
case 5840096u:goto L591ce0;
case 5840102u:goto L591ce6;
case 5840107u:goto L591ceb;
case 5840117u:goto L591cf5;
case 5840121u:goto L591cf9;
case 5840144u:goto L591d10;
case 5840151u:goto L591d17;
case 5840184u:goto L591d38;
case 5840190u:goto L591d3e;
case 5840200u:goto L591d48;
case 5840203u:goto L591d4b;
case 5840226u:goto L591d62;
case 5840236u:goto L591d6c;
case 5840239u:goto L591d6f;
case 5840265u:goto L591d89;
case 5840278u:goto L591d96;
case 5840281u:goto L591d99;
case 5840283u:goto L591d9b;
case 5840315u:goto L591dbb;
default:goto out_flags;}
L591460:steps+=38;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5837920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5837926u);r4=p;}
{u32 x=7819438u,p=r4-4;ST(u32,4,p,x,5837928u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5837933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837939u);r4=p;}
{u32 x=r4,y=(192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5837946u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r4),r0,5837953u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5837960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5837961u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5837962u);r4=p;}
r0=LD(u32,4,(8474856u),5837963u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5837970u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,5837978u);
r6=LD(u32,4,(8u+r5),5837984u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r1;
ST(u32,4,(28u+r4),r0,5837991u);
r1=15u;
ST(u32,4,(56u+r4),r3,5838000u);
r7=r2;
ST(u32,4,(196u+r4),r1,5838006u);
ST(u32,4,(192u+r4),r0,5838013u);
ST(u8,1,(176u+r4),((r0>>0)&255u),5838020u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5838027u);r4=p;}
ST(u32,4,(220u+r4),r0,5838029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5838036u);r4=p;}
ST(u32,4,(92u+r4),r1,5838037u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5838041u);r4=p;}
r1=(72u+r4);
ST(u32,4,(92u+r4),r0,5838046u);
ST(u8,1,(76u+r4),((r0>>0)&255u),5838050u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5838059u,5838054u);r4=p;pc=t;goto out;}
L5914eb:steps+=4;
ST(u8,1,(216u+r4),1u,5838059u);
r0=LD(u32,4,(20u+r7),5838067u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591581;
L5914ff:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L591509;
L591504:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5838089u,5838084u);r4=p;pc=t;goto out;}
L591509:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5838089u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591514;
L59150f:steps+=2;
r0=LD(u32,4,(4u+r7),5838095u);
goto L591517;
L591514:steps+=1;
r0=(4u+r7);
L591517:steps+=2;
{u32 x=LD(u8,1,(1u+r0),5838103u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L591581;
L59151d:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5838109u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5838113u);r4=p;}
ST(u32,4,(24u+r3),15u,5838114u);
ST(u32,4,(20u+r3),r6,5838121u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5838124u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,5838127u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5838136u,5838131u);r4=p;pc=t;goto out;}
L591538:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(84u+r4),5838141u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591550;
L591543:steps+=3;
r0=LD(u32,4,(64u+r4),5838147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5838151u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5838157u,5838152u);r4=p;pc=t;goto out;}
L59154d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591550:steps+=5;
{u32 x=LD(u32,4,(196u+r4),5838160u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,5838167u);
ST(u32,4,(80u+r4),r6,5838175u);
ST(u8,1,(64u+r4),0u,5838179u);
if(cf)goto L59157a;
L59156a:steps+=3;
r1=LD(u32,4,(176u+r4),5838186u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5838193u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5838199u,5838194u);r4=p;pc=t;goto out;}
L591577:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59157a:steps+=2;
r0=r3;
goto L591d9b;
L591581:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5838209u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5838215u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5838216u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(48u+r4),47u,5838219u);
ST(u8,1,(32u+r4),92u,5838224u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5838234u,5838229u);r4=p;pc=t;goto out;}
L59159a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5915b8;
L59159f:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5838239u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5838245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5838246u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),92u,5838249u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5838259u,5838254u);r4=p;pc=t;goto out;}
L5915b3:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5915bd;
L5915b8:steps+=1;
ST(u8,1,(36u+r4),92u,5838264u);
L5915bd:steps+=3;
r1=LD(u32,4,(80u+r4),5838269u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59169c;
L5915ca:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5915d8;
L5915cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5838292u,5838287u);r4=p;pc=t;goto out;}
L5915d4:steps+=1;
r1=LD(u32,4,(80u+r4),5838292u);
L5915d8:steps+=4;
r0=LD(u32,4,(64u+r4),5838296u);
r3=16u;
{u32 x=LD(u32,4,(84u+r4),5838305u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5915eb;
L5915e7:steps+=1;
r0=(64u+r4);
L5915eb:steps+=2;
{u32 x=LD(u8,1,(1u+r0),5838315u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5916a1;
L5915f5:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5838325u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(148u+r4);
r2=(64u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5838345u,5838340u);r4=p;pc=t;goto out;}
L591609:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5838345u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5838347u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5838349u);r4=p;}
r1=(184u+r4);
ST(u8,1,(228u+r4),2u,5838357u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5838370u,5838365u);r4=p;pc=t;goto out;}
L591622:steps+=3;
ST(u8,1,(216u+r4),1u,5838370u);
{u32 x=LD(u32,4,(168u+r4),5838378u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591643;
L591633:steps+=3;
r1=LD(u32,4,(148u+r4),5838387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5838394u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5838400u,5838395u);r4=p;pc=t;goto out;}
L591640:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591643:steps+=4;
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5838407u);r4=p;}
r1=(64u+r4);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,5838417u,5838412u);r4=p;pc=t;goto out;}
L591651:steps+=7;
r1=LD(u32,4,(0u+r0),5838417u);
r2=LD(u32,4,(4u+r0),5838419u);
ST(u32,4,(28u+r4),r1,5838422u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5838426u);r4=p;}
r1=(32u+r4);
ST(u32,4,(36u+r4),r2,5838432u);
{u32 t=5796848u,p=r4-4;ST(u32,4,p,5838441u,5838436u);r4=p;pc=t;goto out;}
L591669:steps+=4;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5838445u);r4=p;}
r1=(64u+r4);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,5838455u,5838450u);r4=p;pc=t;goto out;}
L591677:steps+=12;
r1=LD(u32,4,(32u+r4),5838455u);
r2=LD(u32,4,(28u+r4),5838459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5838463u);r4=p;}
r1=LD(u32,4,(4u+r0),5838464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5838467u);r4=p;}
r2=LD(u32,4,(0u+r0),5838468u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5838470u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5838471u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5838476u);r4=p;}
r0=(80u+r4);
{u32 t=4325920u,p=r4-4;ST(u32,4,p,5838486u,5838481u);r4=p;pc=t;goto out;}
L591696:steps+=2;
r1=LD(u32,4,(80u+r4),5838486u);
goto L5916a1;
L59169c:steps+=1;
r3=16u;
L5916a1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5916f9;
L5916a5:steps+=3;
r6=(4294967295u+r1);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5916b5;
L5916ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5838513u,5838508u);r4=p;pc=t;goto out;}
L5916b1:steps+=1;
r1=LD(u32,4,(80u+r4),5838513u);
L5916b5:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5838517u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5838521u);
if(!cf)goto L5916c3;
L5916bf:steps+=1;
r0=(64u+r4);
L5916c3:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5838531u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5916f9;
L5916c9:steps+=3;
r6=(4294967295u+r1);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5916d5;
L5916d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5838549u,5838544u);r4=p;pc=t;goto out;}
L5916d5:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5838549u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5838553u);
if(!cf)goto L5916e3;
L5916df:steps+=1;
r0=(64u+r4);
L5916e3:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5838563u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5916f9;
L5916e9:steps+=5;
r1=LD(u32,4,(36u+r4),5838569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5838573u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5838574u);r4=p;}
r1=(68u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5838585u,5838580u);r4=p;pc=t;goto out;}
L5916f9:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5838585u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5838587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5838589u);r4=p;}
r1=(100u+r4);
ST(u32,4,(124u+r4),15u,5838594u);
ST(u32,4,(120u+r4),0u,5838602u);
ST(u8,1,(104u+r4),0u,5838610u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5838620u,5838615u);r4=p;pc=t;goto out;}
L59171c:steps+=3;
ST(u8,1,(216u+r4),3u,5838620u);
{u32 x=LD(u32,4,(80u+r4),5838628u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591bb2;
L59172f:steps+=3;
ST(u8,1,(20u+r4),92u,5838639u);
ST(u8,1,(24u+r4),47u,5838644u);
r4=(0u+r4);
L591740:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5838656u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5838662u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5838667u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5838675u,5838670u);r4=p;pc=t;goto out;}
L591753:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5838675u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5838681u);r4=p;}
r2=(96u+r4);
r3=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5838688u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5838696u,5838691u);r4=p;pc=t;goto out;}
L591768:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591776;
L59176d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591778;
L591772:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L591778;
L591776:steps+=1;
r3=r0;
L591778:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591bb2;
L591781:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5838721u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(120u+r4);
r2=(92u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5838737u,5838732u);r4=p;pc=t;goto out;}
L591791:steps+=3;
ST(u8,1,(216u+r4),4u,5838737u);
{u32 x=LD(u32,4,(112u+r4),5838745u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591847;
L5917a4:steps+=3;
r7=LD(u32,4,(92u+r4),5838756u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5917d8;
L5917ac:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5838764u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5838769u);
if(!cf)goto L5917bb;
L5917b7:steps+=1;
r0=(92u+r4);
L5917bb:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5917d8;
L5917bf:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5838783u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5838788u);
if(!cf)goto L5917ce;
L5917ca:steps+=1;
r0=(92u+r4);
L5917ce:steps+=4;
r1=LD(u32,4,(108u+r4),5838798u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5917dd;
L5917d8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5838813u,5838808u);r4=p;pc=t;goto out;}
L5917dd:steps+=5;
r6=(88u+r4);
r2=r6;
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,5838822u);
if(zf)goto L591820;
L5917ec:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5838828u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r4),5838833u);
if(!cf)goto L5917fb;
L5917f7:steps+=1;
r1=(92u+r4);
L5917fb:steps+=5;
r2=LD(u32,4,(108u+r4),5838843u);
r0=(0u+r7+(r3<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L59181b;
L591808:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5838856u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r4),5838861u);
if(!cf)goto L591817;
L591813:steps+=1;
r1=(92u+r4);
L591817:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L591820;
L59181b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5838880u,5838875u);r4=p;pc=t;goto out;}
L591820:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5838885u);
ST(u32,4,(52u+r4),r7,5838889u);
if(zf)goto L59186e;
L59182f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L591838;
L591833:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5838904u,5838899u);r4=p;pc=t;goto out;}
L591838:steps+=4;
r2=LD(u32,4,(24u+r6),5838904u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L591850;
L591843:steps+=2;
r1=LD(u32,4,(0u+r0),5838915u);
goto L591852;
L591847:steps+=2;
r7=(92u+r4);
{if(steps>=X->end){pc=5838764u;goto out_flags;}goto L5917ac;}
L591850:steps+=1;
r1=r0;
L591852:steps+=5;
r6=LD(u32,4,(20u+r6),5838930u);
r3=(1u+r7);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L591869;
L59185e:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591865;
L591863:steps+=1;
r0=LD(u32,4,(0u+r0),5838947u);
L591865:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59186e;
L591869:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5838958u,5838953u);r4=p;pc=t;goto out;}
L59186e:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(112u+r4),5838961u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5919c1;
L59187c:steps+=3;
r6=LD(u32,4,(92u+r4),5838972u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5918b0;
L591884:steps+=4;
r1=LD(u32,4,(112u+r4),5838980u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5838987u);
if(!cf)goto L591895;
L591891:steps+=1;
r0=(92u+r4);
L591895:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5918b0;
L591899:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5839004u);
if(!cf)goto L5918a6;
L5918a2:steps+=1;
r0=(92u+r4);
L5918a6:steps+=4;
r1=LD(u32,4,(108u+r4),5839014u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5918b5;
L5918b0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5839029u,5839024u);r4=p;pc=t;goto out;}
L5918b5:steps+=10;
r2=LD(u32,4,(48u+r4),5839029u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5839033u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5839034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5839035u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839040u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839045u);r4=p;}
r0=(108u+r4);
{u32 t=4325920u,p=r4-4;ST(u32,4,p,5839055u,5839050u);r4=p;pc=t;goto out;}
L5918cf:steps+=7;
r1=LD(u32,4,(136u+r4),5839055u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5839062u);r4=p;}
{u32 x=8093920u,p=r4-4;ST(u32,4,p,x,5839064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5839069u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5839070u);r4=p;}
r1=(132u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5839084u,5839079u);r4=p;pc=t;goto out;}
L5918ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L591aab;
L5918f4:steps+=6;
r0=LD(u32,4,(80u+r4),5839092u);
r7=(4294967295u+r0);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,5839101u);
r3=16u;
if(((sf^of)|zf))goto L591960;
L591908:steps+=2;
r6=(4294967295u+r7);
goto L591910;
L591910:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59191d;
L591914:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5839129u,5839124u);r4=p;pc=t;goto out;}
L591919:steps+=1;
r0=LD(u32,4,(80u+r4),5839129u);
L59191d:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5839133u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),5839137u);
if(!cf)goto L59192b;
L591927:steps+=1;
r1=(64u+r4);
L59192b:steps+=2;
{u32 x=LD(u8,1,(0u+r6+(r1<<0)),5839147u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59195c;
L591931:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59193e;
L591935:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5839162u,5839157u);r4=p;pc=t;goto out;}
L59193a:steps+=1;
r0=LD(u32,4,(80u+r4),5839162u);
L59193e:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5839166u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),5839170u);
if(!cf)goto L59194c;
L591948:steps+=1;
r1=(64u+r4);
L59194c:steps+=2;
{u32 x=LD(u8,1,(0u+r6+(r1<<0)),5839180u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59195c;
L591952:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5839120u;goto out_flags;}goto L591910;}
L59195c:steps+=1;
ST(u32,4,(28u+r4),r7,5839196u);
L591960:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839205u);r4=p;}
r1=r7;
r6=(148u+r4);
r2=(64u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5839224u,5839219u);r4=p;pc=t;goto out;}
L591978:steps+=8;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5839224u);r4=p;}
ST(u8,1,(220u+r4),5u,5839226u);
r2=LD(u32,4,(168u+r4),5839234u);
{u32 x=8093920u,p=r4-4;ST(u32,4,p,x,5839241u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5839246u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5839247u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5839256u,5839251u);r4=p;pc=t;goto out;}
L591998:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5919ca;
L59199c:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5839260u);r4=p;}
{u32 x=8093920u,p=r4-4;ST(u32,4,p,x,5839262u);r4=p;}
r1=(68u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5839276u,5839271u);r4=p;pc=t;goto out;}
L5919ac:steps+=5;
r0=LD(u32,4,(36u+r4),5839276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839280u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5839281u);r4=p;}
r1=(68u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5839292u,5839287u);r4=p;pc=t;goto out;}
L5919bc:steps+=1;
goto L591a87;
L5919c1:steps+=2;
r6=(92u+r4);
{if(steps>=X->end){pc=5838980u;goto out_flags;}goto L591884;}
L5919ca:steps+=5;
r2=LD(u32,4,(84u+r4),5839306u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),5839312u);
r0=r1;
if(!cf)goto L5919dc;
L5919d8:steps+=1;
r0=(64u+r4);
L5919dc:steps+=4;
r6=LD(u32,4,(80u+r4),5839324u);
r7=(0u+r0+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591a05;
L5919e7:steps+=3;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L5919f1;
L5919ed:steps+=1;
r0=(64u+r4);
L5919f1:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L591a05;
L5919f5:steps+=3;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L5919ff;
L5919fb:steps+=1;
r0=(64u+r4);
L5919ff:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L591a12;
L591a05:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5839370u,5839365u);r4=p;pc=t;goto out;}
L591a0a:steps+=2;
r2=LD(u32,4,(84u+r4),5839370u);
r1=LD(u32,4,(64u+r4),5839374u);
L591a12:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(60u+r4);
if(cf)goto L591aa2;
L591a1f:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L591a49;
L591a25:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L591a30;
L591a2c:steps+=1;
r0=(64u+r4);
L591a30:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L591a49;
L591a34:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L591a3f;
L591a3b:steps+=1;
r0=(64u+r4);
L591a3f:steps+=4;
r1=LD(u32,4,(80u+r4),5839423u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L591a4e;
L591a49:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5839438u,5839433u);r4=p;pc=t;goto out;}
L591a4e:steps+=7;
r2=LD(u32,4,(28u+r4),5839438u);
r0=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5839446u);r4=p;}
r1=(44u+r4);
ST(u32,4,(44u+r4),r0,5839451u);
ST(u32,4,(48u+r4),r6,5839455u);
{u32 t=5796848u,p=r4-4;ST(u32,4,p,5839464u,5839459u);r4=p;pc=t;goto out;}
L591a68:steps+=10;
r0=LD(u32,4,(44u+r4),5839464u);
r1=LD(u32,4,(40u+r4),5839468u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5839472u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5839473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839474u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5839475u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5839480u);r4=p;}
r0=(80u+r4);
{u32 t=4325920u,p=r4-4;ST(u32,4,p,5839490u,5839485u);r4=p;pc=t;goto out;}
L591a82:steps+=1;
r3=16u;
L591a87:steps+=2;
{u32 x=LD(u32,4,(168u+r4),5839495u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591af2;
L591a90:steps+=3;
r0=LD(u32,4,(148u+r4),5839504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839511u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5839517u,5839512u);r4=p;pc=t;goto out;}
L591a9d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L591af2;
L591aa2:steps+=2;
r6=(64u+r4);
{if(steps>=X->end){pc=5839397u;goto out_flags;}goto L591a25;}
L591aab:steps+=7;
r1=LD(u32,4,(136u+r4),5839531u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5839538u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5839540u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5839545u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5839546u);r4=p;}
r1=(132u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5839560u,5839555u);r4=p;pc=t;goto out;}
L591ac8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591b20;
L591acc:steps+=7;
r2=LD(u32,4,(136u+r4),5839564u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5839571u);r4=p;}
{u32 x=8115440u,p=r4-4;ST(u32,4,p,x,5839573u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5839578u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5839579u);r4=p;}
r1=(132u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5839593u,5839588u);r4=p;pc=t;goto out;}
L591ae9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L591b47;
L591aed:steps+=1;
r3=16u;
L591af2:steps+=3;
ST(u8,1,(216u+r4),3u,5839602u);
{u32 x=LD(u32,4,(140u+r4),5839610u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591b10;
L591b03:steps+=3;
r0=LD(u32,4,(120u+r4),5839619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839623u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5839629u,5839624u);r4=p;pc=t;goto out;}
L591b0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591b10:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5839632u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5838656u;goto out_flags;}goto L591740;}
L591b1b:steps+=1;
goto L591bb2;
L591b20:steps+=4;
r1=LD(u32,4,(36u+r4),5839648u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5839652u);r4=p;}
r6=(64u+r4);
{u32 t=5850000u,p=r4-4;ST(u32,4,p,5839662u,5839657u);r4=p;pc=t;goto out;}
L591b2e:steps+=3;
ST(u8,1,(216u+r4),3u,5839662u);
{u32 x=LD(u32,4,(140u+r4),5839670u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591bb2;
L591b40:steps+=3;
r2=LD(u32,4,(120u+r4),5839680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5839684u);r4=p;}
goto L591baa;
L591b47:steps+=6;
r0=LD(u32,4,(36u+r4),5839687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839691u);r4=p;}
r1=(120u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5839696u);r4=p;}
r6=(152u+r4);
{u32 t=5843696u,p=r4-4;ST(u32,4,p,5839709u,5839704u);r4=p;pc=t;goto out;}
L591b5d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5839712u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5839714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839716u);r4=p;}
r1=(72u+r4);
ST(u8,1,(228u+r4),6u,5839721u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5839734u,5839729u);r4=p;pc=t;goto out;}
L591b76:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(168u+r4),5839739u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591b94;
L591b84:steps+=3;
r2=LD(u32,4,(148u+r4),5839748u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5839755u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5839761u,5839756u);r4=p;pc=t;goto out;}
L591b91:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591b94:steps+=3;
ST(u8,1,(216u+r4),3u,5839764u);
{u32 x=LD(u32,4,(140u+r4),5839772u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591bb2;
L591ba5:steps+=2;
r0=LD(u32,4,(120u+r4),5839781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839785u);r4=p;}
L591baa:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5839791u,5839786u);r4=p;pc=t;goto out;}
L591baf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591bb2:steps+=6;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5839798u);r4=p;}
r2=(176u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5839806u);r4=p;}
r6=(152u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5839819u,5839814u);r4=p;pc=t;goto out;}
L591bcb:steps+=6;
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5839823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839824u);r4=p;}
r6=(132u+r4);
ST(u8,1,(232u+r4),7u,5839832u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5839845u,5839840u);r4=p;pc=t;goto out;}
L591be5:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5839848u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5839852u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839853u);r4=p;}
r1=(72u+r4);
ST(u8,1,(228u+r4),8u,5839858u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5839871u,5839866u);r4=p;pc=t;goto out;}
L591bff:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(140u+r4),5839876u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591c1a;
L591c0d:steps+=3;
r2=LD(u32,4,(120u+r4),5839885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5839889u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5839895u,5839890u);r4=p;pc=t;goto out;}
L591c17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591c1a:steps+=6;
ST(u8,1,(216u+r4),3u,5839898u);
{u32 x=LD(u32,4,(168u+r4),5839906u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),15u,5839913u);
ST(u32,4,(136u+r4),r3,5839924u);
ST(u8,1,(120u+r4),0u,5839931u);
if(cf)goto L591c52;
L591c42:steps+=3;
r0=LD(u32,4,(148u+r4),5839938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5839945u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5839951u,5839946u);r4=p;pc=t;goto out;}
L591c4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591c52:steps+=3;
{u32 x=LD(u8,1,(36u+r4),5839954u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5839959u);r4=p;}
if(!zf)goto L591cba;
L591c5b:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5839967u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5839972u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),92u,5839975u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5839985u,5839980u);r4=p;pc=t;goto out;}
L591c71:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591d17;
L591c7c:steps+=1;
ST(u8,1,(20u+r4),92u,5839996u);
L591c81:steps+=2;
{u32 x=r6,y=(LD(u32,4,(80u+r4),5840001u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L591c8c;
L591c87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5840012u,5840007u);r4=p;pc=t;goto out;}
L591c8c:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5840012u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5840016u);
if(!cf)goto L591c9a;
L591c96:steps+=1;
r0=(64u+r4);
L591c9a:steps+=8;
ST(u8,1,(0u+r0+(r6<<0)),47u,5840026u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5840030u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5840036u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5840041u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5840049u,5840044u);r4=p;pc=t;goto out;}
L591cb1:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5840001u;goto out_flags;}goto L591c81;}
L591cb8:steps+=1;
goto L591d17;
L591cba:steps+=7;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5840062u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5840067u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),47u,5840070u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5840080u,5840075u);r4=p;pc=t;goto out;}
L591cd0:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591d17;
L591cd7:steps+=2;
ST(u8,1,(20u+r4),47u,5840087u);
r4=(0u+r4);
L591ce0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(80u+r4),5840096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L591ceb;
L591ce6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5840107u,5840102u);r4=p;pc=t;goto out;}
L591ceb:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5840107u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5840111u);
if(!cf)goto L591cf9;
L591cf5:steps+=1;
r0=(64u+r4);
L591cf9:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5840121u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5840127u);r4=p;}
r2=(68u+r4);
ST(u8,1,(0u+r0+(r6<<0)),92u,5840132u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5840136u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5840144u,5840139u);r4=p;pc=t;goto out;}
L591d10:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5840096u;goto out_flags;}goto L591ce0;}
L591d17:steps+=10;
r6=LD(u32,4,(56u+r4),5840151u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5840155u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5840157u);r4=p;}
r0=(68u+r4);
ST(u32,4,(24u+r6),15u,5840162u);
ST(u32,4,(20u+r6),r3,5840169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5840172u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5840175u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5840184u,5840179u);r4=p;pc=t;goto out;}
L591d38:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5840184u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591d4b;
L591d3e:steps+=3;
r1=LD(u32,4,(92u+r4),5840190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5840194u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5840200u,5840195u);r4=p;pc=t;goto out;}
L591d48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591d4b:steps+=5;
{u32 x=LD(u32,4,(84u+r4),5840203u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),15u,5840207u);
ST(u32,4,(108u+r4),r3,5840215u);
ST(u8,1,(92u+r4),0u,5840219u);
if(cf)goto L591d6f;
L591d62:steps+=3;
r2=LD(u32,4,(64u+r4),5840226u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5840230u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5840236u,5840231u);r4=p;pc=t;goto out;}
L591d6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591d6f:steps+=5;
{u32 x=LD(u32,4,(196u+r4),5840239u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,5840246u);
ST(u32,4,(80u+r4),r3,5840254u);
ST(u8,1,(64u+r4),0u,5840258u);
if(cf)goto L591d99;
L591d89:steps+=3;
r0=LD(u32,4,(176u+r4),5840265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5840272u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5840278u,5840273u);r4=p;pc=t;goto out;}
L591d96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591d99:steps+=1;
r0=r6;
L591d9b:steps+=9;
r1=LD(u32,4,(208u+r4),5840283u);
ST(u32,4,(0u+X->fs),r1,5840290u);
{u32 x=LD(u32,4,r4,5840297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5840298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5840299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5840300u);r4+=4;r3=x;}
r1=LD(u32,4,(184u+r4),5840301u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5840315u,5840310u);r4=p;pc=t;goto out;}
L591dbb:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5840317u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5840318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f591dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5840320u:goto L591dc0;
case 5840460u:goto L591e4c;
case 5840480u:goto L591e60;
case 5840485u:goto L591e65;
case 5840490u:goto L591e6a;
case 5840496u:goto L591e70;
case 5840501u:goto L591e75;
case 5840504u:goto L591e78;
case 5840511u:goto L591e7f;
case 5840520u:goto L591e88;
case 5840548u:goto L591ea4;
case 5840559u:goto L591eaf;
case 5840569u:goto L591eb9;
case 5840572u:goto L591ebc;
case 5840594u:goto L591ed2;
case 5840607u:goto L591edf;
case 5840610u:goto L591ee2;
case 5840617u:goto L591ee9;
case 5840619u:goto L591eeb;
case 5840626u:goto L591ef2;
case 5840640u:goto L591f00;
case 5840664u:goto L591f18;
case 5840669u:goto L591f1d;
case 5840676u:goto L591f24;
case 5840700u:goto L591f3c;
case 5840705u:goto L591f41;
case 5840712u:goto L591f48;
case 5840722u:goto L591f52;
case 5840735u:goto L591f5f;
case 5840740u:goto L591f64;
case 5840745u:goto L591f69;
case 5840749u:goto L591f6d;
case 5840760u:goto L591f78;
case 5840764u:goto L591f7c;
case 5840775u:goto L591f87;
case 5840795u:goto L591f9b;
case 5840819u:goto L591fb3;
case 5840837u:goto L591fc5;
case 5840850u:goto L591fd2;
case 5840853u:goto L591fd5;
case 5840867u:goto L591fe3;
case 5840891u:goto L591ffb;
case 5840905u:goto L592009;
case 5840936u:goto L592028;
case 5840940u:goto L59202c;
case 5840944u:goto L592030;
case 5840951u:goto L592037;
case 5840956u:goto L59203c;
case 5840967u:goto L592047;
case 5840971u:goto L59204b;
case 5840978u:goto L592052;
case 5840987u:goto L59205b;
case 5840998u:goto L592066;
case 5841003u:goto L59206b;
case 5841014u:goto L592076;
case 5841018u:goto L59207a;
case 5841025u:goto L592081;
case 5841034u:goto L59208a;
case 5841046u:goto L592096;
case 5841078u:goto L5920b6;
case 5841096u:goto L5920c8;
case 5841112u:goto L5920d8;
case 5841128u:goto L5920e8;
case 5841146u:goto L5920fa;
case 5841151u:goto L5920ff;
case 5841156u:goto L592104;
case 5841160u:goto L592108;
case 5841162u:goto L59210a;
case 5841171u:goto L592113;
case 5841187u:goto L592123;
case 5841212u:goto L59213c;
case 5841218u:goto L592142;
case 5841225u:goto L592149;
case 5841229u:goto L59214d;
case 5841233u:goto L592151;
case 5841240u:goto L592158;
case 5841244u:goto L59215c;
case 5841255u:goto L592167;
case 5841260u:goto L59216c;
case 5841268u:goto L592174;
case 5841283u:goto L592183;
case 5841290u:goto L59218a;
case 5841294u:goto L59218e;
case 5841308u:goto L59219c;
case 5841317u:goto L5921a5;
case 5841321u:goto L5921a9;
case 5841325u:goto L5921ad;
case 5841330u:goto L5921b2;
case 5841344u:goto L5921c0;
case 5841348u:goto L5921c4;
case 5841353u:goto L5921c9;
case 5841364u:goto L5921d4;
case 5841368u:goto L5921d8;
case 5841377u:goto L5921e1;
case 5841379u:goto L5921e3;
case 5841392u:goto L5921f0;
case 5841397u:goto L5921f5;
case 5841399u:goto L5921f7;
case 5841403u:goto L5921fb;
case 5841408u:goto L592200;
case 5841422u:goto L59220e;
case 5841430u:goto L592216;
case 5841441u:goto L592221;
case 5841445u:goto L592225;
case 5841449u:goto L592229;
case 5841460u:goto L592234;
case 5841464u:goto L592238;
case 5841475u:goto L592243;
case 5841480u:goto L592248;
case 5841498u:goto L59225a;
case 5841508u:goto L592264;
case 5841520u:goto L592270;
case 5841531u:goto L59227b;
case 5841554u:goto L592292;
case 5841562u:goto L59229a;
case 5841578u:goto L5922aa;
case 5841585u:goto L5922b1;
case 5841589u:goto L5922b5;
case 5841594u:goto L5922ba;
case 5841598u:goto L5922be;
case 5841608u:goto L5922c8;
case 5841612u:goto L5922cc;
case 5841619u:goto L5922d3;
case 5841623u:goto L5922d7;
case 5841628u:goto L5922dc;
case 5841632u:goto L5922e0;
case 5841642u:goto L5922ea;
case 5841646u:goto L5922ee;
case 5841653u:goto L5922f5;
case 5841666u:goto L592302;
case 5841690u:goto L59231a;
case 5841708u:goto L59232c;
case 5841713u:goto L592331;
case 5841724u:goto L59233c;
case 5841750u:goto L592356;
case 5841754u:goto L59235a;
case 5841764u:goto L592364;
case 5841776u:goto L592370;
case 5841787u:goto L59237b;
case 5841802u:goto L59238a;
case 5841816u:goto L592398;
case 5841821u:goto L59239d;
case 5841830u:goto L5923a6;
case 5841844u:goto L5923b4;
case 5841848u:goto L5923b8;
case 5841859u:goto L5923c3;
case 5841865u:goto L5923c9;
case 5841869u:goto L5923cd;
case 5841873u:goto L5923d1;
case 5841879u:goto L5923d7;
case 5841883u:goto L5923db;
case 5841890u:goto L5923e2;
case 5841895u:goto L5923e7;
case 5841903u:goto L5923ef;
case 5841916u:goto L5923fc;
case 5841922u:goto L592402;
case 5841929u:goto L592409;
case 5841933u:goto L59240d;
case 5841937u:goto L592411;
case 5841944u:goto L592418;
case 5841948u:goto L59241c;
case 5841959u:goto L592427;
case 5841964u:goto L59242c;
case 5841986u:goto L592442;
case 5842012u:goto L59245c;
case 5842017u:goto L592461;
case 5842030u:goto L59246e;
case 5842043u:goto L59247b;
case 5842048u:goto L592480;
case 5842057u:goto L592489;
case 5842067u:goto L592493;
case 5842080u:goto L5924a0;
case 5842091u:goto L5924ab;
case 5842114u:goto L5924c2;
case 5842118u:goto L5924c6;
case 5842128u:goto L5924d0;
case 5842133u:goto L5924d5;
case 5842144u:goto L5924e0;
case 5842167u:goto L5924f7;
case 5842171u:goto L5924fb;
case 5842189u:goto L59250d;
case 5842199u:goto L592517;
case 5842202u:goto L59251a;
case 5842213u:goto L592525;
case 5842218u:goto L59252a;
case 5842231u:goto L592537;
case 5842249u:goto L592549;
case 5842256u:goto L592550;
case 5842278u:goto L592566;
case 5842303u:goto L59257f;
case 5842317u:goto L59258d;
case 5842330u:goto L59259a;
case 5842333u:goto L59259d;
case 5842350u:goto L5925ae;
case 5842355u:goto L5925b3;
case 5842360u:goto L5925b8;
case 5842363u:goto L5925bb;
case 5842388u:goto L5925d4;
case 5842414u:goto L5925ee;
case 5842439u:goto L592607;
case 5842453u:goto L592615;
case 5842463u:goto L59261f;
case 5842466u:goto L592622;
case 5842509u:goto L59264d;
case 5842522u:goto L59265a;
case 5842525u:goto L59265d;
case 5842532u:goto L592664;
case 5842546u:goto L592672;
case 5842553u:goto L592679;
case 5842579u:goto L592693;
case 5842590u:goto L59269e;
case 5842592u:goto L5926a0;
case 5842598u:goto L5926a6;
case 5842603u:goto L5926ab;
case 5842613u:goto L5926b5;
case 5842617u:goto L5926b9;
case 5842624u:goto L5926c0;
case 5842635u:goto L5926cb;
case 5842661u:goto L5926e5;
case 5842668u:goto L5926ec;
case 5842670u:goto L5926ee;
case 5842677u:goto L5926f5;
case 5842703u:goto L59270f;
case 5842710u:goto L592716;
case 5842716u:goto L59271c;
case 5842721u:goto L592721;
case 5842731u:goto L59272b;
case 5842735u:goto L59272f;
case 5842742u:goto L592736;
case 5842753u:goto L592741;
case 5842779u:goto L59275b;
case 5842786u:goto L592762;
case 5842817u:goto L592781;
case 5842823u:goto L592787;
case 5842833u:goto L592791;
case 5842836u:goto L592794;
case 5842855u:goto L5927a7;
case 5842865u:goto L5927b1;
case 5842868u:goto L5927b4;
case 5842890u:goto L5927ca;
case 5842903u:goto L5927d7;
case 5842906u:goto L5927da;
case 5842908u:goto L5927dc;
case 5842941u:goto L5927fd;
default:goto out_flags;}
L591dc0:steps+=36;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5840320u);r4=p;}
{u32 x=7819307u,p=r4-4;ST(u32,4,p,x,5840322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5840327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5840333u);r4=p;}
{u32 x=r4,y=(184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5840340u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(180u+r4),r0,5840347u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5840354u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5840355u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5840356u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5840357u);r4=p;}
r0=LD(u32,4,(8474856u),5840358u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5840365u);r4=p;}
r0=(204u+r4);
ST(u32,4,(0u+X->fs),r0,5840373u);
r5=LD(u32,4,(220u+r4),5840379u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5840388u);
r0=7u;
ST(u32,4,(56u+r4),r5,5840397u);
r7=r1;
r6=r2;
ST(u32,4,(196u+r4),r0,5840405u);
ST(u32,4,(192u+r4),r3,5840412u);
ST(u16,2,(176u+r4),((r3>>0)&65535u),5840419u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5840427u);r4=p;}
ST(u32,4,(216u+r4),r3,5840429u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5840436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5840437u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),r0,5840442u);
ST(u32,4,(92u+r4),r3,5840446u);
ST(u16,2,(76u+r4),((r3>>0)&65535u),5840450u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5840460u,5840455u);r4=p;pc=t;goto out;}
L591e4c:steps+=4;
ST(u8,1,(212u+r4),1u,5840460u);
r0=LD(u32,4,(20u+r7),5840468u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591eeb;
L591e60:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L591e6a;
L591e65:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5840490u,5840485u);r4=p;pc=t;goto out;}
L591e6a:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5840490u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591e75;
L591e70:steps+=2;
r3=LD(u32,4,(4u+r7),5840496u);
goto L591e78;
L591e75:steps+=1;
r3=(4u+r7);
L591e78:steps+=2;
{u32 x=58u,p=r4-4;ST(u32,4,p,x,5840504u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5840511u,5840506u);r4=p;pc=t;goto out;}
L591e7f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(2u+r3),5840514u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L591ee9;
L591e88:steps+=10;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5840522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5840524u);r4=p;}
r3=7u;
ST(u32,4,(24u+r5),r3,5840530u);
ST(u32,4,(20u+r5),r6,5840533u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5840536u);r4=p;}
r1=r5;
ST(u16,2,(4u+r5),((r6>>0)&65535u),5840539u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5840548u,5840543u);r4=p;pc=t;goto out;}
L591ea4:steps+=3;
r7=8u;
{u32 x=LD(u32,4,(84u+r4),5840553u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591ebc;
L591eaf:steps+=3;
r0=LD(u32,4,(64u+r4),5840559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5840563u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5840569u,5840564u);r4=p;pc=t;goto out;}
L591eb9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591ebc:steps+=5;
{u32 x=LD(u32,4,(196u+r4),5840572u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,5840579u);
ST(u32,4,(80u+r4),r6,5840583u);
ST(u16,2,(64u+r4),((r6>>0)&65535u),5840587u);
if(cf)goto L591ee2;
L591ed2:steps+=3;
r1=LD(u32,4,(176u+r4),5840594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5840601u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5840607u,5840602u);r4=p;pc=t;goto out;}
L591edf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591ee2:steps+=2;
r0=r5;
goto L5927dc;
L591ee9:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L591eeb:steps+=2;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5840619u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5840626u,5840621u);r4=p;pc=t;goto out;}
L591ef2:steps+=4;
r5=((r0>>0)&65535u);
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5840629u);r4=p;}
ST(u32,4,(28u+r4),r5,5840631u);
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5840640u,5840635u);r4=p;pc=t;goto out;}
L591f00:steps+=8;
r2=((r0>>0)&65535u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(32u+r4);
ST(u32,4,(32u+r4),r2,5840650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5840654u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 t=5778640u,p=r4-4;ST(u32,4,p,5840664u,5840659u);r4=p;pc=t;goto out;}
L591f18:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L591f41;
L591f1d:steps+=2;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5840669u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5840676u,5840671u);r4=p;pc=t;goto out;}
L591f24:steps+=8;
r1=((r0>>0)&65535u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(32u+r4);
ST(u32,4,(32u+r4),r1,5840686u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5840690u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 t=5778640u,p=r4-4;ST(u32,4,p,5840700u,5840695u);r4=p;pc=t;goto out;}
L591f3c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L591f52;
L591f41:steps+=2;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5840705u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5840712u,5840707u);r4=p;pc=t;goto out;}
L591f48:steps+=3;
r5=((r0>>0)&65535u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r5,5840718u);
L591f52:steps+=3;
r0=LD(u32,4,(80u+r4),5840722u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59202c;
L591f5f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L591f6d;
L591f64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5840745u,5840740u);r4=p;pc=t;goto out;}
L591f69:steps+=1;
r0=LD(u32,4,(80u+r4),5840745u);
L591f6d:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5840749u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),5840754u);
if(!cf)goto L591f7c;
L591f78:steps+=1;
r1=(64u+r4);
L591f7c:steps+=2;
{u32 x=LD(u16,2,(2u+r1),5840764u),y=(58u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59202c;
L591f87:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5840775u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(148u+r4);
r2=(64u+r4);
{u32 t=5764768u,p=r4-4;ST(u32,4,p,5840795u,5840790u);r4=p;pc=t;goto out;}
L591f9b:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5840795u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5840797u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5840798u);r4=p;}
r1=(184u+r4);
ST(u8,1,(224u+r4),2u,5840806u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5840819u,5840814u);r4=p;pc=t;goto out;}
L591fb3:steps+=3;
ST(u8,1,(212u+r4),1u,5840819u);
{u32 x=LD(u32,4,(168u+r4),5840827u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L591fd5;
L591fc5:steps+=3;
r0=LD(u32,4,(148u+r4),5840837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5840844u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5840850u,5840845u);r4=p;pc=t;goto out;}
L591fd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L591fd5:steps+=4;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5840857u);r4=p;}
r1=(64u+r4);
{u32 t=5764464u,p=r4-4;ST(u32,4,p,5840867u,5840862u);r4=p;pc=t;goto out;}
L591fe3:steps+=7;
r2=LD(u32,4,(0u+r0),5840867u);
r0=LD(u32,4,(4u+r0),5840869u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5840872u);r4=p;}
r1=(28u+r4);
ST(u32,4,(28u+r4),r2,5840878u);
ST(u32,4,(32u+r4),r0,5840882u);
{u32 t=5851200u,p=r4-4;ST(u32,4,p,5840891u,5840886u);r4=p;pc=t;goto out;}
L591ffb:steps+=4;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5840895u);r4=p;}
r1=(64u+r4);
{u32 t=5764464u,p=r4-4;ST(u32,4,p,5840905u,5840900u);r4=p;pc=t;goto out;}
L592009:steps+=12;
r2=LD(u32,4,(28u+r4),5840905u);
r1=LD(u32,4,(24u+r4),5840909u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5840913u);r4=p;}
r2=LD(u32,4,(4u+r0),5840914u);
r0=LD(u32,4,(0u+r0),5840917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5840919u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5840920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5840921u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5840926u);r4=p;}
r0=(80u+r4);
{u32 t=5850160u,p=r4-4;ST(u32,4,p,5840936u,5840931u);r4=p;pc=t;goto out;}
L592028:steps+=1;
r0=LD(u32,4,(80u+r4),5840936u);
L59202c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L592096;
L592030:steps+=3;
r3=(4294967295u+r0);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59203c;
L592037:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5840956u,5840951u);r4=p;pc=t;goto out;}
L59203c:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5840956u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(64u+r4),5840961u);
if(!cf)goto L59204b;
L592047:steps+=1;
r6=(64u+r4);
L59204b:steps+=2;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5840971u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5840978u,5840973u);r4=p;pc=t;goto out;}
L592052:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(0u+r6+(r3<<1)),5840981u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L592096;
L59205b:steps+=4;
r0=LD(u32,4,(80u+r4),5840987u);
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59206b;
L592066:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5841003u,5840998u);r4=p;pc=t;goto out;}
L59206b:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5841003u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(64u+r4),5841008u);
if(!cf)goto L59207a;
L592076:steps+=1;
r3=(64u+r4);
L59207a:steps+=2;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5841018u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5841025u,5841020u);r4=p;pc=t;goto out;}
L592081:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(0u+r3+(r6<<1)),5841028u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L592096;
L59208a:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5841034u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5841035u);r4=p;}
r1=(68u+r4);
{u32 t=5778464u,p=r4-4;ST(u32,4,p,5841046u,5841041u);r4=p;pc=t;goto out;}
L592096:steps+=9;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5841048u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5841050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5841051u);r4=p;}
r1=(100u+r4);
ST(u32,4,(124u+r4),7u,5841056u);
ST(u32,4,(120u+r4),r6,5841064u);
ST(u16,2,(104u+r4),((r6>>0)&65535u),5841068u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5841078u,5841073u);r4=p;pc=t;goto out;}
L5920b6:steps+=3;
ST(u8,1,(212u+r4),3u,5841078u);
{u32 x=LD(u32,4,(80u+r4),5841086u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5925bb;
L5920c8:steps+=2;
ST(u32,4,(32u+r4),92u,5841096u);
ST(u32,4,(24u+r4),47u,5841104u);
L5920d8:steps+=5;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5841116u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(92u+r4);
{u32 t=5778640u,p=r4-4;ST(u32,4,p,5841128u,5841123u);r4=p;pc=t;goto out;}
L5920e8:steps+=6;
r3=r0;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5841134u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(92u+r4);
{u32 t=5778640u,p=r4-4;ST(u32,4,p,5841146u,5841141u);r4=p;pc=t;goto out;}
L5920fa:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L592108;
L5920ff:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59210a;
L592104:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59210a;
L592108:steps+=1;
r3=r0;
L59210a:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5925bb;
L592113:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5841171u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(120u+r4);
r2=(92u+r4);
{u32 t=5764768u,p=r4-4;ST(u32,4,p,5841187u,5841182u);r4=p;pc=t;goto out;}
L592123:steps+=5;
ST(u8,1,(212u+r4),4u,5841187u);
r1=LD(u32,4,(112u+r4),5841195u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(92u+r4),5841202u);
if(cf)goto L5921d8;
L59213c:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(zf)goto L592167;
L592142:steps+=3;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L59214d;
L592149:steps+=1;
r0=(92u+r4);
L59214d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L592167;
L592151:steps+=3;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L59215c;
L592158:steps+=1;
r0=(92u+r4);
L59215c:steps+=4;
r6=LD(u32,4,(108u+r4),5841244u);
r0=(0u+r0+(r6<<1));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L592174;
L592167:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5841260u,5841255u);r4=p;pc=t;goto out;}
L59216c:steps+=2;
r1=LD(u32,4,(112u+r4),5841260u);
r2=LD(u32,4,(92u+r4),5841264u);
L592174:steps+=5;
r6=(88u+r4);
r0=r6;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,5841277u);
if(zf)goto L5921b2;
L592183:steps+=3;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L59218e;
L59218a:steps+=1;
r1=(92u+r4);
L59218e:steps+=5;
r5=LD(u32,4,(108u+r4),5841294u);
r0=(0u+r7+(r3<<1));
r1=(0u+r1+(r5<<1));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5921ad;
L59219c:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5841308u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L5921a9;
L5921a5:steps+=1;
r1=(92u+r4);
L5921a9:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5921b2;
L5921ad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5841330u,5841325u);r4=p;pc=t;goto out;}
L5921b2:steps+=5;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r7+(r3<<1));
r5=r6;
ST(u32,4,(52u+r4),r7,5841338u);
if(zf)goto L592200;
L5921c0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5921c9;
L5921c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5841353u,5841348u);r4=p;pc=t;goto out;}
L5921c9:steps+=4;
r3=LD(u32,4,(24u+r6),5841353u);
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L5921e1;
L5921d4:steps+=2;
r1=LD(u32,4,(0u+r0),5841364u);
goto L5921e3;
L5921d8:steps+=2;
r7=(92u+r4);
{if(steps>=X->end){pc=5841218u;goto out_flags;}goto L592142;}
L5921e1:steps+=1;
r1=r0;
L5921e3:steps+=5;
r6=LD(u32,4,(20u+r6),5841379u);
r2=(2u+r7);
r1=(0u+r1+(r6<<1));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5921fb;
L5921f0:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5921f7;
L5921f5:steps+=1;
r0=LD(u32,4,(0u+r0),5841397u);
L5921f7:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L592200;
L5921fb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5841408u,5841403u);r4=p;pc=t;goto out;}
L592200:steps+=3;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(112u+r4),5841411u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59239d;
L59220e:steps+=3;
r6=LD(u32,4,(92u+r4),5841422u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L592243;
L592216:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5841430u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5841435u);
if(!cf)goto L592225;
L592221:steps+=1;
r0=(92u+r4);
L592225:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L592243;
L592229:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5841449u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5841454u);
if(!cf)goto L592238;
L592234:steps+=1;
r0=(92u+r4);
L592238:steps+=4;
r2=LD(u32,4,(108u+r4),5841464u);
r0=(0u+r0+(r2<<1));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L592248;
L592243:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5841480u,5841475u);r4=p;pc=t;goto out;}
L592248:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5841480u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5841481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5841482u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5841487u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5841492u);r4=p;}
{u32 t=5850160u,p=r4-4;ST(u32,4,p,5841498u,5841493u);r4=p;pc=t;goto out;}
L59225a:steps+=2;
r2=8093920u;
{u32 t=5687152u,p=r4-4;ST(u32,4,p,5841508u,5841503u);r4=p;pc=t;goto out;}
L592264:steps+=3;
r1=r0;
r6=(2u+r1);
r4=(0u+r4);
L592270:steps+=4;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r1),5841520u)))<<0)&65535u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5841520u;goto out_flags;}goto L592270;}
L59227b:steps+=7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5841535u);r4=p;}
r0=LD(u32,4,(140u+r4),5841536u);
r7=r1;
r1=(120u+r4);
{u32 t=5850992u,p=r4-4;ST(u32,4,p,5841554u,5841549u);r4=p;pc=t;goto out;}
L592292:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L592489;
L59229a:steps+=5;
r0=LD(u32,4,(80u+r4),5841562u);
r3=(4294967295u+r0);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=8u;
if(((sf^of)|zf))goto L592302;
L5922aa:steps+=2;
r7=(4294967295u+r3);
r6=(4294967294u+r3+(r3<<0));
L5922b1:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5922be;
L5922b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5841594u,5841589u);r4=p;pc=t;goto out;}
L5922ba:steps+=1;
r0=LD(u32,4,(80u+r4),5841594u);
L5922be:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5841598u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),5841602u);
if(!cf)goto L5922cc;
L5922c8:steps+=1;
r1=(64u+r4);
L5922cc:steps+=2;
{u32 x=LD(u16,2,(0u+r1+(r6<<0)),5841612u),y=(92u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L592302;
L5922d3:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5922e0;
L5922d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5841628u,5841623u);r4=p;pc=t;goto out;}
L5922dc:steps+=1;
r0=LD(u32,4,(80u+r4),5841628u);
L5922e0:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5841632u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),5841636u);
if(!cf)goto L5922ee;
L5922ea:steps+=1;
r1=(64u+r4);
L5922ee:steps+=2;
{u32 x=LD(u16,2,(0u+r1+(r6<<0)),5841646u),y=(47u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L592302;
L5922f5:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5841585u;goto out_flags;}goto L5922b1;}
L592302:steps+=7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5841671u);r4=p;}
r1=r3;
r6=(148u+r4);
r2=(64u+r4);
{u32 t=5764768u,p=r4-4;ST(u32,4,p,5841690u,5841685u);r4=p;pc=t;goto out;}
L59231a:steps+=3;
r2=8093920u;
ST(u8,1,(212u+r4),5u,5841695u);
{u32 t=5687152u,p=r4-4;ST(u32,4,p,5841708u,5841703u);r4=p;pc=t;goto out;}
L59232c:steps+=2;
r1=r0;
r6=(2u+r1);
L592331:steps+=4;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r1),5841713u)))<<0)&65535u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5841713u;goto out_flags;}goto L592331;}
L59233c:steps+=7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5841728u);r4=p;}
r0=LD(u32,4,(168u+r4),5841729u);
r7=r1;
r1=(148u+r4);
{u32 t=5850992u,p=r4-4;ST(u32,4,p,5841750u,5841745u);r4=p;pc=t;goto out;}
L592356:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5923a6;
L59235a:steps+=2;
r2=8093920u;
{u32 t=5687152u,p=r4-4;ST(u32,4,p,5841764u,5841759u);r4=p;pc=t;goto out;}
L592364:steps+=3;
r1=r0;
r6=(2u+r1);
r4=(0u+r4);
L592370:steps+=4;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r1),5841776u)))<<0)&65535u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5841776u;goto out_flags;}goto L592370;}
L59237b:steps+=6;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5841791u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5841792u);r4=p;}
r6=(68u+r4);
{u32 t=5796480u,p=r4-4;ST(u32,4,p,5841802u,5841797u);r4=p;pc=t;goto out;}
L59238a:steps+=5;
r2=LD(u32,4,(20u+r4),5841802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5841806u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5841807u);r4=p;}
r1=r6;
{u32 t=5778464u,p=r4-4;ST(u32,4,p,5841816u,5841811u);r4=p;pc=t;goto out;}
L592398:steps+=1;
goto L592461;
L59239d:steps+=2;
r6=(92u+r4);
{if(steps>=X->end){pc=5841430u;goto out_flags;}goto L592216;}
L5923a6:steps+=5;
r2=LD(u32,4,(84u+r4),5841830u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),5841836u);
r0=r1;
if(!cf)goto L5923b8;
L5923b4:steps+=1;
r0=(64u+r4);
L5923b8:steps+=4;
r6=LD(u32,4,(80u+r4),5841848u);
r7=(0u+r0+(r6<<1));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5923e2;
L5923c3:steps+=3;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L5923cd;
L5923c9:steps+=1;
r0=(64u+r4);
L5923cd:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5923e2;
L5923d1:steps+=3;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L5923db;
L5923d7:steps+=1;
r0=(64u+r4);
L5923db:steps+=3;
r0=(0u+r0+(r6<<1));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5923ef;
L5923e2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5841895u,5841890u);r4=p;pc=t;goto out;}
L5923e7:steps+=2;
r2=LD(u32,4,(84u+r4),5841895u);
r1=LD(u32,4,(64u+r4),5841899u);
L5923ef:steps+=3;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(60u+r4);
if(cf)goto L592480;
L5923fc:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L592427;
L592402:steps+=3;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L59240d;
L592409:steps+=1;
r0=(64u+r4);
L59240d:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L592427;
L592411:steps+=3;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L59241c;
L592418:steps+=1;
r0=(64u+r4);
L59241c:steps+=4;
r1=LD(u32,4,(80u+r4),5841948u);
r2=(0u+r0+(r1<<1));
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59242c;
L592427:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5841964u,5841959u);r4=p;pc=t;goto out;}
L59242c:steps+=6;
r0=(60u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5841968u);r4=p;}
r1=(44u+r4);
ST(u32,4,(44u+r4),r0,5841973u);
ST(u32,4,(48u+r4),r6,5841977u);
{u32 t=5851200u,p=r4-4;ST(u32,4,p,5841986u,5841981u);r4=p;pc=t;goto out;}
L592442:steps+=10;
r0=LD(u32,4,(44u+r4),5841986u);
r1=LD(u32,4,(40u+r4),5841990u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5841994u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5841995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5841996u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5841997u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5842002u);r4=p;}
r0=(80u+r4);
{u32 t=5850160u,p=r4-4;ST(u32,4,p,5842012u,5842007u);r4=p;pc=t;goto out;}
L59245c:steps+=1;
r5=8u;
L592461:steps+=2;
{u32 x=LD(u32,4,(168u+r4),5842017u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5924fb;
L59246e:steps+=3;
r0=LD(u32,4,(148u+r4),5842030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842037u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5842043u,5842038u);r4=p;pc=t;goto out;}
L59247b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5924fb;
L592480:steps+=2;
r6=(64u+r4);
{if(steps>=X->end){pc=5841922u;goto out_flags;}goto L592402;}
L592489:steps+=2;
r2=8037897u;
{u32 t=5687152u,p=r4-4;ST(u32,4,p,5842067u,5842062u);r4=p;pc=t;goto out;}
L592493:steps+=3;
r1=r0;
r6=(2u+r1);
goto L5924a0;
L5924a0:steps+=4;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r1),5842080u)))<<0)&65535u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5842080u;goto out_flags;}goto L5924a0;}
L5924ab:steps+=7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842095u);r4=p;}
r0=LD(u32,4,(140u+r4),5842096u);
r7=r1;
r1=(120u+r4);
{u32 t=5850992u,p=r4-4;ST(u32,4,p,5842114u,5842109u);r4=p;pc=t;goto out;}
L5924c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59252a;
L5924c6:steps+=2;
r2=8115440u;
{u32 t=5687152u,p=r4-4;ST(u32,4,p,5842128u,5842123u);r4=p;pc=t;goto out;}
L5924d0:steps+=2;
r1=r0;
r6=(2u+r1);
L5924d5:steps+=4;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r1),5842133u)))<<0)&65535u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5842133u;goto out_flags;}goto L5924d5;}
L5924e0:steps+=7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842148u);r4=p;}
r0=LD(u32,4,(140u+r4),5842149u);
r7=r1;
r1=(120u+r4);
{u32 t=5850992u,p=r4-4;ST(u32,4,p,5842167u,5842162u);r4=p;pc=t;goto out;}
L5924f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L592550;
L5924fb:steps+=3;
ST(u8,1,(212u+r4),3u,5842171u);
{u32 x=LD(u32,4,(140u+r4),5842179u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59251a;
L59250d:steps+=3;
r1=LD(u32,4,(120u+r4),5842189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5842193u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5842199u,5842194u);r4=p;pc=t;goto out;}
L592517:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59251a:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5842202u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5841112u;goto out_flags;}goto L5920d8;}
L592525:steps+=1;
goto L5925bb;
L59252a:steps+=3;
r3=LD(u32,4,(20u+r4),5842218u);
r6=(60u+r4);
{u32 t=5850064u,p=r4-4;ST(u32,4,p,5842231u,5842226u);r4=p;pc=t;goto out;}
L592537:steps+=3;
ST(u8,1,(212u+r4),3u,5842231u);
{u32 x=LD(u32,4,(140u+r4),5842239u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5925bb;
L592549:steps+=3;
r2=LD(u32,4,(120u+r4),5842249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5842253u);r4=p;}
goto L5925b3;
L592550:steps+=6;
r0=LD(u32,4,(20u+r4),5842256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842260u);r4=p;}
r1=(120u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5842265u);r4=p;}
r6=(152u+r4);
{u32 t=5851824u,p=r4-4;ST(u32,4,p,5842278u,5842273u);r4=p;pc=t;goto out;}
L592566:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5842281u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5842283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842285u);r4=p;}
r1=(72u+r4);
ST(u8,1,(224u+r4),6u,5842290u);
{u32 t=5818608u,p=r4-4;ST(u32,4,p,5842303u,5842298u);r4=p;pc=t;goto out;}
L59257f:steps+=3;
r6=8u;
{u32 x=LD(u32,4,(168u+r4),5842308u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59259d;
L59258d:steps+=3;
r2=LD(u32,4,(148u+r4),5842317u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5842324u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5842330u,5842325u);r4=p;pc=t;goto out;}
L59259a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59259d:steps+=3;
ST(u8,1,(212u+r4),3u,5842333u);
{u32 x=LD(u32,4,(140u+r4),5842341u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5925bb;
L5925ae:steps+=2;
r0=LD(u32,4,(120u+r4),5842350u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842354u);r4=p;}
L5925b3:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5842360u,5842355u);r4=p;pc=t;goto out;}
L5925b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5925bb:steps+=6;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5842367u);r4=p;}
r2=(176u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5842375u);r4=p;}
r6=(152u+r4);
{u32 t=5851984u,p=r4-4;ST(u32,4,p,5842388u,5842383u);r4=p;pc=t;goto out;}
L5925d4:steps+=6;
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5842392u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842393u);r4=p;}
r6=(132u+r4);
ST(u8,1,(228u+r4),7u,5842401u);
{u32 t=5851984u,p=r4-4;ST(u32,4,p,5842414u,5842409u);r4=p;pc=t;goto out;}
L5925ee:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5842417u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5842419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842421u);r4=p;}
r1=(72u+r4);
ST(u8,1,(224u+r4),8u,5842426u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5842439u,5842434u);r4=p;pc=t;goto out;}
L592607:steps+=3;
r3=8u;
{u32 x=LD(u32,4,(140u+r4),5842444u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L592622;
L592615:steps+=3;
r2=LD(u32,4,(120u+r4),5842453u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5842457u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5842463u,5842458u);r4=p;pc=t;goto out;}
L59261f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L592622:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=7u;
ST(u8,1,(212u+r4),3u,5842473u);
{u32 x=LD(u32,4,(168u+r4),5842481u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r5,5842488u);
ST(u32,4,(136u+r4),r0,5842495u);
ST(u16,2,(120u+r4),((r0>>0)&65535u),5842502u);
if(cf)goto L59265d;
L59264d:steps+=3;
r0=LD(u32,4,(148u+r4),5842509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842516u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5842522u,5842517u);r4=p;pc=t;goto out;}
L59265a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59265d:steps+=2;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5842525u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5842532u,5842527u);r4=p;pc=t;goto out;}
L592664:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(20u+r4),5842535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5926ee;
L592672:steps+=2;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5842546u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5842553u,5842548u);r4=p;pc=t;goto out;}
L592679:steps+=8;
r1=((r0>>0)&65535u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(20u+r4);
ST(u32,4,(20u+r4),r1,5842563u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5842567u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(64u+r4);
{u32 t=5778640u,p=r4-4;ST(u32,4,p,5842579u,5842574u);r4=p;pc=t;goto out;}
L592693:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L592762;
L59269e:steps+=1;
r7=r7;
L5926a0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(80u+r4),5842592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5926ab;
L5926a6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5842603u,5842598u);r4=p;pc=t;goto out;}
L5926ab:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5842603u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(64u+r4),5842607u);
if(!cf)goto L5926b9;
L5926b5:steps+=1;
r7=(64u+r4);
L5926b9:steps+=2;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5842617u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5842624u,5842619u);r4=p;pc=t;goto out;}
L5926c0:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5842624u);r4=p;}
ST(u16,2,(0u+r7+(r6<<1)),((r0>>0)&65535u),5842626u);
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5842635u,5842630u);r4=p;pc=t;goto out;}
L5926cb:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=((r0>>0)&65535u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5842645u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(64u+r4);
ST(u32,4,(24u+r4),r0,5842652u);
{u32 t=5778640u,p=r4-4;ST(u32,4,p,5842661u,5842656u);r4=p;pc=t;goto out;}
L5926e5:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5842592u;goto out_flags;}goto L5926a0;}
L5926ec:steps+=1;
goto L592762;
L5926ee:steps+=2;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5842670u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5842677u,5842672u);r4=p;pc=t;goto out;}
L5926f5:steps+=8;
r2=((r0>>0)&65535u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(20u+r4);
ST(u32,4,(20u+r4),r2,5842687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842691u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(64u+r4);
{u32 t=5778640u,p=r4-4;ST(u32,4,p,5842703u,5842698u);r4=p;pc=t;goto out;}
L59270f:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L592762;
L592716:steps+=2;
{u32 x=r6,y=(LD(u32,4,(80u+r4),5842710u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L592721;
L59271c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5842721u,5842716u);r4=p;pc=t;goto out;}
L592721:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5842721u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(64u+r4),5842725u);
if(!cf)goto L59272f;
L59272b:steps+=1;
r7=(64u+r4);
L59272f:steps+=2;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5842735u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5842742u,5842737u);r4=p;pc=t;goto out;}
L592736:steps+=3;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5842742u);r4=p;}
ST(u16,2,(0u+r7+(r6<<1)),((r0>>0)&65535u),5842744u);
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5842753u,5842748u);r4=p;pc=t;goto out;}
L592741:steps+=8;
r1=((r0>>0)&65535u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(20u+r4);
ST(u32,4,(20u+r4),r1,5842763u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5842767u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(64u+r4);
{u32 t=5778640u,p=r4-4;ST(u32,4,p,5842779u,5842774u);r4=p;pc=t;goto out;}
L59275b:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5842710u;goto out_flags;}goto L592716;}
L592762:steps+=11;
r6=LD(u32,4,(56u+r4),5842786u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5842792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5842794u);r4=p;}
r0=(68u+r4);
ST(u32,4,(24u+r6),r5,5842799u);
ST(u32,4,(20u+r6),r7,5842802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842805u);r4=p;}
r1=r6;
ST(u16,2,(4u+r6),((r7>>0)&65535u),5842808u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5842817u,5842812u);r4=p;pc=t;goto out;}
L592781:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5842817u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L592794;
L592787:steps+=3;
r1=LD(u32,4,(92u+r4),5842823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5842827u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5842833u,5842828u);r4=p;pc=t;goto out;}
L592791:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L592794:steps+=5;
{u32 x=LD(u32,4,(84u+r4),5842836u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r5,5842840u);
ST(u32,4,(108u+r4),r7,5842844u);
ST(u16,2,(92u+r4),((r7>>0)&65535u),5842848u);
if(cf)goto L5927b4;
L5927a7:steps+=3;
r2=LD(u32,4,(64u+r4),5842855u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5842859u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5842865u,5842860u);r4=p;pc=t;goto out;}
L5927b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5927b4:steps+=5;
{u32 x=LD(u32,4,(196u+r4),5842868u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r5,5842875u);
ST(u32,4,(80u+r4),r7,5842879u);
ST(u16,2,(64u+r4),((r7>>0)&65535u),5842883u);
if(cf)goto L5927da;
L5927ca:steps+=3;
r0=LD(u32,4,(176u+r4),5842890u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842897u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5842903u,5842898u);r4=p;pc=t;goto out;}
L5927d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5927da:steps+=1;
r0=r6;
L5927dc:steps+=10;
r1=LD(u32,4,(204u+r4),5842908u);
ST(u32,4,(0u+X->fs),r1,5842915u);
{u32 x=LD(u32,4,r4,5842922u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5842923u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5842924u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5842925u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5842926u);r4+=4;r3=x;}
r1=LD(u32,4,(180u+r4),5842927u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5842941u,5842936u);r4=p;pc=t;goto out;}
L5927fd:steps+=2;
{u32 x=r4,y=(196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5842947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f592810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5842960u:goto L592810;
case 5842998u:goto L592836;
case 5843010u:goto L592842;
case 5843014u:goto L592846;
case 5843026u:goto L592852;
case 5843036u:goto L59285c;
case 5843041u:goto L592861;
case 5843058u:goto L592872;
case 5843062u:goto L592876;
case 5843068u:goto L59287c;
case 5843078u:goto L592886;
case 5843087u:goto L59288f;
case 5843094u:goto L592896;
case 5843122u:goto L5928b2;
default:goto out_flags;}
L592810:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5842963u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5842964u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5842965u);r4=p;}
r7=r0;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5842972u);r4=p;}
r6=r1;
ST(u32,4,(24u+r4),0u,5842975u);
ST(u8,1,(20u+r4),92u,5842983u);
ST(u8,1,(16u+r4),47u,5842988u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5842998u,5842993u);r4=p;pc=t;goto out;}
L592836:steps+=4;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5843002u);r4=p;}
r5=r0;
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5843010u,5843005u);r4=p;pc=t;goto out;}
L592842:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L592852;
L592846:steps+=4;
r2=(16u+r4);
ST(u8,1,(16u+r4),92u,5843018u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5843023u);r4=p;}
goto L59285c;
L592852:steps+=3;
r0=(16u+r4);
ST(u8,1,(16u+r4),47u,5843030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843035u);r4=p;}
L59285c:steps+=1;
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5843041u,5843036u);r4=p;pc=t;goto out;}
L592861:steps+=5;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5843045u);r4=p;}
r5=r0;
ST(u8,1,(20u+r4),46u,5843048u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5843058u,5843053u);r4=p;pc=t;goto out;}
L592872:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59288f;
L592876:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843067u);r4=p;}
L59287c:steps+=3;
r1=(1u+r5);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5843078u,5843073u);r4=p;pc=t;goto out;}
L592886:steps+=6;
{u32 x=LD(u32,4,r4,5843078u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5843081u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5843082u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5843086u);r4+=4;goto out;}
L59288f:steps+=3;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5843090u);r4=p;}
if(!zf){if(steps>=X->end){pc=5843068u;goto out_flags;}goto L59287c;}
L592896:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5843094u);r4=p;}
ST(u32,4,(24u+r6),15u,5843096u);
ST(u32,4,(20u+r6),0u,5843103u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5843110u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5843113u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5843122u,5843117u);r4=p;pc=t;goto out;}
L5928b2:steps+=6;
{u32 x=LD(u32,4,r4,5843122u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5843125u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5843126u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5843130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5928c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5843136u:goto L5928c0;
case 5843160u:goto L5928d8;
case 5843179u:goto L5928eb;
case 5843188u:goto L5928f4;
case 5843207u:goto L592907;
case 5843211u:goto L59290b;
case 5843218u:goto L592912;
case 5843227u:goto L59291b;
case 5843234u:goto L592922;
case 5843241u:goto L592929;
case 5843253u:goto L592935;
case 5843262u:goto L59293e;
case 5843269u:goto L592945;
case 5843288u:goto L592958;
case 5843292u:goto L59295c;
case 5843298u:goto L592962;
case 5843308u:goto L59296c;
case 5843316u:goto L592974;
case 5843323u:goto L59297b;
case 5843348u:goto L592994;
default:goto out_flags;}
L5928c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5843136u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5843137u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5843138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5843139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5843140u);r4=p;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5843141u);r4=p;}
r3=r0;
r6=r1;
ST(u32,4,(20u+r4),0u,5843147u);
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5843160u,5843155u);r4=p;pc=t;goto out;}
L5928d8:steps+=5;
r0=((r0>>0)&65535u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(16u+r4);
ST(u32,4,(16u+r4),r0,5843170u);
{u32 t=5850800u,p=r4-4;ST(u32,4,p,5843179u,5843174u);r4=p;pc=t;goto out;}
L5928eb:steps+=3;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5843179u);r4=p;}
r5=r0;
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5843188u,5843183u);r4=p;pc=t;goto out;}
L5928f4:steps+=5;
r1=((r0>>0)&65535u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(16u+r4);
ST(u32,4,(16u+r4),r1,5843198u);
{u32 t=5850800u,p=r4-4;ST(u32,4,p,5843207u,5843202u);r4=p;pc=t;goto out;}
L592907:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59291b;
L59290b:steps+=2;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5843211u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5843218u,5843213u);r4=p;pc=t;goto out;}
L592912:steps+=3;
r2=((r0>>0)&65535u);
ST(u32,4,(20u+r4),r2,5843221u);
goto L592929;
L59291b:steps+=2;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5843227u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5843234u,5843229u);r4=p;pc=t;goto out;}
L592922:steps+=2;
r0=((r0>>0)&65535u);
ST(u32,4,(20u+r4),r0,5843237u);
L592929:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(16u+r4);
{u32 t=5850800u,p=r4-4;ST(u32,4,p,5843253u,5843248u);r4=p;pc=t;goto out;}
L592935:steps+=3;
{u32 x=LD(u8,1,(24u+r4),5843253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(zf)goto L592974;
L59293e:steps+=2;
{u32 x=46u,p=r4-4;ST(u32,4,p,x,5843262u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5843269u,5843264u);r4=p;pc=t;goto out;}
L592945:steps+=5;
r1=((r0>>0)&65535u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(24u+r4);
ST(u32,4,(24u+r4),r1,5843279u);
{u32 t=5850800u,p=r4-4;ST(u32,4,p,5843288u,5843283u);r4=p;pc=t;goto out;}
L592958:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L592974;
L59295c:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843297u);r4=p;}
L592962:steps+=3;
r1=(1u+r5);
r2=r3;
{u32 t=5764768u,p=r4-4;ST(u32,4,p,5843308u,5843303u);r4=p;pc=t;goto out;}
L59296c:steps+=7;
{u32 x=LD(u32,4,r4,5843308u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5843311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5843312u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5843313u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5843314u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5843315u);r4+=4;goto out;}
L592974:steps+=3;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5843319u);r4=p;}
if(!zf){if(steps>=X->end){pc=5843298u;goto out_flags;}goto L592962;}
L59297b:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843325u);r4=p;}
ST(u32,4,(24u+r6),7u,5843326u);
ST(u32,4,(20u+r6),r0,5843333u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5843336u);r4=p;}
r1=r6;
ST(u16,2,(4u+r6),((r0>>0)&65535u),5843339u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5843348u,5843343u);r4=p;pc=t;goto out;}
L592994:steps+=7;
{u32 x=LD(u32,4,r4,5843348u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5843351u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5843352u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5843353u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5843354u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5843355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5929a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5843360u:goto L5929a0;
case 5843398u:goto L5929c6;
case 5843410u:goto L5929d2;
case 5843414u:goto L5929d6;
case 5843426u:goto L5929e2;
case 5843436u:goto L5929ec;
case 5843441u:goto L5929f1;
case 5843446u:goto L5929f6;
case 5843478u:goto L592a16;
case 5843487u:goto L592a1f;
case 5843497u:goto L592a29;
default:goto out_flags;}
L5929a0:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5843363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5843364u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5843365u);r4=p;}
r7=r0;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843372u);r4=p;}
r6=r1;
ST(u32,4,(24u+r4),0u,5843375u);
ST(u8,1,(20u+r4),92u,5843383u);
ST(u8,1,(16u+r4),47u,5843388u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5843398u,5843393u);r4=p;pc=t;goto out;}
L5929c6:steps+=4;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5843402u);r4=p;}
r5=r0;
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5843410u,5843405u);r4=p;pc=t;goto out;}
L5929d2:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5929e2;
L5929d6:steps+=4;
r2=(16u+r4);
ST(u8,1,(16u+r4),92u,5843418u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5843423u);r4=p;}
goto L5929ec;
L5929e2:steps+=3;
r0=(16u+r4);
ST(u8,1,(16u+r4),47u,5843430u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843435u);r4=p;}
L5929ec:steps+=1;
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5843441u,5843436u);r4=p;pc=t;goto out;}
L5929f1:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L592a1f;
L5929f6:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5843446u);r4=p;}
ST(u32,4,(24u+r6),15u,5843448u);
ST(u32,4,(20u+r6),0u,5843455u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5843462u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5843469u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5843478u,5843473u);r4=p;pc=t;goto out;}
L592a16:steps+=6;
{u32 x=LD(u32,4,r4,5843478u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5843481u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5843482u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5843486u);r4+=4;goto out;}
L592a1f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843487u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5843497u,5843492u);r4=p;pc=t;goto out;}
L592a29:steps+=6;
{u32 x=LD(u32,4,r4,5843497u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5843500u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5843501u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5843505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f592a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5843520u:goto L592a40;
case 5843544u:goto L592a58;
case 5843563u:goto L592a6b;
case 5843572u:goto L592a74;
case 5843591u:goto L592a87;
case 5843595u:goto L592a8b;
case 5843602u:goto L592a92;
case 5843611u:goto L592a9b;
case 5843618u:goto L592aa2;
case 5843625u:goto L592aa9;
case 5843637u:goto L592ab5;
case 5843642u:goto L592aba;
case 5843652u:goto L592ac4;
case 5843660u:goto L592acc;
case 5843668u:goto L592ad4;
case 5843678u:goto L592ade;
case 5843681u:goto L592ae1;
case 5843687u:goto L592ae7;
default:goto out_flags;}
L592a40:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5843520u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5843521u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5843522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5843523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5843524u);r4=p;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5843525u);r4=p;}
r3=r0;
r6=r1;
ST(u32,4,(20u+r4),0u,5843531u);
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5843544u,5843539u);r4=p;pc=t;goto out;}
L592a58:steps+=5;
r0=((r0>>0)&65535u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(16u+r4);
ST(u32,4,(16u+r4),r0,5843554u);
{u32 t=5850800u,p=r4-4;ST(u32,4,p,5843563u,5843558u);r4=p;pc=t;goto out;}
L592a6b:steps+=3;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5843563u);r4=p;}
r5=r0;
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5843572u,5843567u);r4=p;pc=t;goto out;}
L592a74:steps+=5;
r1=((r0>>0)&65535u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(16u+r4);
ST(u32,4,(16u+r4),r1,5843582u);
{u32 t=5850800u,p=r4-4;ST(u32,4,p,5843591u,5843586u);r4=p;pc=t;goto out;}
L592a87:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L592a9b;
L592a8b:steps+=2;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5843595u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5843602u,5843597u);r4=p;pc=t;goto out;}
L592a92:steps+=3;
r2=((r0>>0)&65535u);
ST(u32,4,(20u+r4),r2,5843605u);
goto L592aa9;
L592a9b:steps+=2;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5843611u);r4=p;}
{u32 t=5687360u,p=r4-4;ST(u32,4,p,5843618u,5843613u);r4=p;pc=t;goto out;}
L592aa2:steps+=2;
r0=((r0>>0)&65535u);
ST(u32,4,(20u+r4),r0,5843621u);
L592aa9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(16u+r4);
{u32 t=5850800u,p=r4-4;ST(u32,4,p,5843637u,5843632u);r4=p;pc=t;goto out;}
L592ab5:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L592ad4;
L592aba:steps+=2;
r2=8037897u;
{u32 t=5687152u,p=r4-4;ST(u32,4,p,5843652u,5843647u);r4=p;pc=t;goto out;}
L592ac4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843652u);r4=p;}
r1=r6;
{u32 t=5566240u,p=r4-4;ST(u32,4,p,5843660u,5843655u);r4=p;pc=t;goto out;}
L592acc:steps+=7;
{u32 x=LD(u32,4,r4,5843660u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5843663u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5843664u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5843665u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5843666u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5843667u);r4+=4;goto out;}
L592ad4:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(24u+r4),5843670u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=r3;
if(zf)goto L592ae1;
L592ade:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L592ae1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843681u);r4=p;}
{u32 t=5764768u,p=r4-4;ST(u32,4,p,5843687u,5843682u);r4=p;pc=t;goto out;}
L592ae7:steps+=7;
{u32 x=LD(u32,4,r4,5843687u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5843690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5843691u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5843692u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5843693u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5843694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f592af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5843696u:goto L592af0;
case 5843771u:goto L592b3b;
case 5843791u:goto L592b4f;
case 5843815u:goto L592b67;
case 5843822u:goto L592b6e;
case 5843832u:goto L592b78;
case 5843835u:goto L592b7b;
default:goto out_flags;}
L592af0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5843696u);r4=p;}
{u32 x=7801288u,p=r4-4;ST(u32,4,p,x,5843698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5843703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843709u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5843713u);r4=p;}
r0=LD(u32,4,(8474856u),5843714u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843721u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5843726u);
r0=LD(u32,4,(56u+r4),5843732u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5843738u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5843740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843741u);r4=p;}
r1=(24u+r4);
ST(u32,4,(20u+r4),r3,5843746u);
ST(u32,4,(48u+r4),15u,5843750u);
ST(u32,4,(44u+r4),r3,5843758u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5843762u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5843771u,5843766u);r4=p;pc=t;goto out;}
L592b3b:steps+=6;
r1=LD(u32,4,(60u+r4),5843771u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5843775u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5843776u);r4=p;}
r1=(20u+r4);
ST(u32,4,(56u+r4),r3,5843782u);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5843791u,5843786u);r4=p;pc=t;goto out;}
L592b4f:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5843791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5843793u);r4=p;}
ST(u32,4,(24u+r6),15u,5843794u);
ST(u32,4,(20u+r6),r3,5843801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843804u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5843807u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5843815u,5843810u);r4=p;pc=t;goto out;}
L592b67:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5843815u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L592b7b;
L592b6e:steps+=3;
r2=LD(u32,4,(16u+r4),5843822u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5843826u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5843832u,5843827u);r4=p;pc=t;goto out;}
L592b78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L592b7b:steps+=7;
r0=r6;
r1=LD(u32,4,(40u+r4),5843837u);
ST(u32,4,(0u+X->fs),r1,5843841u);
{u32 x=LD(u32,4,r4,5843848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5843849u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5843853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f592b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5843856u:goto L592b90;
case 5843899u:goto L592bbb;
default:goto out_flags;}
L592b90:steps+=18;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5843856u);r4=p;}
r0=LD(u32,4,(28u+r4),5843857u);
r1=LD(u32,4,(24u+r4),5843861u);
r2=LD(u32,4,(20u+r4),5843865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843869u);r4=p;}
r0=LD(u32,4,(20u+r4),5843870u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5843874u);r4=p;}
r1=LD(u32,4,(16u+r4),5843875u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5843879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843880u);r4=p;}
r0=LD(u32,4,(28u+r4),5843881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843885u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5843886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5843888u);r4=p;}
r1=LD(u32,4,(56u+r4),5843889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5843893u);r4=p;}
{u32 t=5857920u,p=r4-4;ST(u32,4,p,5843899u,5843894u);r4=p;pc=t;goto out;}
L592bbb:steps+=2;
{u32 x=LD(u32,4,r4,5843899u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5843900u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f592bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5843904u:goto L592bc0;
case 5843971u:goto L592c03;
case 5843982u:goto L592c0e;
case 5844001u:goto L592c21;
case 5844022u:goto L592c36;
case 5844047u:goto L592c4f;
case 5844054u:goto L592c56;
case 5844064u:goto L592c60;
case 5844067u:goto L592c63;
default:goto out_flags;}
L592bc0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5843904u);r4=p;}
{u32 x=7801240u,p=r4-4;ST(u32,4,p,x,5843906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5843911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843917u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5843921u);r4=p;}
r0=LD(u32,4,(8474856u),5843922u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843929u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5843934u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=8115556u;
ST(u32,4,(8u+r4),r7,5843947u);
ST(u32,4,(36u+r4),7u,5843951u);
ST(u32,4,(32u+r4),r7,5843959u);
ST(u16,2,(16u+r4),((r7>>0)&65535u),5843963u);
r2=(2u+r0);
L592c03:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5843971u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5843971u;goto out_flags;}goto L592c03;}
L592c0e:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5843986u);r4=p;}
{u32 x=8115556u,p=r4-4;ST(u32,4,p,x,5843987u);r4=p;}
r1=(20u+r4);
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5844001u,5843996u);r4=p;pc=t;goto out;}
L592c21:steps+=7;
r0=LD(u32,4,(56u+r4),5844001u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5844005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5844007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5844008u);r4=p;}
r1=(24u+r4);
ST(u32,4,(60u+r4),r7,5844013u);
{u32 t=5818608u,p=r4-4;ST(u32,4,p,5844022u,5844017u);r4=p;pc=t;goto out;}
L592c36:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5844022u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5844024u);r4=p;}
ST(u32,4,(24u+r6),7u,5844025u);
ST(u32,4,(20u+r6),r7,5844032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5844035u);r4=p;}
r1=r6;
ST(u16,2,(4u+r6),((r7>>0)&65535u),5844038u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5844047u,5844042u);r4=p;pc=t;goto out;}
L592c4f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5844047u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L592c63;
L592c56:steps+=3;
r1=LD(u32,4,(16u+r4),5844054u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5844058u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5844064u,5844059u);r4=p;pc=t;goto out;}
L592c60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L592c63:steps+=7;
r0=r6;
r1=LD(u32,4,(40u+r4),5844069u);
ST(u32,4,(0u+X->fs),r1,5844073u);
{u32 x=LD(u32,4,r4,5844080u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5844081u);r4+=4;r7=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5844085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f592ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5844192u:goto L592ce0;
case 5844205u:goto L592ced;
case 5844246u:goto L592d16;
default:goto out_flags;}
L592ce0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5844192u);r4=p;}
r3=LD(u32,4,(8u+r4),5844193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5844197u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5844198u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5844199u);r4=p;}
{u32 t=5852976u,p=r4-4;ST(u32,4,p,5844205u,5844200u);r4=p;pc=t;goto out;}
L592ced:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5844208u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5844209u);r4+=4;goto out;}
L592d16:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5844248u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5844249u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f592d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5844256u:goto L592d20;
case 5844264u:goto L592d28;
case 5844273u:goto L592d31;
case 5844276u:goto L592d34;
default:goto out_flags;}
L592d20:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5844258u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L592d34;
L592d28:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5844264u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5844265u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5844266u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5844267u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5844273u,5844268u);r4=p;pc=t;goto out;}
L592d31:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L592d34:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5844278u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5844279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f592d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5844352u:goto L592d80;
case 5844382u:goto L592d9e;
case 5844437u:goto L592dd5;
case 5844453u:goto L592de5;
case 5844454u:goto L592de6;
case 5844492u:goto L592e0c;
case 5844532u:goto L592e34;
case 5844546u:goto L592e42;
case 5844578u:goto L592e62;
case 5844581u:goto L592e65;
default:goto out_flags;}
L592d80:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5844352u);r4=p;}
r0=LD(u32,4,(0u+r4),5844353u);
r1=LD(u32,4,(20u+r4),5844356u);
r2=LD(u32,4,(16u+r4),5844360u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5844364u);r4=p;}
r0=LD(u32,4,(16u+r4),5844365u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5844369u);r4=p;}
r1=LD(u32,4,(16u+r4),5844370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5844374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5844375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5844376u);r4=p;}
{u32 t=5853280u,p=r4-4;ST(u32,4,p,5844382u,5844377u);r4=p;pc=t;goto out;}
L592d9e:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5844385u);r4+=4;goto out;}
L592dd5:steps+=6;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r2),5844437u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r6>>0)&65535u),5844440u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5844437u;goto out_flags;}goto L592dd5;}
L592de5:steps+=1;
{u32 x=LD(u32,4,r4,5844453u);r4+=4;r6=x;}
L592de6:steps+=1;
{pc=LD(u32,4,r4,5844454u);r4+=4;goto out;}
L592e0c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5844494u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5844495u);r4+=20;goto out;}
L592e34:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),5844532u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5844534u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5844532u;goto out_flags;}goto L592e34;}
L592e42:steps+=1;
{pc=LD(u32,4,r4,5844546u);r4+=4;goto out;}
L592e62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5844580u);r4+=4;goto out;}
L592e65:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5844586u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f592e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5844592u:goto L592e70;
case 5844618u:goto L592e8a;
default:goto out_flags;}
L592e70:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5844592u);r4=p;}
ST(u8,1,(0u+r4),0u,5844593u);
r0=LD(u32,4,(0u+r4),5844597u);
r1=LD(u32,4,(0u+r4),5844600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5844603u);r4=p;}
r0=LD(u32,4,(12u+r4),5844604u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5844608u);r4=p;}
r1=LD(u32,4,(20u+r4),5844609u);
{u32 t=5853504u,p=r4-4;ST(u32,4,p,5844618u,5844613u);r4=p;pc=t;goto out;}
L592e8a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5844621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f592e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5844624u:goto L592e90;
case 5844645u:goto L592ea5;
case 5844659u:goto L592eb3;
case 5844660u:goto L592eb4;
case 5844720u:goto L592ef0;
case 5844768u:goto L592f20;
case 5844788u:goto L592f34;
case 5844802u:goto L592f42;
default:goto out_flags;}
L592e90:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=5668752u;goto out_flags;}
L592ea5:steps+=6;
r6=LD(u32,4,(0u+r2),5844645u);
ST(u32,4,(0u+r1),r6,5844647u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5844645u;goto out_flags;}goto L592ea5;}
L592eb3:steps+=1;
{u32 x=LD(u32,4,r4,5844659u);r4+=4;r6=x;}
L592eb4:steps+=1;
{pc=LD(u32,4,r4,5844660u);r4+=4;goto out;}
L592ef0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5844722u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5844723u);r4+=4;goto out;}
L592f20:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5844770u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5844771u);r4+=4;goto out;}
L592f34:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5844788u;if(X->exec(X->cpu,4,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5844788u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5844793u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5844793u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5844788u;goto out_flags;}goto L592f34;}
L592f42:steps+=1;
{pc=LD(u32,4,r4,5844802u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f592f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5844848u:goto L592f70;
case 5844863u:goto L592f7f;
case 5844884u:goto L592f94;
case 5844907u:goto L592fab;
case 5844916u:goto L592fb4;
case 5844936u:goto L592fc8;
case 5844987u:goto L592ffb;
default:goto out_flags;}
L592f70:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5844853u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5844853u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L592fab;
L592f7f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5844866u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5844871u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5844884u,5844879u);r4=p;pc=t;goto out;}
L592f94:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5844884u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5844893u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5844894u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5844907u,5844902u);r4=p;pc=t;goto out;}
L592fab:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5844910u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5844916u,5844911u);r4=p;pc=t;goto out;}
L592fb4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5844922u);r4+=4;goto out;}
L592fc8:steps+=1;
{pc=LD(u32,4,r4,5844936u);r4+=4;goto out;}
L592ffb:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5844989u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5844990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5844992u:goto L593000;
case 5845005u:goto L59300d;
case 5845014u:goto L593016;
case 5845017u:goto L593019;
case 5845031u:goto L593027;
case 5845041u:goto L593031;
default:goto out_flags;}
L593000:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r0+(r0<<0));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5844999u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L593019;
L59300d:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845005u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5845006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845008u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5845014u,5845009u);r4=p;pc=t;goto out;}
L593016:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L593019:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5845019u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5845020u);r4+=4;goto out;}
L593027:steps+=4;
ST(u16,2,(0u+r0),((r2>>0)&65535u),5845031u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5845031u;goto out_flags;}goto L593027;}
L593031:steps+=1;
{pc=LD(u32,4,r4,5845041u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845056u:goto L593040;
case 5845072u:goto L593050;
case 5845081u:goto L593059;
case 5845084u:goto L59305c;
case 5845108u:goto L593074;
case 5845144u:goto L593098;
case 5845175u:goto L5930b7;
default:goto out_flags;}
L593040:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5845067u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L59305c;
L593050:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5845072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5845073u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5845074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5845075u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5845081u,5845076u);r4=p;pc=t;goto out;}
L593059:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59305c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5845086u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5845087u);r4+=4;goto out;}
L593074:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5845110u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5845111u);r4+=4;goto out;}
L593098:steps+=1;
{pc=LD(u32,4,r4,5845144u);r4+=4;goto out;}
L5930b7:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5845177u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5845178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5930c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845184u:goto L5930c0;
case 5845199u:goto L5930cf;
case 5845220u:goto L5930e4;
case 5845243u:goto L5930fb;
case 5845249u:goto L593101;
default:goto out_flags;}
L5930c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5845189u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5845189u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5930fb;
L5930cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845202u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5845207u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5845220u,5845215u);r4=p;pc=t;goto out;}
L5930e4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5845220u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845229u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5845230u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5845243u,5845238u);r4=p;pc=t;goto out;}
L5930fb:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845243u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5845249u,5845244u);r4=p;pc=t;goto out;}
L593101:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5845255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845344u:goto L593160;
case 5845371u:goto L59317b;
default:goto out_flags;}
L593160:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845344u);r4=p;}
r1=LD(u32,4,(12u+r4),5845345u);
ST(u8,1,(0u+r4),0u,5845349u);
r0=LD(u32,4,(0u+r4),5845353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845356u);r4=p;}
r0=LD(u32,4,(16u+r4),5845357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845361u);r4=p;}
r1=LD(u32,4,(16u+r4),5845362u);
{u32 t=5860064u,p=r4-4;ST(u32,4,p,5845371u,5845366u);r4=p;pc=t;goto out;}
L59317b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5845374u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845392u:goto L593190;
default:goto out_flags;}
L593190:steps+=1;
{pc=5854096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5931a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845408u:goto L5931a0;
case 5845436u:goto L5931bc;
default:goto out_flags;}
L5931a0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845408u);r4=p;}
r1=LD(u32,4,(8u+r4),5845409u);
r2=LD(u32,4,(8u+r4),5845413u);
ST(u8,1,(0u+r4),0u,5845417u);
r0=LD(u32,4,(0u+r4),5845421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845424u);r4=p;}
r0=LD(u32,4,(12u+r4),5845425u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845429u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5845430u);r4=p;}
{u32 t=5856640u,p=r4-4;ST(u32,4,p,5845436u,5845431u);r4=p;pc=t;goto out;}
L5931bc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5845439u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5931c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845440u:goto L5931c0;
case 5845455u:goto L5931cf;
case 5845476u:goto L5931e4;
case 5845499u:goto L5931fb;
case 5845514u:goto L59320a;
default:goto out_flags;}
L5931c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5845445u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5845445u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5931fb;
L5931cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845458u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5845463u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5845476u,5845471u);r4=p;pc=t;goto out;}
L5931e4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5845476u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845485u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5845486u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5845499u,5845494u);r4=p;pc=t;goto out;}
L5931fb:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5845508u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5845514u,5845509u);r4=p;pc=t;goto out;}
L59320a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5845520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845536u:goto L593220;
case 5845576u:goto L593248;
default:goto out_flags;}
L593220:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5845539u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5845544u);
r1=LD(u32,4,(8u+r4),5845548u);
r2=LD(u32,4,(8u+r4),5845552u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5845556u);
r0=LD(u32,4,(4u+r4),5845560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845564u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845565u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5845566u);r4=p;}
r0=r6;
r1=r7;
{u32 t=5856752u,p=r4-4;ST(u32,4,p,5845576u,5845571u);r4=p;pc=t;goto out;}
L593248:steps+=13;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5845583u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5845583u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
r0=(0u+r6+(r0<<3));
{u32 x=LD(u32,4,r4,5845604u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5845608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845616u:goto L593270;
case 5845644u:goto L59328c;
default:goto out_flags;}
L593270:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845616u);r4=p;}
r1=LD(u32,4,(12u+r4),5845617u);
ST(u8,1,(0u+r4),0u,5845621u);
r0=LD(u32,4,(0u+r4),5845625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845628u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845629u);r4=p;}
r1=LD(u32,4,(20u+r4),5845630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5845634u);r4=p;}
r2=LD(u32,4,(20u+r4),5845635u);
{u32 t=5860128u,p=r4-4;ST(u32,4,p,5845644u,5845639u);r4=p;pc=t;goto out;}
L59328c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5845647u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5932b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845680u:goto L5932b0;
case 5845712u:goto L5932d0;
default:goto out_flags;}
L5932b0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845680u);r4=p;}
r1=LD(u32,4,(12u+r4),5845681u);
r2=LD(u32,4,(12u+r4),5845685u);
ST(u8,1,(0u+r4),0u,5845689u);
r0=LD(u32,4,(0u+r4),5845693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845696u);r4=p;}
r0=LD(u32,4,(16u+r4),5845697u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845701u);r4=p;}
r1=LD(u32,4,(16u+r4),5845702u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5845706u);r4=p;}
{u32 t=5856848u,p=r4-4;ST(u32,4,p,5845712u,5845707u);r4=p;pc=t;goto out;}
L5932d0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5845715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5932f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845744u:goto L5932f0;
case 5845759u:goto L5932ff;
case 5845780u:goto L593314;
case 5845803u:goto L59332b;
case 5845812u:goto L593334;
case 5845832u:goto L593348;
default:goto out_flags;}
L5932f0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5845749u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5845749u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59332b;
L5932ff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845762u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5845767u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5845780u,5845775u);r4=p;pc=t;goto out;}
L593314:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5845780u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845789u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5845790u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5845803u,5845798u);r4=p;pc=t;goto out;}
L59332b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(92u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845806u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5845812u,5845807u);r4=p;pc=t;goto out;}
L593334:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5845818u);r4+=4;goto out;}
L593348:steps+=1;
{pc=LD(u32,4,r4,5845832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845888u:goto L593380;
case 5845906u:goto L593392;
case 5845915u:goto L59339b;
case 5845918u:goto L59339e;
case 5845942u:goto L5933b6;
case 5845951u:goto L5933bf;
default:goto out_flags;}
L593380:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5845900u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L59339e;
L593392:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845906u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5845907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5845908u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5845909u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5845915u,5845910u);r4=p;pc=t;goto out;}
L59339b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59339e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5845920u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5845921u);r4+=4;goto out;}
L5933b6:steps+=4;
ST(u32,4,(0u+r0),r2,5845942u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5845942u;goto out_flags;}goto L5933b6;}
L5933bf:steps+=1;
{pc=LD(u32,4,r4,5845951u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5933c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5845952u:goto L5933c0;
case 5845973u:goto L5933d5;
case 5845982u:goto L5933de;
case 5845985u:goto L5933e1;
default:goto out_flags;}
L5933c0:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5845968u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L5933e1;
L5933d5:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5845973u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5845974u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5845975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5845976u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5845982u,5845977u);r4=p;pc=t;goto out;}
L5933de:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5933e1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5845987u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5845988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5933f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5846000u:goto L5933f0;
case 5846015u:goto L5933ff;
case 5846036u:goto L593414;
case 5846059u:goto L59342b;
case 5846072u:goto L593438;
case 5846130u:goto L593472;
default:goto out_flags;}
L5933f0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5846005u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5846005u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59342b;
L5933ff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5846018u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5846023u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5846036u,5846031u);r4=p;pc=t;goto out;}
L593414:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5846036u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5846045u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5846046u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5846059u,5846054u);r4=p;pc=t;goto out;}
L59342b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5846066u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5846072u,5846067u);r4=p;pc=t;goto out;}
L593438:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5846078u);r4+=4;goto out;}
L593472:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5846132u);
ST(u32,4,(32u+r6),r0,5846139u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5846142u);
{pc=LD(u32,4,r4,5846145u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5846288u:goto L593510;
case 5846306u:goto L593522;
case 5846315u:goto L59352b;
case 5846318u:goto L59352e;
case 5846340u:goto L593544;
case 5846352u:goto L593550;
default:goto out_flags;}
L593510:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<3));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5846300u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L59352e;
L593522:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5846306u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5846307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5846308u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5846309u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5846315u,5846310u);r4=p;pc=t;goto out;}
L59352b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59352e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5846320u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5846321u);r4+=4;goto out;}
L593544:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5846340u;if(X->exec(X->cpu,4,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5846340u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5846347u;if(X->exec(X->cpu,5,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5846347u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5846340u;goto out_flags;}goto L593544;}
L593550:steps+=1;
{pc=LD(u32,4,r4,5846352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5846368u:goto L593560;
case 5846389u:goto L593575;
case 5846398u:goto L59357e;
case 5846401u:goto L593581;
default:goto out_flags;}
L593560:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<3));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5846384u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L593581;
L593575:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5846389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5846390u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5846391u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5846392u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5846398u,5846393u);r4=p;pc=t;goto out;}
L59357e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L593581:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5846403u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5846404u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5935b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5846448u:goto L5935b0;
case 5846463u:goto L5935bf;
case 5846484u:goto L5935d4;
case 5846507u:goto L5935eb;
case 5846516u:goto L5935f4;
case 5846536u:goto L593608;
case 5846590u:goto L59363e;
default:goto out_flags;}
L5935b0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5846453u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5846453u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5935eb;
L5935bf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5846466u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5846471u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5846484u,5846479u);r4=p;pc=t;goto out;}
L5935d4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5846484u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5846493u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5846494u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5846507u,5846502u);r4=p;pc=t;goto out;}
L5935eb:steps+=3;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5846510u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5846516u,5846511u);r4=p;pc=t;goto out;}
L5935f4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5846522u);r4+=4;goto out;}
L593608:steps+=1;
{pc=LD(u32,4,r4,5846536u);r4+=4;goto out;}
L59363e:steps+=1;
{pc=LD(u32,4,r4,5846590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5846640u:goto L593670;
case 5846655u:goto L59367f;
case 5846676u:goto L593694;
case 5846699u:goto L5936ab;
case 5846714u:goto L5936ba;
case 5846743u:goto L5936d7;
case 5846753u:goto L5936e1;
case 5846760u:goto L5936e8;
default:goto out_flags;}
L593670:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5846645u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5846645u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5936ab;
L59367f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5846658u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5846663u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5846676u,5846671u);r4=p;pc=t;goto out;}
L593694:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5846676u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5846685u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5846686u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5846699u,5846694u);r4=p;pc=t;goto out;}
L5936ab:steps+=6;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5846708u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5846714u,5846709u);r4=p;pc=t;goto out;}
L5936ba:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5846720u);r4+=4;goto out;}
L5936d7:steps+=5;
r0=LD(u32,4,(0u+r6),5846743u);
r2=LD(u32,4,(0u+r0),5846745u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5846747u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5846753u,5846751u);r4=p;pc=t;goto out;}
L5936e1:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5846743u;goto out_flags;}goto L5936d7;}
L5936e8:steps+=2;
{u32 x=LD(u32,4,r4,5846760u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5846761u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5936f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5846768u:goto L5936f0;
case 5846795u:goto L59370b;
default:goto out_flags;}
L5936f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5846768u);r4=p;}
ST(u8,1,(0u+r4),0u,5846769u);
r0=LD(u32,4,(0u+r4),5846773u);
r1=LD(u32,4,(0u+r4),5846776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5846779u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5846780u);r4=p;}
r1=LD(u32,4,(20u+r4),5846781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5846785u);r4=p;}
r2=LD(u32,4,(20u+r4),5846786u);
{u32 t=5855136u,p=r4-4;ST(u32,4,p,5846795u,5846790u);r4=p;pc=t;goto out;}
L59370b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5846798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5846800u:goto L593710;
case 5846815u:goto L59371f;
case 5846836u:goto L593734;
case 5846859u:goto L59374b;
case 5846874u:goto L59375a;
default:goto out_flags;}
L593710:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5846805u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5846805u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59374b;
L59371f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5846818u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5846823u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5846836u,5846831u);r4=p;pc=t;goto out;}
L593734:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5846836u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5846845u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5846846u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5846859u,5846854u);r4=p;pc=t;goto out;}
L59374b:steps+=6;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5846868u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5846874u,5846869u);r4=p;pc=t;goto out;}
L59375a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5846880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5846912u:goto L593780;
case 5846971u:goto L5937bb;
case 5846977u:goto L5937c1;
default:goto out_flags;}
L593780:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5846912u);r4=p;}
{u32 x=7842849u,p=r4-4;ST(u32,4,p,x,5846914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5846919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5846925u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5846929u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5846936u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5846941u);
r0=LD(u32,4,(28u+r4),5846947u);
ST(u32,4,(28u+r4),r0,5846951u);
ST(u32,4,(8u+r4),r0,5846955u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5846961u);
if(zf)goto L5937c1;
L5937bb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5846971u);r4=p;}
{u32 t=5849008u,p=r4-4;ST(u32,4,p,5846977u,5846972u);r4=p;pc=t;goto out;}
L5937c1:steps+=5;
r1=LD(u32,4,(12u+r4),5846977u);
ST(u32,4,(0u+X->fs),r1,5846981u);
{u32 x=LD(u32,4,r4,5846988u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5846992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5937f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5847024u:goto L5937f0;
case 5847039u:goto L5937ff;
case 5847060u:goto L593814;
case 5847083u:goto L59382b;
case 5847092u:goto L593834;
case 5847122u:goto L593852;
default:goto out_flags;}
L5937f0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5847029u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5847029u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59382b;
L5937ff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5847042u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5847047u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5847060u,5847055u);r4=p;pc=t;goto out;}
L593814:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5847060u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5847069u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5847070u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5847083u,5847078u);r4=p;pc=t;goto out;}
L59382b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5847086u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5847092u,5847087u);r4=p;pc=t;goto out;}
L593834:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5847098u);r4+=4;goto out;}
L593852:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5847124u);
ST(u32,4,(32u+r6),r0,5847131u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5847134u);
{pc=LD(u32,4,r4,5847137u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5847184u:goto L593890;
case 5847199u:goto L59389f;
case 5847220u:goto L5938b4;
case 5847243u:goto L5938cb;
case 5847252u:goto L5938d4;
default:goto out_flags;}
L593890:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5847189u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5847189u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5938cb;
L59389f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5847202u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5847207u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5847220u,5847215u);r4=p;pc=t;goto out;}
L5938b4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5847220u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5847229u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5847230u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5847243u,5847238u);r4=p;pc=t;goto out;}
L5938cb:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5847246u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5847252u,5847247u);r4=p;pc=t;goto out;}
L5938d4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5847258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
