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
u32 a1_f4c0df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4984304u:goto L4c0df0;
case 4984341u:goto L4c0e15;
case 4984345u:goto L4c0e19;
case 4984350u:goto L4c0e1e;
case 4984359u:goto L4c0e27;
case 4984363u:goto L4c0e2b;
case 4984381u:goto L4c0e3d;
case 4984392u:goto L4c0e48;
case 4984396u:goto L4c0e4c;
case 4984401u:goto L4c0e51;
case 4984410u:goto L4c0e5a;
case 4984414u:goto L4c0e5e;
case 4984429u:goto L4c0e6d;
case 4984437u:goto L4c0e75;
case 4984445u:goto L4c0e7d;
case 4984449u:goto L4c0e81;
case 4984454u:goto L4c0e86;
case 4984463u:goto L4c0e8f;
case 4984467u:goto L4c0e93;
case 4984485u:goto L4c0ea5;
case 4984493u:goto L4c0ead;
case 4984497u:goto L4c0eb1;
case 4984502u:goto L4c0eb6;
case 4984513u:goto L4c0ec1;
case 4984517u:goto L4c0ec5;
case 4984521u:goto L4c0ec9;
case 4984532u:goto L4c0ed4;
case 4984538u:goto L4c0eda;
case 4984549u:goto L4c0ee5;
case 4984558u:goto L4c0eee;
case 4984566u:goto L4c0ef6;
case 4984568u:goto L4c0ef8;
case 4984583u:goto L4c0f07;
default:goto out_flags;}
L4c0df0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4984304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8546708u),4984310u);
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4984318u);r4=p;}
r3=LD(u32,4,(2372u+r0),4984319u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4984325u);r4=p;}
r6=LD(u32,4,(8u+r5),4984326u);
r0=LD(u32,4,(12u+r6),4984329u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4984335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4984338u);r4=p;}
if(!cf)goto L4c0e6d;
L4c0e15:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0e6d;
L4c0e19:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4984345u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0e2b;
L4c0e1e:steps+=2;
r7=(32u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4984359u,4984354u);r4=p;pc=t;goto out;}
L4c0e27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0e6d;
L4c0e2b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984363u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984366u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984366u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984370u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984372u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984372u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984374u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984374u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c0e75;
L4c0e3d:steps+=4;
r0=LD(u32,4,(12u+r6),4984381u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4984387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c0e5e;
L4c0e48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0e5e;
L4c0e4c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4984396u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0e75;
L4c0e51:steps+=2;
r7=(48u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4984410u,4984405u);r4=p;pc=t;goto out;}
L4c0e5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0e75;
L4c0e5e:steps+=5;
r1=LD(u32,4,(7980668u),4984414u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4984420u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4984421u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4984423u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4984429u,4984424u);r4=p;pc=t;goto out;}
L4c0e6d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984429u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984429u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984431u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984431u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4984381u;goto out_flags;}goto L4c0e3d;}
L4c0e75:steps+=3;
r0=LD(u32,4,(12u+r6),4984437u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4984440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c0eee;
L4c0e7d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0eee;
L4c0e81:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4984449u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0e93;
L4c0e86:steps+=2;
r7=(64u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4984463u,4984458u);r4=p;pc=t;goto out;}
L4c0e8f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0eee;
L4c0e93:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984467u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984470u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984474u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984476u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984476u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984478u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984478u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c0ec9;
L4c0ea5:steps+=3;
r0=LD(u32,4,(12u+r6),4984485u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4984488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c0ef6;
L4c0ead:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0ef6;
L4c0eb1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4984497u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0ec9;
L4c0eb6:steps+=3;
r7=(80u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4984506u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984506u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4984513u,4984508u);r4=p;pc=t;goto out;}
L4c0ec1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0ef8;
L4c0ec5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984517u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984517u;}LOAD_REGS;LOAD_FLAGS;
L4c0ec9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984521u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984521u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(0u+r3),4984525u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4984532u,4984527u);r4=p;pc=t;goto out;}
L4c0ed4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984532u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4984538u,4984533u);r4=p;pc=t;goto out;}
L4c0eda:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984538u);r4=p;}
r0=LD(u32,4,(340u+r6),4984539u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4984549u,4984547u);r4=p;pc=t;goto out;}
L4c0ee5:steps+=7;
{u32 x=LD(u32,4,r4,4984549u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4984550u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4984553u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4984556u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4984557u);r4+=4;goto out;}
L4c0eee:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984558u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984560u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984560u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4984485u;goto out_flags;}goto L4c0ea5;}
L4c0ef6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984566u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984566u;}LOAD_REGS;LOAD_FLAGS;
L4c0ef8:steps+=5;
r2=LD(u32,4,(7980668u),4984568u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4984574u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4984575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4984577u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4984583u,4984578u);r4=p;pc=t;goto out;}
L4c0f07:steps+=1;
X->fpc=4984583u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c0f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4984592u:goto L4c0f10;
case 4984618u:goto L4c0f2a;
case 4984632u:goto L4c0f38;
case 4984636u:goto L4c0f3c;
case 4984642u:goto L4c0f42;
case 4984647u:goto L4c0f47;
case 4984653u:goto L4c0f4d;
case 4984660u:goto L4c0f54;
case 4984662u:goto L4c0f56;
case 4984680u:goto L4c0f68;
case 4984685u:goto L4c0f6d;
case 4984696u:goto L4c0f78;
default:goto out_flags;}
L4c0f10:steps+=9;
r0=LD(u32,4,(8546708u),4984592u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4984597u);r4=p;}
r3=LD(u32,4,(2372u+r0),4984598u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4984604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4984605u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4984606u);r4=p;}
r7=LD(u32,4,(20u+r4),4984607u);
r6=r7;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4984618u,4984613u);r4=p;pc=t;goto out;}
L4c0f2a:steps+=5;
r1=LD(u32,4,(120u+r0),4984618u);
r0=LD(u32,4,(12u+r1),4984621u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4984627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c0f54;
L4c0f38:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0f54;
L4c0f3c:steps+=3;
r1=LD(u32,4,(0u+r0),4984636u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0f54;
L4c0f42:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c0f4d;
L4c0f47:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4984647u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0f54;
L4c0f4d:steps+=2;
r0=1u;
goto L4c0f56;
L4c0f54:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c0f56:steps+=6;
r5=LD(u32,4,(0u+r3),4984662u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r6=1u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4984674u);r4=p;}
{u32 t=7285856u,p=r4-4;ST(u32,4,p,4984680u,4984675u);r4=p;pc=t;goto out;}
L4c0f68:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4984685u,4984680u);r4=p;pc=t;goto out;}
L4c0f6d:steps+=4;
r2=LD(u32,4,(344u+r5),4984685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4984691u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4984696u,4984694u);r4=p;pc=t;goto out;}
L4c0f78:steps+=6;
{u32 x=LD(u32,4,r4,4984696u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4984697u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4984698u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4984701u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4984702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c0f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4984704u:goto L4c0f80;
case 4984744u:goto L4c0fa8;
case 4984748u:goto L4c0fac;
case 4984753u:goto L4c0fb1;
case 4984762u:goto L4c0fba;
case 4984766u:goto L4c0fbe;
case 4984784u:goto L4c0fd0;
case 4984795u:goto L4c0fdb;
case 4984799u:goto L4c0fdf;
case 4984804u:goto L4c0fe4;
case 4984813u:goto L4c0fed;
case 4984817u:goto L4c0ff1;
case 4984832u:goto L4c1000;
case 4984840u:goto L4c1008;
case 4984851u:goto L4c1013;
case 4984855u:goto L4c1017;
case 4984860u:goto L4c101c;
case 4984872u:goto L4c1028;
case 4984876u:goto L4c102c;
case 4984894u:goto L4c103e;
case 4984905u:goto L4c1049;
case 4984909u:goto L4c104d;
case 4984914u:goto L4c1052;
case 4984923u:goto L4c105b;
case 4984927u:goto L4c105f;
case 4984942u:goto L4c106e;
case 4984950u:goto L4c1076;
case 4984961u:goto L4c1081;
case 4984965u:goto L4c1085;
case 4984970u:goto L4c108a;
case 4984979u:goto L4c1093;
case 4984983u:goto L4c1097;
case 4985001u:goto L4c10a9;
case 4985012u:goto L4c10b4;
case 4985016u:goto L4c10b8;
case 4985021u:goto L4c10bd;
case 4985030u:goto L4c10c6;
case 4985034u:goto L4c10ca;
case 4985048u:goto L4c10d8;
case 4985056u:goto L4c10e0;
case 4985068u:goto L4c10ec;
case 4985076u:goto L4c10f4;
case 4985081u:goto L4c10f9;
case 4985093u:goto L4c1105;
case 4985097u:goto L4c1109;
case 4985115u:goto L4c111b;
case 4985123u:goto L4c1123;
case 4985127u:goto L4c1127;
case 4985132u:goto L4c112c;
case 4985146u:goto L4c113a;
case 4985150u:goto L4c113e;
case 4985154u:goto L4c1142;
case 4985165u:goto L4c114d;
case 4985175u:goto L4c1157;
case 4985185u:goto L4c1161;
case 4985191u:goto L4c1167;
case 4985202u:goto L4c1172;
case 4985211u:goto L4c117b;
case 4985219u:goto L4c1183;
case 4985221u:goto L4c1185;
case 4985236u:goto L4c1194;
default:goto out_flags;}
L4c0f80:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4984704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8546708u),4984710u);
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4984721u);r4=p;}
r3=LD(u32,4,(2372u+r0),4984722u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4984728u);r4=p;}
r6=LD(u32,4,(8u+r5),4984729u);
r0=LD(u32,4,(12u+r6),4984732u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4984738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4984741u);r4=p;}
if(!cf)goto L4c1000;
L4c0fa8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1000;
L4c0fac:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4984748u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0fbe;
L4c0fb1:steps+=2;
r7=(80u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4984762u,4984757u);r4=p;pc=t;goto out;}
L4c0fba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1000;
L4c0fbe:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984766u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984766u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984769u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984773u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984775u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984775u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984777u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984777u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c1008;
L4c0fd0:steps+=4;
r0=LD(u32,4,(12u+r6),4984784u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4984790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c0ff1;
L4c0fdb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c0ff1;
L4c0fdf:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4984799u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1008;
L4c0fe4:steps+=2;
r7=(48u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4984813u,4984808u);r4=p;pc=t;goto out;}
L4c0fed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c1008;
L4c0ff1:steps+=5;
r1=LD(u32,4,(7980668u),4984817u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4984823u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4984824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4984826u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4984832u,4984827u);r4=p;pc=t;goto out;}
L4c1000:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984832u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984832u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984834u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984834u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4984784u;goto out_flags;}goto L4c0fd0;}
L4c1008:steps+=4;
r0=LD(u32,4,(12u+r6),4984840u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4984846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c106e;
L4c1013:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c106e;
L4c1017:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4984855u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c102c;
L4c101c:steps+=2;
r7=(144u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4984872u,4984867u);r4=p;pc=t;goto out;}
L4c1028:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c106e;
L4c102c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984876u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984876u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984879u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984879u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984883u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984885u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984887u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984887u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c1076;
L4c103e:steps+=4;
r0=LD(u32,4,(12u+r6),4984894u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4984900u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c105f;
L4c1049:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c105f;
L4c104d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4984909u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1076;
L4c1052:steps+=2;
r7=(112u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4984923u,4984918u);r4=p;pc=t;goto out;}
L4c105b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c1076;
L4c105f:steps+=5;
r2=LD(u32,4,(7980668u),4984927u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4984933u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4984934u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4984936u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4984942u,4984937u);r4=p;pc=t;goto out;}
L4c106e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984942u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984944u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984944u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4984894u;goto out_flags;}goto L4c103e;}
L4c1076:steps+=4;
r0=LD(u32,4,(12u+r6),4984950u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4984956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c10d8;
L4c1081:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c10d8;
L4c1085:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4984965u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1097;
L4c108a:steps+=2;
r7=(64u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4984979u,4984974u);r4=p;pc=t;goto out;}
L4c1093:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c10d8;
L4c1097:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984983u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984986u;if(X->exec(X->cpu,30,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984990u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984990u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984992u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4984994u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4984994u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c10e0;
L4c10a9:steps+=4;
r0=LD(u32,4,(12u+r6),4985001u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4985007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c10ca;
L4c10b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c10ca;
L4c10b8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4985016u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c10e0;
L4c10bd:steps+=2;
r7=(96u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4985030u,4985025u);r4=p;pc=t;goto out;}
L4c10c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c10e0;
L4c10ca:steps+=5;
r0=LD(u32,4,(7980668u),4985034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985039u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4985040u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4985042u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4985048u,4985043u);r4=p;pc=t;goto out;}
L4c10d8:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985048u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985048u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985050u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985050u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4985001u;goto out_flags;}goto L4c10a9;}
L4c10e0:steps+=3;
r0=LD(u32,4,(12u+r6),4985056u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4985059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c117b;
L4c10ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c117b;
L4c10f4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4985076u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1109;
L4c10f9:steps+=2;
r7=(128u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4985093u,4985088u);r4=p;pc=t;goto out;}
L4c1105:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c117b;
L4c1109:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985097u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985097u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985100u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985100u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985104u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985104u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985106u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985106u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985108u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985108u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c1142;
L4c111b:steps+=3;
r0=LD(u32,4,(12u+r6),4985115u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4985118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c1183;
L4c1123:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1183;
L4c1127:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4985127u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1142;
L4c112c:steps+=3;
r7=(160u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4985139u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985139u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4985146u,4985141u);r4=p;pc=t;goto out;}
L4c113a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1185;
L4c113e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985150u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985150u;}LOAD_REGS;LOAD_FLAGS;
L4c1142:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985154u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985154u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(0u+r3),4985158u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4985165u,4985160u);r4=p;pc=t;goto out;}
L4c114d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985165u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985165u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985169u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4985175u,4985170u);r4=p;pc=t;goto out;}
L4c1157:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985175u;if(X->exec(X->cpu,4,67216238182444ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985175u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985179u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4985185u,4985180u);r4=p;pc=t;goto out;}
L4c1161:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985185u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4985191u,4985186u);r4=p;pc=t;goto out;}
L4c1167:steps+=4;
r2=LD(u32,4,(332u+r6),4985191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985197u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4985202u,4985200u);r4=p;pc=t;goto out;}
L4c1172:steps+=7;
{u32 x=LD(u32,4,r4,4985202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4985203u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4985206u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4985209u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4985210u);r4+=4;goto out;}
L4c117b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985211u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985211u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985213u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985213u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4985115u;goto out_flags;}goto L4c111b;}
L4c1183:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4985219u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4985219u;}LOAD_REGS;LOAD_FLAGS;
L4c1185:steps+=5;
r1=LD(u32,4,(7980668u),4985221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985227u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4985228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4985230u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4985236u,4985231u);r4=p;pc=t;goto out;}
L4c1194:steps+=1;
X->fpc=4985236u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c11a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4985248u:goto L4c11a0;
case 4985309u:goto L4c11dd;
case 4985362u:goto L4c1212;
case 4985369u:goto L4c1219;
case 4985379u:goto L4c1223;
case 4985382u:goto L4c1226;
case 4985395u:goto L4c1233;
case 4985400u:goto L4c1238;
case 4985434u:goto L4c125a;
case 4985443u:goto L4c1263;
case 4985448u:goto L4c1268;
case 4985479u:goto L4c1287;
case 4985488u:goto L4c1290;
case 4985493u:goto L4c1295;
case 4985524u:goto L4c12b4;
case 4985533u:goto L4c12bd;
case 4985538u:goto L4c12c2;
case 4985572u:goto L4c12e4;
case 4985581u:goto L4c12ed;
case 4985586u:goto L4c12f2;
case 4985601u:goto L4c1301;
case 4985629u:goto L4c131d;
case 4985640u:goto L4c1328;
case 4985644u:goto L4c132c;
case 4985661u:goto L4c133d;
case 4985665u:goto L4c1341;
case 4985671u:goto L4c1347;
case 4985677u:goto L4c134d;
case 4985683u:goto L4c1353;
case 4985693u:goto L4c135d;
case 4985704u:goto L4c1368;
case 4985714u:goto L4c1372;
case 4985717u:goto L4c1375;
case 4985765u:goto L4c13a5;
case 4985775u:goto L4c13af;
case 4985779u:goto L4c13b3;
case 4985796u:goto L4c13c4;
case 4985800u:goto L4c13c8;
case 4985806u:goto L4c13ce;
case 4985812u:goto L4c13d4;
case 4985818u:goto L4c13da;
case 4985828u:goto L4c13e4;
case 4985835u:goto L4c13eb;
case 4985845u:goto L4c13f5;
case 4985848u:goto L4c13f8;
case 4985883u:goto L4c141b;
case 4985896u:goto L4c1428;
case 4985901u:goto L4c142d;
case 4985903u:goto L4c142f;
case 4985911u:goto L4c1437;
case 4985920u:goto L4c1440;
case 4985937u:goto L4c1451;
case 4985940u:goto L4c1454;
case 4985962u:goto L4c146a;
case 4986010u:goto L4c149a;
case 4986028u:goto L4c14ac;
case 4986037u:goto L4c14b5;
default:goto out_flags;}
L4c11a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4985248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4985254u);r4=p;}
{u32 x=7881577u,p=r4-4;ST(u32,4,p,x,4985256u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4985261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985267u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4985271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4985272u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4985273u);r4=p;}
r0=LD(u32,4,(8474856u),4985274u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985281u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,4985289u);
r6=LD(u32,4,(8u+r5),4985295u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4985300u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4985309u,4985304u);r4=p;pc=t;goto out;}
L4c11dd:steps+=12;
r6=r0;
r0=LD(u32,4,(8546708u),4985311u);
r1=LD(u32,4,(2372u+r0),4985316u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4985322u);r4=p;}
ST(u32,4,(36u+r4),r1,4985324u);
r7=15u;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,4985333u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),r7,4985342u);
ST(u32,4,(124u+r4),r3,4985349u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4985353u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4985362u,4985357u);r4=p;pc=t;goto out;}
L4c1212:steps+=2;
{u32 x=LD(u32,4,(120u+r4),4985362u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c1226;
L4c1219:steps+=3;
r2=LD(u32,4,(100u+r4),4985369u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985373u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4985379u,4985374u);r4=p;pc=t;goto out;}
L4c1223:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c1226:steps+=3;
r1=LD(u32,4,(120u+r6),4985382u);
r0=1u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4985395u,4985390u);r4=p;pc=t;goto out;}
L4c1233:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4985400u,4985395u);r4=p;pc=t;goto out;}
L4c1238:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4985405u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4985409u);r4=p;}
ST(u32,4,(24u+r1),r7,4985411u);
ST(u32,4,(20u+r1),r3,4985414u);
{u32 x=8085868u,p=r4-4;ST(u32,4,p,x,4985417u);r4=p;}
ST(u32,4,(72u+r4),r0,4985422u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4985426u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4985434u,4985429u);r4=p;pc=t;goto out;}
L4c125a:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4985434u);r4=p;}
r1=r6;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4985443u,4985438u);r4=p;pc=t;goto out;}
L4c1263:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4985448u,4985443u);r4=p;pc=t;goto out;}
L4c1268:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985448u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4985454u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4985458u);r4=p;}
ST(u32,4,(24u+r1),r7,4985460u);
ST(u32,4,(20u+r1),r3,4985463u);
{u32 x=8085872u,p=r4-4;ST(u32,4,p,x,4985466u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4985471u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4985479u,4985474u);r4=p;pc=t;goto out;}
L4c1287:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4985479u);r4=p;}
r1=r6;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4985488u,4985483u);r4=p;pc=t;goto out;}
L4c1290:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4985493u,4985488u);r4=p;pc=t;goto out;}
L4c1295:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985493u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4985499u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4985503u);r4=p;}
ST(u32,4,(24u+r1),r7,4985505u);
ST(u32,4,(20u+r1),r3,4985508u);
{u32 x=8085876u,p=r4-4;ST(u32,4,p,x,4985511u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4985516u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4985524u,4985519u);r4=p;pc=t;goto out;}
L4c12b4:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4985524u);r4=p;}
r1=r6;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4985533u,4985528u);r4=p;pc=t;goto out;}
L4c12bd:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4985538u,4985533u);r4=p;pc=t;goto out;}
L4c12c2:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4985543u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4985547u);r4=p;}
ST(u32,4,(24u+r1),r7,4985549u);
ST(u32,4,(20u+r1),r3,4985552u);
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,4985555u);r4=p;}
ST(u32,4,(68u+r4),r0,4985560u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4985564u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4985572u,4985567u);r4=p;pc=t;goto out;}
L4c12e4:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4985572u);r4=p;}
r1=r6;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4985581u,4985576u);r4=p;pc=t;goto out;}
L4c12ed:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4985586u,4985581u);r4=p;pc=t;goto out;}
L4c12f2:steps+=4;
r2=LD(u32,4,(32u+r4),4985586u);
r1=r0;
r0=(60u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4985601u,4985596u);r4=p;pc=t;goto out;}
L4c1301:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4985601u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,4985603u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r7,4985612u);
ST(u32,4,(96u+r4),r3,4985616u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4985620u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4985629u,4985624u);r4=p;pc=t;goto out;}
L4c131d:steps+=3;
{u32 x=LD(u32,4,(92u+r4),4985629u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(72u+r4),4985634u);
if(!cf)goto L4c132c;
L4c1328:steps+=1;
r7=(72u+r4);
L4c132c:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985648u);r4=p;}
r0=3u;
r1=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4985661u,4985656u);r4=p;pc=t;goto out;}
L4c133d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c1347;
L4c1341:steps+=2;
ST(u32,4,(20u+r4),r3,4985665u);
goto L4c135d;
L4c1347:steps+=3;
r0=LD(u32,4,(0u+r0),4985671u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c1353;
L4c134d:steps+=2;
ST(u32,4,(20u+r4),r3,4985677u);
goto L4c135d;
L4c1353:steps+=3;
r1=LD(u32,4,(24u+r4),4985683u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4985689u);
L4c135d:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(92u+r4),4985698u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c1375;
L4c1368:steps+=3;
r2=LD(u32,4,(72u+r4),4985704u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985708u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4985714u,4985709u);r4=p;pc=t;goto out;}
L4c1372:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c1375:steps+=11;
r0=15u;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4985722u);r4=p;}
{u32 x=8038664u,p=r4-4;ST(u32,4,p,x,4985724u);r4=p;}
r1=(104u+r4);
ST(u32,4,(100u+r4),r0,4985733u);
ST(u32,4,(96u+r4),r3,4985737u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4985741u);
ST(u32,4,(128u+r4),r0,4985745u);
ST(u32,4,(124u+r4),r3,4985752u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4985756u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4985765u,4985760u);r4=p;pc=t;goto out;}
L4c13a5:steps+=3;
{u32 x=LD(u32,4,(120u+r4),4985765u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(100u+r4),4985769u);
if(!cf)goto L4c13b3;
L4c13af:steps+=1;
r7=(100u+r4);
L4c13b3:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985783u);r4=p;}
r0=4u;
r1=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4985796u,4985791u);r4=p;pc=t;goto out;}
L4c13c4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c13ce;
L4c13c8:steps+=2;
ST(u32,4,(24u+r4),r3,4985800u);
goto L4c13e4;
L4c13ce:steps+=3;
r0=LD(u32,4,(0u+r0),4985806u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c13da;
L4c13d4:steps+=2;
ST(u32,4,(24u+r4),r3,4985812u);
goto L4c13e4;
L4c13da:steps+=3;
r1=LD(u32,4,(24u+r4),4985818u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4985824u);
L4c13e4:steps+=2;
{u32 x=LD(u32,4,(120u+r4),4985828u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c13f8;
L4c13eb:steps+=3;
r2=LD(u32,4,(100u+r4),4985835u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4985839u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4985845u,4985840u);r4=p;pc=t;goto out;}
L4c13f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c13f8:steps+=10;
r0=LD(u32,4,(8u+r5),4985848u);
r1=LD(u32,4,(8u+r0),4985851u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4985854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),15u,4985865u);
ST(u32,4,(116u+r4),r3,4985873u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4985877u);
if(!zf)goto L4c142f;
L4c141b:steps+=3;
r1=LD(u32,4,(120u+r6),4985883u);
r0=5u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4985896u,4985891u);r4=p;pc=t;goto out;}
L4c1428:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4985901u,4985896u);r4=p;pc=t;goto out;}
L4c142d:steps+=1;
r7=r0;
L4c142f:steps+=3;
r0=LD(u32,4,(20u+r4),4985903u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c1451;
L4c1437:steps+=2;
r0=(40u+r4);
{u32 t=5276816u,p=r4-4;ST(u32,4,p,4985920u,4985915u);r4=p;pc=t;goto out;}
L4c1440:steps+=3;
ST(u32,4,(136u+r4),r3,4985920u);
ST(u32,4,(28u+r4),1u,4985927u);
goto L4c1454;
L4c1451:steps+=1;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c1454:steps+=8;
r1=LD(u32,4,(24u+r4),4985940u);
r1=LD(u32,4,(68u+r1),4985944u);
r2=LD(u32,4,(32u+r4),4985947u);
r6=LD(u32,4,(0u+r2),4985951u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4985953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4985954u);r4=p;}
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4985962u,4985957u);r4=p;pc=t;goto out;}
L4c146a:steps+=16;
r1=LD(u32,4,(60u+r4),4985962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4985966u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4985972u);
r1=LD(u32,4,(84u+r4),4985974u);
ST(u32,4,(4u+r0),r1,4985978u);
r1=LD(u32,4,(88u+r4),4985981u);
ST(u32,4,(8u+r0),r1,4985985u);
r1=LD(u32,4,(92u+r4),4985988u);
ST(u32,4,(12u+r0),r1,4985992u);
r0=LD(u32,4,(64u+r4),4985995u);
r1=r2;
r2=LD(u32,4,(280u+r6),4986001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986007u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4986010u,4986008u);r4=p;pc=t;goto out;}
L4c149a:steps+=3;
ST(u32,4,(136u+r4),4294967295u,4986010u);
{u32 x=LD(u8,1,(28u+r4),4986021u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c14b5;
L4c14ac:steps+=2;
r6=(40u+r4);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4986037u,4986032u);r4=p;pc=t;goto out;}
L4c14b5:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),4986039u);
ST(u32,4,(0u+X->fs),r1,4986046u);
{u32 x=LD(u32,4,r4,4986053u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4986054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4986055u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4986056u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4986059u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4986060u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c14d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4986064u:goto L4c14d0;
case 4986086u:goto L4c14e6;
case 4986107u:goto L4c14fb;
case 4986113u:goto L4c1501;
case 4986118u:goto L4c1506;
case 4986121u:goto L4c1509;
case 4986134u:goto L4c1516;
case 4986168u:goto L4c1538;
case 4986177u:goto L4c1541;
case 4986182u:goto L4c1546;
case 4986217u:goto L4c1569;
case 4986226u:goto L4c1572;
case 4986231u:goto L4c1577;
case 4986266u:goto L4c159a;
case 4986275u:goto L4c15a3;
case 4986280u:goto L4c15a8;
case 4986318u:goto L4c15ce;
case 4986327u:goto L4c15d7;
case 4986332u:goto L4c15dc;
case 4986347u:goto L4c15eb;
case 4986391u:goto L4c1617;
default:goto out_flags;}
L4c14d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4986064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4986073u);r4=p;}
r3=LD(u32,4,(8u+r5),4986074u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4986077u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4986078u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4986086u,4986081u);r4=p;pc=t;goto out;}
L4c14e6:steps+=6;
r7=r0;
r0=LD(u32,4,(8546708u),4986088u);
r6=LD(u32,4,(2372u+r0),4986093u);
r0=LD(u32,4,(12u+r3),4986099u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4986102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c1509;
L4c14fb:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1506;
L4c1501:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4986113u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1516;
L4c1506:steps+=1;
r3=LD(u32,4,(8u+r5),4986118u);
L4c1509:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,4986121u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986126u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4986128u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4986134u,4986129u);r4=p;pc=t;goto out;}
L4c1516:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4986139u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986143u);r4=p;}
ST(u32,4,(24u+r1),15u,4986145u);
ST(u32,4,(20u+r1),r3,4986152u);
{u32 x=8085868u,p=r4-4;ST(u32,4,p,x,4986155u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4986160u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986168u,4986163u);r4=p;pc=t;goto out;}
L4c1538:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986168u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986177u,4986172u);r4=p;pc=t;goto out;}
L4c1541:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4986182u,4986177u);r4=p;pc=t;goto out;}
L4c1546:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986182u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4986188u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986192u);r4=p;}
ST(u32,4,(24u+r1),15u,4986194u);
ST(u32,4,(20u+r1),r3,4986201u);
{u32 x=8085872u,p=r4-4;ST(u32,4,p,x,4986204u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4986209u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986217u,4986212u);r4=p;pc=t;goto out;}
L4c1569:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986217u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986226u,4986221u);r4=p;pc=t;goto out;}
L4c1572:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4986231u,4986226u);r4=p;pc=t;goto out;}
L4c1577:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986231u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4986237u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986241u);r4=p;}
ST(u32,4,(24u+r1),15u,4986243u);
ST(u32,4,(20u+r1),r3,4986250u);
{u32 x=8085876u,p=r4-4;ST(u32,4,p,x,4986253u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4986258u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986266u,4986261u);r4=p;pc=t;goto out;}
L4c159a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986266u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986275u,4986270u);r4=p;pc=t;goto out;}
L4c15a3:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4986280u,4986275u);r4=p;pc=t;goto out;}
L4c15a8:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4986285u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986289u);r4=p;}
ST(u32,4,(24u+r1),15u,4986291u);
ST(u32,4,(20u+r1),r3,4986298u);
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,4986301u);r4=p;}
ST(u32,4,(60u+r4),r0,4986306u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4986310u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986318u,4986313u);r4=p;pc=t;goto out;}
L4c15ce:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986318u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986327u,4986322u);r4=p;pc=t;goto out;}
L4c15d7:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4986332u,4986327u);r4=p;pc=t;goto out;}
L4c15dc:steps+=4;
r2=LD(u32,4,(24u+r4),4986332u);
r1=r0;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4986347u,4986342u);r4=p;pc=t;goto out;}
L4c15eb:steps+=14;
r1=LD(u32,4,(24u+r4),4986347u);
r2=LD(u32,4,(0u+r6),4986351u);
r2=LD(u32,4,(304u+r2),4986353u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4986364u);
r1=LD(u32,4,(44u+r4),4986366u);
ST(u32,4,(4u+r0),r1,4986370u);
r1=LD(u32,4,(48u+r4),4986373u);
ST(u32,4,(8u+r0),r1,4986377u);
r1=LD(u32,4,(52u+r4),4986380u);
ST(u32,4,(12u+r0),r1,4986384u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4986391u,4986389u);r4=p;pc=t;goto out;}
L4c1617:steps+=7;
{u32 x=LD(u32,4,r4,4986391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4986392u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4986395u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4986398u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4986399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c1620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4986400u:goto L4c1620;
case 4986422u:goto L4c1636;
case 4986443u:goto L4c164b;
case 4986449u:goto L4c1651;
case 4986454u:goto L4c1656;
case 4986457u:goto L4c1659;
case 4986470u:goto L4c1666;
case 4986504u:goto L4c1688;
case 4986513u:goto L4c1691;
case 4986518u:goto L4c1696;
case 4986553u:goto L4c16b9;
case 4986562u:goto L4c16c2;
case 4986567u:goto L4c16c7;
case 4986602u:goto L4c16ea;
case 4986611u:goto L4c16f3;
case 4986616u:goto L4c16f8;
case 4986654u:goto L4c171e;
case 4986663u:goto L4c1727;
case 4986668u:goto L4c172c;
case 4986683u:goto L4c173b;
case 4986727u:goto L4c1767;
default:goto out_flags;}
L4c1620:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4986400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4986409u);r4=p;}
r3=LD(u32,4,(8u+r5),4986410u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4986413u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4986414u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4986422u,4986417u);r4=p;pc=t;goto out;}
L4c1636:steps+=6;
r7=r0;
r0=LD(u32,4,(8546708u),4986424u);
r6=LD(u32,4,(2372u+r0),4986429u);
r0=LD(u32,4,(12u+r3),4986435u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4986438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c1659;
L4c164b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1656;
L4c1651:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4986449u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1666;
L4c1656:steps+=1;
r3=LD(u32,4,(8u+r5),4986454u);
L4c1659:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,4986457u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986462u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4986464u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4986470u,4986465u);r4=p;pc=t;goto out;}
L4c1666:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4986475u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986479u);r4=p;}
ST(u32,4,(24u+r1),15u,4986481u);
ST(u32,4,(20u+r1),r3,4986488u);
{u32 x=8085868u,p=r4-4;ST(u32,4,p,x,4986491u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4986496u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986504u,4986499u);r4=p;pc=t;goto out;}
L4c1688:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986504u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986513u,4986508u);r4=p;pc=t;goto out;}
L4c1691:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4986518u,4986513u);r4=p;pc=t;goto out;}
L4c1696:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986518u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4986524u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986528u);r4=p;}
ST(u32,4,(24u+r1),15u,4986530u);
ST(u32,4,(20u+r1),r3,4986537u);
{u32 x=8085872u,p=r4-4;ST(u32,4,p,x,4986540u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4986545u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986553u,4986548u);r4=p;pc=t;goto out;}
L4c16b9:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986553u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986562u,4986557u);r4=p;pc=t;goto out;}
L4c16c2:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4986567u,4986562u);r4=p;pc=t;goto out;}
L4c16c7:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986567u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4986573u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986577u);r4=p;}
ST(u32,4,(24u+r1),15u,4986579u);
ST(u32,4,(20u+r1),r3,4986586u);
{u32 x=8085876u,p=r4-4;ST(u32,4,p,x,4986589u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4986594u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986602u,4986597u);r4=p;pc=t;goto out;}
L4c16ea:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986602u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986611u,4986606u);r4=p;pc=t;goto out;}
L4c16f3:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4986616u,4986611u);r4=p;pc=t;goto out;}
L4c16f8:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4986621u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986625u);r4=p;}
ST(u32,4,(24u+r1),15u,4986627u);
ST(u32,4,(20u+r1),r3,4986634u);
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,4986637u);r4=p;}
ST(u32,4,(60u+r4),r0,4986642u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4986646u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986654u,4986649u);r4=p;pc=t;goto out;}
L4c171e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986654u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986663u,4986658u);r4=p;pc=t;goto out;}
L4c1727:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4986668u,4986663u);r4=p;pc=t;goto out;}
L4c172c:steps+=4;
r2=LD(u32,4,(24u+r4),4986668u);
r1=r0;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4986683u,4986678u);r4=p;pc=t;goto out;}
L4c173b:steps+=14;
r1=LD(u32,4,(24u+r4),4986683u);
r2=LD(u32,4,(0u+r6),4986687u);
r2=LD(u32,4,(308u+r2),4986689u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4986700u);
r1=LD(u32,4,(44u+r4),4986702u);
ST(u32,4,(4u+r0),r1,4986706u);
r1=LD(u32,4,(48u+r4),4986709u);
ST(u32,4,(8u+r0),r1,4986713u);
r1=LD(u32,4,(52u+r4),4986716u);
ST(u32,4,(12u+r0),r1,4986720u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4986727u,4986725u);r4=p;pc=t;goto out;}
L4c1767:steps+=7;
{u32 x=LD(u32,4,r4,4986727u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4986728u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4986731u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4986734u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4986735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c1770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4986736u:goto L4c1770;
case 4986758u:goto L4c1786;
case 4986779u:goto L4c179b;
case 4986785u:goto L4c17a1;
case 4986790u:goto L4c17a6;
case 4986793u:goto L4c17a9;
case 4986806u:goto L4c17b6;
case 4986840u:goto L4c17d8;
case 4986849u:goto L4c17e1;
case 4986854u:goto L4c17e6;
case 4986889u:goto L4c1809;
case 4986898u:goto L4c1812;
case 4986903u:goto L4c1817;
case 4986938u:goto L4c183a;
case 4986947u:goto L4c1843;
case 4986952u:goto L4c1848;
case 4986990u:goto L4c186e;
case 4986999u:goto L4c1877;
case 4987004u:goto L4c187c;
case 4987019u:goto L4c188b;
case 4987063u:goto L4c18b7;
default:goto out_flags;}
L4c1770:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4986736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4986745u);r4=p;}
r3=LD(u32,4,(8u+r5),4986746u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4986749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4986750u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4986758u,4986753u);r4=p;pc=t;goto out;}
L4c1786:steps+=6;
r7=r0;
r0=LD(u32,4,(8546708u),4986760u);
r6=LD(u32,4,(2372u+r0),4986765u);
r0=LD(u32,4,(12u+r3),4986771u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4986774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c17a9;
L4c179b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c17a6;
L4c17a1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4986785u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c17b6;
L4c17a6:steps+=1;
r3=LD(u32,4,(8u+r5),4986790u);
L4c17a9:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,4986793u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4986800u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4986806u,4986801u);r4=p;pc=t;goto out;}
L4c17b6:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4986811u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986815u);r4=p;}
ST(u32,4,(24u+r1),15u,4986817u);
ST(u32,4,(20u+r1),r3,4986824u);
{u32 x=8085868u,p=r4-4;ST(u32,4,p,x,4986827u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4986832u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986840u,4986835u);r4=p;pc=t;goto out;}
L4c17d8:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986840u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986849u,4986844u);r4=p;pc=t;goto out;}
L4c17e1:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4986854u,4986849u);r4=p;pc=t;goto out;}
L4c17e6:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986854u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4986860u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986864u);r4=p;}
ST(u32,4,(24u+r1),15u,4986866u);
ST(u32,4,(20u+r1),r3,4986873u);
{u32 x=8085872u,p=r4-4;ST(u32,4,p,x,4986876u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4986881u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986889u,4986884u);r4=p;pc=t;goto out;}
L4c1809:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986889u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986898u,4986893u);r4=p;pc=t;goto out;}
L4c1812:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4986903u,4986898u);r4=p;pc=t;goto out;}
L4c1817:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4986903u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4986909u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986913u);r4=p;}
ST(u32,4,(24u+r1),15u,4986915u);
ST(u32,4,(20u+r1),r3,4986922u);
{u32 x=8085876u,p=r4-4;ST(u32,4,p,x,4986925u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4986930u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986938u,4986933u);r4=p;pc=t;goto out;}
L4c183a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986938u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986947u,4986942u);r4=p;pc=t;goto out;}
L4c1843:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4986952u,4986947u);r4=p;pc=t;goto out;}
L4c1848:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4986957u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986961u);r4=p;}
ST(u32,4,(24u+r1),15u,4986963u);
ST(u32,4,(20u+r1),r3,4986970u);
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,4986973u);r4=p;}
ST(u32,4,(60u+r4),r0,4986978u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4986982u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4986990u,4986985u);r4=p;pc=t;goto out;}
L4c186e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4986990u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4986999u,4986994u);r4=p;pc=t;goto out;}
L4c1877:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987004u,4986999u);r4=p;pc=t;goto out;}
L4c187c:steps+=4;
r2=LD(u32,4,(24u+r4),4987004u);
r1=r0;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4987019u,4987014u);r4=p;pc=t;goto out;}
L4c188b:steps+=14;
r1=LD(u32,4,(24u+r4),4987019u);
r2=LD(u32,4,(0u+r6),4987023u);
r2=LD(u32,4,(312u+r2),4987025u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4987036u);
r1=LD(u32,4,(44u+r4),4987038u);
ST(u32,4,(4u+r0),r1,4987042u);
r1=LD(u32,4,(48u+r4),4987045u);
ST(u32,4,(8u+r0),r1,4987049u);
r1=LD(u32,4,(52u+r4),4987052u);
ST(u32,4,(12u+r0),r1,4987056u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4987063u,4987061u);r4=p;pc=t;goto out;}
L4c18b7:steps+=7;
{u32 x=LD(u32,4,r4,4987063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4987064u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4987067u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4987070u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4987071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c18c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4987072u:goto L4c18c0;
case 4987094u:goto L4c18d6;
case 4987115u:goto L4c18eb;
case 4987121u:goto L4c18f1;
case 4987126u:goto L4c18f6;
case 4987129u:goto L4c18f9;
case 4987142u:goto L4c1906;
case 4987176u:goto L4c1928;
case 4987185u:goto L4c1931;
case 4987190u:goto L4c1936;
case 4987225u:goto L4c1959;
case 4987234u:goto L4c1962;
case 4987239u:goto L4c1967;
case 4987274u:goto L4c198a;
case 4987283u:goto L4c1993;
case 4987288u:goto L4c1998;
case 4987326u:goto L4c19be;
case 4987335u:goto L4c19c7;
case 4987340u:goto L4c19cc;
case 4987355u:goto L4c19db;
case 4987399u:goto L4c1a07;
default:goto out_flags;}
L4c18c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4987072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4987081u);r4=p;}
r3=LD(u32,4,(8u+r5),4987082u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4987085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4987086u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4987094u,4987089u);r4=p;pc=t;goto out;}
L4c18d6:steps+=6;
r7=r0;
r0=LD(u32,4,(8546708u),4987096u);
r6=LD(u32,4,(2372u+r0),4987101u);
r0=LD(u32,4,(12u+r3),4987107u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4987110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c18f9;
L4c18eb:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c18f6;
L4c18f1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4987121u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1906;
L4c18f6:steps+=1;
r3=LD(u32,4,(8u+r5),4987126u);
L4c18f9:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,4987129u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987134u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4987136u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4987142u,4987137u);r4=p;pc=t;goto out;}
L4c1906:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4987147u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987151u);r4=p;}
ST(u32,4,(24u+r1),15u,4987153u);
ST(u32,4,(20u+r1),r3,4987160u);
{u32 x=8085868u,p=r4-4;ST(u32,4,p,x,4987163u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4987168u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987176u,4987171u);r4=p;pc=t;goto out;}
L4c1928:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987176u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4987185u,4987180u);r4=p;pc=t;goto out;}
L4c1931:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987190u,4987185u);r4=p;pc=t;goto out;}
L4c1936:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987190u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4987196u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987200u);r4=p;}
ST(u32,4,(24u+r1),15u,4987202u);
ST(u32,4,(20u+r1),r3,4987209u);
{u32 x=8085872u,p=r4-4;ST(u32,4,p,x,4987212u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4987217u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987225u,4987220u);r4=p;pc=t;goto out;}
L4c1959:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987225u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4987234u,4987229u);r4=p;pc=t;goto out;}
L4c1962:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987239u,4987234u);r4=p;pc=t;goto out;}
L4c1967:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987239u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4987245u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987249u);r4=p;}
ST(u32,4,(24u+r1),15u,4987251u);
ST(u32,4,(20u+r1),r3,4987258u);
{u32 x=8085876u,p=r4-4;ST(u32,4,p,x,4987261u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4987266u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987274u,4987269u);r4=p;pc=t;goto out;}
L4c198a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987274u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4987283u,4987278u);r4=p;pc=t;goto out;}
L4c1993:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987288u,4987283u);r4=p;pc=t;goto out;}
L4c1998:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4987293u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987297u);r4=p;}
ST(u32,4,(24u+r1),15u,4987299u);
ST(u32,4,(20u+r1),r3,4987306u);
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,4987309u);r4=p;}
ST(u32,4,(60u+r4),r0,4987314u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4987318u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987326u,4987321u);r4=p;pc=t;goto out;}
L4c19be:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987326u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4987335u,4987330u);r4=p;pc=t;goto out;}
L4c19c7:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987340u,4987335u);r4=p;pc=t;goto out;}
L4c19cc:steps+=4;
r2=LD(u32,4,(24u+r4),4987340u);
r1=r0;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4987355u,4987350u);r4=p;pc=t;goto out;}
L4c19db:steps+=14;
r1=LD(u32,4,(24u+r4),4987355u);
r2=LD(u32,4,(0u+r6),4987359u);
r2=LD(u32,4,(316u+r2),4987361u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4987372u);
r1=LD(u32,4,(44u+r4),4987374u);
ST(u32,4,(4u+r0),r1,4987378u);
r1=LD(u32,4,(48u+r4),4987381u);
ST(u32,4,(8u+r0),r1,4987385u);
r1=LD(u32,4,(52u+r4),4987388u);
ST(u32,4,(12u+r0),r1,4987392u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4987399u,4987397u);r4=p;pc=t;goto out;}
L4c1a07:steps+=7;
{u32 x=LD(u32,4,r4,4987399u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4987400u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4987403u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4987406u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4987407u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c1a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4987408u:goto L4c1a10;
case 4987430u:goto L4c1a26;
case 4987451u:goto L4c1a3b;
case 4987457u:goto L4c1a41;
case 4987462u:goto L4c1a46;
case 4987465u:goto L4c1a49;
case 4987478u:goto L4c1a56;
case 4987512u:goto L4c1a78;
case 4987521u:goto L4c1a81;
case 4987526u:goto L4c1a86;
case 4987561u:goto L4c1aa9;
case 4987570u:goto L4c1ab2;
case 4987575u:goto L4c1ab7;
case 4987610u:goto L4c1ada;
case 4987619u:goto L4c1ae3;
case 4987624u:goto L4c1ae8;
case 4987662u:goto L4c1b0e;
case 4987671u:goto L4c1b17;
case 4987676u:goto L4c1b1c;
case 4987691u:goto L4c1b2b;
case 4987735u:goto L4c1b57;
default:goto out_flags;}
L4c1a10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4987408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4987417u);r4=p;}
r3=LD(u32,4,(8u+r5),4987418u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4987421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4987422u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4987430u,4987425u);r4=p;pc=t;goto out;}
L4c1a26:steps+=6;
r7=r0;
r0=LD(u32,4,(8546708u),4987432u);
r6=LD(u32,4,(2372u+r0),4987437u);
r0=LD(u32,4,(12u+r3),4987443u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4987446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c1a49;
L4c1a3b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1a46;
L4c1a41:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4987457u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1a56;
L4c1a46:steps+=1;
r3=LD(u32,4,(8u+r5),4987462u);
L4c1a49:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,4987465u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987470u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4987472u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4987478u,4987473u);r4=p;pc=t;goto out;}
L4c1a56:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4987483u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987487u);r4=p;}
ST(u32,4,(24u+r1),15u,4987489u);
ST(u32,4,(20u+r1),r3,4987496u);
{u32 x=8085868u,p=r4-4;ST(u32,4,p,x,4987499u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4987504u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987512u,4987507u);r4=p;pc=t;goto out;}
L4c1a78:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987512u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4987521u,4987516u);r4=p;pc=t;goto out;}
L4c1a81:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987526u,4987521u);r4=p;pc=t;goto out;}
L4c1a86:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987526u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4987532u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987536u);r4=p;}
ST(u32,4,(24u+r1),15u,4987538u);
ST(u32,4,(20u+r1),r3,4987545u);
{u32 x=8085872u,p=r4-4;ST(u32,4,p,x,4987548u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4987553u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987561u,4987556u);r4=p;pc=t;goto out;}
L4c1aa9:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987561u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4987570u,4987565u);r4=p;pc=t;goto out;}
L4c1ab2:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987575u,4987570u);r4=p;pc=t;goto out;}
L4c1ab7:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987575u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4987581u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987585u);r4=p;}
ST(u32,4,(24u+r1),15u,4987587u);
ST(u32,4,(20u+r1),r3,4987594u);
{u32 x=8085876u,p=r4-4;ST(u32,4,p,x,4987597u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4987602u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987610u,4987605u);r4=p;pc=t;goto out;}
L4c1ada:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987610u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4987619u,4987614u);r4=p;pc=t;goto out;}
L4c1ae3:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987624u,4987619u);r4=p;pc=t;goto out;}
L4c1ae8:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4987629u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987633u);r4=p;}
ST(u32,4,(24u+r1),15u,4987635u);
ST(u32,4,(20u+r1),r3,4987642u);
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,4987645u);r4=p;}
ST(u32,4,(60u+r4),r0,4987650u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4987654u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987662u,4987657u);r4=p;pc=t;goto out;}
L4c1b0e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987662u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4987671u,4987666u);r4=p;pc=t;goto out;}
L4c1b17:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987676u,4987671u);r4=p;pc=t;goto out;}
L4c1b1c:steps+=4;
r2=LD(u32,4,(24u+r4),4987676u);
r1=r0;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4987691u,4987686u);r4=p;pc=t;goto out;}
L4c1b2b:steps+=14;
r1=LD(u32,4,(24u+r4),4987691u);
r2=LD(u32,4,(0u+r6),4987695u);
r2=LD(u32,4,(320u+r2),4987697u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4987708u);
r1=LD(u32,4,(44u+r4),4987710u);
ST(u32,4,(4u+r0),r1,4987714u);
r1=LD(u32,4,(48u+r4),4987717u);
ST(u32,4,(8u+r0),r1,4987721u);
r1=LD(u32,4,(52u+r4),4987724u);
ST(u32,4,(12u+r0),r1,4987728u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4987735u,4987733u);r4=p;pc=t;goto out;}
L4c1b57:steps+=7;
{u32 x=LD(u32,4,r4,4987735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4987736u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4987739u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4987742u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4987743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c1b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4987744u:goto L4c1b60;
case 4987766u:goto L4c1b76;
case 4987787u:goto L4c1b8b;
case 4987793u:goto L4c1b91;
case 4987798u:goto L4c1b96;
case 4987801u:goto L4c1b99;
case 4987814u:goto L4c1ba6;
case 4987848u:goto L4c1bc8;
case 4987857u:goto L4c1bd1;
case 4987862u:goto L4c1bd6;
case 4987897u:goto L4c1bf9;
case 4987906u:goto L4c1c02;
case 4987911u:goto L4c1c07;
case 4987946u:goto L4c1c2a;
case 4987955u:goto L4c1c33;
case 4987960u:goto L4c1c38;
case 4987998u:goto L4c1c5e;
case 4988007u:goto L4c1c67;
case 4988012u:goto L4c1c6c;
case 4988027u:goto L4c1c7b;
case 4988071u:goto L4c1ca7;
default:goto out_flags;}
L4c1b60:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4987744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4987753u);r4=p;}
r3=LD(u32,4,(8u+r5),4987754u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4987757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4987758u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4987766u,4987761u);r4=p;pc=t;goto out;}
L4c1b76:steps+=6;
r7=r0;
r0=LD(u32,4,(8546708u),4987768u);
r6=LD(u32,4,(2372u+r0),4987773u);
r0=LD(u32,4,(12u+r3),4987779u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4987782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c1b99;
L4c1b8b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1b96;
L4c1b91:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4987793u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1ba6;
L4c1b96:steps+=1;
r3=LD(u32,4,(8u+r5),4987798u);
L4c1b99:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,4987801u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4987808u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4987814u,4987809u);r4=p;pc=t;goto out;}
L4c1ba6:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4987819u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987823u);r4=p;}
ST(u32,4,(24u+r1),15u,4987825u);
ST(u32,4,(20u+r1),r3,4987832u);
{u32 x=8085868u,p=r4-4;ST(u32,4,p,x,4987835u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4987840u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987848u,4987843u);r4=p;pc=t;goto out;}
L4c1bc8:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987848u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4987857u,4987852u);r4=p;pc=t;goto out;}
L4c1bd1:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987862u,4987857u);r4=p;pc=t;goto out;}
L4c1bd6:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987862u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4987868u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987872u);r4=p;}
ST(u32,4,(24u+r1),15u,4987874u);
ST(u32,4,(20u+r1),r3,4987881u);
{u32 x=8085872u,p=r4-4;ST(u32,4,p,x,4987884u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4987889u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987897u,4987892u);r4=p;pc=t;goto out;}
L4c1bf9:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987897u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4987906u,4987901u);r4=p;pc=t;goto out;}
L4c1c02:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987911u,4987906u);r4=p;pc=t;goto out;}
L4c1c07:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4987911u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4987917u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987921u);r4=p;}
ST(u32,4,(24u+r1),15u,4987923u);
ST(u32,4,(20u+r1),r3,4987930u);
{u32 x=8085876u,p=r4-4;ST(u32,4,p,x,4987933u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4987938u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987946u,4987941u);r4=p;pc=t;goto out;}
L4c1c2a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987946u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4987955u,4987950u);r4=p;pc=t;goto out;}
L4c1c33:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4987960u,4987955u);r4=p;pc=t;goto out;}
L4c1c38:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4987965u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987969u);r4=p;}
ST(u32,4,(24u+r1),15u,4987971u);
ST(u32,4,(20u+r1),r3,4987978u);
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,4987981u);r4=p;}
ST(u32,4,(60u+r4),r0,4987986u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4987990u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4987998u,4987993u);r4=p;pc=t;goto out;}
L4c1c5e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4987998u);r4=p;}
r1=r7;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4988007u,4988002u);r4=p;pc=t;goto out;}
L4c1c67:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4988012u,4988007u);r4=p;pc=t;goto out;}
L4c1c6c:steps+=4;
r2=LD(u32,4,(24u+r4),4988012u);
r1=r0;
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4988027u,4988022u);r4=p;pc=t;goto out;}
L4c1c7b:steps+=14;
r1=LD(u32,4,(24u+r4),4988027u);
r2=LD(u32,4,(0u+r6),4988031u);
r2=LD(u32,4,(324u+r2),4988033u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,4988044u);
r1=LD(u32,4,(44u+r4),4988046u);
ST(u32,4,(4u+r0),r1,4988050u);
r1=LD(u32,4,(48u+r4),4988053u);
ST(u32,4,(8u+r0),r1,4988057u);
r1=LD(u32,4,(52u+r4),4988060u);
ST(u32,4,(12u+r0),r1,4988064u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4988071u,4988069u);r4=p;pc=t;goto out;}
L4c1ca7:steps+=7;
{u32 x=LD(u32,4,r4,4988071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4988072u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4988075u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4988078u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4988079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c1cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4988080u:goto L4c1cb0;
case 4988094u:goto L4c1cbe;
case 4988117u:goto L4c1cd5;
case 4988121u:goto L4c1cd9;
case 4988125u:goto L4c1cdd;
case 4988130u:goto L4c1ce2;
case 4988138u:goto L4c1cea;
case 4988143u:goto L4c1cef;
case 4988147u:goto L4c1cf3;
case 4988155u:goto L4c1cfb;
case 4988157u:goto L4c1cfd;
case 4988168u:goto L4c1d08;
case 4988175u:goto L4c1d0f;
case 4988208u:goto L4c1d30;
case 4988217u:goto L4c1d39;
case 4988226u:goto L4c1d42;
case 4988239u:goto L4c1d4f;
default:goto out_flags;}
L4c1cb0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4988080u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4988081u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4988082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4988083u);r4=p;}
r6=LD(u32,4,(20u+r4),4988084u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4988088u);r4=p;}
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4988094u,4988089u);r4=p;pc=t;goto out;}
L4c1cbe:steps+=6;
r7=LD(u32,4,(120u+r0),4988094u);
r6=LD(u32,4,(12u+r7),4988097u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4988100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8546708u),4988103u);
r5=LD(u32,4,(2372u+r1),4988109u);
if(!cf)goto L4c1cd9;
L4c1cd5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c1cdd;
L4c1cd9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c1d0f;
L4c1cdd:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4988125u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c1cea;
L4c1ce2:steps+=3;
r6=LD(u32,4,(8u+r6),4988130u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c1d0f;
L4c1cea:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4988143u,4988138u);r4=p;pc=t;goto out;}
L4c1cef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c1cfb;
L4c1cf3:steps+=3;
r6=LD(u32,4,(8u+r6),4988147u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c1cfd;
L4c1cfb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c1cfd:steps+=4;
r0=LD(u32,4,(16u+r7),4988157u);
r2=LD(u32,4,(60u+r0),4988160u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4988163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c1d0f;
L4c1d08:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4988175u,4988170u);r4=p;pc=t;goto out;}
L4c1d0f:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(24u+r1),15u,4988184u);
ST(u32,4,(20u+r1),r3,4988191u);
ST(u32,4,(44u+r4),r4,4988194u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4988198u);
r7=(1u+r0);
r4=(0u+r4);
L4c1d30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4988208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4988208u;goto out_flags;}goto L4c1d30;}
L4c1d39:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4988219u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4988220u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4988226u,4988221u);r4=p;pc=t;goto out;}
L4c1d42:steps+=4;
r0=LD(u32,4,(0u+r5),4988226u);
r2=LD(u32,4,(348u+r0),4988229u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4988239u,4988237u);r4=p;pc=t;goto out;}
L4c1d4f:steps+=7;
{u32 x=LD(u32,4,r4,4988239u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4988240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4988241u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4988244u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4988245u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4988246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c1d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4988256u:goto L4c1d60;
case 4988271u:goto L4c1d6f;
case 4988305u:goto L4c1d91;
case 4988315u:goto L4c1d9b;
case 4988332u:goto L4c1dac;
case 4988349u:goto L4c1dbd;
case 4988371u:goto L4c1dd3;
case 4988376u:goto L4c1dd8;
case 4988387u:goto L4c1de3;
case 4988399u:goto L4c1def;
case 4988411u:goto L4c1dfb;
case 4988426u:goto L4c1e0a;
case 4988435u:goto L4c1e13;
case 4988445u:goto L4c1e1d;
case 4988452u:goto L4c1e24;
case 4988463u:goto L4c1e2f;
default:goto out_flags;}
L4c1d60:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4988259u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4988260u);r4=p;}
r6=LD(u32,4,(40u+r4),4988261u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4988265u);r4=p;}
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4988271u,4988266u);r4=p;pc=t;goto out;}
L4c1d6f:steps+=9;
r1=LD(u32,4,(8u+r6),4988271u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4988274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r0;
r0=LD(u32,4,(8546708u),4988279u);
r3=LD(u32,4,(2372u+r0),4988284u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r7),4988296u);
if(((sf^of)|zf))goto L4c1e13;
L4c1d91:steps+=2;
r0=4u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4988315u,4988310u);r4=p;pc=t;goto out;}
L4c1d9b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988315u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988315u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(120u+r7),4988319u);
r0=3u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4988332u,4988327u);r4=p;pc=t;goto out;}
L4c1dac:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988332u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988332u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(120u+r7),4988336u);
r0=2u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4988349u,4988344u);r4=p;pc=t;goto out;}
L4c1dbd:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988349u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988349u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(120u+r7),4988353u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
r6=r4;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4988371u,4988366u);r4=p;pc=t;goto out;}
L4c1dd3:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4988376u,4988371u);r4=p;pc=t;goto out;}
L4c1dd8:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988376u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988376u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r6),r0,4988380u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4988387u,4988382u);r4=p;pc=t;goto out;}
L4c1de3:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988387u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988387u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r6),r0,4988391u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4988399u,4988394u);r4=p;pc=t;goto out;}
L4c1def:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4988399u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4988399u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r6),r0,4988403u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4988411u,4988406u);r4=p;pc=t;goto out;}
L4c1dfb:steps+=5;
ST(u32,4,(12u+r6),r0,4988411u);
r2=LD(u32,4,(0u+r3),4988414u);
r0=LD(u32,4,(292u+r2),4988416u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4988426u,4988424u);r4=p;pc=t;goto out;}
L4c1e0a:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4988428u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4988429u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4988430u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4988434u);r4+=4;goto out;}
L4c1e13:steps+=2;
r0=1u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4988445u,4988440u);r4=p;pc=t;goto out;}
L4c1e1d:steps+=2;
r6=LD(u32,4,(0u+r3),4988445u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4988452u,4988447u);r4=p;pc=t;goto out;}
L4c1e24:steps+=4;
r2=LD(u32,4,(300u+r6),4988452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4988458u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4988463u,4988461u);r4=p;pc=t;goto out;}
L4c1e2f:steps+=6;
{u32 x=LD(u32,4,r4,4988463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4988464u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4988467u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4988471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c1e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4988480u:goto L4c1e40;
case 4988493u:goto L4c1e4d;
default:goto out_flags;}
L4c1e40:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4988480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4988481u);r4=p;}
r6=LD(u32,4,(8546708u),4988482u);
{u32 t=4506384u,p=r4-4;ST(u32,4,p,4988493u,4988488u);r4=p;pc=t;goto out;}
L4c1e4d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4988495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4988496u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4988497u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c1e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4988512u:goto L4c1e60;
case 4988532u:goto L4c1e74;
case 4988583u:goto L4c1ea7;
case 4988594u:goto L4c1eb2;
case 4988598u:goto L4c1eb6;
case 4988615u:goto L4c1ec7;
case 4988619u:goto L4c1ecb;
case 4988625u:goto L4c1ed1;
case 4988631u:goto L4c1ed7;
case 4988637u:goto L4c1edd;
case 4988647u:goto L4c1ee7;
case 4988654u:goto L4c1eee;
case 4988664u:goto L4c1ef8;
case 4988667u:goto L4c1efb;
case 4988690u:goto L4c1f12;
case 4988706u:goto L4c1f22;
case 4988736u:goto L4c1f40;
case 4988745u:goto L4c1f49;
case 4988750u:goto L4c1f4e;
case 4988781u:goto L4c1f6d;
case 4988790u:goto L4c1f76;
case 4988795u:goto L4c1f7b;
case 4988826u:goto L4c1f9a;
case 4988835u:goto L4c1fa3;
case 4988840u:goto L4c1fa8;
case 4988874u:goto L4c1fca;
case 4988883u:goto L4c1fd3;
case 4988888u:goto L4c1fd8;
case 4988903u:goto L4c1fe7;
case 4988957u:goto L4c201d;
default:goto out_flags;}
L4c1e60:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4988512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4988521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4988522u);r4=p;}
r6=LD(u32,4,(8u+r5),4988523u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4988526u);r4=p;}
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4988532u,4988527u);r4=p;pc=t;goto out;}
L4c1e74:steps+=12;
r6=r0;
r0=LD(u32,4,(8546708u),4988534u);
r1=LD(u32,4,(2372u+r0),4988539u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4988545u);r4=p;}
ST(u32,4,(24u+r4),r1,4988547u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8038664u,p=r4-4;ST(u32,4,p,x,4988553u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,4988562u);
ST(u32,4,(72u+r4),r3,4988570u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4988574u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4988583u,4988578u);r4=p;pc=t;goto out;}
L4c1ea7:steps+=3;
{u32 x=LD(u32,4,(68u+r4),4988583u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(48u+r4),4988588u);
if(!cf)goto L4c1eb6;
L4c1eb2:steps+=1;
r7=(48u+r4);
L4c1eb6:steps+=5;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4988602u);r4=p;}
r0=1u;
r1=r6;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4988615u,4988610u);r4=p;pc=t;goto out;}
L4c1ec7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c1ed1;
L4c1ecb:steps+=2;
ST(u32,4,(12u+r4),r3,4988619u);
goto L4c1ee7;
L4c1ed1:steps+=3;
r0=LD(u32,4,(0u+r0),4988625u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c1edd;
L4c1ed7:steps+=2;
ST(u32,4,(12u+r4),r3,4988631u);
goto L4c1ee7;
L4c1edd:steps+=3;
r1=LD(u32,4,(12u+r4),4988637u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4988643u);
L4c1ee7:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4988647u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c1efb;
L4c1eee:steps+=3;
r2=LD(u32,4,(48u+r4),4988654u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4988658u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4988664u,4988659u);r4=p;pc=t;goto out;}
L4c1ef8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c1efb:steps+=6;
{u32 x=LD(u32,4,(12u+r4),4988667u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(68u+r4),r7,4988676u);
ST(u32,4,(64u+r4),r3,4988680u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4988684u);
if(!zf)goto L4c1f22;
L4c1f12:steps+=5;
r0=LD(u32,4,(8u+r5),4988690u);
{u32 x=8038664u,p=r4-4;ST(u32,4,p,x,4988693u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4988698u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4988700u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4988706u,4988701u);r4=p;pc=t;goto out;}
L4c1f22:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4988711u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4988715u);r4=p;}
ST(u32,4,(24u+r1),r7,4988717u);
ST(u32,4,(20u+r1),r3,4988720u);
{u32 x=8085868u,p=r4-4;ST(u32,4,p,x,4988723u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4988728u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4988736u,4988731u);r4=p;pc=t;goto out;}
L4c1f40:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4988736u);r4=p;}
r1=r6;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4988745u,4988740u);r4=p;pc=t;goto out;}
L4c1f49:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4988750u,4988745u);r4=p;pc=t;goto out;}
L4c1f4e:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4988750u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4988756u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4988760u);r4=p;}
ST(u32,4,(24u+r1),r7,4988762u);
ST(u32,4,(20u+r1),r3,4988765u);
{u32 x=8085872u,p=r4-4;ST(u32,4,p,x,4988768u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4988773u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4988781u,4988776u);r4=p;pc=t;goto out;}
L4c1f6d:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4988781u);r4=p;}
r1=r6;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4988790u,4988785u);r4=p;pc=t;goto out;}
L4c1f76:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4988795u,4988790u);r4=p;pc=t;goto out;}
L4c1f7b:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4988795u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4988801u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4988805u);r4=p;}
ST(u32,4,(24u+r1),r7,4988807u);
ST(u32,4,(20u+r1),r3,4988810u);
{u32 x=8085876u,p=r4-4;ST(u32,4,p,x,4988813u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4988818u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4988826u,4988821u);r4=p;pc=t;goto out;}
L4c1f9a:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4988826u);r4=p;}
r1=r6;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4988835u,4988830u);r4=p;pc=t;goto out;}
L4c1fa3:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4988840u,4988835u);r4=p;pc=t;goto out;}
L4c1fa8:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4988845u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4988849u);r4=p;}
ST(u32,4,(24u+r1),r7,4988851u);
ST(u32,4,(20u+r1),r3,4988854u);
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,4988857u);r4=p;}
ST(u32,4,(60u+r4),r0,4988862u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4988866u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4988874u,4988869u);r4=p;pc=t;goto out;}
L4c1fca:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4988874u);r4=p;}
r1=r6;
{u32 t=5002704u,p=r4-4;ST(u32,4,p,4988883u,4988878u);r4=p;pc=t;goto out;}
L4c1fd3:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4988888u,4988883u);r4=p;pc=t;goto out;}
L4c1fd8:steps+=4;
r2=LD(u32,4,(24u+r4),4988888u);
r1=r0;
r0=(36u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4988903u,4988898u);r4=p;pc=t;goto out;}
L4c1fe7:steps+=17;
r6=LD(u32,4,(28u+r4),4988903u);
r1=LD(u32,4,(20u+r4),4988907u);
r2=LD(u32,4,(0u+r1),4988911u);
r2=LD(u32,4,(356u+r2),4988913u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r6,4988924u);
r6=LD(u32,4,(48u+r4),4988926u);
ST(u32,4,(4u+r0),r6,4988930u);
r6=LD(u32,4,(52u+r4),4988933u);
ST(u32,4,(8u+r0),r6,4988937u);
r6=LD(u32,4,(56u+r4),4988940u);
ST(u32,4,(12u+r0),r6,4988944u);
r0=LD(u32,4,(28u+r4),4988947u);
r0=LD(u32,4,(68u+r0),4988951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4988954u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4988957u,4988955u);r4=p;pc=t;goto out;}
L4c201d:steps+=7;
{u32 x=LD(u32,4,r4,4988957u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4988958u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4988961u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4988964u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4988965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4988976u:goto L4c2030;
case 4988987u:goto L4c203b;
case 4989013u:goto L4c2055;
case 4989020u:goto L4c205c;
case 4989031u:goto L4c2067;
default:goto out_flags;}
L4c2030:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4988976u);r4=p;}
r6=LD(u32,4,(8u+r4),4988977u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4988981u);r4=p;}
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4988987u,4988982u);r4=p;pc=t;goto out;}
L4c203b:steps+=6;
r1=r0;
r0=LD(u32,4,(8546708u),4988989u);
r6=LD(u32,4,(2372u+r0),4988994u);
r1=LD(u32,4,(120u+r1),4989000u);
r0=1u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4989013u,4989008u);r4=p;pc=t;goto out;}
L4c2055:steps+=2;
r7=LD(u32,4,(0u+r6),4989013u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4989020u,4989015u);r4=p;pc=t;goto out;}
L4c205c:steps+=4;
r2=LD(u32,4,(284u+r7),4989020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989026u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4989031u,4989029u);r4=p;pc=t;goto out;}
L4c2067:steps+=4;
{u32 x=LD(u32,4,r4,4989031u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4989034u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4989035u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4989040u:goto L4c2070;
case 4989051u:goto L4c207b;
case 4989077u:goto L4c2095;
case 4989084u:goto L4c209c;
case 4989095u:goto L4c20a7;
default:goto out_flags;}
L4c2070:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4989040u);r4=p;}
r6=LD(u32,4,(8u+r4),4989041u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4989045u);r4=p;}
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4989051u,4989046u);r4=p;pc=t;goto out;}
L4c207b:steps+=6;
r1=r0;
r0=LD(u32,4,(8546708u),4989053u);
r6=LD(u32,4,(2372u+r0),4989058u);
r1=LD(u32,4,(120u+r1),4989064u);
r0=1u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4989077u,4989072u);r4=p;pc=t;goto out;}
L4c2095:steps+=2;
r7=LD(u32,4,(0u+r6),4989077u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4989084u,4989079u);r4=p;pc=t;goto out;}
L4c209c:steps+=4;
r2=LD(u32,4,(288u+r7),4989084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989090u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4989095u,4989093u);r4=p;pc=t;goto out;}
L4c20a7:steps+=4;
{u32 x=LD(u32,4,r4,4989095u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4989098u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4989099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c20b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4989104u:goto L4c20b0;
case 4989125u:goto L4c20c5;
default:goto out_flags;}
L4c20b0:steps+=5;
r0=LD(u32,4,(8546708u),4989104u);
r1=LD(u32,4,(2372u+r0),4989109u);
r2=LD(u32,4,(0u+r1),4989115u);
r0=LD(u32,4,(360u+r2),4989117u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4989125u,4989123u);r4=p;pc=t;goto out;}
L4c20c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4989127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c20d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4989136u:goto L4c20d0;
case 4989153u:goto L4c20e1;
default:goto out_flags;}
L4c20d0:steps+=4;
r0=LD(u32,4,(8546708u),4989136u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4989141u);r4=p;}
r6=LD(u32,4,(2372u+r0),4989142u);
{u32 t=4399520u,p=r4-4;ST(u32,4,p,4989153u,4989148u);r4=p;pc=t;goto out;}
L4c20e1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4989155u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4989156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c20f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4989168u:goto L4c20f0;
case 4989226u:goto L4c212a;
case 4989239u:goto L4c2137;
case 4989243u:goto L4c213b;
case 4989247u:goto L4c213f;
case 4989252u:goto L4c2144;
case 4989260u:goto L4c214c;
case 4989265u:goto L4c2151;
case 4989269u:goto L4c2155;
case 4989277u:goto L4c215d;
case 4989279u:goto L4c215f;
case 4989290u:goto L4c216a;
case 4989297u:goto L4c2171;
case 4989299u:goto L4c2173;
case 4989301u:goto L4c2175;
case 4989328u:goto L4c2190;
case 4989337u:goto L4c2199;
case 4989350u:goto L4c21a6;
case 4989385u:goto L4c21c9;
case 4989402u:goto L4c21da;
case 4989409u:goto L4c21e1;
case 4989419u:goto L4c21eb;
case 4989422u:goto L4c21ee;
case 4989450u:goto L4c220a;
default:goto out_flags;}
L4c20f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4989168u);r4=p;}
{u32 x=7881512u,p=r4-4;ST(u32,4,p,x,4989170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4989175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989181u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4989185u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4989192u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4989196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4989197u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4989198u);r4=p;}
r0=LD(u32,4,(8474856u),4989199u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989206u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4989211u);
r6=LD(u32,4,(68u+r4),4989217u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4989226u,4989221u);r4=p;pc=t;goto out;}
L4c212a:steps+=5;
r7=LD(u32,4,(120u+r0),4989226u);
r6=LD(u32,4,(12u+r7),4989229u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4989234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c213b;
L4c2137:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c213f;
L4c213b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2175;
L4c213f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4989247u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c214c;
L4c2144:steps+=3;
r1=LD(u32,4,(8u+r6),4989252u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2175;
L4c214c:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4989265u,4989260u);r4=p;pc=t;goto out;}
L4c2151:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c215d;
L4c2155:steps+=3;
r6=LD(u32,4,(8u+r6),4989269u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c215f;
L4c215d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c215f:steps+=4;
r0=LD(u32,4,(16u+r7),4989279u);
r1=LD(u32,4,(60u+r0),4989282u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4989285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2173;
L4c216a:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4989297u,4989292u);r4=p;pc=t;goto out;}
L4c2171:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c2173:steps+=1;
r1=r6;
L4c2175:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4989308u);
ST(u32,4,(40u+r4),r3,4989312u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4989316u);
r6=(1u+r0);
goto L4c2190;
L4c2190:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4989328u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4989328u;goto out_flags;}goto L4c2190;}
L4c2199:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4989340u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4989350u,4989345u);r4=p;pc=t;goto out;}
L4c21a6:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4989355u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4989359u);r4=p;}
ST(u32,4,(92u+r4),r3,4989361u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4989365u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4989370u);
ST(u32,4,(20u+r1),r3,4989373u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4989376u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4989377u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4989385u,4989380u);r4=p;pc=t;goto out;}
L4c21c9:steps+=4;
r0=LD(u32,4,(8546708u),4989385u);
r0=LD(u32,4,(2372u+r0),4989390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989396u);r4=p;}
{u32 t=4980448u,p=r4-4;ST(u32,4,p,4989402u,4989397u);r4=p;pc=t;goto out;}
L4c21da:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4989402u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c21ee;
L4c21e1:steps+=3;
r1=LD(u32,4,(24u+r4),4989409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4989413u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4989419u,4989414u);r4=p;pc=t;goto out;}
L4c21eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c21ee:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4989424u);
ST(u32,4,(0u+X->fs),r1,4989428u);
{u32 x=LD(u32,4,r4,4989435u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4989436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4989437u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4989438u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4989439u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4989450u,4989445u);r4=p;pc=t;goto out;}
L4c220a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4989453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4989456u:goto L4c2210;
case 4989517u:goto L4c224d;
case 4989534u:goto L4c225e;
case 4989538u:goto L4c2262;
case 4989542u:goto L4c2266;
case 4989547u:goto L4c226b;
case 4989555u:goto L4c2273;
case 4989560u:goto L4c2278;
case 4989564u:goto L4c227c;
case 4989572u:goto L4c2284;
case 4989574u:goto L4c2286;
case 4989585u:goto L4c2291;
case 4989592u:goto L4c2298;
case 4989594u:goto L4c229a;
case 4989596u:goto L4c229c;
case 4989618u:goto L4c22b2;
case 4989627u:goto L4c22bb;
case 4989640u:goto L4c22c8;
case 4989662u:goto L4c22de;
case 4989680u:goto L4c22f0;
case 4989684u:goto L4c22f4;
case 4989690u:goto L4c22fa;
case 4989695u:goto L4c22ff;
case 4989700u:goto L4c2304;
case 4989707u:goto L4c230b;
case 4989709u:goto L4c230d;
case 4989718u:goto L4c2316;
case 4989754u:goto L4c233a;
case 4989771u:goto L4c234b;
case 4989778u:goto L4c2352;
case 4989788u:goto L4c235c;
case 4989791u:goto L4c235f;
case 4989820u:goto L4c237c;
default:goto out_flags;}
L4c2210:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4989456u);r4=p;}
{u32 x=7881464u,p=r4-4;ST(u32,4,p,x,4989458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4989463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989469u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4989473u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4989480u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4989484u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4989485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4989486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4989487u);r4=p;}
r0=LD(u32,4,(8474856u),4989488u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989495u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4989500u);
r5=LD(u32,4,(76u+r4),4989506u);
r6=r5;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4989517u,4989512u);r4=p;pc=t;goto out;}
L4c224d:steps+=6;
r7=LD(u32,4,(120u+r0),4989517u);
r6=LD(u32,4,(12u+r7),4989520u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4989525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4989528u);
if(!cf)goto L4c2262;
L4c225e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2266;
L4c2262:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c229c;
L4c2266:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4989542u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2273;
L4c226b:steps+=3;
r1=LD(u32,4,(8u+r6),4989547u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c229c;
L4c2273:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4989560u,4989555u);r4=p;pc=t;goto out;}
L4c2278:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2284;
L4c227c:steps+=3;
r6=LD(u32,4,(8u+r6),4989564u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c2286;
L4c2284:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c2286:steps+=4;
r0=LD(u32,4,(16u+r7),4989574u);
r1=LD(u32,4,(60u+r0),4989577u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4989580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c229a;
L4c2291:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4989592u,4989587u);r4=p;pc=t;goto out;}
L4c2298:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c229a:steps+=1;
r1=r6;
L4c229c:steps+=6;
r7=15u;
r0=r1;
ST(u32,4,(52u+r4),r7,4989603u);
ST(u32,4,(48u+r4),r3,4989607u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4989611u);
r6=(1u+r0);
L4c22b2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4989618u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4989618u;goto out_flags;}goto L4c22b2;}
L4c22bb:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989629u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4989630u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4989640u,4989635u);r4=p;pc=t;goto out;}
L4c22c8:steps+=7;
ST(u32,4,(68u+r4),r3,4989640u);
r2=LD(u32,4,(8u+r5),4989644u);
{u32 x=r2,y=(LD(u32,4,(12u+r5),4989647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(24u+r4),((r3>>0)&255u),4989650u);
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2316;
L4c22de:steps+=6;
r0=LD(u32,4,(20u+r4),4989662u);
r1=LD(u32,4,(120u+r0),4989666u);
r0=LD(u32,4,(12u+r1),4989669u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4989675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c230b;
L4c22f0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c230b;
L4c22f4:steps+=3;
r1=LD(u32,4,(0u+r0),4989684u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c230b;
L4c22fa:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2304;
L4c22ff:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4989695u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c230b;
L4c2304:steps+=2;
r0=1u;
goto L4c230d;
L4c230b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c230d:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(24u+r4),((r1>>0)&255u),4989714u);
L4c2316:steps+=13;
r2=LD(u32,4,(24u+r4),4989718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4989722u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4989728u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4989732u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4989734u);r4=p;}
r0=(68u+r4);
ST(u32,4,(24u+r1),r7,4989739u);
ST(u32,4,(20u+r1),r3,4989742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989745u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4989746u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4989754u,4989749u);r4=p;pc=t;goto out;}
L4c233a:steps+=3;
r1=LD(u32,4,(8546708u),4989754u);
r6=LD(u32,4,(2372u+r1),4989760u);
{u32 t=4980896u,p=r4-4;ST(u32,4,p,4989771u,4989766u);r4=p;pc=t;goto out;}
L4c234b:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4989771u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c235f;
L4c2352:steps+=3;
r2=LD(u32,4,(32u+r4),4989778u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4989782u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4989788u,4989783u);r4=p;pc=t;goto out;}
L4c235c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c235f:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4989793u);
ST(u32,4,(0u+X->fs),r1,4989797u);
{u32 x=LD(u32,4,r4,4989804u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4989805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4989806u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4989807u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4989808u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4989809u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4989820u,4989815u);r4=p;pc=t;goto out;}
L4c237c:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4989823u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4989824u:goto L4c2380;
case 4989882u:goto L4c23ba;
case 4989895u:goto L4c23c7;
case 4989899u:goto L4c23cb;
case 4989903u:goto L4c23cf;
case 4989908u:goto L4c23d4;
case 4989916u:goto L4c23dc;
case 4989921u:goto L4c23e1;
case 4989925u:goto L4c23e5;
case 4989933u:goto L4c23ed;
case 4989935u:goto L4c23ef;
case 4989946u:goto L4c23fa;
case 4989953u:goto L4c2401;
case 4989955u:goto L4c2403;
case 4989957u:goto L4c2405;
case 4989984u:goto L4c2420;
case 4989993u:goto L4c2429;
case 4990006u:goto L4c2436;
case 4990041u:goto L4c2459;
case 4990058u:goto L4c246a;
case 4990065u:goto L4c2471;
case 4990075u:goto L4c247b;
case 4990078u:goto L4c247e;
case 4990106u:goto L4c249a;
default:goto out_flags;}
L4c2380:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4989824u);r4=p;}
{u32 x=7881416u,p=r4-4;ST(u32,4,p,x,4989826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4989831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989837u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4989841u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4989848u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4989852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4989853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4989854u);r4=p;}
r0=LD(u32,4,(8474856u),4989855u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989862u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4989867u);
r6=LD(u32,4,(68u+r4),4989873u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4989882u,4989877u);r4=p;pc=t;goto out;}
L4c23ba:steps+=5;
r7=LD(u32,4,(120u+r0),4989882u);
r6=LD(u32,4,(12u+r7),4989885u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4989890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c23cb;
L4c23c7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c23cf;
L4c23cb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2405;
L4c23cf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4989903u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c23dc;
L4c23d4:steps+=3;
r1=LD(u32,4,(8u+r6),4989908u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2405;
L4c23dc:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4989921u,4989916u);r4=p;pc=t;goto out;}
L4c23e1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c23ed;
L4c23e5:steps+=3;
r6=LD(u32,4,(8u+r6),4989925u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c23ef;
L4c23ed:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c23ef:steps+=4;
r0=LD(u32,4,(16u+r7),4989935u);
r1=LD(u32,4,(60u+r0),4989938u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4989941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2403;
L4c23fa:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4989953u,4989948u);r4=p;pc=t;goto out;}
L4c2401:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c2403:steps+=1;
r1=r6;
L4c2405:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4989964u);
ST(u32,4,(40u+r4),r3,4989968u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4989972u);
r6=(1u+r0);
goto L4c2420;
L4c2420:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4989984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4989984u;goto out_flags;}goto L4c2420;}
L4c2429:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4989995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4989996u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4990006u,4990001u);r4=p;pc=t;goto out;}
L4c2436:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4990011u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990015u);r4=p;}
ST(u32,4,(92u+r4),r3,4990017u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990021u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4990026u);
ST(u32,4,(20u+r1),r3,4990029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4990032u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4990033u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4990041u,4990036u);r4=p;pc=t;goto out;}
L4c2459:steps+=4;
r0=LD(u32,4,(8546708u),4990041u);
r0=LD(u32,4,(2372u+r0),4990046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990052u);r4=p;}
{u32 t=4980560u,p=r4-4;ST(u32,4,p,4990058u,4990053u);r4=p;pc=t;goto out;}
L4c246a:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4990058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c247e;
L4c2471:steps+=3;
r1=LD(u32,4,(24u+r4),4990065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4990069u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4990075u,4990070u);r4=p;pc=t;goto out;}
L4c247b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c247e:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4990080u);
ST(u32,4,(0u+X->fs),r1,4990084u);
{u32 x=LD(u32,4,r4,4990091u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4990092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4990093u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4990094u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4990095u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4990106u,4990101u);r4=p;pc=t;goto out;}
L4c249a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4990109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c24a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4990112u:goto L4c24a0;
case 4990170u:goto L4c24da;
case 4990183u:goto L4c24e7;
case 4990187u:goto L4c24eb;
case 4990191u:goto L4c24ef;
case 4990196u:goto L4c24f4;
case 4990204u:goto L4c24fc;
case 4990209u:goto L4c2501;
case 4990213u:goto L4c2505;
case 4990221u:goto L4c250d;
case 4990223u:goto L4c250f;
case 4990234u:goto L4c251a;
case 4990241u:goto L4c2521;
case 4990243u:goto L4c2523;
case 4990245u:goto L4c2525;
case 4990272u:goto L4c2540;
case 4990281u:goto L4c2549;
case 4990294u:goto L4c2556;
case 4990329u:goto L4c2579;
case 4990346u:goto L4c258a;
case 4990353u:goto L4c2591;
case 4990363u:goto L4c259b;
case 4990366u:goto L4c259e;
case 4990394u:goto L4c25ba;
default:goto out_flags;}
L4c24a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990112u);r4=p;}
{u32 x=7881368u,p=r4-4;ST(u32,4,p,x,4990114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4990119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990125u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4990129u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4990136u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4990141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4990142u);r4=p;}
r0=LD(u32,4,(8474856u),4990143u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990150u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4990155u);
r6=LD(u32,4,(68u+r4),4990161u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4990170u,4990165u);r4=p;pc=t;goto out;}
L4c24da:steps+=5;
r7=LD(u32,4,(120u+r0),4990170u);
r6=LD(u32,4,(12u+r7),4990173u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4990178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c24eb;
L4c24e7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c24ef;
L4c24eb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2525;
L4c24ef:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4990191u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c24fc;
L4c24f4:steps+=3;
r1=LD(u32,4,(8u+r6),4990196u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2525;
L4c24fc:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4990209u,4990204u);r4=p;pc=t;goto out;}
L4c2501:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c250d;
L4c2505:steps+=3;
r6=LD(u32,4,(8u+r6),4990213u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c250f;
L4c250d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c250f:steps+=4;
r0=LD(u32,4,(16u+r7),4990223u);
r1=LD(u32,4,(60u+r0),4990226u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4990229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2523;
L4c251a:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4990241u,4990236u);r4=p;pc=t;goto out;}
L4c2521:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c2523:steps+=1;
r1=r6;
L4c2525:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4990252u);
ST(u32,4,(40u+r4),r3,4990256u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4990260u);
r6=(1u+r0);
goto L4c2540;
L4c2540:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4990272u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4990272u;goto out_flags;}goto L4c2540;}
L4c2549:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4990284u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4990294u,4990289u);r4=p;pc=t;goto out;}
L4c2556:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4990299u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990303u);r4=p;}
ST(u32,4,(92u+r4),r3,4990305u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990309u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4990314u);
ST(u32,4,(20u+r1),r3,4990317u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4990320u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4990321u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4990329u,4990324u);r4=p;pc=t;goto out;}
L4c2579:steps+=4;
r0=LD(u32,4,(8546708u),4990329u);
r0=LD(u32,4,(2372u+r0),4990334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990340u);r4=p;}
{u32 t=4980672u,p=r4-4;ST(u32,4,p,4990346u,4990341u);r4=p;pc=t;goto out;}
L4c258a:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4990346u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c259e;
L4c2591:steps+=3;
r1=LD(u32,4,(24u+r4),4990353u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4990357u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4990363u,4990358u);r4=p;pc=t;goto out;}
L4c259b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c259e:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4990368u);
ST(u32,4,(0u+X->fs),r1,4990372u);
{u32 x=LD(u32,4,r4,4990379u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4990380u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4990381u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4990382u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4990383u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4990394u,4990389u);r4=p;pc=t;goto out;}
L4c25ba:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4990397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c25c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4990400u:goto L4c25c0;
case 4990458u:goto L4c25fa;
case 4990471u:goto L4c2607;
case 4990475u:goto L4c260b;
case 4990479u:goto L4c260f;
case 4990484u:goto L4c2614;
case 4990492u:goto L4c261c;
case 4990497u:goto L4c2621;
case 4990501u:goto L4c2625;
case 4990509u:goto L4c262d;
case 4990511u:goto L4c262f;
case 4990522u:goto L4c263a;
case 4990529u:goto L4c2641;
case 4990531u:goto L4c2643;
case 4990533u:goto L4c2645;
case 4990560u:goto L4c2660;
case 4990569u:goto L4c2669;
case 4990582u:goto L4c2676;
case 4990617u:goto L4c2699;
case 4990634u:goto L4c26aa;
case 4990641u:goto L4c26b1;
case 4990651u:goto L4c26bb;
case 4990654u:goto L4c26be;
case 4990682u:goto L4c26da;
default:goto out_flags;}
L4c25c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990400u);r4=p;}
{u32 x=7881320u,p=r4-4;ST(u32,4,p,x,4990402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4990407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990413u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4990417u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4990424u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990428u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4990429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4990430u);r4=p;}
r0=LD(u32,4,(8474856u),4990431u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990438u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4990443u);
r6=LD(u32,4,(68u+r4),4990449u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4990458u,4990453u);r4=p;pc=t;goto out;}
L4c25fa:steps+=5;
r7=LD(u32,4,(120u+r0),4990458u);
r6=LD(u32,4,(12u+r7),4990461u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4990466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c260b;
L4c2607:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c260f;
L4c260b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2645;
L4c260f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4990479u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c261c;
L4c2614:steps+=3;
r1=LD(u32,4,(8u+r6),4990484u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2645;
L4c261c:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4990497u,4990492u);r4=p;pc=t;goto out;}
L4c2621:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c262d;
L4c2625:steps+=3;
r6=LD(u32,4,(8u+r6),4990501u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c262f;
L4c262d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c262f:steps+=4;
r0=LD(u32,4,(16u+r7),4990511u);
r1=LD(u32,4,(60u+r0),4990514u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4990517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2643;
L4c263a:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4990529u,4990524u);r4=p;pc=t;goto out;}
L4c2641:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c2643:steps+=1;
r1=r6;
L4c2645:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4990540u);
ST(u32,4,(40u+r4),r3,4990544u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4990548u);
r6=(1u+r0);
goto L4c2660;
L4c2660:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4990560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4990560u;goto out_flags;}goto L4c2660;}
L4c2669:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4990572u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4990582u,4990577u);r4=p;pc=t;goto out;}
L4c2676:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4990587u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990591u);r4=p;}
ST(u32,4,(92u+r4),r3,4990593u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990597u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4990602u);
ST(u32,4,(20u+r1),r3,4990605u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4990608u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4990609u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4990617u,4990612u);r4=p;pc=t;goto out;}
L4c2699:steps+=4;
r0=LD(u32,4,(8546708u),4990617u);
r0=LD(u32,4,(2372u+r0),4990622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990628u);r4=p;}
{u32 t=4980784u,p=r4-4;ST(u32,4,p,4990634u,4990629u);r4=p;pc=t;goto out;}
L4c26aa:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4990634u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c26be;
L4c26b1:steps+=3;
r1=LD(u32,4,(24u+r4),4990641u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4990645u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4990651u,4990646u);r4=p;pc=t;goto out;}
L4c26bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c26be:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4990656u);
ST(u32,4,(0u+X->fs),r1,4990660u);
{u32 x=LD(u32,4,r4,4990667u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4990668u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4990669u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4990670u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4990671u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4990682u,4990677u);r4=p;pc=t;goto out;}
L4c26da:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4990685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c26e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4990688u:goto L4c26e0;
case 4990746u:goto L4c271a;
case 4990759u:goto L4c2727;
case 4990763u:goto L4c272b;
case 4990767u:goto L4c272f;
case 4990772u:goto L4c2734;
case 4990780u:goto L4c273c;
case 4990785u:goto L4c2741;
case 4990789u:goto L4c2745;
case 4990797u:goto L4c274d;
case 4990799u:goto L4c274f;
case 4990810u:goto L4c275a;
case 4990817u:goto L4c2761;
case 4990819u:goto L4c2763;
case 4990821u:goto L4c2765;
case 4990848u:goto L4c2780;
case 4990857u:goto L4c2789;
case 4990870u:goto L4c2796;
case 4990905u:goto L4c27b9;
case 4990922u:goto L4c27ca;
case 4990929u:goto L4c27d1;
case 4990939u:goto L4c27db;
case 4990942u:goto L4c27de;
case 4990970u:goto L4c27fa;
default:goto out_flags;}
L4c26e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990688u);r4=p;}
{u32 x=7881272u,p=r4-4;ST(u32,4,p,x,4990690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4990695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990701u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4990705u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4990712u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4990717u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4990718u);r4=p;}
r0=LD(u32,4,(8474856u),4990719u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990726u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4990731u);
r6=LD(u32,4,(68u+r4),4990737u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4990746u,4990741u);r4=p;pc=t;goto out;}
L4c271a:steps+=5;
r7=LD(u32,4,(120u+r0),4990746u);
r6=LD(u32,4,(12u+r7),4990749u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4990754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c272b;
L4c2727:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c272f;
L4c272b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2765;
L4c272f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4990767u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c273c;
L4c2734:steps+=3;
r1=LD(u32,4,(8u+r6),4990772u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2765;
L4c273c:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4990785u,4990780u);r4=p;pc=t;goto out;}
L4c2741:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c274d;
L4c2745:steps+=3;
r6=LD(u32,4,(8u+r6),4990789u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c274f;
L4c274d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c274f:steps+=4;
r0=LD(u32,4,(16u+r7),4990799u);
r1=LD(u32,4,(60u+r0),4990802u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4990805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2763;
L4c275a:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4990817u,4990812u);r4=p;pc=t;goto out;}
L4c2761:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c2763:steps+=1;
r1=r6;
L4c2765:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4990828u);
ST(u32,4,(40u+r4),r3,4990832u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4990836u);
r6=(1u+r0);
goto L4c2780;
L4c2780:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4990848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4990848u;goto out_flags;}goto L4c2780;}
L4c2789:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4990860u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4990870u,4990865u);r4=p;pc=t;goto out;}
L4c2796:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4990875u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990879u);r4=p;}
ST(u32,4,(92u+r4),r3,4990881u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4990885u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4990890u);
ST(u32,4,(20u+r1),r3,4990893u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4990896u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4990897u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4990905u,4990900u);r4=p;pc=t;goto out;}
L4c27b9:steps+=4;
r0=LD(u32,4,(8546708u),4990905u);
r0=LD(u32,4,(2372u+r0),4990910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990916u);r4=p;}
{u32 t=4468496u,p=r4-4;ST(u32,4,p,4990922u,4990917u);r4=p;pc=t;goto out;}
L4c27ca:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4990922u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c27de;
L4c27d1:steps+=3;
r1=LD(u32,4,(24u+r4),4990929u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4990933u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4990939u,4990934u);r4=p;pc=t;goto out;}
L4c27db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c27de:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4990944u);
ST(u32,4,(0u+X->fs),r1,4990948u);
{u32 x=LD(u32,4,r4,4990955u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4990956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4990957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4990958u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4990959u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4990970u,4990965u);r4=p;pc=t;goto out;}
L4c27fa:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4990973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4990976u:goto L4c2800;
case 4991034u:goto L4c283a;
case 4991047u:goto L4c2847;
case 4991051u:goto L4c284b;
case 4991055u:goto L4c284f;
case 4991060u:goto L4c2854;
case 4991068u:goto L4c285c;
case 4991073u:goto L4c2861;
case 4991077u:goto L4c2865;
case 4991085u:goto L4c286d;
case 4991087u:goto L4c286f;
case 4991098u:goto L4c287a;
case 4991105u:goto L4c2881;
case 4991107u:goto L4c2883;
case 4991109u:goto L4c2885;
case 4991136u:goto L4c28a0;
case 4991145u:goto L4c28a9;
case 4991158u:goto L4c28b6;
case 4991193u:goto L4c28d9;
case 4991210u:goto L4c28ea;
case 4991217u:goto L4c28f1;
case 4991227u:goto L4c28fb;
case 4991230u:goto L4c28fe;
case 4991258u:goto L4c291a;
default:goto out_flags;}
L4c2800:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4990976u);r4=p;}
{u32 x=7881224u,p=r4-4;ST(u32,4,p,x,4990978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4990983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4990989u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4990993u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4991000u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4991004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4991005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4991006u);r4=p;}
r0=LD(u32,4,(8474856u),4991007u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991014u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4991019u);
r6=LD(u32,4,(68u+r4),4991025u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4991034u,4991029u);r4=p;pc=t;goto out;}
L4c283a:steps+=5;
r7=LD(u32,4,(120u+r0),4991034u);
r6=LD(u32,4,(12u+r7),4991037u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4991042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c284b;
L4c2847:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c284f;
L4c284b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2885;
L4c284f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4991055u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c285c;
L4c2854:steps+=3;
r1=LD(u32,4,(8u+r6),4991060u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2885;
L4c285c:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4991073u,4991068u);r4=p;pc=t;goto out;}
L4c2861:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c286d;
L4c2865:steps+=3;
r6=LD(u32,4,(8u+r6),4991077u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c286f;
L4c286d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c286f:steps+=4;
r0=LD(u32,4,(16u+r7),4991087u);
r1=LD(u32,4,(60u+r0),4991090u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4991093u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2883;
L4c287a:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4991105u,4991100u);r4=p;pc=t;goto out;}
L4c2881:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c2883:steps+=1;
r1=r6;
L4c2885:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4991116u);
ST(u32,4,(40u+r4),r3,4991120u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4991124u);
r6=(1u+r0);
goto L4c28a0;
L4c28a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4991136u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4991136u;goto out_flags;}goto L4c28a0;}
L4c28a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4991148u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4991158u,4991153u);r4=p;pc=t;goto out;}
L4c28b6:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4991163u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4991167u);r4=p;}
ST(u32,4,(92u+r4),r3,4991169u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4991173u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4991178u);
ST(u32,4,(20u+r1),r3,4991181u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991184u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4991185u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4991193u,4991188u);r4=p;pc=t;goto out;}
L4c28d9:steps+=4;
r0=LD(u32,4,(8546708u),4991193u);
r0=LD(u32,4,(2372u+r0),4991198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991204u);r4=p;}
{u32 t=4981008u,p=r4-4;ST(u32,4,p,4991210u,4991205u);r4=p;pc=t;goto out;}
L4c28ea:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4991210u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c28fe;
L4c28f1:steps+=3;
r1=LD(u32,4,(24u+r4),4991217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4991221u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4991227u,4991222u);r4=p;pc=t;goto out;}
L4c28fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c28fe:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4991232u);
ST(u32,4,(0u+X->fs),r1,4991236u);
{u32 x=LD(u32,4,r4,4991243u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4991244u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4991245u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4991246u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4991247u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4991258u,4991253u);r4=p;pc=t;goto out;}
L4c291a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4991261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4991264u:goto L4c2920;
case 4991322u:goto L4c295a;
case 4991335u:goto L4c2967;
case 4991339u:goto L4c296b;
case 4991343u:goto L4c296f;
case 4991348u:goto L4c2974;
case 4991356u:goto L4c297c;
case 4991361u:goto L4c2981;
case 4991365u:goto L4c2985;
case 4991373u:goto L4c298d;
case 4991375u:goto L4c298f;
case 4991386u:goto L4c299a;
case 4991393u:goto L4c29a1;
case 4991395u:goto L4c29a3;
case 4991397u:goto L4c29a5;
case 4991424u:goto L4c29c0;
case 4991433u:goto L4c29c9;
case 4991446u:goto L4c29d6;
case 4991481u:goto L4c29f9;
case 4991498u:goto L4c2a0a;
case 4991505u:goto L4c2a11;
case 4991515u:goto L4c2a1b;
case 4991518u:goto L4c2a1e;
case 4991546u:goto L4c2a3a;
default:goto out_flags;}
L4c2920:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4991264u);r4=p;}
{u32 x=7881176u,p=r4-4;ST(u32,4,p,x,4991266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4991271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991277u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4991281u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4991288u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4991292u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4991293u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4991294u);r4=p;}
r0=LD(u32,4,(8474856u),4991295u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991302u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4991307u);
r6=LD(u32,4,(68u+r4),4991313u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4991322u,4991317u);r4=p;pc=t;goto out;}
L4c295a:steps+=5;
r7=LD(u32,4,(120u+r0),4991322u);
r6=LD(u32,4,(12u+r7),4991325u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4991330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c296b;
L4c2967:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c296f;
L4c296b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c29a5;
L4c296f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4991343u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c297c;
L4c2974:steps+=3;
r1=LD(u32,4,(8u+r6),4991348u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c29a5;
L4c297c:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4991361u,4991356u);r4=p;pc=t;goto out;}
L4c2981:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c298d;
L4c2985:steps+=3;
r6=LD(u32,4,(8u+r6),4991365u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c298f;
L4c298d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c298f:steps+=4;
r0=LD(u32,4,(16u+r7),4991375u);
r1=LD(u32,4,(60u+r0),4991378u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4991381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c29a3;
L4c299a:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4991393u,4991388u);r4=p;pc=t;goto out;}
L4c29a1:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c29a3:steps+=1;
r1=r6;
L4c29a5:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(44u+r4),r7,4991404u);
ST(u32,4,(40u+r4),r3,4991408u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4991412u);
r6=(1u+r0);
goto L4c29c0;
L4c29c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4991424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4991424u;goto out_flags;}goto L4c29c0;}
L4c29c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4991436u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4991446u,4991441u);r4=p;pc=t;goto out;}
L4c29d6:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4991451u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4991455u);r4=p;}
ST(u32,4,(92u+r4),r3,4991457u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4991461u);r4=p;}
r2=(56u+r4);
ST(u32,4,(24u+r1),r7,4991466u);
ST(u32,4,(20u+r1),r3,4991469u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4991472u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4991473u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4991481u,4991476u);r4=p;pc=t;goto out;}
L4c29f9:steps+=4;
r0=LD(u32,4,(8546708u),4991481u);
r0=LD(u32,4,(2372u+r0),4991486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991492u);r4=p;}
{u32 t=4981120u,p=r4-4;ST(u32,4,p,4991498u,4991493u);r4=p;pc=t;goto out;}
L4c2a0a:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4991498u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2a1e;
L4c2a11:steps+=3;
r1=LD(u32,4,(24u+r4),4991505u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4991509u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4991515u,4991510u);r4=p;pc=t;goto out;}
L4c2a1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c2a1e:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4991520u);
ST(u32,4,(0u+X->fs),r1,4991524u);
{u32 x=LD(u32,4,r4,4991531u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4991532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4991533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4991534u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4991535u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4991546u,4991541u);r4=p;pc=t;goto out;}
L4c2a3a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4991549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4991552u:goto L4c2a40;
case 4991562u:goto L4c2a4a;
case 4991579u:goto L4c2a5b;
case 4991589u:goto L4c2a65;
case 4991593u:goto L4c2a69;
case 4991600u:goto L4c2a70;
case 4991630u:goto L4c2a8e;
case 4991637u:goto L4c2a95;
default:goto out_flags;}
L4c2a40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4991552u);r4=p;}
r6=LD(u32,4,(8u+r4),4991553u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4991562u,4991557u);r4=p;pc=t;goto out;}
L4c2a4a:steps+=5;
r6=r0;
r0=LD(u32,4,(8546708u),4991564u);
r1=LD(u32,4,(2372u+r0),4991569u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2a8e;
L4c2a5b:steps+=3;
r2=LD(u32,4,(0u+r1),4991579u);
r0=LD(u32,4,(368u+r2),4991581u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4991589u,4991587u);r4=p;pc=t;goto out;}
L4c2a65:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2a8e;
L4c2a69:steps+=2;
r1=r6;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4991600u,4991595u);r4=p;pc=t;goto out;}
L4c2a70:steps+=8;
r6=LD(u32,4,(120u+r6),4991600u);
r0=LD(u32,4,(8u+r6),4991603u);
ST(u32,4,(8u+r0),1u,4991606u);
ST(u32,4,(0u+r0),1u,4991613u);
{u32 x=LD(u32,4,(8u+r6),4991619u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4991619u);}
r0=1u;
{u32 x=LD(u32,4,r4,4991628u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4991629u);r4+=4;goto out;}
L4c2a8e:steps+=2;
r1=r6;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4991637u,4991632u);r4=p;pc=t;goto out;}
L4c2a95:steps+=8;
r6=LD(u32,4,(120u+r6),4991637u);
r0=LD(u32,4,(8u+r6),4991640u);
ST(u32,4,(8u+r0),0u,4991643u);
ST(u32,4,(0u+r0),1u,4991650u);
{u32 x=LD(u32,4,(8u+r6),4991656u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4991656u);}
r0=1u;
{u32 x=LD(u32,4,r4,4991665u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4991666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4991680u:goto L4c2ac0;
case 4991693u:goto L4c2acd;
case 4991704u:goto L4c2ad8;
case 4991708u:goto L4c2adc;
case 4991712u:goto L4c2ae0;
case 4991717u:goto L4c2ae5;
case 4991725u:goto L4c2aed;
case 4991730u:goto L4c2af2;
case 4991734u:goto L4c2af6;
case 4991742u:goto L4c2afe;
case 4991744u:goto L4c2b00;
case 4991755u:goto L4c2b0b;
case 4991762u:goto L4c2b12;
case 4991792u:goto L4c2b30;
case 4991801u:goto L4c2b39;
case 4991810u:goto L4c2b42;
case 4991827u:goto L4c2b53;
default:goto out_flags;}
L4c2ac0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4991680u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4991681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4991682u);r4=p;}
r6=LD(u32,4,(16u+r4),4991683u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4991687u);r4=p;}
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4991693u,4991688u);r4=p;pc=t;goto out;}
L4c2acd:steps+=4;
r7=LD(u32,4,(120u+r0),4991693u);
r6=LD(u32,4,(12u+r7),4991696u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4991699u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c2adc;
L4c2ad8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2ae0;
L4c2adc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c2b12;
L4c2ae0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4991712u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2aed;
L4c2ae5:steps+=3;
r6=LD(u32,4,(8u+r6),4991717u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c2b12;
L4c2aed:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4991730u,4991725u);r4=p;pc=t;goto out;}
L4c2af2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2afe;
L4c2af6:steps+=3;
r6=LD(u32,4,(8u+r6),4991734u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c2b00;
L4c2afe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c2b00:steps+=4;
r0=LD(u32,4,(16u+r7),4991744u);
r1=LD(u32,4,(60u+r0),4991747u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4991750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2b12;
L4c2b0b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4991762u,4991757u);r4=p;pc=t;goto out;}
L4c2b12:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(24u+r1),15u,4991771u);
ST(u32,4,(20u+r1),r3,4991778u);
ST(u32,4,(40u+r4),r4,4991781u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4991785u);
r7=(1u+r0);

L4c2b30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4991792u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4991792u;goto out_flags;}goto L4c2b30;}
L4c2b39:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991803u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4991804u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4991810u,4991805u);r4=p;pc=t;goto out;}
L4c2b42:steps+=3;
r2=LD(u32,4,(8546708u),4991810u);
r1=LD(u32,4,(2372u+r2),4991816u);
{u32 t=4402448u,p=r4-4;ST(u32,4,p,4991827u,4991822u);r4=p;pc=t;goto out;}
L4c2b53:steps+=6;
{u32 x=LD(u32,4,r4,4991827u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4991828u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4991831u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4991832u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4991833u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4991840u:goto L4c2b60;
case 4991905u:goto L4c2ba1;
case 4991919u:goto L4c2baf;
default:goto out_flags;}
L4c2b60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4991840u);r4=p;}
{u32 x=7861738u,p=r4-4;ST(u32,4,p,x,4991842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4991847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991853u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4991854u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4991855u);r4=p;}
r0=LD(u32,4,(8474856u),4991856u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991863u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4991868u);
r6=r1;
ST(u32,4,(8u+r4),r6,4991876u);
ST(u32,4,(0u+r6),8086940u,4991880u);
r0=(788u+r6);
ST(u32,4,(20u+r4),0u,4991892u);
{u32 t=5007136u,p=r4-4;ST(u32,4,p,4991905u,4991900u);r4=p;pc=t;goto out;}
L4c2ba1:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4991905u);r4=p;}
ST(u32,4,(24u+r4),4294967295u,4991906u);
{u32 t=4991968u,p=r4-4;ST(u32,4,p,4991919u,4991914u);r4=p;pc=t;goto out;}
L4c2baf:steps+=6;
r1=LD(u32,4,(12u+r4),4991919u);
ST(u32,4,(0u+X->fs),r1,4991923u);
{u32 x=LD(u32,4,r4,4991930u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4991931u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4991935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4991936u:goto L4c2bc0;
case 4991944u:goto L4c2bc8;
case 4991951u:goto L4c2bcf;
case 4991957u:goto L4c2bd5;
case 4991960u:goto L4c2bd8;
default:goto out_flags;}
L4c2bc0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4991936u);r4=p;}
r6=r1;
{u32 t=4991840u,p=r4-4;ST(u32,4,p,4991944u,4991939u);r4=p;pc=t;goto out;}
L4c2bc8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4991944u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2bd8;
L4c2bcf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4991951u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4991957u,4991952u);r4=p;pc=t;goto out;}
L4c2bd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c2bd8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4991962u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4991963u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4991968u:goto L4c2be0;
case 4992025u:goto L4c2c19;
case 4992040u:goto L4c2c28;
case 4992064u:goto L4c2c40;
case 4992070u:goto L4c2c46;
case 4992080u:goto L4c2c50;
case 4992086u:goto L4c2c56;
default:goto out_flags;}
L4c2be0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4991968u);r4=p;}
{u32 x=7861688u,p=r4-4;ST(u32,4,p,x,4991970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4991975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991981u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4991982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4991983u);r4=p;}
r0=LD(u32,4,(8474856u),4991984u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4991991u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4991996u);
r6=LD(u32,4,(28u+r4),4992002u);
r0=(768u+r6);
ST(u32,4,(20u+r4),0u,4992012u);
{u32 t=5007024u,p=r4-4;ST(u32,4,p,4992025u,4992020u);r4=p;pc=t;goto out;}
L4c2c19:steps+=3;
r1=r6;
ST(u32,4,(20u+r4),4294967295u,4992027u);
{u32 t=7144608u,p=r4-4;ST(u32,4,p,4992040u,4992035u);r4=p;pc=t;goto out;}
L4c2c28:steps+=6;
r1=LD(u32,4,(12u+r4),4992040u);
ST(u32,4,(0u+X->fs),r1,4992044u);
{u32 x=LD(u32,4,r4,4992051u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4992052u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4992056u);r4+=8;goto out;}
L4c2c40:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4992064u);r4=p;}
{u32 t=5007136u,p=r4-4;ST(u32,4,p,4992070u,4992065u);r4=p;pc=t;goto out;}
L4c2c46:steps+=2;
{u32 x=LD(u32,4,r4,4992070u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4992071u);r4+=4;goto out;}
L4c2c50:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4992080u);r4=p;}
{u32 t=5007024u,p=r4-4;ST(u32,4,p,4992086u,4992081u);r4=p;pc=t;goto out;}
L4c2c56:steps+=2;
{u32 x=LD(u32,4,r4,4992086u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4992087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4992096u:goto L4c2c60;
default:goto out_flags;}
L4c2c60:steps+=3;
r0=LD(u32,4,(8546708u),4992096u);
r0=LD(u32,4,(1992u+r0),4992101u);
{pc=LD(u32,4,r4,4992107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4992112u:goto L4c2c70;
case 4992165u:goto L4c2ca5;
case 4992182u:goto L4c2cb6;
case 4992196u:goto L4c2cc4;
case 4992203u:goto L4c2ccb;
case 4992226u:goto L4c2ce2;
case 4992235u:goto L4c2ceb;
case 4992248u:goto L4c2cf8;
case 4992286u:goto L4c2d1e;
case 4992314u:goto L4c2d3a;
case 4992325u:goto L4c2d45;
case 4992335u:goto L4c2d4f;
case 4992338u:goto L4c2d52;
case 4992364u:goto L4c2d6c;
case 4992374u:goto L4c2d76;
case 4992377u:goto L4c2d79;
case 4992402u:goto L4c2d92;
case 4992421u:goto L4c2da5;
case 4992435u:goto L4c2db3;
case 4992439u:goto L4c2db7;
case 4992444u:goto L4c2dbc;
case 4992452u:goto L4c2dc4;
case 4992456u:goto L4c2dc8;
case 4992461u:goto L4c2dcd;
case 4992466u:goto L4c2dd2;
case 4992471u:goto L4c2dd7;
case 4992494u:goto L4c2dee;
default:goto out_flags;}
L4c2c70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4992112u);r4=p;}
{u32 x=7850464u,p=r4-4;ST(u32,4,p,x,4992114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4992119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992125u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4992129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4992130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4992131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4992132u);r4=p;}
r0=LD(u32,4,(8474856u),4992133u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992140u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,4992145u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8547908u),4992153u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2d92;
L4c2ca5:steps+=4;
r0=LD(u32,4,(8546708u),4992165u);
r1=LD(u32,4,(1588u+r0),4992170u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4992176u);r4=p;}
{u32 t=6677872u,p=r4-4;ST(u32,4,p,4992182u,4992177u);r4=p;pc=t;goto out;}
L4c2cb6:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4992186u);
if(((sf^of)|zf))goto L4c2d92;
L4c2cc4:steps+=2;
r0=r6;
{u32 t=4947024u,p=r4-4;ST(u32,4,p,4992203u,4992198u);r4=p;pc=t;goto out;}
L4c2ccb:steps+=6;
r7=r0;
r1=r7;
ST(u32,4,(64u+r4),15u,4992207u);
ST(u32,4,(60u+r4),r3,4992215u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4992219u);
r5=(1u+r1);
L4c2ce2:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4992226u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4992226u;goto out_flags;}goto L4c2ce2;}
L4c2ceb:steps+=5;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4992237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4992238u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4992248u,4992243u);r4=p;pc=t;goto out;}
L4c2cf8:steps+=11;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4992248u);r4=p;}
ST(u32,4,(112u+r4),r3,4992250u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4992254u);r4=p;}
r2=(48u+r4);
r7=15u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992264u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),r7,4992269u);
ST(u32,4,(100u+r4),r3,4992273u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4992277u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4992286u,4992281u);r4=p;pc=t;goto out;}
L4c2d1e:steps+=7;
ST(u32,4,(96u+r4),r6,4992286u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992294u);r4=p;}
{u32 x=8547900u,p=r4-4;ST(u32,4,p,x,4992295u);r4=p;}
r0=(76u+r4);
ST(u8,1,(116u+r4),1u,4992304u);
{u32 t=4220176u,p=r4-4;ST(u32,4,p,4992314u,4992309u);r4=p;pc=t;goto out;}
L4c2d3a:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(92u+r4),4992319u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2d52;
L4c2d45:steps+=3;
r1=LD(u32,4,(72u+r4),4992325u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4992329u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4992335u,4992330u);r4=p;pc=t;goto out;}
L4c2d4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c2d52:steps+=6;
ST(u32,4,(108u+r4),4294967295u,4992338u);
{u32 x=LD(u32,4,(64u+r4),4992346u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r7,4992350u);
ST(u32,4,(88u+r4),r3,4992354u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4992358u);
if(cf)goto L4c2d79;
L4c2d6c:steps+=3;
r2=LD(u32,4,(44u+r4),4992364u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992368u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4992374u,4992369u);r4=p;pc=t;goto out;}
L4c2d76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c2d79:steps+=6;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),4992380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,4992384u);
ST(u32,4,(60u+r4),r3,4992388u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4992392u);
if((sf^of)){if(steps>=X->end){pc=4992196u;goto out_flags;}goto L4c2cc4;}
L4c2d92:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992406u);r4=p;}
r0=LD(u32,4,(120u+r4),4992407u);
r3=8547900u;
{u32 t=4951984u,p=r4-4;ST(u32,4,p,4992421u,4992416u);r4=p;pc=t;goto out;}
L4c2da5:steps+=4;
r6=LD(u32,4,(20u+r4),4992421u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8547904u),4992427u);
if(zf)goto L4c2db7;
L4c2db3:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2dbc;
L4c2db7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4992444u,4992439u);r4=p;pc=t;goto out;}
L4c2dbc:steps+=3;
r3=LD(u32,4,(24u+r4),4992444u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2dee;
L4c2dc4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2dcd;
L4c2dc8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4992461u,4992456u);r4=p;pc=t;goto out;}
L4c2dcd:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4992461u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2dd7;
L4c2dd2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4992471u,4992466u);r4=p;pc=t;goto out;}
L4c2dd7:steps+=10;
r0=LD(u32,4,(40u+r3),4992471u);
r1=LD(u32,4,(100u+r4),4992474u);
ST(u32,4,(0u+X->fs),r1,4992478u);
{u32 x=LD(u32,4,r4,4992485u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4992486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4992487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4992488u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4992489u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4992493u);r4+=4;goto out;}
L4c2dee:steps+=10;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),4992497u);
ST(u32,4,(0u+X->fs),r1,4992501u);
{u32 x=LD(u32,4,r4,4992508u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4992509u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4992510u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4992511u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4992512u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4992516u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4992528u:goto L4c2e10;
case 4992538u:goto L4c2e1a;
default:goto out_flags;}
L4c2e10:steps+=2;
r0=8547912u;
{u32 t=5662192u,p=r4-4;ST(u32,4,p,4992538u,4992533u);r4=p;pc=t;goto out;}
L4c2e1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4992540u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4992544u:goto L4c2e20;
case 4992564u:goto L4c2e34;
case 4992574u:goto L4c2e3e;
case 4992591u:goto L4c2e4f;
default:goto out_flags;}
L4c2e20:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4992544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4992553u);r4=p;}
r0=8547912u;
{u32 t=5662208u,p=r4-4;ST(u32,4,p,4992564u,4992559u);r4=p;pc=t;goto out;}
L4c2e34:steps+=2;
r0=8547912u;
{u32 t=5662240u,p=r4-4;ST(u32,4,p,4992574u,4992569u);r4=p;pc=t;goto out;}
L4c2e3e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4992574u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4992574u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8546584u),4992578u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4992591u,4992586u);r4=p;pc=t;goto out;}
L4c2e4f:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4992591u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4992591u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r6),4992595u);
r1=LD(u32,4,(8u+r0),4992598u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4992601u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4992601u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4992604u);
{u32 x=LD(u32,4,(8u+r0),4992610u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4992610u);}
r0=1u;
{u32 x=LD(u32,4,r4,4992619u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4992622u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4992623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c2e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4992624u:goto L4c2e70;
case 4992723u:goto L4c2ed3;
case 4992735u:goto L4c2edf;
case 4992739u:goto L4c2ee3;
case 4992746u:goto L4c2eea;
case 4992751u:goto L4c2eef;
case 4992756u:goto L4c2ef4;
case 4992768u:goto L4c2f00;
case 4992775u:goto L4c2f07;
case 4992779u:goto L4c2f0b;
case 4992786u:goto L4c2f12;
case 4992791u:goto L4c2f17;
case 4992796u:goto L4c2f1c;
case 4992808u:goto L4c2f28;
case 4992819u:goto L4c2f33;
case 4992823u:goto L4c2f37;
case 4992827u:goto L4c2f3b;
case 4992832u:goto L4c2f40;
case 4992840u:goto L4c2f48;
case 4992845u:goto L4c2f4d;
case 4992849u:goto L4c2f51;
case 4992857u:goto L4c2f59;
case 4992859u:goto L4c2f5b;
case 4992870u:goto L4c2f66;
case 4992877u:goto L4c2f6d;
case 4992879u:goto L4c2f6f;
case 4992881u:goto L4c2f71;
case 4992886u:goto L4c2f76;
case 4992895u:goto L4c2f7f;
case 4992908u:goto L4c2f8c;
case 4992926u:goto L4c2f9e;
case 4992930u:goto L4c2fa2;
case 4992934u:goto L4c2fa6;
case 4992939u:goto L4c2fab;
case 4992947u:goto L4c2fb3;
case 4992952u:goto L4c2fb8;
case 4992956u:goto L4c2fbc;
case 4992964u:goto L4c2fc4;
case 4992966u:goto L4c2fc6;
case 4992977u:goto L4c2fd1;
case 4992984u:goto L4c2fd8;
case 4992986u:goto L4c2fda;
case 4992992u:goto L4c2fe0;
case 4993001u:goto L4c2fe9;
case 4993014u:goto L4c2ff6;
case 4993029u:goto L4c3005;
case 4993041u:goto L4c3011;
case 4993051u:goto L4c301b;
case 4993054u:goto L4c301e;
case 4993076u:goto L4c3034;
case 4993086u:goto L4c303e;
case 4993089u:goto L4c3041;
case 4993118u:goto L4c305e;
default:goto out_flags;}
L4c2e70:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4992624u);r4=p;}
{u32 x=7908576u,p=r4-4;ST(u32,4,p,x,4992626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4992631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992637u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4992641u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,4992648u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4992652u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4992653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4992654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4992655u);r4=p;}
r0=LD(u32,4,(8474856u),4992656u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992663u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4992668u);
r6=LD(u32,4,(100u+r4),4992674u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
ST(u32,4,(76u+r4),r0,4992685u);
ST(u32,4,(72u+r4),r3,4992689u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4992693u);
ST(u32,4,(92u+r4),r3,4992697u);
ST(u32,4,(48u+r4),r0,4992701u);
ST(u32,4,(44u+r4),r3,4992705u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4992709u);
ST(u8,1,(92u+r4),1u,4992713u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4992723u,4992718u);r4=p;pc=t;goto out;}
L4c2ed3:steps+=5;
r2=LD(u32,4,(8u+r6),4992723u);
r5=r0;
r0=LD(u32,4,(12u+r6),4992728u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c2ef4;
L4c2edf:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2ef4;
L4c2ee3:steps+=3;
r1=LD(u32,4,(0u+r0),4992739u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2f00;
L4c2eea:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2f00;
L4c2eef:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2f00;
L4c2ef4:steps+=3;
{u32 x=8085888u,p=r4-4;ST(u32,4,p,x,4992756u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4992768u,4992763u);r4=p;pc=t;goto out;}
L4c2f00:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c2f1c;
L4c2f07:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2f1c;
L4c2f0b:steps+=3;
r0=LD(u32,4,(0u+r0),4992779u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2f28;
L4c2f12:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2f28;
L4c2f17:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2f28;
L4c2f1c:steps+=3;
{u32 x=8085916u,p=r4-4;ST(u32,4,p,x,4992796u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4992808u,4992803u);r4=p;pc=t;goto out;}
L4c2f28:steps+=4;
r7=LD(u32,4,(120u+r5),4992808u);
r6=LD(u32,4,(12u+r7),4992811u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4992814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c2f37;
L4c2f33:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2f3b;
L4c2f37:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2f71;
L4c2f3b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4992827u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2f48;
L4c2f40:steps+=3;
r1=LD(u32,4,(8u+r6),4992832u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c2f71;
L4c2f48:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4992845u,4992840u);r4=p;pc=t;goto out;}
L4c2f4d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2f59;
L4c2f51:steps+=3;
r6=LD(u32,4,(8u+r6),4992849u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c2f5b;
L4c2f59:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c2f5b:steps+=4;
r0=LD(u32,4,(16u+r7),4992859u);
r1=LD(u32,4,(60u+r0),4992862u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4992865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2f6f;
L4c2f66:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4992877u,4992872u);r4=p;pc=t;goto out;}
L4c2f6d:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c2f6f:steps+=1;
r1=r6;
L4c2f71:steps+=2;
r0=r1;
r6=(1u+r0);
L4c2f76:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4992886u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4992886u;goto out_flags;}goto L4c2f76;}
L4c2f7f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992897u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4992898u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4992908u,4992903u);r4=p;pc=t;goto out;}
L4c2f8c:steps+=6;
r7=LD(u32,4,(120u+r5),4992908u);
r6=LD(u32,4,(12u+r7),4992911u);
r5=16u;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4992921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c2fa2;
L4c2f9e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2fa6;
L4c2fa2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c2fda;
L4c2fa6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4992934u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c2fb3;
L4c2fab:steps+=3;
r6=LD(u32,4,(8u+r6),4992939u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c2fda;
L4c2fb3:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4992952u,4992947u);r4=p;pc=t;goto out;}
L4c2fb8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2fc4;
L4c2fbc:steps+=3;
r6=LD(u32,4,(8u+r6),4992956u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c2fc6;
L4c2fc4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c2fc6:steps+=4;
r0=LD(u32,4,(16u+r7),4992966u);
r2=LD(u32,4,(60u+r0),4992969u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4992972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c2fda;
L4c2fd1:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4992984u,4992979u);r4=p;pc=t;goto out;}
L4c2fd8:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c2fda:steps+=3;
r0=r6;
r2=(1u+r0);

L4c2fe0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4992992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4992992u;goto out_flags;}goto L4c2fe0;}
L4c2fe9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4993004u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4993014u,4993009u);r4=p;pc=t;goto out;}
L4c2ff6:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993018u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4993023u);r4=p;}
{u32 t=6985840u,p=r4-4;ST(u32,4,p,4993029u,4993024u);r4=p;pc=t;goto out;}
L4c3005:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),4993032u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=((r0>>0)&255u);
if(cf)goto L4c301e;
L4c3011:steps+=3;
r2=LD(u32,4,(28u+r4),4993041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993045u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4993051u,4993046u);r4=p;pc=t;goto out;}
L4c301b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c301e:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4993054u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4993058u);
ST(u32,4,(44u+r4),r3,4993066u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4993070u);
if(cf)goto L4c3041;
L4c3034:steps+=3;
r0=LD(u32,4,(56u+r4),4993076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4993086u,4993081u);r4=p;pc=t;goto out;}
L4c303e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c3041:steps+=11;
r0=r6;
r1=LD(u32,4,(84u+r4),4993091u);
ST(u32,4,(0u+X->fs),r1,4993095u);
{u32 x=LD(u32,4,r4,4993102u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4993103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4993104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4993105u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4993106u);r4+=4;r3=x;}
r1=LD(u32,4,(60u+r4),4993107u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4993118u,4993113u);r4=p;pc=t;goto out;}
L4c305e:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4993121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c3070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4993136u:goto L4c3070;
case 4993197u:goto L4c30ad;
case 4993213u:goto L4c30bd;
case 4993218u:goto L4c30c2;
case 4993250u:goto L4c30e2;
case 4993265u:goto L4c30f1;
case 4993270u:goto L4c30f6;
case 4993284u:goto L4c3104;
case 4993286u:goto L4c3106;
case 4993290u:goto L4c310a;
case 4993294u:goto L4c310e;
case 4993317u:goto L4c3125;
case 4993332u:goto L4c3134;
case 4993354u:goto L4c314a;
case 4993365u:goto L4c3155;
case 4993375u:goto L4c315f;
case 4993378u:goto L4c3162;
case 4993382u:goto L4c3166;
case 4993424u:goto L4c3190;
case 4993446u:goto L4c31a6;
case 4993457u:goto L4c31b1;
case 4993467u:goto L4c31bb;
case 4993470u:goto L4c31be;
case 4993485u:goto L4c31cd;
case 4993489u:goto L4c31d1;
case 4993496u:goto L4c31d8;
case 4993506u:goto L4c31e2;
case 4993510u:goto L4c31e6;
case 4993519u:goto L4c31ef;
case 4993528u:goto L4c31f8;
case 4993538u:goto L4c3202;
case 4993541u:goto L4c3205;
case 4993573u:goto L4c3225;
default:goto out_flags;}
L4c3070:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4993136u);r4=p;}
{u32 x=7939720u,p=r4-4;ST(u32,4,p,x,4993138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4993143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993149u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4993153u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4993160u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4993164u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4993165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4993166u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4993167u);r4=p;}
r0=LD(u32,4,(8474856u),4993168u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993175u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4993180u);
r7=LD(u32,4,(104u+r4),4993186u);
r6=r7;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4993197u,4993192u);r4=p;pc=t;goto out;}
L4c30ad:steps+=4;
r3=r0;
r6=1u;
ST(u32,4,(24u+r4),r3,4993204u);
{u32 t=7285856u,p=r4-4;ST(u32,4,p,4993213u,4993208u);r4=p;pc=t;goto out;}
L4c30bd:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4993218u,4993213u);r4=p;pc=t;goto out;}
L4c30c2:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(80u+r4),15u,4993220u);
ST(u32,4,(76u+r4),r7,4993228u);
ST(u8,1,(60u+r4),0u,4993232u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,4993239u);
r5=16u;
if(!zf)goto L4c30f6;
L4c30e2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4993250u);r4=p;}
{u32 x=8050012u,p=r4-4;ST(u32,4,p,x,4993251u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4993265u,4993260u);r4=p;pc=t;goto out;}
L4c30f1:steps+=1;
goto L4c31d1;
L4c30f6:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
ST(u32,4,(20u+r4),r1,4993274u);
if(((sf^of)|zf))goto L4c31d1;
L4c3104:steps+=1;
goto L4c310a;
L4c3106:steps+=1;
r1=LD(u32,4,(20u+r4),4993286u);
L4c310a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3166;
L4c310e:steps+=9;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4993299u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4993299u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
r2=r7;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L4c3166;
L4c3125:steps+=4;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,4993317u);r4=p;}
r1=(60u+r4);
r6=(32u+r4);
{u32 t=5011504u,p=r4-4;ST(u32,4,p,4993332u,4993327u);r4=p;pc=t;goto out;}
L4c3134:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4993335u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4993337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993339u);r4=p;}
r1=(68u+r4);
ST(u8,1,(108u+r4),1u,4993344u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4993354u,4993349u);r4=p;pc=t;goto out;}
L4c314a:steps+=3;
ST(u8,1,(96u+r4),0u,4993354u);
{u32 x=LD(u32,4,(52u+r4),4993359u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c3162;
L4c3155:steps+=3;
r0=LD(u32,4,(32u+r4),4993365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993369u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4993375u,4993370u);r4=p;pc=t;goto out;}
L4c315f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c3162:steps+=1;
r1=LD(u32,4,(20u+r4),4993378u);
L4c3166:steps+=15;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4993387u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4993387u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(10u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4993403u;if(X->exec(X->cpu,2,571230650368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4993403u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r6=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4993414u);r4=p;}
r1=(60u+r4);
{u32 t=5011504u,p=r4-4;ST(u32,4,p,4993424u,4993419u);r4=p;pc=t;goto out;}
L4c3190:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4993427u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4993429u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993431u);r4=p;}
r1=(68u+r4);
ST(u8,1,(108u+r4),2u,4993436u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4993446u,4993441u);r4=p;pc=t;goto out;}
L4c31a6:steps+=3;
ST(u8,1,(96u+r4),0u,4993446u);
{u32 x=LD(u32,4,(52u+r4),4993451u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c31be;
L4c31b1:steps+=3;
r0=LD(u32,4,(32u+r4),4993457u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993461u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4993467u,4993462u);r4=p;pc=t;goto out;}
L4c31bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c31be:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4993475u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4993286u;goto out_flags;}goto L4c3106;}
L4c31cd:steps+=1;
r3=LD(u32,4,(24u+r4),4993485u);
L4c31d1:steps+=2;
r1=r3;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4993496u,4993491u);r4=p;pc=t;goto out;}
L4c31d8:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4993496u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),4993500u);
if(!cf)goto L4c31e6;
L4c31e2:steps+=1;
r0=(60u+r4);
L4c31e6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993510u);r4=p;}
r0=LD(u32,4,(120u+r3),4993511u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4993519u,4993514u);r4=p;pc=t;goto out;}
L4c31ef:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(80u+r4),4993522u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c3205;
L4c31f8:steps+=3;
r1=LD(u32,4,(60u+r4),4993528u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4993532u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4993538u,4993533u);r4=p;pc=t;goto out;}
L4c3202:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c3205:steps+=11;
r0=1u;
r1=LD(u32,4,(88u+r4),4993546u);
ST(u32,4,(0u+X->fs),r1,4993550u);
{u32 x=LD(u32,4,r4,4993557u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4993558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4993559u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4993560u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4993561u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4993562u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4993573u,4993568u);r4=p;pc=t;goto out;}
L4c3225:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4993576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c3230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4993584u:goto L4c3230;
case 4993659u:goto L4c327b;
case 4993671u:goto L4c3287;
case 4993678u:goto L4c328e;
case 4993691u:goto L4c329b;
case 4993695u:goto L4c329f;
case 4993699u:goto L4c32a3;
case 4993704u:goto L4c32a8;
case 4993712u:goto L4c32b0;
case 4993717u:goto L4c32b5;
case 4993721u:goto L4c32b9;
case 4993729u:goto L4c32c1;
case 4993731u:goto L4c32c3;
case 4993742u:goto L4c32ce;
case 4993749u:goto L4c32d5;
case 4993753u:goto L4c32d9;
case 4993779u:goto L4c32f3;
case 4993788u:goto L4c32fc;
case 4993801u:goto L4c3309;
case 4993820u:goto L4c331c;
case 4993824u:goto L4c3320;
case 4993831u:goto L4c3327;
case 4993836u:goto L4c332c;
case 4993841u:goto L4c3331;
case 4993853u:goto L4c333d;
case 4993867u:goto L4c334b;
case 4993871u:goto L4c334f;
case 4993875u:goto L4c3353;
case 4993880u:goto L4c3358;
case 4993888u:goto L4c3360;
case 4993893u:goto L4c3365;
case 4993897u:goto L4c3369;
case 4993905u:goto L4c3371;
case 4993907u:goto L4c3373;
case 4993918u:goto L4c337e;
case 4993925u:goto L4c3385;
case 4993935u:goto L4c338f;
case 4993954u:goto L4c33a2;
case 4993959u:goto L4c33a7;
case 4993978u:goto L4c33ba;
case 4993982u:goto L4c33be;
case 4993997u:goto L4c33cd;
case 4994012u:goto L4c33dc;
case 4994015u:goto L4c33df;
case 4994025u:goto L4c33e9;
case 4994041u:goto L4c33f9;
case 4994061u:goto L4c340d;
case 4994065u:goto L4c3411;
case 4994067u:goto L4c3413;
case 4994082u:goto L4c3422;
case 4994086u:goto L4c3426;
case 4994099u:goto L4c3433;
case 4994107u:goto L4c343b;
case 4994113u:goto L4c3441;
case 4994123u:goto L4c344b;
case 4994127u:goto L4c344f;
case 4994143u:goto L4c345f;
case 4994156u:goto L4c346c;
case 4994161u:goto L4c3471;
case 4994164u:goto L4c3474;
case 4994174u:goto L4c347e;
case 4994217u:goto L4c34a9;
case 4994236u:goto L4c34bc;
case 4994245u:goto L4c34c5;
case 4994254u:goto L4c34ce;
case 4994283u:goto L4c34eb;
default:goto out_flags;}
L4c3230:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4993584u);r4=p;}
{u32 x=7908515u,p=r4-4;ST(u32,4,p,x,4993586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4993591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993597u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4993601u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,4993608u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4993612u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4993613u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4993614u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4993615u);r4=p;}
r0=LD(u32,4,(8474856u),4993616u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993623u);r4=p;}
r0=(116u+r4);
ST(u32,4,(0u+X->fs),r0,4993628u);
r3=LD(u32,4,(132u+r4),4993634u);
r0=LD(u32,4,(8u+r3),4993641u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),4993644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r3,4993647u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3287;
L4c327b:steps+=3;
{u32 x=8085944u,p=r4-4;ST(u32,4,p,x,4993659u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4993671u,4993666u);r4=p;pc=t;goto out;}
L4c3287:steps+=2;
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4993678u,4993673u);r4=p;pc=t;goto out;}
L4c328e:steps+=5;
r5=r0;
r7=LD(u32,4,(120u+r5),4993680u);
r6=LD(u32,4,(12u+r7),4993683u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4993686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c329f;
L4c329b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c32a3;
L4c329f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c32d9;
L4c32a3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4993699u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c32b0;
L4c32a8:steps+=3;
r6=LD(u32,4,(8u+r6),4993704u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c32d9;
L4c32b0:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4993717u,4993712u);r4=p;pc=t;goto out;}
L4c32b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c32c1;
L4c32b9:steps+=3;
r6=LD(u32,4,(8u+r6),4993721u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c32c3;
L4c32c1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c32c3:steps+=4;
r0=LD(u32,4,(16u+r7),4993731u);
r1=LD(u32,4,(60u+r0),4993734u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4993737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c32d9;
L4c32ce:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4993749u,4993744u);r4=p;pc=t;goto out;}
L4c32d5:steps+=1;
r3=LD(u32,4,(20u+r4),4993749u);
L4c32d9:steps+=5;
r0=r6;
ST(u32,4,(80u+r4),15u,4993755u);
ST(u32,4,(76u+r4),0u,4993763u);
ST(u8,1,(60u+r4),0u,4993771u);
r2=(1u+r0);
L4c32f3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4993779u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4993779u;goto out_flags;}goto L4c32f3;}
L4c32fc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4993791u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4993801u,4993796u);r4=p;pc=t;goto out;}
L4c3309:steps+=5;
ST(u32,4,(124u+r4),0u,4993801u);
r0=LD(u32,4,(12u+r3),4993809u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4993815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c3331;
L4c331c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3331;
L4c3320:steps+=3;
r0=LD(u32,4,(0u+r0),4993824u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c333d;
L4c3327:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c333d;
L4c332c:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c333d;
L4c3331:steps+=3;
{u32 x=8085968u,p=r4-4;ST(u32,4,p,x,4993841u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4993853u,4993848u);r4=p;pc=t;goto out;}
L4c333d:steps+=5;
r7=LD(u32,4,(120u+r5),4993853u);
r6=LD(u32,4,(12u+r7),4993856u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4993862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c334f;
L4c334b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3353;
L4c334f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3385;
L4c3353:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4993875u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3360;
L4c3358:steps+=3;
r6=LD(u32,4,(8u+r6),4993880u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3385;
L4c3360:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4993893u,4993888u);r4=p;pc=t;goto out;}
L4c3365:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3371;
L4c3369:steps+=3;
r6=LD(u32,4,(8u+r6),4993897u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3373;
L4c3371:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c3373:steps+=4;
r0=LD(u32,4,(16u+r7),4993907u);
r2=LD(u32,4,(60u+r0),4993910u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4993913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c3385;
L4c337e:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4993925u,4993920u);r4=p;pc=t;goto out;}
L4c3385:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4993925u);r4=p;}
r1=(88u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4993935u,4993930u);r4=p;pc=t;goto out;}
L4c338f:steps+=5;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4993937u);
r1=LD(u32,4,(120u+r5),4993941u);
r0=3u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4993954u,4993949u);r4=p;pc=t;goto out;}
L4c33a2:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4993959u,4993954u);r4=p;pc=t;goto out;}
L4c33a7:steps+=5;
r6=r0;
r0=LD(u32,4,(8546708u),4993961u);
r0=LD(u32,4,(1992u+r0),4993966u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4993972u);r4=p;}
{u32 t=4742688u,p=r4-4;ST(u32,4,p,4993978u,4993973u);r4=p;pc=t;goto out;}
L4c33ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c33df;
L4c33be:steps+=3;
{u32 x=8086072u,p=r4-4;ST(u32,4,p,x,4993982u);r4=p;}
{u32 x=8158644u,p=r4-4;ST(u32,4,p,x,4993987u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,4993997u,4993992u);r4=p;pc=t;goto out;}
L4c33cd:steps+=3;
{u32 x=8086028u,p=r4-4;ST(u32,4,p,x,4993997u);r4=p;}
{u32 x=8065184u,p=r4-4;ST(u32,4,p,x,4994002u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,4994012u,4994007u);r4=p;pc=t;goto out;}
L4c33dc:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c33df:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4994015u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4994025u,4994020u);r4=p;pc=t;goto out;}
L4c33e9:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4994028u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(124u+r4),2u,4994034u);
if(zf)goto L4c3411;
L4c33f9:steps+=6;
r1=LD(u32,4,(8546708u),4994041u);
r1=LD(u32,4,(1992u+r1),4994047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4994053u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4994054u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994055u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4994061u,4994056u);r4=p;pc=t;goto out;}
L4c340d:steps+=2;
r6=r0;
goto L4c3413;
L4c3411:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c3413:steps+=4;
r2=(56u+r4);
r1=r6;
ST(u8,1,(124u+r4),((r3>>0)&255u),4994073u);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4994082u,4994077u);r4=p;pc=t;goto out;}
L4c3422:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c347e;
L4c3426:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(284u+r6),4994091u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c343b;
L4c3433:steps+=2;
r6=LD(u32,4,(264u+r6),4994099u);
goto L4c3441;
L4c343b:steps+=1;
{u32 x=r6,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c3441:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4994113u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),4994117u);
if(!cf)goto L4c344f;
L4c344b:steps+=1;
r0=(60u+r4);
L4c344f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4994127u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994128u);r4=p;}
{u32 x=8055304u,p=r4-4;ST(u32,4,p,x,4994129u);r4=p;}
r6=(40u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4994143u,4994138u);r4=p;pc=t;goto out;}
L4c345f:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(124u+r4),3u,4994146u);
{u32 x=LD(u32,4,(24u+r0),4994151u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c3471;
L4c346c:steps+=2;
r0=LD(u32,4,(4u+r0),4994156u);
goto L4c3474;
L4c3471:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c3474:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994164u);r4=p;}
r0=LD(u32,4,(24u+r4),4994165u);
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4994174u,4994169u);r4=p;pc=t;goto out;}
L4c347e:steps+=12;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4994174u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4994181u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4994185u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4994187u);r4=p;}
r2=(124u+r4);
ST(u32,4,(24u+r1),15u,4994193u);
ST(u32,4,(20u+r1),0u,4994200u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994207u);r4=p;}
ST(u8,1,(4u+r1),0u,4994208u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4994217u,4994212u);r4=p;pc=t;goto out;}
L4c34a9:steps+=5;
r0=LD(u32,4,(8546708u),4994217u);
r0=LD(u32,4,(1992u+r0),4994222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994228u);r4=p;}
r1=r6;
{u32 t=4741232u,p=r4-4;ST(u32,4,p,4994236u,4994231u);r4=p;pc=t;goto out;}
L4c34bc:steps+=2;
r1=(84u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4994245u,4994240u);r4=p;pc=t;goto out;}
L4c34c5:steps+=2;
r1=(56u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4994254u,4994249u);r4=p;pc=t;goto out;}
L4c34ce:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),4994256u);
ST(u32,4,(0u+X->fs),r1,4994260u);
{u32 x=LD(u32,4,r4,4994267u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4994268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4994269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4994270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4994271u);r4+=4;r3=x;}
r1=LD(u32,4,(92u+r4),4994272u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4994283u,4994278u);r4=p;pc=t;goto out;}
L4c34eb:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4994286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c34f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4994288u:goto L4c34f0;
case 4994354u:goto L4c3532;
case 4994370u:goto L4c3542;
case 4994378u:goto L4c354a;
case 4994383u:goto L4c354f;
case 4994392u:goto L4c3558;
case 4994400u:goto L4c3560;
case 4994418u:goto L4c3572;
case 4994430u:goto L4c357e;
case 4994438u:goto L4c3586;
case 4994443u:goto L4c358b;
case 4994454u:goto L4c3596;
case 4994462u:goto L4c359e;
case 4994466u:goto L4c35a2;
case 4994483u:goto L4c35b3;
case 4994491u:goto L4c35bb;
case 4994510u:goto L4c35ce;
case 4994518u:goto L4c35d6;
case 4994523u:goto L4c35db;
case 4994532u:goto L4c35e4;
case 4994540u:goto L4c35ec;
case 4994558u:goto L4c35fe;
case 4994573u:goto L4c360d;
case 4994581u:goto L4c3615;
case 4994586u:goto L4c361a;
case 4994597u:goto L4c3625;
case 4994605u:goto L4c362d;
case 4994609u:goto L4c3631;
case 4994614u:goto L4c3636;
case 4994653u:goto L4c365d;
case 4994661u:goto L4c3665;
case 4994665u:goto L4c3669;
case 4994670u:goto L4c366e;
case 4994675u:goto L4c3673;
case 4994690u:goto L4c3682;
case 4994705u:goto L4c3691;
case 4994708u:goto L4c3694;
case 4994717u:goto L4c369d;
case 4994751u:goto L4c36bf;
case 4994755u:goto L4c36c3;
case 4994759u:goto L4c36c7;
case 4994770u:goto L4c36d2;
case 4994772u:goto L4c36d4;
case 4994786u:goto L4c36e2;
case 4994797u:goto L4c36ed;
case 4994799u:goto L4c36ef;
case 4994814u:goto L4c36fe;
case 4994819u:goto L4c3703;
case 4994827u:goto L4c370b;
case 4994832u:goto L4c3710;
case 4994836u:goto L4c3714;
case 4994844u:goto L4c371c;
case 4994846u:goto L4c371e;
case 4994857u:goto L4c3729;
case 4994864u:goto L4c3730;
case 4994868u:goto L4c3734;
case 4994896u:goto L4c3750;
case 4994905u:goto L4c3759;
case 4994918u:goto L4c3766;
case 4994963u:goto L4c3793;
case 4994982u:goto L4c37a6;
case 4994989u:goto L4c37ad;
case 4994999u:goto L4c37b7;
case 4995002u:goto L4c37ba;
case 4995033u:goto L4c37d9;
default:goto out_flags;}
L4c34f0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4994288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4994294u);r4=p;}
{u32 x=7939640u,p=r4-4;ST(u32,4,p,x,4994296u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4994301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994307u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4994311u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,4994318u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4994322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4994323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4994324u);r4=p;}
r0=LD(u32,4,(8474856u),4994325u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994332u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,4994340u);
r6=LD(u32,4,(8u+r5),4994346u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4994354u,4994349u);r4=p;pc=t;goto out;}
L4c3532:steps+=4;
ST(u32,4,(28u+r4),r0,4994354u);
r0=LD(u32,4,(12u+r6),4994358u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4994361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c36c7;
L4c3542:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c36c7;
L4c354a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4994378u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3560;
L4c354f:steps+=2;
r7=(84u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4994392u,4994387u);r4=p;pc=t;goto out;}
L4c3558:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c36c7;
L4c3560:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994400u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994400u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994403u;if(X->exec(X->cpu,30,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994407u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994407u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994409u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994409u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994411u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994411u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c35a2;
L4c3572:steps+=3;
r0=LD(u32,4,(12u+r6),4994418u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4994421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c36d2;
L4c357e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c36d2;
L4c3586:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4994438u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c35a2;
L4c358b:steps+=3;
r7=(52u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4994447u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994447u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4994454u,4994449u);r4=p;pc=t;goto out;}
L4c3596:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c36d4;
L4c359e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994462u;if(X->exec(X->cpu,4,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994462u;}LOAD_REGS;LOAD_FLAGS;
L4c35a2:steps+=3;
r1=LD(u32,4,(8546708u),4994466u);
r7=LD(u32,4,(1992u+r1),4994472u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4994483u,4994478u);r4=p;pc=t;goto out;}
L4c35b3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994483u);r4=p;}
r0=r7;
{u32 t=4744016u,p=r4-4;ST(u32,4,p,4994491u,4994486u);r4=p;pc=t;goto out;}
L4c35bb:steps+=5;
ST(u32,4,(16u+r4),r0,4994491u);
r0=LD(u32,4,(12u+r6),4994495u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4994501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c36e2;
L4c35ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c36e2;
L4c35d6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4994518u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c35ec;
L4c35db:steps+=2;
r7=(36u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4994532u,4994527u);r4=p;pc=t;goto out;}
L4c35e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c36e2;
L4c35ec:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994540u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994540u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994543u;if(X->exec(X->cpu,30,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994543u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994547u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994547u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994549u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994549u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994551u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994551u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c3631;
L4c35fe:steps+=4;
r0=LD(u32,4,(12u+r6),4994558u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4994564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c36ed;
L4c360d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c36ed;
L4c3615:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4994581u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3631;
L4c361a:steps+=3;
r7=(68u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4994590u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994590u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4994597u,4994592u);r4=p;pc=t;goto out;}
L4c3625:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c36ef;
L4c362d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994605u;if(X->exec(X->cpu,4,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994605u;}LOAD_REGS;LOAD_FLAGS;
L4c3631:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4994614u,4994609u);r4=p;pc=t;goto out;}
L4c3636:steps+=9;
r1=LD(u32,4,(8546708u),4994614u);
r1=LD(u32,4,(1992u+r1),4994620u);
r7=LD(u32,4,(8u+r1),4994626u);
ST(u32,4,(20u+r4),r0,4994629u);
ST(u32,4,(32u+r4),r0,4994633u);
r6=(4u+r1);
r3=(32u+r4);
r0=(36u+r4);
{u32 t=4745008u,p=r4-4;ST(u32,4,p,4994653u,4994648u);r4=p;pc=t;goto out;}
L4c365d:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4994655u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3669;
L4c3665:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c366e;
L4c3669:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4994670u,4994665u);r4=p;pc=t;goto out;}
L4c366e:steps+=2;
{u32 x=LD(u32,4,(4u+r3),4994670u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3694;
L4c3673:steps+=3;
{u32 x=8086096u,p=r4-4;ST(u32,4,p,x,4994675u);r4=p;}
{u32 x=8158644u,p=r4-4;ST(u32,4,p,x,4994680u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,4994690u,4994685u);r4=p;pc=t;goto out;}
L4c3682:steps+=3;
{u32 x=8086028u,p=r4-4;ST(u32,4,p,x,4994690u);r4=p;}
{u32 x=8065184u,p=r4-4;ST(u32,4,p,x,4994695u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,4994705u,4994700u);r4=p;pc=t;goto out;}
L4c3691:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c3694:steps+=2;
r7=LD(u32,4,(16u+r4),4994708u);
{u32 t=5419296u,p=r4-4;ST(u32,4,p,4994717u,4994712u);r4=p;pc=t;goto out;}
L4c369d:steps+=10;
r2=LD(u32,4,(20u+r4),4994717u);
r3=r0;
r0=LD(u32,4,(28u+r4),4994723u);
ST(u32,4,(136u+r3),r2,4994727u);
r7=LD(u32,4,(120u+r0),4994733u);
r6=LD(u32,4,(12u+r7),4994736u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4994742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4994745u);
if(!cf)goto L4c36c3;
L4c36bf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c36fe;
L4c36c3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3734;
L4c36c7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994759u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994761u;if(X->exec(X->cpu,30,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994761u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4994418u;goto out_flags;}goto L4c3572;}
L4c36d2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994770u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994770u;}LOAD_REGS;LOAD_FLAGS;
L4c36d4:steps+=5;
r0=LD(u32,4,(7980668u),4994772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994777u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4994778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4994780u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4994786u,4994781u);r4=p;pc=t;goto out;}
L4c36e2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994786u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994786u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994788u;if(X->exec(X->cpu,30,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994788u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4994558u;goto out_flags;}goto L4c35fe;}
L4c36ed:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4994797u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4994797u;}LOAD_REGS;LOAD_FLAGS;
L4c36ef:steps+=5;
r2=LD(u32,4,(7980668u),4994799u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994805u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4994806u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4994808u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4994814u,4994809u);r4=p;pc=t;goto out;}
L4c36fe:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4994814u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c370b;
L4c3703:steps+=3;
r6=LD(u32,4,(8u+r6),4994819u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3734;
L4c370b:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4994832u,4994827u);r4=p;pc=t;goto out;}
L4c3710:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c371c;
L4c3714:steps+=3;
r6=LD(u32,4,(8u+r6),4994836u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c371e;
L4c371c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c371e:steps+=4;
r0=LD(u32,4,(16u+r7),4994846u);
r1=LD(u32,4,(60u+r0),4994849u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4994852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c3734;
L4c3729:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4994864u,4994859u);r4=p;pc=t;goto out;}
L4c3730:steps+=1;
r3=LD(u32,4,(16u+r4),4994864u);
L4c3734:steps+=7;
r7=15u;
r0=r6;
ST(u32,4,(124u+r4),r7,4994875u);
ST(u32,4,(120u+r4),0u,4994879u);
ST(u8,1,(104u+r4),0u,4994887u);
r2=(1u+r0);

L4c3750:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4994896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4994896u;goto out_flags;}goto L4c3750;}
L4c3759:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994907u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4994908u);r4=p;}
r1=(108u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4994918u,4994913u);r4=p;pc=t;goto out;}
L4c3766:steps+=14;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4994918u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r4,4994927u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4994931u);r4=p;}
ST(u32,4,(180u+r4),r0,4994933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994940u);r4=p;}
r2=(140u+r4);
ST(u32,4,(24u+r1),r7,4994948u);
ST(u32,4,(20u+r1),r0,4994951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994954u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4994955u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4994963u,4994958u);r4=p;pc=t;goto out;}
L4c3793:steps+=5;
r0=LD(u32,4,(8546708u),4994963u);
r0=LD(u32,4,(1992u+r0),4994968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994974u);r4=p;}
r1=r3;
{u32 t=4741232u,p=r4-4;ST(u32,4,p,4994982u,4994977u);r4=p;pc=t;goto out;}
L4c37a6:steps+=2;
{u32 x=LD(u32,4,(124u+r4),4994982u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c37ba;
L4c37ad:steps+=3;
r1=LD(u32,4,(104u+r4),4994989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4994993u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4994999u,4994994u);r4=p;pc=t;goto out;}
L4c37b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c37ba:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),4995004u);
ST(u32,4,(0u+X->fs),r1,4995011u);
{u32 x=LD(u32,4,r4,4995018u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4995019u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4995020u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4995021u);r4+=4;r3=x;}
r1=LD(u32,4,(112u+r4),4995022u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4995033u,4995028u);r4=p;pc=t;goto out;}
L4c37d9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4995035u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4995036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c37e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4995040u:goto L4c37e0;
case 4995062u:goto L4c37f6;
case 4995066u:goto L4c37fa;
case 4995071u:goto L4c37ff;
case 4995080u:goto L4c3808;
case 4995084u:goto L4c380c;
case 4995102u:goto L4c381e;
case 4995110u:goto L4c3826;
case 4995114u:goto L4c382a;
case 4995119u:goto L4c382f;
case 4995130u:goto L4c383a;
case 4995134u:goto L4c383e;
case 4995138u:goto L4c3842;
case 4995143u:goto L4c3847;
case 4995162u:goto L4c385a;
case 4995170u:goto L4c3862;
case 4995178u:goto L4c386a;
case 4995180u:goto L4c386c;
case 4995194u:goto L4c387a;
default:goto out_flags;}
L4c37e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4995040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4995049u);r4=p;}
r6=LD(u32,4,(8u+r5),4995050u);
r0=LD(u32,4,(12u+r6),4995053u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4995056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4995059u);r4=p;}
if(!cf)goto L4c3862;
L4c37f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3862;
L4c37fa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4995066u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c380c;
L4c37ff:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4995080u,4995075u);r4=p;pc=t;goto out;}
L4c3808:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3862;
L4c380c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995084u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995084u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995087u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995087u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995091u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995091u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995093u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995093u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995095u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995095u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c3842;
L4c381e:steps+=3;
r0=LD(u32,4,(12u+r6),4995102u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4995105u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c386a;
L4c3826:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c386a;
L4c382a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4995114u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3842;
L4c382f:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4995123u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995123u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4995130u,4995125u);r4=p;pc=t;goto out;}
L4c383a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c386c;
L4c383e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995134u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995134u;}LOAD_REGS;LOAD_FLAGS;
L4c3842:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4995143u,4995138u);r4=p;pc=t;goto out;}
L4c3847:steps+=5;
r1=LD(u32,4,(8546708u),4995143u);
r2=LD(u32,4,(1992u+r1),4995149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995155u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4995156u);r4=p;}
{u32 t=4741888u,p=r4-4;ST(u32,4,p,4995162u,4995157u);r4=p;pc=t;goto out;}
L4c385a:steps+=6;
{u32 x=LD(u32,4,r4,4995162u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4995165u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4995168u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4995169u);r4+=4;goto out;}
L4c3862:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995170u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995170u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995172u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995172u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4995102u;goto out_flags;}goto L4c381e;}
L4c386a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995178u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995178u;}LOAD_REGS;LOAD_FLAGS;
L4c386c:steps+=5;
r0=LD(u32,4,(7980668u),4995180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995185u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4995186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4995188u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4995194u,4995189u);r4=p;pc=t;goto out;}
L4c387a:steps+=1;
X->fpc=4995194u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c3880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4995200u:goto L4c3880;
case 4995285u:goto L4c38d5;
case 4995300u:goto L4c38e4;
case 4995315u:goto L4c38f3;
case 4995319u:goto L4c38f7;
case 4995334u:goto L4c3906;
case 4995340u:goto L4c390c;
case 4995346u:goto L4c3912;
case 4995352u:goto L4c3918;
case 4995358u:goto L4c391e;
case 4995368u:goto L4c3928;
case 4995384u:goto L4c3938;
case 4995394u:goto L4c3942;
case 4995397u:goto L4c3945;
case 4995425u:goto L4c3961;
case 4995429u:goto L4c3965;
case 4995434u:goto L4c396a;
case 4995446u:goto L4c3976;
case 4995450u:goto L4c397a;
case 4995468u:goto L4c398c;
case 4995479u:goto L4c3997;
case 4995483u:goto L4c399b;
case 4995488u:goto L4c39a0;
case 4995497u:goto L4c39a9;
case 4995501u:goto L4c39ad;
case 4995515u:goto L4c39bb;
case 4995523u:goto L4c39c3;
case 4995534u:goto L4c39ce;
case 4995538u:goto L4c39d2;
case 4995543u:goto L4c39d7;
case 4995552u:goto L4c39e0;
case 4995556u:goto L4c39e4;
case 4995574u:goto L4c39f6;
case 4995585u:goto L4c3a01;
case 4995589u:goto L4c3a05;
case 4995594u:goto L4c3a0a;
case 4995606u:goto L4c3a16;
case 4995610u:goto L4c3a1a;
case 4995625u:goto L4c3a29;
case 4995633u:goto L4c3a31;
case 4995648u:goto L4c3a40;
case 4995656u:goto L4c3a48;
case 4995661u:goto L4c3a4d;
case 4995670u:goto L4c3a56;
case 4995678u:goto L4c3a5e;
case 4995696u:goto L4c3a70;
case 4995707u:goto L4c3a7b;
case 4995711u:goto L4c3a7f;
case 4995716u:goto L4c3a84;
case 4995727u:goto L4c3a8f;
case 4995731u:goto L4c3a93;
case 4995735u:goto L4c3a97;
case 4995744u:goto L4c3aa0;
case 4995755u:goto L4c3aab;
case 4995761u:goto L4c3ab1;
case 4995785u:goto L4c3ac9;
case 4995809u:goto L4c3ae1;
case 4995817u:goto L4c3ae9;
case 4995819u:goto L4c3aeb;
case 4995834u:goto L4c3afa;
default:goto out_flags;}
L4c3880:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4995200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4995206u);r4=p;}
{u32 x=7939595u,p=r4-4;ST(u32,4,p,x,4995208u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4995213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995219u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4995226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4995227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4995228u);r4=p;}
r0=LD(u32,4,(8474856u),4995229u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995236u);r4=p;}
r0=(176u+r4);
ST(u32,4,(0u+X->fs),r0,4995244u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4995250u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4995254u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4995263u);
ST(u32,4,(52u+r4),r6,4995271u);
ST(u8,1,(36u+r4),0u,4995275u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4995285u,4995280u);r4=p;pc=t;goto out;}
L4c38d5:steps+=3;
ST(u32,4,(184u+r4),r6,4995285u);
r6=LD(u32,4,(8u+r5),4995292u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4995300u,4995295u);r4=p;pc=t;goto out;}
L4c38e4:steps+=5;
r3=LD(u32,4,(48u+r4),4995300u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),4995307u);
r1=r0;
if(!cf)goto L4c38f7;
L4c38f3:steps+=1;
r7=(28u+r4);
L4c38f7:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995323u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4995334u,4995329u);r4=p;pc=t;goto out;}
L4c3906:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3912;
L4c390c:steps+=2;
ST(u32,4,(20u+r4),r7,4995340u);
goto L4c3928;
L4c3912:steps+=3;
r0=LD(u32,4,(0u+r0),4995346u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c391e;
L4c3918:steps+=2;
ST(u32,4,(20u+r4),r7,4995352u);
goto L4c3928;
L4c391e:steps+=3;
r1=LD(u32,4,(20u+r4),4995358u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4995364u);
L4c3928:steps+=3;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),4294967295u,4995371u);
if(cf)goto L4c3945;
L4c3938:steps+=3;
r2=LD(u32,4,(28u+r4),4995384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4995388u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4995394u,4995389u);r4=p;pc=t;goto out;}
L4c3942:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c3945:steps+=7;
r0=LD(u32,4,(12u+r6),4995397u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4995403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4995406u);
ST(u32,4,(44u+r4),r7,4995414u);
ST(u8,1,(28u+r4),0u,4995418u);
if(!cf)goto L4c39bb;
L4c3961:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c39bb;
L4c3965:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4995429u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c397a;
L4c396a:steps+=2;
r7=(156u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4995446u,4995441u);r4=p;pc=t;goto out;}
L4c3976:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c39bb;
L4c397a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995450u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995453u;if(X->exec(X->cpu,30,67216238182452ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995457u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995459u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995461u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995461u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c39c3;
L4c398c:steps+=4;
r0=LD(u32,4,(12u+r6),4995468u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4995474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c39ad;
L4c3997:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c39ad;
L4c399b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4995483u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c39c3;
L4c39a0:steps+=2;
r7=(76u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4995497u,4995492u);r4=p;pc=t;goto out;}
L4c39a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c39c3;
L4c39ad:steps+=5;
r0=LD(u32,4,(7980668u),4995501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995506u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4995507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4995509u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4995515u,4995510u);r4=p;pc=t;goto out;}
L4c39bb:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995515u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995515u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995517u;if(X->exec(X->cpu,5,67216238182452ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995517u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4995468u;goto out_flags;}goto L4c398c;}
L4c39c3:steps+=4;
r0=LD(u32,4,(12u+r6),4995523u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4995529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c3a29;
L4c39ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3a29;
L4c39d2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4995538u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c39e4;
L4c39d7:steps+=2;
r7=(108u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4995552u,4995547u);r4=p;pc=t;goto out;}
L4c39e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3a29;
L4c39e4:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995556u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995556u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995559u;if(X->exec(X->cpu,30,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995559u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995563u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995563u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995565u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995565u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995567u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995567u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c3a31;
L4c39f6:steps+=4;
r0=LD(u32,4,(12u+r6),4995574u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4995580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c3a1a;
L4c3a01:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3a1a;
L4c3a05:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4995589u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3a31;
L4c3a0a:steps+=2;
r7=(140u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4995606u,4995601u);r4=p;pc=t;goto out;}
L4c3a16:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3a31;
L4c3a1a:steps+=5;
r1=LD(u32,4,(7980668u),4995610u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4995616u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4995617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4995619u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4995625u,4995620u);r4=p;pc=t;goto out;}
L4c3a29:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995625u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995627u;if(X->exec(X->cpu,5,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995627u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4995574u;goto out_flags;}goto L4c39f6;}
L4c3a31:steps+=4;
r0=LD(u32,4,(12u+r6),4995633u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4995639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c3ae1;
L4c3a40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3ae1;
L4c3a48:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4995656u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3a5e;
L4c3a4d:steps+=2;
r7=(92u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4995670u,4995665u);r4=p;pc=t;goto out;}
L4c3a56:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3ae1;
L4c3a5e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995678u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995678u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995681u;if(X->exec(X->cpu,30,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995685u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995687u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995687u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995689u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995689u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c3a97;
L4c3a70:steps+=4;
r0=LD(u32,4,(12u+r6),4995696u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4995702u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c3ae9;
L4c3a7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3ae9;
L4c3a7f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4995711u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3a97;
L4c3a84:steps+=3;
r7=(124u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4995720u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995720u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4995727u,4995722u);r4=p;pc=t;goto out;}
L4c3a8f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3aeb;
L4c3a93:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995731u;if(X->exec(X->cpu,4,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995731u;}LOAD_REGS;LOAD_FLAGS;
L4c3a97:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995735u;if(X->exec(X->cpu,4,67216238182452ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995735u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4995744u,4995739u);r4=p;pc=t;goto out;}
L4c3aa0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995744u;if(X->exec(X->cpu,4,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995744u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4995755u,4995750u);r4=p;pc=t;goto out;}
L4c3aab:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995755u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4995761u,4995756u);r4=p;pc=t;goto out;}
L4c3ab1:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995761u);r4=p;}
r0=LD(u32,4,(8546708u),4995762u);
r1=LD(u32,4,(1992u+r0),4995767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4995773u);r4=p;}
r1=LD(u32,4,(32u+r4),4995774u);
r2=r6;
{u32 t=4742272u,p=r4-4;ST(u32,4,p,4995785u,4995780u);r4=p;pc=t;goto out;}
L4c3ac9:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),4995787u);
ST(u32,4,(0u+X->fs),r1,4995794u);
{u32 x=LD(u32,4,r4,4995801u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4995802u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4995803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4995804u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4995807u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4995808u);r4+=4;goto out;}
L4c3ae1:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995809u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995809u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995811u;if(X->exec(X->cpu,30,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995811u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4995696u;goto out_flags;}goto L4c3a70;}
L4c3ae9:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995817u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995817u;}LOAD_REGS;LOAD_FLAGS;
L4c3aeb:steps+=5;
r2=LD(u32,4,(7980668u),4995819u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4995825u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4995826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4995828u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4995834u,4995829u);r4=p;pc=t;goto out;}
L4c3afa:steps+=1;
X->fpc=4995834u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c3b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4995840u:goto L4c3b00;
case 4995866u:goto L4c3b1a;
case 4995874u:goto L4c3b22;
case 4995879u:goto L4c3b27;
case 4995888u:goto L4c3b30;
case 4995892u:goto L4c3b34;
case 4995910u:goto L4c3b46;
case 4995918u:goto L4c3b4e;
case 4995922u:goto L4c3b52;
case 4995927u:goto L4c3b57;
case 4995938u:goto L4c3b62;
case 4995942u:goto L4c3b66;
case 4995946u:goto L4c3b6a;
case 4995963u:goto L4c3b7b;
case 4995971u:goto L4c3b83;
case 4995992u:goto L4c3b98;
case 4995998u:goto L4c3b9e;
case 4996003u:goto L4c3ba3;
case 4996011u:goto L4c3bab;
case 4996013u:goto L4c3bad;
case 4996027u:goto L4c3bbb;
case 4996030u:goto L4c3bbe;
case 4996039u:goto L4c3bc7;
default:goto out_flags;}
L4c3b00:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4995840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4995849u);r4=p;}
r6=LD(u32,4,(8u+r5),4995850u);
r0=LD(u32,4,(12u+r6),4995853u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4995856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4995859u);r4=p;}
if(!cf)goto L4c3ba3;
L4c3b1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3ba3;
L4c3b22:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4995874u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3b34;
L4c3b27:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4995888u,4995883u);r4=p;pc=t;goto out;}
L4c3b30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3ba3;
L4c3b34:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995892u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995892u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995895u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995895u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995899u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995901u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995901u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995903u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995903u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c3b6a;
L4c3b46:steps+=3;
r0=LD(u32,4,(12u+r6),4995910u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4995913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c3bab;
L4c3b4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3bab;
L4c3b52:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4995922u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3b6a;
L4c3b57:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4995931u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995931u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4995938u,4995933u);r4=p;pc=t;goto out;}
L4c3b62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3bad;
L4c3b66:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4995942u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4995942u;}LOAD_REGS;LOAD_FLAGS;
L4c3b6a:steps+=3;
r1=LD(u32,4,(8546708u),4995946u);
r6=LD(u32,4,(1992u+r1),4995952u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4995963u,4995958u);r4=p;pc=t;goto out;}
L4c3b7b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995963u);r4=p;}
r0=r6;
{u32 t=4744016u,p=r4-4;ST(u32,4,p,4995971u,4995966u);r4=p;pc=t;goto out;}
L4c3b83:steps+=5;
r1=LD(u32,4,(8547524u),4995971u);
r6=r0;
{u32 x=r6,y=(196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4995992u,4995987u);r4=p;pc=t;goto out;}
L4c3b98:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4995992u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c3bbb;
L4c3b9e:steps+=2;
r6=LD(u32,4,(4u+r6),4995998u);
goto L4c3bbe;
L4c3ba3:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4996003u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4996003u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4996005u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4996005u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4995910u;goto out_flags;}goto L4c3b46;}
L4c3bab:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4996011u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4996011u;}LOAD_REGS;LOAD_FLAGS;
L4c3bad:steps+=5;
r0=LD(u32,4,(7980668u),4996013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996018u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4996019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996021u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4996027u,4996022u);r4=p;pc=t;goto out;}
L4c3bbb:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c3bbe:steps+=3;
r0=LD(u32,4,(120u+r7),4996030u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996033u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4996039u,4996034u);r4=p;pc=t;goto out;}
L4c3bc7:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4996042u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4996048u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4996051u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4996052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c3be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996064u:goto L4c3be0;
case 4996087u:goto L4c3bf7;
case 4996091u:goto L4c3bfb;
case 4996096u:goto L4c3c00;
case 4996105u:goto L4c3c09;
case 4996109u:goto L4c3c0d;
case 4996136u:goto L4c3c28;
case 4996141u:goto L4c3c2d;
case 4996155u:goto L4c3c3b;
case 4996160u:goto L4c3c40;
case 4996179u:goto L4c3c53;
case 4996190u:goto L4c3c5e;
case 4996195u:goto L4c3c63;
case 4996207u:goto L4c3c6f;
case 4996212u:goto L4c3c74;
case 4996221u:goto L4c3c7d;
case 4996225u:goto L4c3c81;
case 4996230u:goto L4c3c86;
case 4996238u:goto L4c3c8e;
case 4996243u:goto L4c3c93;
case 4996247u:goto L4c3c97;
case 4996255u:goto L4c3c9f;
case 4996257u:goto L4c3ca1;
case 4996268u:goto L4c3cac;
case 4996273u:goto L4c3cb1;
case 4996277u:goto L4c3cb5;
case 4996292u:goto L4c3cc4;
case 4996324u:goto L4c3ce4;
case 4996333u:goto L4c3ced;
case 4996342u:goto L4c3cf6;
case 4996359u:goto L4c3d07;
case 4996370u:goto L4c3d12;
case 4996379u:goto L4c3d1b;
default:goto out_flags;}
L4c3be0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4996064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4996073u);r4=p;}
r3=LD(u32,4,(8u+r5),4996074u);
r0=LD(u32,4,(12u+r3),4996077u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4996080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4996084u);r4=p;}
if(!cf)goto L4c3c63;
L4c3bf7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3c63;
L4c3bfb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4996091u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3c0d;
L4c3c00:steps+=2;
r7=(24u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4996105u,4996100u);r4=p;pc=t;goto out;}
L4c3c09:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3c63;
L4c3c0d:steps+=6;
r0=LD(u32,4,(8546708u),4996109u);
r1=LD(u32,4,(1992u+r0),4996114u);
r6=2u;
r7=r3;
ST(u32,4,(20u+r4),r1,4996127u);
{u32 t=7285856u,p=r4-4;ST(u32,4,p,4996136u,4996131u);r4=p;pc=t;goto out;}
L4c3c28:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4996141u,4996136u);r4=p;pc=t;goto out;}
L4c3c2d:steps+=3;
r6=1u;
ST(u32,4,(16u+r4),r0,4996146u);
{u32 t=7285856u,p=r4-4;ST(u32,4,p,4996155u,4996150u);r4=p;pc=t;goto out;}
L4c3c3b:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4996160u,4996155u);r4=p;pc=t;goto out;}
L4c3c40:steps+=6;
r1=LD(u32,4,(20u+r4),4996160u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4996168u);r4=p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r0;
{u32 t=4744560u,p=r4-4;ST(u32,4,p,4996179u,4996174u);r4=p;pc=t;goto out;}
L4c3c53:steps+=4;
r1=r0;
r1=LD(u32,4,(0u+r1),4996181u);
r0=r6;
{u32 t=5429104u,p=r4-4;ST(u32,4,p,4996190u,4996185u);r4=p;pc=t;goto out;}
L4c3c5e:steps+=1;
goto L4c3d07;
L4c3c63:steps+=3;
r6=2u;
r7=r3;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,4996207u,4996202u);r4=p;pc=t;goto out;}
L4c3c6f:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4996212u,4996207u);r4=p;pc=t;goto out;}
L4c3c74:steps+=4;
r6=LD(u32,4,(12u+r3),4996212u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4996215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996218u);r4=p;}
if(!cf)goto L4c3cb5;
L4c3c7d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3cb5;
L4c3c81:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4996225u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3c8e;
L4c3c86:steps+=3;
r6=LD(u32,4,(8u+r6),4996230u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3cb1;
L4c3c8e:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4996243u,4996238u);r4=p;pc=t;goto out;}
L4c3c93:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3c9f;
L4c3c97:steps+=3;
r6=LD(u32,4,(8u+r6),4996247u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3ca1;
L4c3c9f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c3ca1:steps+=4;
r0=LD(u32,4,(16u+r3),4996257u);
r1=LD(u32,4,(60u+r0),4996260u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4996263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c3cb1;
L4c3cac:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4996273u,4996268u);r4=p;pc=t;goto out;}
L4c3cb1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3cc4;
L4c3cb5:steps+=5;
r2=LD(u32,4,(7980676u),4996277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4996283u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4996284u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4996286u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4996292u,4996287u);r4=p;pc=t;goto out;}
L4c3cc4:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=r6;
ST(u32,4,(24u+r1),15u,4996299u);
ST(u32,4,(20u+r1),0u,4996306u);
ST(u32,4,(52u+r4),r4,4996313u);
ST(u8,1,(4u+r1),0u,4996317u);
r7=(1u+r0);
L4c3ce4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4996324u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4996324u;goto out_flags;}goto L4c3ce4;}
L4c3ced:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996335u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996336u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4996342u,4996337u);r4=p;pc=t;goto out;}
L4c3cf6:steps+=4;
r0=LD(u32,4,(8546708u),4996342u);
r0=LD(u32,4,(1992u+r0),4996347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996353u);r4=p;}
{u32 t=4743296u,p=r4-4;ST(u32,4,p,4996359u,4996354u);r4=p;pc=t;goto out;}
L4c3d07:steps+=3;
r6=r3;
ST(u8,1,(15u+r4),((r0>>0)&255u),4996361u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4996370u,4996365u);r4=p;pc=t;goto out;}
L4c3d12:steps+=3;
r6=r0;
r1=r6;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4996379u,4996374u);r4=p;pc=t;goto out;}
L4c3d1b:steps+=15;
r0=LD(u32,4,(120u+r6),4996379u);
r6=LD(u32,4,(8u+r0),4996382u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(15u+r4),4996387u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4996391u);r4+=4;r7=x;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4996395u);
ST(u32,4,(8u+r6),r1,4996401u);
{u32 x=LD(u32,4,(8u+r0),4996404u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4996404u);}
{u32 x=LD(u32,4,r4,4996408u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4996414u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4996417u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4996418u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c3d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996432u:goto L4c3d50;
case 4996448u:goto L4c3d60;
case 4996464u:goto L4c3d70;
case 4996468u:goto L4c3d74;
case 4996473u:goto L4c3d79;
case 4996482u:goto L4c3d82;
case 4996486u:goto L4c3d86;
case 4996491u:goto L4c3d8b;
case 4996493u:goto L4c3d8d;
case 4996505u:goto L4c3d99;
case 4996509u:goto L4c3d9d;
case 4996513u:goto L4c3da1;
case 4996518u:goto L4c3da6;
case 4996526u:goto L4c3dae;
case 4996531u:goto L4c3db3;
case 4996535u:goto L4c3db7;
case 4996543u:goto L4c3dbf;
case 4996545u:goto L4c3dc1;
case 4996556u:goto L4c3dcc;
case 4996563u:goto L4c3dd3;
case 4996592u:goto L4c3df0;
case 4996601u:goto L4c3df9;
case 4996610u:goto L4c3e02;
case 4996628u:goto L4c3e14;
default:goto out_flags;}
L4c3d50:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4996435u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4996436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996437u);r4=p;}
r6=LD(u32,4,(40u+r4),4996438u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4996442u);r4=p;}
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4996448u,4996443u);r4=p;pc=t;goto out;}
L4c3d60:steps+=6;
r5=r0;
r1=LD(u32,4,(120u+r5),4996450u);
r0=LD(u32,4,(12u+r1),4996453u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4996459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c3d8b;
L4c3d70:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3d8b;
L4c3d74:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4996468u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3d86;
L4c3d79:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4996482u,4996477u);r4=p;pc=t;goto out;}
L4c3d82:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3d8b;
L4c3d86:steps+=2;
r0=LD(u32,4,(8u+r0),4996486u);
goto L4c3d8d;
L4c3d8b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c3d8d:steps+=5;
r7=LD(u32,4,(120u+r5),4996493u);
r6=LD(u32,4,(12u+r7),4996496u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4996499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996502u);r4=p;}
if(!cf)goto L4c3d9d;
L4c3d99:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3da1;
L4c3d9d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3dd3;
L4c3da1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4996513u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3dae;
L4c3da6:steps+=3;
r6=LD(u32,4,(8u+r6),4996518u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3dd3;
L4c3dae:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4996531u,4996526u);r4=p;pc=t;goto out;}
L4c3db3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3dbf;
L4c3db7:steps+=3;
r6=LD(u32,4,(8u+r6),4996535u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3dc1;
L4c3dbf:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c3dc1:steps+=4;
r0=LD(u32,4,(16u+r7),4996545u);
r1=LD(u32,4,(60u+r0),4996548u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4996551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c3dd3;
L4c3dcc:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4996563u,4996558u);r4=p;pc=t;goto out;}
L4c3dd3:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(24u+r1),15u,4996572u);
ST(u32,4,(20u+r1),r3,4996579u);
ST(u32,4,(52u+r4),r4,4996582u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4996586u);
r7=(1u+r0);
L4c3df0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4996592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4996592u;goto out_flags;}goto L4c3df0;}
L4c3df9:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996604u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4996610u,4996605u);r4=p;pc=t;goto out;}
L4c3e02:steps+=4;
r2=LD(u32,4,(8546708u),4996610u);
r0=LD(u32,4,(1992u+r2),4996616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996622u);r4=p;}
{u32 t=4743856u,p=r4-4;ST(u32,4,p,4996628u,4996623u);r4=p;pc=t;goto out;}
L4c3e14:steps+=12;
r1=LD(u32,4,(120u+r5),4996628u);
r2=LD(u32,4,(8u+r1),4996631u);
{u32 x=LD(u32,4,r4,4996634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4996635u);r4+=4;r6=x;}
ST(u32,4,(8u+r2),r0,4996636u);
{u32 x=LD(u32,4,r4,4996639u);r4+=4;r5=x;}
ST(u32,4,(0u+r2),4u,4996640u);
{u32 x=LD(u32,4,(8u+r1),4996646u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4996646u);}
r0=1u;
{u32 x=LD(u32,4,r4,4996655u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4996659u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c3e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996672u:goto L4c3e40;
case 4996730u:goto L4c3e7a;
case 4996734u:goto L4c3e7e;
case 4996739u:goto L4c3e83;
case 4996747u:goto L4c3e8b;
case 4996754u:goto L4c3e92;
case 4996758u:goto L4c3e96;
case 4996766u:goto L4c3e9e;
case 4996768u:goto L4c3ea0;
case 4996779u:goto L4c3eab;
case 4996784u:goto L4c3eb0;
case 4996788u:goto L4c3eb4;
case 4996803u:goto L4c3ec3;
case 4996835u:goto L4c3ee3;
case 4996844u:goto L4c3eec;
case 4996853u:goto L4c3ef5;
case 4996873u:goto L4c3f09;
case 4996877u:goto L4c3f0d;
case 4996882u:goto L4c3f12;
case 4996891u:goto L4c3f1b;
case 4996895u:goto L4c3f1f;
case 4996913u:goto L4c3f31;
case 4996921u:goto L4c3f39;
case 4996925u:goto L4c3f3d;
case 4996930u:goto L4c3f42;
case 4996941u:goto L4c3f4d;
case 4996945u:goto L4c3f51;
case 4996949u:goto L4c3f55;
case 4996966u:goto L4c3f66;
case 4996981u:goto L4c3f75;
case 4997002u:goto L4c3f8a;
case 4997010u:goto L4c3f92;
case 4997012u:goto L4c3f94;
case 4997026u:goto L4c3fa2;
default:goto out_flags;}
L4c3e40:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4996672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4996678u);r4=p;}
{u32 x=7939544u,p=r4-4;ST(u32,4,p,x,4996680u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4996685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996691u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4996695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4996697u);r4=p;}
r0=LD(u32,4,(8474856u),4996698u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996705u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4996710u);
r3=LD(u32,4,(8u+r5),4996716u);
r6=LD(u32,4,(12u+r3),4996719u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),4996725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c3eb4;
L4c3e7a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3eb4;
L4c3e7e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4996734u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3e8b;
L4c3e83:steps+=3;
r6=LD(u32,4,(8u+r6),4996739u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3eb0;
L4c3e8b:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4996754u,4996749u);r4=p;pc=t;goto out;}
L4c3e92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3e9e;
L4c3e96:steps+=3;
r6=LD(u32,4,(8u+r6),4996758u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c3ea0;
L4c3e9e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c3ea0:steps+=4;
r0=LD(u32,4,(16u+r3),4996768u);
r1=LD(u32,4,(60u+r0),4996771u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4996774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c3eb0;
L4c3eab:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4996784u,4996779u);r4=p;pc=t;goto out;}
L4c3eb0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3ec3;
L4c3eb4:steps+=5;
r2=LD(u32,4,(7980676u),4996788u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4996794u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4996795u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4996797u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4996803u,4996798u);r4=p;pc=t;goto out;}
L4c3ec3:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=r6;
ST(u32,4,(24u+r1),15u,4996810u);
ST(u32,4,(20u+r1),0u,4996817u);
ST(u32,4,(44u+r4),r4,4996824u);
ST(u8,1,(4u+r1),0u,4996828u);
r7=(1u+r0);
L4c3ee3:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4996835u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4996835u;goto out_flags;}goto L4c3ee3;}
L4c3eec:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996847u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4996853u,4996848u);r4=p;pc=t;goto out;}
L4c3ef5:steps+=4;
ST(u32,4,(100u+r4),0u,4996853u);
r0=LD(u32,4,(12u+r3),4996861u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4996864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c3f8a;
L4c3f09:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3f8a;
L4c3f0d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4996877u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3f1f;
L4c3f12:steps+=2;
r7=(56u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4996891u,4996886u);r4=p;pc=t;goto out;}
L4c3f1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3f8a;
L4c3f1f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4996895u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4996895u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4996898u;if(X->exec(X->cpu,30,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4996898u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4996902u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4996902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4996904u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4996904u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4996906u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4996906u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c3f55;
L4c3f31:steps+=3;
r0=LD(u32,4,(12u+r3),4996913u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4996916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c3f92;
L4c3f39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3f92;
L4c3f3d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4996925u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3f55;
L4c3f42:steps+=3;
r7=(72u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4996934u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4996934u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4996941u,4996936u);r4=p;pc=t;goto out;}
L4c3f4d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3f94;
L4c3f51:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4996945u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4996945u;}LOAD_REGS;LOAD_FLAGS;
L4c3f55:steps+=3;
r1=LD(u32,4,(8546708u),4996949u);
r6=LD(u32,4,(1992u+r1),4996955u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4996966u,4996961u);r4=p;pc=t;goto out;}
L4c3f66:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996967u);r4=p;}
ST(u32,4,(108u+r4),4294967295u,4996968u);
{u32 t=4741488u,p=r4-4;ST(u32,4,p,4996981u,4996976u);r4=p;pc=t;goto out;}
L4c3f75:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),4996983u);
ST(u32,4,(0u+X->fs),r1,4996987u);
{u32 x=LD(u32,4,r4,4996994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4996995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4996996u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4996997u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4997000u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4997001u);r4+=4;goto out;}
L4c3f8a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997002u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997004u;if(X->exec(X->cpu,30,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997004u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4996913u;goto out_flags;}goto L4c3f31;}
L4c3f92:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997010u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997010u;}LOAD_REGS;LOAD_FLAGS;
L4c3f94:steps+=5;
r0=LD(u32,4,(7980668u),4997012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997017u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4997018u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4997020u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4997026u,4997021u);r4=p;pc=t;goto out;}
L4c3fa2:steps+=1;
X->fpc=4997026u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c3fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4997040u:goto L4c3fb0;
case 4997069u:goto L4c3fcd;
case 4997086u:goto L4c3fde;
case 4997093u:goto L4c3fe5;
default:goto out_flags;}
L4c3fb0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4997040u);r4=p;}
r0=LD(u32,4,(8546708u),4997041u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4997046u);r4=p;}
r3=LD(u32,4,(12u+r4),4997047u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4997051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4997052u);r4=p;}
r7=LD(u32,4,(1992u+r0),4997053u);
r6=1u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,4997069u,4997064u);r4=p;pc=t;goto out;}
L4c3fcd:steps+=5;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4997073u);r4=p;}
r1=(4u+r7);
ST(u32,4,(16u+r4),r0,4997077u);
{u32 t=4744560u,p=r4-4;ST(u32,4,p,4997086u,4997081u);r4=p;pc=t;goto out;}
L4c3fde:steps+=2;
r1=LD(u32,4,(0u+r0),4997086u);
{u32 t=5429088u,p=r4-4;ST(u32,4,p,4997093u,4997088u);r4=p;pc=t;goto out;}
L4c3fe5:steps+=6;
{u32 x=LD(u32,4,r4,4997093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4997094u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4997097u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4997098u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4997099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c3ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4997104u:goto L4c3ff0;
case 4997126u:goto L4c4006;
case 4997141u:goto L4c4015;
case 4997146u:goto L4c401a;
case 4997162u:goto L4c402a;
case 4997185u:goto L4c4041;
case 4997190u:goto L4c4046;
case 4997198u:goto L4c404e;
case 4997203u:goto L4c4053;
case 4997214u:goto L4c405e;
case 4997222u:goto L4c4066;
case 4997230u:goto L4c406e;
case 4997264u:goto L4c4090;
case 4997287u:goto L4c40a7;
case 4997292u:goto L4c40ac;
case 4997300u:goto L4c40b4;
case 4997305u:goto L4c40b9;
case 4997316u:goto L4c40c4;
case 4997324u:goto L4c40cc;
case 4997332u:goto L4c40d4;
case 4997366u:goto L4c40f6;
case 4997389u:goto L4c410d;
case 4997394u:goto L4c4112;
case 4997402u:goto L4c411a;
case 4997407u:goto L4c411f;
case 4997418u:goto L4c412a;
case 4997426u:goto L4c4132;
case 4997434u:goto L4c413a;
case 4997442u:goto L4c4142;
case 4997453u:goto L4c414d;
case 4997462u:goto L4c4156;
case 4997468u:goto L4c415c;
case 4997491u:goto L4c4173;
case 4997496u:goto L4c4178;
case 4997504u:goto L4c4180;
case 4997509u:goto L4c4185;
case 4997520u:goto L4c4190;
case 4997528u:goto L4c4198;
case 4997536u:goto L4c41a0;
case 4997566u:goto L4c41be;
case 4997571u:goto L4c41c3;
case 4997580u:goto L4c41cc;
case 4997584u:goto L4c41d0;
case 4997589u:goto L4c41d5;
case 4997591u:goto L4c41d7;
case 4997603u:goto L4c41e3;
case 4997608u:goto L4c41e8;
case 4997617u:goto L4c41f1;
case 4997621u:goto L4c41f5;
case 4997626u:goto L4c41fa;
case 4997628u:goto L4c41fc;
case 4997640u:goto L4c4208;
case 4997645u:goto L4c420d;
case 4997654u:goto L4c4216;
case 4997658u:goto L4c421a;
case 4997663u:goto L4c421f;
case 4997665u:goto L4c4221;
case 4997677u:goto L4c422d;
case 4997682u:goto L4c4232;
case 4997691u:goto L4c423b;
case 4997695u:goto L4c423f;
case 4997700u:goto L4c4244;
case 4997702u:goto L4c4246;
case 4997711u:goto L4c424f;
case 4997721u:goto L4c4259;
case 4997731u:goto L4c4263;
case 4997738u:goto L4c426a;
case 4997751u:goto L4c4277;
case 4997784u:goto L4c4298;
case 4997797u:goto L4c42a5;
default:goto out_flags;}
L4c3ff0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4997104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4997113u);r4=p;}
r3=LD(u32,4,(8u+r5),4997114u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4997117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4997118u);r4=p;}
r6=r3;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4997126u,4997121u);r4=p;pc=t;goto out;}
L4c4006:steps+=4;
r1=r0;
r1=LD(u32,4,(120u+r1),4997128u);
r0=1u;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4997141u,4997136u);r4=p;pc=t;goto out;}
L4c4015:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4997146u,4997141u);r4=p;pc=t;goto out;}
L4c401a:steps+=4;
ST(u32,4,(12u+r4),r0,4997146u);
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,4997150u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4997162u,4997157u);r4=p;pc=t;goto out;}
L4c402a:steps+=8;
r0=LD(u32,4,(8u+r3),4997162u);
r1=LD(u32,4,(12u+r3),4997165u);
r6=LD(u32,4,(24u+r1),4997168u);
r1=LD(u32,4,(4294967280u+r0),4997171u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4c4066;
L4c4041:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4c4053;
L4c4046:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4997190u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,4997198u,4997193u);r4=p;pc=t;goto out;}
L4c404e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c406e;
L4c4053:steps+=4;
r2=LD(u32,4,(8u+r0),4997203u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4997206u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,4997214u,4997209u);r4=p;pc=t;goto out;}
L4c405e:steps+=3;
r3=LD(u32,4,(8u+r5),4997214u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c406e;
L4c4066:steps+=2;
r7=LD(u32,4,(8u+r0),4997222u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,4997230u,4997225u);r4=p;pc=t;goto out;}
L4c406e:steps+=11;
r1=LD(u32,4,(8u+r3),4997230u);
r2=LD(u32,4,(0u+r0),4997233u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4997238u);
r2=LD(u32,4,(8u+r0),4997240u);
ST(u32,4,(8u+r1),r2,4997243u);
r0=LD(u32,4,(12u+r0),4997246u);
ST(u32,4,(12u+r1),r0,4997249u);
{u32 x=8085876u,p=r4-4;ST(u32,4,p,x,4997252u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4997264u,4997259u);r4=p;pc=t;goto out;}
L4c4090:steps+=8;
r0=LD(u32,4,(8u+r3),4997264u);
r1=LD(u32,4,(12u+r3),4997267u);
r6=LD(u32,4,(24u+r1),4997270u);
r1=LD(u32,4,(4294967280u+r0),4997273u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4c40cc;
L4c40a7:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4c40b9;
L4c40ac:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4997292u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,4997300u,4997295u);r4=p;pc=t;goto out;}
L4c40b4:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c40d4;
L4c40b9:steps+=4;
r2=LD(u32,4,(8u+r0),4997305u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4997308u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,4997316u,4997311u);r4=p;pc=t;goto out;}
L4c40c4:steps+=3;
r3=LD(u32,4,(8u+r5),4997316u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c40d4;
L4c40cc:steps+=2;
r7=LD(u32,4,(8u+r0),4997324u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,4997332u,4997327u);r4=p;pc=t;goto out;}
L4c40d4:steps+=11;
r1=LD(u32,4,(8u+r3),4997332u);
r2=LD(u32,4,(0u+r0),4997335u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4997340u);
r2=LD(u32,4,(8u+r0),4997342u);
ST(u32,4,(8u+r1),r2,4997345u);
r0=LD(u32,4,(12u+r0),4997348u);
ST(u32,4,(12u+r1),r0,4997351u);
{u32 x=8085872u,p=r4-4;ST(u32,4,p,x,4997354u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4997366u,4997361u);r4=p;pc=t;goto out;}
L4c40f6:steps+=8;
r0=LD(u32,4,(8u+r3),4997366u);
r1=LD(u32,4,(12u+r3),4997369u);
r6=LD(u32,4,(24u+r1),4997372u);
r1=LD(u32,4,(4294967280u+r0),4997375u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4c4132;
L4c410d:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4c411f;
L4c4112:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4997394u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,4997402u,4997397u);r4=p;pc=t;goto out;}
L4c411a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c413a;
L4c411f:steps+=4;
r2=LD(u32,4,(8u+r0),4997407u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4997410u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,4997418u,4997413u);r4=p;pc=t;goto out;}
L4c412a:steps+=3;
r3=LD(u32,4,(8u+r5),4997418u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c413a;
L4c4132:steps+=2;
r7=LD(u32,4,(8u+r0),4997426u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,4997434u,4997429u);r4=p;pc=t;goto out;}
L4c413a:steps+=3;
r1=LD(u32,4,(8u+r3),4997434u);
r2=LD(u32,4,(0u+r0),4997437u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4c4142:steps+=4;
ST(u32,4,(0u+r1),r2,4997442u);
r2=LD(u32,4,(8u+r0),4997444u);
ST(u32,4,(8u+r1),r2,4997447u);
r0=LD(u32,4,(12u+r0),4997450u);
L4c414d:steps+=4;
ST(u32,4,(12u+r1),r0,4997453u);
{u32 x=8085868u,p=r4-4;ST(u32,4,p,x,4997456u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4997468u,4997463u);r4=p;pc=t;goto out;}
L4c4156:steps+=1;
{pc=LD(u32,4,r4,4997462u);r4+=4;goto out;}
L4c415c:steps+=8;
r0=LD(u32,4,(8u+r3),4997468u);
r1=LD(u32,4,(12u+r3),4997471u);
r6=LD(u32,4,(24u+r1),4997474u);
r1=LD(u32,4,(4294967280u+r0),4997477u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4c4198;
L4c4173:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4c4185;
L4c4178:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4997496u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,4997504u,4997499u);r4=p;pc=t;goto out;}
L4c4180:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c41a0;
L4c4185:steps+=4;
r2=LD(u32,4,(8u+r0),4997509u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4997512u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,4997520u,4997515u);r4=p;pc=t;goto out;}
L4c4190:steps+=3;
r3=LD(u32,4,(8u+r5),4997520u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c41a0;
L4c4198:steps+=2;
r7=LD(u32,4,(8u+r0),4997528u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,4997536u,4997531u);r4=p;pc=t;goto out;}
L4c41a0:steps+=11;
r2=LD(u32,4,(0u+r0),4997536u);
r1=LD(u32,4,(8u+r3),4997538u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4997544u);
r2=LD(u32,4,(8u+r0),4997546u);
ST(u32,4,(8u+r1),r2,4997549u);
r0=LD(u32,4,(12u+r0),4997552u);
ST(u32,4,(12u+r1),r0,4997555u);
r0=LD(u32,4,(8u+r3),4997558u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4c41d5;
L4c41be:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4997566u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c41d0;
L4c41c3:steps+=2;
r7=(48u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4997580u,4997575u);r4=p;pc=t;goto out;}
L4c41cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c41d5;
L4c41d0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997584u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997584u;}LOAD_REGS;LOAD_FLAGS;
goto L4c41d7;
L4c41d5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997589u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997589u;}LOAD_REGS;LOAD_FLAGS;
L4c41d7:steps+=4;
r0=LD(u32,4,(8u+r3),4997591u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4997594u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997594u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4c41fa;
L4c41e3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4997603u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c41f5;
L4c41e8:steps+=2;
r7=(64u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4997617u,4997612u);r4=p;pc=t;goto out;}
L4c41f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c41fa;
L4c41f5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997621u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997621u;}LOAD_REGS;LOAD_FLAGS;
goto L4c41fc;
L4c41fa:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997626u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997626u;}LOAD_REGS;LOAD_FLAGS;
L4c41fc:steps+=4;
r0=LD(u32,4,(8u+r3),4997628u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4997631u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997631u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4c421f;
L4c4208:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4997640u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c421a;
L4c420d:steps+=2;
r7=(80u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4997654u,4997649u);r4=p;pc=t;goto out;}
L4c4216:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c421f;
L4c421a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997658u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997658u;}LOAD_REGS;LOAD_FLAGS;
goto L4c4221;
L4c421f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997663u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997663u;}LOAD_REGS;LOAD_FLAGS;
L4c4221:steps+=4;
r0=LD(u32,4,(8u+r3),4997665u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4997668u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997668u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4c4244;
L4c422d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4997677u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c423f;
L4c4232:steps+=2;
r7=(96u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4997691u,4997686u);r4=p;pc=t;goto out;}
L4c423b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4244;
L4c423f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997695u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997695u;}LOAD_REGS;LOAD_FLAGS;
goto L4c4246;
L4c4244:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997700u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997700u;}LOAD_REGS;LOAD_FLAGS;
L4c4246:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997702u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997702u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4997711u,4997706u);r4=p;pc=t;goto out;}
L4c424f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997711u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997711u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997715u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4997721u,4997716u);r4=p;pc=t;goto out;}
L4c4259:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997721u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997721u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997725u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4997731u,4997726u);r4=p;pc=t;goto out;}
L4c4263:steps+=2;
r6=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4997738u,4997733u);r4=p;pc=t;goto out;}
L4c426a:steps+=4;
r1=r0;
r2=r6;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4997751u,4997746u);r4=p;pc=t;goto out;}
L4c4277:steps+=8;
r1=LD(u32,4,(8546708u),4997751u);
r0=LD(u32,4,(1992u+r1),4997757u);
r2=LD(u32,4,(12u+r4),4997763u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4997771u);r4=p;}
r1=(4u+r0);
ST(u32,4,(16u+r4),r2,4997775u);
{u32 t=4744560u,p=r4-4;ST(u32,4,p,4997784u,4997779u);r4=p;pc=t;goto out;}
L4c4298:steps+=4;
r1=r0;
r1=LD(u32,4,(0u+r1),4997786u);
r0=(32u+r4);
{u32 t=5429344u,p=r4-4;ST(u32,4,p,4997797u,4997792u);r4=p;pc=t;goto out;}
L4c42a5:steps+=7;
{u32 x=LD(u32,4,r4,4997797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4997798u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4997801u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4997804u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4997805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c42b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4997808u:goto L4c42b0;
case 4997830u:goto L4c42c6;
case 4997834u:goto L4c42ca;
case 4997839u:goto L4c42cf;
case 4997848u:goto L4c42d8;
case 4997852u:goto L4c42dc;
case 4997870u:goto L4c42ee;
case 4997878u:goto L4c42f6;
case 4997882u:goto L4c42fa;
case 4997887u:goto L4c42ff;
case 4997898u:goto L4c430a;
case 4997902u:goto L4c430e;
case 4997906u:goto L4c4312;
case 4997911u:goto L4c4317;
case 4997929u:goto L4c4329;
case 4997937u:goto L4c4331;
case 4997945u:goto L4c4339;
case 4997947u:goto L4c433b;
case 4997961u:goto L4c4349;
default:goto out_flags;}
L4c42b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4997808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4997817u);r4=p;}
r6=LD(u32,4,(8u+r5),4997818u);
r0=LD(u32,4,(12u+r6),4997821u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4997824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4997827u);r4=p;}
if(!cf)goto L4c4331;
L4c42c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4331;
L4c42ca:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4997834u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c42dc;
L4c42cf:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4997848u,4997843u);r4=p;pc=t;goto out;}
L4c42d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4331;
L4c42dc:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997852u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997855u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997859u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997859u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997861u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997863u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997863u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c4312;
L4c42ee:steps+=3;
r0=LD(u32,4,(12u+r6),4997870u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4997873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c4339;
L4c42f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4339;
L4c42fa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4997882u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4312;
L4c42ff:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4997891u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997891u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4997898u,4997893u);r4=p;pc=t;goto out;}
L4c430a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c433b;
L4c430e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997902u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997902u;}LOAD_REGS;LOAD_FLAGS;
L4c4312:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4997911u,4997906u);r4=p;pc=t;goto out;}
L4c4317:steps+=4;
r1=LD(u32,4,(8546708u),4997911u);
r7=LD(u32,4,(1992u+r1),4997917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997923u);r4=p;}
{u32 t=4743488u,p=r4-4;ST(u32,4,p,4997929u,4997924u);r4=p;pc=t;goto out;}
L4c4329:steps+=6;
{u32 x=LD(u32,4,r4,4997929u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4997932u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4997935u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4997936u);r4+=4;goto out;}
L4c4331:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997937u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997937u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997939u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997939u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=4997870u;goto out_flags;}goto L4c42ee;}
L4c4339:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997945u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997945u;}LOAD_REGS;LOAD_FLAGS;
L4c433b:steps+=5;
r0=LD(u32,4,(7980668u),4997947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997952u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4997953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4997955u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4997961u,4997956u);r4=p;pc=t;goto out;}
L4c4349:steps+=1;
X->fpc=4997961u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c4350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4997968u:goto L4c4350;
case 4998049u:goto L4c43a1;
case 4998064u:goto L4c43b0;
case 4998068u:goto L4c43b4;
case 4998072u:goto L4c43b8;
case 4998077u:goto L4c43bd;
case 4998085u:goto L4c43c5;
case 4998090u:goto L4c43ca;
case 4998094u:goto L4c43ce;
case 4998102u:goto L4c43d6;
case 4998104u:goto L4c43d8;
case 4998115u:goto L4c43e3;
case 4998122u:goto L4c43ea;
case 4998124u:goto L4c43ec;
case 4998126u:goto L4c43ee;
case 4998148u:goto L4c4404;
case 4998157u:goto L4c440d;
case 4998170u:goto L4c441a;
case 4998209u:goto L4c4441;
case 4998218u:goto L4c444a;
case 4998238u:goto L4c445e;
case 4998253u:goto L4c446d;
case 4998267u:goto L4c447b;
case 4998280u:goto L4c4488;
case 4998283u:goto L4c448b;
case 4998288u:goto L4c4490;
case 4998300u:goto L4c449c;
case 4998327u:goto L4c44b7;
case 4998344u:goto L4c44c8;
case 4998350u:goto L4c44ce;
case 4998355u:goto L4c44d3;
case 4998358u:goto L4c44d6;
case 4998367u:goto L4c44df;
case 4998380u:goto L4c44ec;
case 4998384u:goto L4c44f0;
case 4998407u:goto L4c4507;
case 4998414u:goto L4c450e;
case 4998424u:goto L4c4518;
case 4998435u:goto L4c4523;
case 4998460u:goto L4c453c;
case 4998467u:goto L4c4543;
case 4998468u:goto L4c4544;
case 4998469u:goto L4c4545;
case 4998472u:goto L4c4548;
case 4998480u:goto L4c4550;
case 4998485u:goto L4c4555;
case 4998488u:goto L4c4558;
case 4998516u:goto L4c4574;
default:goto out_flags;}
L4c4350:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4997968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4997974u);r4=p;}
{u32 x=7881128u,p=r4-4;ST(u32,4,p,x,4997976u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4997981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997987u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4997991u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4997998u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4998002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4998003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4998004u);r4=p;}
r0=LD(u32,4,(8474856u),4998005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998012u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4998017u);
r6=LD(u32,4,(8u+r5),4998023u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,4998028u);
ST(u32,4,(36u+r4),r3,4998032u);
ST(u32,4,(40u+r4),r3,4998036u);
ST(u32,4,(104u+r4),r3,4998040u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4998049u,4998044u);r4=p;pc=t;goto out;}
L4c43a1:steps+=5;
r7=LD(u32,4,(120u+r0),4998049u);
r6=LD(u32,4,(12u+r7),4998052u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4998055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4998058u);
if(!cf)goto L4c43b4;
L4c43b0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c43b8;
L4c43b4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c43ee;
L4c43b8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4998072u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c43c5;
L4c43bd:steps+=3;
r1=LD(u32,4,(8u+r6),4998077u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4c43ee;
L4c43c5:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4998090u,4998085u);r4=p;pc=t;goto out;}
L4c43ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c43d6;
L4c43ce:steps+=3;
r6=LD(u32,4,(8u+r6),4998094u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c43d8;
L4c43d6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c43d8:steps+=4;
r0=LD(u32,4,(16u+r7),4998104u);
r1=LD(u32,4,(60u+r0),4998107u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4998110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c43ec;
L4c43e3:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4998122u,4998117u);r4=p;pc=t;goto out;}
L4c43ea:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c43ec:steps+=1;
r1=r6;
L4c43ee:steps+=6;
r7=15u;
r0=r1;
ST(u32,4,(84u+r4),r7,4998133u);
ST(u32,4,(80u+r4),r3,4998137u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4998141u);
r6=(1u+r0);
L4c4404:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4998148u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4998148u;goto out_flags;}goto L4c4404;}
L4c440d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998159u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4998160u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4998170u,4998165u);r4=p;pc=t;goto out;}
L4c441a:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4998175u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4998179u);r4=p;}
ST(u8,1,(136u+r4),1u,4998181u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4998189u);r4=p;}
r2=(96u+r4);
ST(u32,4,(24u+r1),r7,4998194u);
ST(u32,4,(20u+r1),r3,4998197u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4998200u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4998201u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4998209u,4998204u);r4=p;pc=t;goto out;}
L4c4441:steps+=2;
r1=(72u+r4);
{u32 t=6984880u,p=r4-4;ST(u32,4,p,4998218u,4998213u);r4=p;pc=t;goto out;}
L4c444a:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4998225u);r4=p;}
r3=r0;
ST(u8,1,(108u+r4),2u,4998228u);
{u32 t=4451184u,p=r4-4;ST(u32,4,p,4998238u,4998233u);r4=p;pc=t;goto out;}
L4c445e:steps+=5;
ST(u8,1,(104u+r4),1u,4998238u);
r0=LD(u32,4,(48u+r4),4998243u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c448b;
L4c446d:steps+=4;
r2=LD(u32,4,(24u+r4),4998253u);
r7=LD(u32,4,(52u+r4),4998257u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4998261u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4998267u,4998262u);r4=p;pc=t;goto out;}
L4c447b:steps+=4;
r0=LD(u32,4,(52u+r4),4998267u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998274u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4998280u,4998275u);r4=p;pc=t;goto out;}
L4c4488:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c448b:steps+=2;
ST(u32,4,(20u+r4),r6,4998283u);

L4c4490:steps+=4;
r3=LD(u32,4,(32u+r4),4998288u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(36u+r4),4998294u);
if(zf)goto L4c44ec;
L4c449c:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4998309u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4998309u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c44f0;
L4c44b7:steps+=5;
r1=LD(u32,4,(20u+r4),4998327u);
r7=LD(u32,4,(24u+r4),4998331u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4998344u,4998339u);r4=p;pc=t;goto out;}
L4c44c8:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4998344u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c44d3;
L4c44ce:steps+=2;
r3=LD(u32,4,(4u+r3),4998350u);
goto L4c44d6;
L4c44d3:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c44d6:steps+=3;
r0=LD(u32,4,(120u+r7),4998358u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4998361u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4998367u,4998362u);r4=p;pc=t;goto out;}
L4c44df:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),4998373u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4998373u);}
{if(steps>=X->end){pc=4998288u;goto out_flags;}goto L4c4490;}
L4c44ec:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c4507;
L4c44f0:steps+=9;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4998393u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4998393u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c4507:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4998407u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c4523;
L4c450e:steps+=3;
r2=LD(u32,4,(64u+r4),4998414u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4998418u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4998424u,4998419u);r4=p;pc=t;goto out;}
L4c4518:steps+=3;
r7=LD(u32,4,(40u+r4),4998424u);
r3=LD(u32,4,(36u+r4),4998428u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4523:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,4998437u);
ST(u32,4,(80u+r4),0u,4998445u);
ST(u8,1,(64u+r4),0u,4998453u);
if(zf)goto L4c4558;
L4c453c:steps+=3;
r0=LD(u32,4,(24u+r4),4998460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998464u);r4=p;}
r0=r3;
L4c4543:steps+=1;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4998472u,4998467u);r4=p;pc=t;goto out;}
L4c4544:steps+=3;
{u32 x=LD(u8,1,(4294967284u+r1),4998468u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(2200183884u+r3),4998471u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2200183884u+r3),z,4998471u);}
X->fpc=4998477u;X->fault=2;goto fault;
L4c4545:steps+=2;
{u32 x=LD(u32,4,r4,4998469u);r4+=4;r1=x;}
X->fpc=4998470u;X->fault=2;goto fault;
L4c4548:steps+=3;
r1=LD(u32,4,(36u+r4),4998472u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4998479u);r4=p;}
L4c4550:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4998485u,4998480u);r4=p;pc=t;goto out;}
L4c4555:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4558:steps+=10;
r0=r6;
r1=LD(u32,4,(96u+r4),4998490u);
ST(u32,4,(0u+X->fs),r1,4998494u);
{u32 x=LD(u32,4,r4,4998501u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4998502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4998503u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4998504u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4998505u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4998516u,4998511u);r4=p;pc=t;goto out;}
L4c4574:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4998518u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4998519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c4580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4998528u:goto L4c4580;
case 4998578u:goto L4c45b2;
case 4998588u:goto L4c45bc;
case 4998593u:goto L4c45c1;
case 4998601u:goto L4c45c9;
case 4998606u:goto L4c45ce;
case 4998610u:goto L4c45d2;
case 4998618u:goto L4c45da;
case 4998620u:goto L4c45dc;
case 4998631u:goto L4c45e7;
case 4998638u:goto L4c45ee;
case 4998644u:goto L4c45f4;
case 4998659u:goto L4c4603;
case 4998680u:goto L4c4618;
case 4998689u:goto L4c4621;
case 4998702u:goto L4c462e;
case 4998723u:goto L4c4643;
case 4998730u:goto L4c464a;
case 4998740u:goto L4c4654;
case 4998743u:goto L4c4657;
default:goto out_flags;}
L4c4580:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4998528u);r4=p;}
{u32 x=7939496u,p=r4-4;ST(u32,4,p,x,4998530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4998535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998541u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4998545u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4998546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4998547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4998548u);r4=p;}
r0=LD(u32,4,(8474856u),4998549u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998556u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4998561u);
r7=LD(u32,4,(68u+r4),4998567u);
r6=r7;
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4998578u,4998573u);r4=p;pc=t;goto out;}
L4c45b2:steps+=4;
r6=LD(u32,4,(8u+r7),4998578u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r0;
if(zf)goto L4c45f4;
L4c45bc:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4998588u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c45c9;
L4c45c1:steps+=3;
r6=LD(u32,4,(8u+r6),4998593u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c45ee;
L4c45c9:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4998606u,4998601u);r4=p;pc=t;goto out;}
L4c45ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c45da;
L4c45d2:steps+=3;
r6=LD(u32,4,(8u+r6),4998610u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c45dc;
L4c45da:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c45dc:steps+=4;
r0=LD(u32,4,(16u+r7),4998620u);
r1=LD(u32,4,(60u+r0),4998623u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4998626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c45ee;
L4c45e7:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4998638u,4998633u);r4=p;pc=t;goto out;}
L4c45ee:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4603;
L4c45f4:steps+=5;
r2=LD(u32,4,(7980676u),4998644u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4998650u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4998651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4998653u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4998659u,4998654u);r4=p;pc=t;goto out;}
L4c4603:steps+=5;
r0=r6;
ST(u32,4,(48u+r4),15u,4998661u);
ST(u32,4,(44u+r4),r3,4998669u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4998673u);
r2=(1u+r0);
L4c4618:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4998680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4998680u;goto out_flags;}goto L4c4618;}
L4c4621:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4998692u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4998702u,4998697u);r4=p;pc=t;goto out;}
L4c462e:steps+=8;
ST(u32,4,(60u+r4),r3,4998702u);
r0=LD(u32,4,(0u+r5),4998706u);
r2=LD(u32,4,(60u+r0),4998709u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4998712u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4998718u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4998723u,4998721u);r4=p;pc=t;goto out;}
L4c4643:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4998723u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c4657;
L4c464a:steps+=3;
r0=LD(u32,4,(28u+r4),4998730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998734u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4998740u,4998735u);r4=p;pc=t;goto out;}
L4c4654:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4657:steps+=10;
r0=1u;
r1=LD(u32,4,(52u+r4),4998748u);
ST(u32,4,(0u+X->fs),r1,4998752u);
{u32 x=LD(u32,4,r4,4998759u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4998760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4998761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4998762u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4998763u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4998767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c4680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4998784u:goto L4c4680;
case 4998794u:goto L4c468a;
case 4998801u:goto L4c4691;
default:goto out_flags;}
L4c4680:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4998784u);r4=p;}
r6=LD(u32,4,(8u+r4),4998785u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4998794u,4998789u);r4=p;pc=t;goto out;}
L4c468a:steps+=2;
r6=r0;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,4998801u,4998796u);r4=p;pc=t;goto out;}
L4c4691:steps+=8;
r1=LD(u32,4,(120u+r6),4998801u);
r2=LD(u32,4,(8u+r1),4998804u);
ST(u32,4,(8u+r2),r0,4998807u);
ST(u32,4,(0u+r2),4u,4998810u);
{u32 x=LD(u32,4,(8u+r1),4998816u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4998816u);}
r0=1u;
{u32 x=LD(u32,4,r4,4998825u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4998826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c46b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4998832u:goto L4c46b0;
case 4998859u:goto L4c46cb;
case 4998877u:goto L4c46dd;
case 4998882u:goto L4c46e2;
case 4998897u:goto L4c46f1;
case 4998906u:goto L4c46fa;
case 4998923u:goto L4c470b;
case 4998928u:goto L4c4710;
case 4998939u:goto L4c471b;
case 4998944u:goto L4c4720;
case 4998959u:goto L4c472f;
default:goto out_flags;}
L4c46b0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4998832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4998838u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4998839u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4998840u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4998841u);r4=p;}
r7=LD(u32,4,(8u+r5),4998842u);
r0=LD(u32,4,(8u+r7),4998845u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),4998848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c46fa;
L4c46cb:steps+=4;
r1=LD(u32,4,(8546708u),4998859u);
r3=LD(u32,4,(0u+r1),4998865u);
r6=1u;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,4998877u,4998872u);r4=p;pc=t;goto out;}
L4c46dd:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4998882u,4998877u);r4=p;pc=t;goto out;}
L4c46e2:steps+=4;
r1=LD(u32,4,(8546708u),4998882u);
r2=LD(u32,4,(216u+r3),4998888u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998894u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998897u,4998895u);r4=p;pc=t;goto out;}
L4c46f1:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4998899u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4998900u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4998901u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4998904u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4998905u);r4+=4;goto out;}
L4c46fa:steps+=4;
r0=LD(u32,4,(8546708u),4998906u);
r3=LD(u32,4,(0u+r0),4998911u);
r6=2u;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,4998923u,4998918u);r4=p;pc=t;goto out;}
L4c470b:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4998928u,4998923u);r4=p;pc=t;goto out;}
L4c4710:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998928u);r4=p;}
r6=1u;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,4998939u,4998934u);r4=p;pc=t;goto out;}
L4c471b:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4998944u,4998939u);r4=p;pc=t;goto out;}
L4c4720:steps+=4;
r1=LD(u32,4,(8546708u),4998944u);
r2=LD(u32,4,(212u+r3),4998950u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998956u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998959u,4998957u);r4=p;pc=t;goto out;}
L4c472f:steps+=7;
{u32 x=LD(u32,4,r4,4998959u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4998960u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4998963u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4998966u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4998967u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c4740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4998976u:goto L4c4740;
case 4999024u:goto L4c4770;
case 4999041u:goto L4c4781;
case 4999045u:goto L4c4785;
case 4999049u:goto L4c4789;
case 4999054u:goto L4c478e;
case 4999062u:goto L4c4796;
case 4999067u:goto L4c479b;
case 4999071u:goto L4c479f;
case 4999079u:goto L4c47a7;
case 4999081u:goto L4c47a9;
case 4999092u:goto L4c47b4;
case 4999099u:goto L4c47bb;
case 4999101u:goto L4c47bd;
case 4999107u:goto L4c47c3;
case 4999121u:goto L4c47d1;
case 4999125u:goto L4c47d5;
case 4999129u:goto L4c47d9;
case 4999134u:goto L4c47de;
case 4999142u:goto L4c47e6;
case 4999147u:goto L4c47eb;
case 4999151u:goto L4c47ef;
case 4999159u:goto L4c47f7;
case 4999161u:goto L4c47f9;
case 4999172u:goto L4c4804;
case 4999179u:goto L4c480b;
case 4999181u:goto L4c480d;
case 4999235u:goto L4c4843;
case 4999256u:goto L4c4858;
case 4999265u:goto L4c4861;
case 4999278u:goto L4c486e;
case 4999304u:goto L4c4888;
case 4999313u:goto L4c4891;
case 4999326u:goto L4c489e;
case 4999370u:goto L4c48ca;
case 4999383u:goto L4c48d7;
case 4999393u:goto L4c48e1;
case 4999396u:goto L4c48e4;
case 4999418u:goto L4c48fa;
case 4999428u:goto L4c4904;
case 4999431u:goto L4c4907;
case 4999461u:goto L4c4925;
case 4999471u:goto L4c492f;
case 4999474u:goto L4c4932;
case 4999489u:goto L4c4941;
case 4999494u:goto L4c4946;
case 4999509u:goto L4c4955;
case 4999523u:goto L4c4963;
case 4999566u:goto L4c498e;
default:goto out_flags;}
L4c4740:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4998976u);r4=p;}
{u32 x=7908440u,p=r4-4;ST(u32,4,p,x,4998978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4998983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998989u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4998993u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4998994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4998995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4998996u);r4=p;}
r0=LD(u32,4,(8474856u),4998997u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4999004u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,4999009u);
r6=LD(u32,4,(124u+r4),4999015u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4999024u,4999019u);r4=p;pc=t;goto out;}
L4c4770:steps+=6;
r7=LD(u32,4,(120u+r0),4999024u);
r6=LD(u32,4,(12u+r7),4999027u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4999032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4999035u);
if(!cf)goto L4c4785;
L4c4781:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4789;
L4c4785:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4c47c3;
L4c4789:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4999049u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4796;
L4c478e:steps+=3;
r5=LD(u32,4,(8u+r6),4999054u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4c47c3;
L4c4796:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4999067u,4999062u);r4=p;pc=t;goto out;}
L4c479b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c47a7;
L4c479f:steps+=3;
r6=LD(u32,4,(8u+r6),4999071u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c47a9;
L4c47a7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c47a9:steps+=4;
r0=LD(u32,4,(16u+r7),4999081u);
r1=LD(u32,4,(60u+r0),4999084u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4999087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c47bd;
L4c47b4:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4999099u,4999094u);r4=p;pc=t;goto out;}
L4c47bb:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c47bd:steps+=2;
r0=LD(u32,4,(20u+r4),4999101u);
r5=r6;
L4c47c3:steps+=5;
r7=LD(u32,4,(120u+r0),4999107u);
r6=LD(u32,4,(12u+r7),4999110u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4999116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c47d5;
L4c47d1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c47d9;
L4c47d5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c480d;
L4c47d9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4999129u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c47e6;
L4c47de:steps+=3;
r6=LD(u32,4,(8u+r6),4999134u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c480d;
L4c47e6:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4999147u,4999142u);r4=p;pc=t;goto out;}
L4c47eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c47f7;
L4c47ef:steps+=3;
r6=LD(u32,4,(8u+r6),4999151u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c47f9;
L4c47f7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c47f9:steps+=4;
r0=LD(u32,4,(16u+r7),4999161u);
r2=LD(u32,4,(60u+r0),4999164u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4999167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c480d;
L4c4804:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4999179u,4999174u);r4=p;pc=t;goto out;}
L4c480b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c480d:steps+=12;
r0=LD(u32,4,(8546708u),4999181u);
r1=LD(u32,4,(800u+r0),4999186u);
r2=LD(u32,4,(136u+r1),4999192u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4999198u);r4=p;}
r7=15u;
{u32 x=8050104u,p=r4-4;ST(u32,4,p,x,4999205u);r4=p;}
r1=(88u+r4);
ST(u32,4,(28u+r4),r2,4999214u);
ST(u32,4,(112u+r4),r7,4999218u);
ST(u32,4,(108u+r4),r3,4999222u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4999226u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4999235u,4999230u);r4=p;pc=t;goto out;}
L4c4843:steps+=6;
ST(u32,4,(116u+r4),r3,4999235u);
r0=r6;
ST(u32,4,(76u+r4),r7,4999241u);
ST(u32,4,(72u+r4),r3,4999245u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4999249u);
r7=(1u+r0);
L4c4858:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4999256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4999256u;goto out_flags;}goto L4c4858;}
L4c4861:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4999267u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4999268u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4999278u,4999273u);r4=p;pc=t;goto out;}
L4c486e:steps+=6;
ST(u8,1,(116u+r4),1u,4999278u);
r0=r5;
ST(u32,4,(48u+r4),15u,4999285u);
ST(u32,4,(44u+r4),r3,4999293u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4999297u);
r6=(1u+r0);
L4c4888:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4999304u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4999304u;goto out_flags;}goto L4c4888;}
L4c4891:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4999315u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4999316u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4999326u,4999321u);r4=p;pc=t;goto out;}
L4c489e:steps+=14;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4999326u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4999332u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4999337u);r4=p;}
ST(u8,1,(128u+r4),2u,4999338u);
r1=LD(u32,4,(8546708u),4999346u);
r0=LD(u32,4,(0u+r1),4999352u);
r0=LD(u32,4,(288u+r0),4999354u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4999364u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4999365u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4999367u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4999370u,4999368u);r4=p;pc=t;goto out;}
L4c48ca:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(48u+r4),4999375u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L4c48e4;
L4c48d7:steps+=3;
r1=LD(u32,4,(28u+r4),4999383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4999387u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4999393u,4999388u);r4=p;pc=t;goto out;}
L4c48e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c48e4:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4999396u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4999400u);
ST(u32,4,(44u+r4),r3,4999408u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4999412u);
if(cf)goto L4c4907;
L4c48fa:steps+=3;
r2=LD(u32,4,(56u+r4),4999418u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4999422u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4999428u,4999423u);r4=p;pc=t;goto out;}
L4c4904:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4907:steps+=6;
ST(u32,4,(116u+r4),4294967295u,4999431u);
{u32 x=LD(u32,4,(104u+r4),4999439u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,4999443u);
ST(u32,4,(72u+r4),r3,4999451u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4999455u);
if(cf)goto L4c4932;
L4c4925:steps+=3;
r0=LD(u32,4,(84u+r4),4999461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4999465u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4999471u,4999466u);r4=p;pc=t;goto out;}
L4c492f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4932:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,4999476u);
ST(u32,4,(100u+r4),r3,4999484u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4999488u);
if(!zf)goto L4c4955;
goto L4c4946;
L4c4941:steps+=3;
{u32 x=LD(u32,4,r4,4999489u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(84u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(!zf)goto L4c4955;
L4c4946:steps+=4;
r0=LD(u32,4,(124u+r4),4999494u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4999498u);r4=p;}
{u32 x=8086120u,p=r4-4;ST(u32,4,p,x,4999499u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4999509u,4999504u);r4=p;pc=t;goto out;}
L4c4955:steps+=5;
r2=LD(u32,4,(0u+r6),4999509u);
r0=LD(u32,4,(300u+r2),4999511u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4999517u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4999523u,4999521u);r4=p;pc=t;goto out;}
L4c4963:steps+=12;
r2=LD(u32,4,(124u+r4),4999523u);
r1=LD(u32,4,(8u+r2),4999527u);
ST(u32,4,(8u+r1),r0,4999530u);
r0=LD(u32,4,(20u+r4),4999533u);
ST(u32,4,(0u+r1),4u,4999537u);
{u32 x=LD(u32,4,(8u+r2),4999543u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4999543u);}
r1=LD(u32,4,(8546708u),4999546u);
r1=LD(u32,4,(800u+r1),4999552u);
r2=LD(u32,4,(0u+r1),4999558u);
r2=LD(u32,4,(32u+r2),4999560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4999563u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4999566u,4999564u);r4=p;pc=t;goto out;}
L4c498e:steps+=10;
r0=1u;
r1=LD(u32,4,(108u+r4),4999571u);
ST(u32,4,(0u+X->fs),r1,4999575u);
{u32 x=LD(u32,4,r4,4999582u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4999583u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4999584u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4999585u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4999586u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4999590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c49b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4999600u:goto L4c49b0;
case 4999648u:goto L4c49e0;
case 4999665u:goto L4c49f1;
case 4999669u:goto L4c49f5;
case 4999673u:goto L4c49f9;
case 4999678u:goto L4c49fe;
case 4999686u:goto L4c4a06;
case 4999691u:goto L4c4a0b;
case 4999695u:goto L4c4a0f;
case 4999703u:goto L4c4a17;
case 4999705u:goto L4c4a19;
case 4999716u:goto L4c4a24;
case 4999723u:goto L4c4a2b;
case 4999725u:goto L4c4a2d;
case 4999731u:goto L4c4a33;
case 4999745u:goto L4c4a41;
case 4999749u:goto L4c4a45;
case 4999753u:goto L4c4a49;
case 4999758u:goto L4c4a4e;
case 4999766u:goto L4c4a56;
case 4999771u:goto L4c4a5b;
case 4999775u:goto L4c4a5f;
case 4999783u:goto L4c4a67;
case 4999785u:goto L4c4a69;
case 4999796u:goto L4c4a74;
case 4999803u:goto L4c4a7b;
case 4999805u:goto L4c4a7d;
case 4999827u:goto L4c4a93;
case 4999836u:goto L4c4a9c;
case 4999849u:goto L4c4aa9;
case 4999872u:goto L4c4ac0;
case 4999881u:goto L4c4ac9;
case 4999894u:goto L4c4ad6;
case 4999923u:goto L4c4af3;
case 4999934u:goto L4c4afe;
case 4999944u:goto L4c4b08;
case 4999947u:goto L4c4b0b;
case 4999965u:goto L4c4b1d;
case 4999975u:goto L4c4b27;
case 4999978u:goto L4c4b2a;
default:goto out_flags;}
L4c49b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4999600u);r4=p;}
{u32 x=7881072u,p=r4-4;ST(u32,4,p,x,4999602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4999607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4999613u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4999617u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4999618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4999619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4999620u);r4=p;}
r0=LD(u32,4,(8474856u),4999621u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4999628u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4999633u);
r6=LD(u32,4,(100u+r4),4999639u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4999648u,4999643u);r4=p;pc=t;goto out;}
L4c49e0:steps+=6;
r7=LD(u32,4,(120u+r0),4999648u);
r6=LD(u32,4,(12u+r7),4999651u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4999656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4999659u);
if(!cf)goto L4c49f5;
L4c49f1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c49f9;
L4c49f5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4c4a33;
L4c49f9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4999673u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4a06;
L4c49fe:steps+=3;
r5=LD(u32,4,(8u+r6),4999678u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4c4a33;
L4c4a06:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4999691u,4999686u);r4=p;pc=t;goto out;}
L4c4a0b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4a17;
L4c4a0f:steps+=3;
r6=LD(u32,4,(8u+r6),4999695u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c4a19;
L4c4a17:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c4a19:steps+=4;
r0=LD(u32,4,(16u+r7),4999705u);
r1=LD(u32,4,(60u+r0),4999708u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4999711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c4a2d;
L4c4a24:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4999723u,4999718u);r4=p;pc=t;goto out;}
L4c4a2b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c4a2d:steps+=2;
r0=LD(u32,4,(24u+r4),4999725u);
r5=r6;
L4c4a33:steps+=5;
r7=LD(u32,4,(120u+r0),4999731u);
r6=LD(u32,4,(12u+r7),4999734u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4999740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c4a45;
L4c4a41:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4a49;
L4c4a45:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c4a7d;
L4c4a49:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4999753u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4a56;
L4c4a4e:steps+=3;
r6=LD(u32,4,(8u+r6),4999758u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c4a7d;
L4c4a56:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4999771u,4999766u);r4=p;pc=t;goto out;}
L4c4a5b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4a67;
L4c4a5f:steps+=3;
r6=LD(u32,4,(8u+r6),4999775u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4c4a69;
L4c4a67:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c4a69:steps+=4;
r0=LD(u32,4,(16u+r7),4999785u);
r2=LD(u32,4,(60u+r0),4999788u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4999791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c4a7d;
L4c4a74:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4999803u,4999798u);r4=p;pc=t;goto out;}
L4c4a7b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c4a7d:steps+=6;
r7=15u;
r0=r5;
ST(u32,4,(80u+r4),r7,4999812u);
ST(u32,4,(76u+r4),r3,4999816u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4999820u);
r2=(1u+r0);
L4c4a93:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4999827u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4999827u;goto out_flags;}goto L4c4a93;}
L4c4a9c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4999838u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4999839u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4999849u,4999844u);r4=p;pc=t;goto out;}
L4c4aa9:steps+=7;
ST(u32,4,(92u+r4),r3,4999849u);
r0=r6;
ST(u32,4,(52u+r4),r7,4999855u);
ST(u32,4,(48u+r4),r3,4999859u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4999863u);
r1=(1u+r0);
r7=r7;
L4c4ac0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4999872u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4999872u;goto out_flags;}goto L4c4ac0;}
L4c4ac9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4999883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4999884u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4999894u,4999889u);r4=p;pc=t;goto out;}
L4c4ad6:steps+=10;
ST(u8,1,(92u+r4),1u,4999894u);
r1=LD(u32,4,(8546708u),4999899u);
r0=LD(u32,4,(0u+r1),4999905u);
r0=LD(u32,4,(120u+r0),4999907u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4999910u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4999915u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4999920u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4999923u,4999921u);r4=p;pc=t;goto out;}
L4c4af3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4999928u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c4b0b;
L4c4afe:steps+=3;
r1=LD(u32,4,(32u+r4),4999934u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4999938u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4999944u,4999939u);r4=p;pc=t;goto out;}
L4c4b08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4b0b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4999947u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,4999951u);
ST(u32,4,(48u+r4),r3,4999955u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4999959u);
if(cf)goto L4c4b2a;
L4c4b1d:steps+=3;
r2=LD(u32,4,(60u+r4),4999965u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4999969u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4999975u,4999970u);r4=p;pc=t;goto out;}
L4c4b27:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4b2a:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),4999980u);
ST(u32,4,(0u+X->fs),r1,4999984u);
{u32 x=LD(u32,4,r4,4999991u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4999992u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4999993u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4999994u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4999995u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4999999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
