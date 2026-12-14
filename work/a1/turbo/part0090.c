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
u32 a1_f59c590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5883280u:goto L59c590;
case 5883303u:goto L59c5a7;
case 5883308u:goto L59c5ac;
case 5883311u:goto L59c5af;
case 5883322u:goto L59c5ba;
case 5883328u:goto L59c5c0;
case 5883339u:goto L59c5cb;
case 5883348u:goto L59c5d4;
case 5883390u:goto L59c5fe;
default:goto out_flags;}
L59c590:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5883280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),5883286u);
{u32 x=r4,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5883292u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883296u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5883297u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5883298u);r4=p;}
r3=r1;
if(cf)goto L59c5ac;
L59c5a7:steps+=2;
r0=LD(u32,4,(4u+r0),5883303u);
goto L59c5af;
L59c5ac:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59c5af:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883311u);r4=p;}
r0=LD(u32,4,(8546932u),5883312u);
r1=LD(u32,4,(96u+r0),5883317u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5883322u,5883320u);r4=p;pc=t;goto out;}
L59c5ba:steps+=3;
r2=r0;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c5cb;
L59c5c0:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5883330u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5883331u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5883332u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5883335u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5883336u);r4+=12;goto out;}
L59c5cb:steps+=2;
r0=(24u+r4);
{u32 t=5880336u,p=r4-4;ST(u32,4,p,5883348u,5883343u);r4=p;pc=t;goto out;}
L59c5d4:steps+=13;
ST(u32,4,(28u+r4),r2,5883348u);
r2=LD(u32,4,(8u+r5),5883352u);
r6=r0;
ST(u32,4,(64u+r4),r2,5883357u);
r1=10u;
r7=(72u+r4);
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5883374u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5883374u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883376u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883381u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5887728u,p=r4-4;ST(u32,4,p,5883390u,5883385u);r4=p;pc=t;goto out;}
L59c5fe:steps+=7;
{u32 x=LD(u32,4,r4,5883390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5883391u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5883394u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5883397u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5883398u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59c610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5883408u:goto L59c610;
case 5883437u:goto L59c62d;
case 5883452u:goto L59c63c;
case 5883456u:goto L59c640;
case 5883461u:goto L59c645;
case 5883475u:goto L59c653;
case 5883479u:goto L59c657;
case 5883484u:goto L59c65c;
case 5883489u:goto L59c661;
case 5883494u:goto L59c666;
case 5883511u:goto L59c677;
case 5883522u:goto L59c682;
case 5883538u:goto L59c692;
case 5883563u:goto L59c6ab;
case 5883578u:goto L59c6ba;
case 5883596u:goto L59c6cc;
case 5883605u:goto L59c6d5;
case 5883612u:goto L59c6dc;
case 5883617u:goto L59c6e1;
case 5883636u:goto L59c6f4;
case 5883641u:goto L59c6f9;
case 5883646u:goto L59c6fe;
case 5883673u:goto L59c719;
case 5883678u:goto L59c71e;
case 5883683u:goto L59c723;
case 5883697u:goto L59c731;
case 5883713u:goto L59c741;
default:goto out_flags;}
L59c610:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5883408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883417u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5883418u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5883419u);r4=p;}
r7=r1;
r6=(4u+r7);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887952u,p=r4-4;ST(u32,4,p,5883437u,5883432u);r4=p;pc=t;goto out;}
L59c62d:steps+=5;
r3=LD(u32,4,(16u+r4),5883437u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5883443u);
ST(u32,4,(28u+r4),r0,5883446u);
if(zf)goto L59c640;
L59c63c:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c645;
L59c640:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883461u,5883456u);r4=p;pc=t;goto out;}
L59c645:steps+=3;
r6=LD(u32,4,(20u+r4),5883461u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5883465u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c741;
L59c653:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c65c;
L59c657:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883484u,5883479u);r4=p;pc=t;goto out;}
L59c65c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5883484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c666;
L59c661:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883494u,5883489u);r4=p;pc=t;goto out;}
L59c666:steps+=6;
{u32 x=LD(u32,4,(28u+r6),5883494u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5883498u;if(X->exec(X->cpu,4,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5883498u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5883501u;if(X->exec(X->cpu,30,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5883501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5883504u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5883504u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5883506u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5883506u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L59c6d5;
L59c677:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5883511u;if(X->exec(X->cpu,27,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5883511u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5883514u;if(X->exec(X->cpu,35,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5883514u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5883522u,5883517u);r4=p;pc=t;goto out;}
L59c682:steps+=6;
r1=LD(u32,4,(8546932u),5883522u);
r2=LD(u32,4,(120u+r1),5883528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883531u);r4=p;}
r0=LD(u32,4,(28u+r6),5883532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883535u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5883538u,5883536u);r4=p;pc=t;goto out;}
L59c692:steps+=9;
{u32 x=LD(u8,1,(16u+r5),5883538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(28u+r6),5883542u);
r2=LD(u32,4,(8546932u),5883545u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883556u);r4=p;}
r0=LD(u32,4,(108u+r2),5883557u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883560u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5883563u,5883561u);r4=p;pc=t;goto out;}
L59c6ab:steps+=5;
r1=LD(u32,4,(28u+r6),5883563u);
r2=LD(u32,4,(8546932u),5883566u);
r0=LD(u32,4,(100u+r2),5883572u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883575u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5883578u,5883576u);r4=p;pc=t;goto out;}
L59c6ba:steps+=7;
r1=LD(u32,4,(12u+r5),5883578u);
r2=LD(u32,4,(28u+r6),5883581u);
r0=LD(u32,4,(8546932u),5883584u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883589u);r4=p;}
r1=LD(u32,4,(112u+r0),5883590u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883593u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5883596u,5883594u);r4=p;pc=t;goto out;}
L59c6cc:steps+=6;
{u32 x=LD(u32,4,r4,5883596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5883597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5883598u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5883601u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5883602u);r4+=16;goto out;}
L59c6d5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5883605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5883608u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5883608u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L59c6e1;
L59c6dc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883617u,5883612u);r4=p;pc=t;goto out;}
L59c6e1:steps+=7;
r2=LD(u32,4,(24u+r6),5883617u);
r0=LD(u32,4,(16u+r6),5883620u);
r1=LD(u32,4,(8546932u),5883623u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883629u);r4=p;}
r2=LD(u32,4,(60u+r1),5883630u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883633u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5883636u,5883634u);r4=p;pc=t;goto out;}
L59c6f4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5883636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c6fe;
L59c6f9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883646u,5883641u);r4=p;pc=t;goto out;}
L59c6fe:steps+=10;
r1=LD(u32,4,(16u+r6),5883646u);
r2=LD(u32,4,(8546932u),5883649u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(57u+r6),5883657u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883666u);r4=p;}
r0=LD(u32,4,(76u+r2),5883667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883670u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5883673u,5883671u);r4=p;pc=t;goto out;}
L59c719:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5883673u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c723;
L59c71e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883683u,5883678u);r4=p;pc=t;goto out;}
L59c723:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5883683u;if(X->exec(X->cpu,4,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5883683u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5883686u;if(X->exec(X->cpu,27,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5883686u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5883689u;if(X->exec(X->cpu,35,67972152426524ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5883689u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5883697u,5883692u);r4=p;pc=t;goto out;}
L59c731:steps+=6;
r1=LD(u32,4,(16u+r6),5883697u);
r2=LD(u32,4,(8546932u),5883700u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883706u);r4=p;}
r0=LD(u32,4,(68u+r2),5883707u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883710u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5883713u,5883711u);r4=p;pc=t;goto out;}
L59c741:steps+=6;
{u32 x=LD(u32,4,r4,5883713u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5883714u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5883715u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5883718u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5883719u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59c750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5883728u:goto L59c750;
case 5883755u:goto L59c76b;
case 5883766u:goto L59c776;
case 5883770u:goto L59c77a;
case 5883775u:goto L59c77f;
case 5883783u:goto L59c787;
case 5883787u:goto L59c78b;
case 5883792u:goto L59c790;
case 5883797u:goto L59c795;
case 5883802u:goto L59c79a;
case 5883811u:goto L59c7a3;
case 5883822u:goto L59c7ae;
case 5883831u:goto L59c7b7;
case 5883845u:goto L59c7c5;
default:goto out_flags;}
L59c750:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5883728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5883738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5883739u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887952u,p=r4-4;ST(u32,4,p,5883755u,5883750u);r4=p;pc=t;goto out;}
L59c76b:steps+=4;
r7=LD(u32,4,(16u+r4),5883755u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5883761u);
if(zf)goto L59c77a;
L59c776:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c77f;
L59c77a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883775u,5883770u);r4=p;pc=t;goto out;}
L59c77f:steps+=3;
r6=LD(u32,4,(20u+r4),5883775u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c7c5;
L59c787:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c790;
L59c78b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883792u,5883787u);r4=p;pc=t;goto out;}
L59c790:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5883792u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c79a;
L59c795:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883802u,5883797u);r4=p;pc=t;goto out;}
L59c79a:steps+=4;
r0=LD(u32,4,(28u+r6),5883802u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5883807u);r4=p;}
if(zf)goto L59c7b7;
L59c7a3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883811u);r4=p;}
r0=LD(u32,4,(8546932u),5883812u);
r1=LD(u32,4,(116u+r0),5883817u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5883822u,5883820u);r4=p;pc=t;goto out;}
L59c7ae:steps+=6;
{u32 x=LD(u32,4,r4,5883822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5883823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5883824u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5883827u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5883828u);r4+=8;goto out;}
L59c7b7:steps+=5;
r2=LD(u32,4,(8u+r5),5883831u);
r0=LD(u32,4,(8546932u),5883834u);
r1=LD(u32,4,(72u+r0),5883839u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883842u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5883845u,5883843u);r4=p;pc=t;goto out;}
L59c7c5:steps+=6;
{u32 x=LD(u32,4,r4,5883845u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5883846u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5883847u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5883850u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5883851u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59c7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5883856u:goto L59c7d0;
case 5883883u:goto L59c7eb;
case 5883894u:goto L59c7f6;
case 5883898u:goto L59c7fa;
case 5883903u:goto L59c7ff;
case 5883911u:goto L59c807;
case 5883915u:goto L59c80b;
case 5883920u:goto L59c810;
case 5883925u:goto L59c815;
case 5883930u:goto L59c81a;
case 5883939u:goto L59c823;
case 5883950u:goto L59c82e;
case 5883959u:goto L59c837;
case 5883973u:goto L59c845;
default:goto out_flags;}
L59c7d0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5883856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883865u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5883866u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5883867u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887952u,p=r4-4;ST(u32,4,p,5883883u,5883878u);r4=p;pc=t;goto out;}
L59c7eb:steps+=4;
r7=LD(u32,4,(16u+r4),5883883u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5883889u);
if(zf)goto L59c7fa;
L59c7f6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c7ff;
L59c7fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883903u,5883898u);r4=p;pc=t;goto out;}
L59c7ff:steps+=3;
r6=LD(u32,4,(20u+r4),5883903u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c845;
L59c807:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c810;
L59c80b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883920u,5883915u);r4=p;pc=t;goto out;}
L59c810:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5883920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c81a;
L59c815:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5883930u,5883925u);r4=p;pc=t;goto out;}
L59c81a:steps+=4;
r0=LD(u32,4,(28u+r6),5883930u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5883935u);r4=p;}
if(zf)goto L59c837;
L59c823:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883939u);r4=p;}
r0=LD(u32,4,(8546932u),5883940u);
r1=LD(u32,4,(116u+r0),5883945u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5883950u,5883948u);r4=p;pc=t;goto out;}
L59c82e:steps+=6;
{u32 x=LD(u32,4,r4,5883950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5883951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5883952u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5883955u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5883956u);r4+=8;goto out;}
L59c837:steps+=5;
r2=LD(u32,4,(8u+r5),5883959u);
r0=LD(u32,4,(8546932u),5883962u);
r1=LD(u32,4,(72u+r0),5883967u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883970u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5883973u,5883971u);r4=p;pc=t;goto out;}
L59c845:steps+=6;
{u32 x=LD(u32,4,r4,5883973u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5883974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5883975u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5883978u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5883979u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59c850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5883984u:goto L59c850;
case 5884011u:goto L59c86b;
case 5884022u:goto L59c876;
case 5884026u:goto L59c87a;
case 5884031u:goto L59c87f;
case 5884039u:goto L59c887;
case 5884043u:goto L59c88b;
case 5884048u:goto L59c890;
case 5884053u:goto L59c895;
case 5884058u:goto L59c89a;
case 5884075u:goto L59c8ab;
case 5884081u:goto L59c8b1;
case 5884090u:goto L59c8ba;
case 5884099u:goto L59c8c3;
default:goto out_flags;}
L59c850:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5883984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5883994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5883995u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887952u,p=r4-4;ST(u32,4,p,5884011u,5884006u);r4=p;pc=t;goto out;}
L59c86b:steps+=4;
r7=LD(u32,4,(16u+r4),5884011u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5884017u);
if(zf)goto L59c87a;
L59c876:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c87f;
L59c87a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884031u,5884026u);r4=p;pc=t;goto out;}
L59c87f:steps+=3;
r6=LD(u32,4,(20u+r4),5884031u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c8c3;
L59c887:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c890;
L59c88b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884048u,5884043u);r4=p;pc=t;goto out;}
L59c890:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5884048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c89a;
L59c895:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884058u,5884053u);r4=p;pc=t;goto out;}
L59c89a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884058u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884058u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8546932u),5884060u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5884065u;if(X->exec(X->cpu,5,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884065u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(28u+r6),5884068u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c8ba;
L59c8ab:steps+=3;
r1=LD(u32,4,(104u+r0),5884075u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5884078u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5884081u,5884079u);r4=p;pc=t;goto out;}
L59c8b1:steps+=6;
{u32 x=LD(u32,4,r4,5884081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5884082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5884083u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5884086u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5884087u);r4+=8;goto out;}
L59c8ba:steps+=4;
r2=LD(u32,4,(8u+r5),5884090u);
r1=LD(u32,4,(64u+r0),5884093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5884096u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5884099u,5884097u);r4=p;pc=t;goto out;}
L59c8c3:steps+=6;
{u32 x=LD(u32,4,r4,5884099u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5884100u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5884101u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5884104u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5884105u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59c8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5884112u:goto L59c8d0;
case 5884144u:goto L59c8f0;
case 5884151u:goto L59c8f7;
case 5884155u:goto L59c8fb;
case 5884160u:goto L59c900;
case 5884164u:goto L59c904;
case 5884168u:goto L59c908;
case 5884173u:goto L59c90d;
case 5884178u:goto L59c912;
case 5884183u:goto L59c917;
case 5884195u:goto L59c923;
case 5884206u:goto L59c92e;
case 5884211u:goto L59c933;
case 5884216u:goto L59c938;
case 5884228u:goto L59c944;
case 5884231u:goto L59c947;
case 5884240u:goto L59c950;
case 5884250u:goto L59c95a;
default:goto out_flags;}
L59c8d0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5884112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5884121u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884124u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5884125u);r4=p;}
r5=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5884129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5884130u);r4=p;}
r7=LD(u32,4,(0u+r0),5884131u);
r6=r5;
ST(u32,4,(20u+r4),r7,5884135u);
ST(u32,4,(16u+r4),r6,5884139u);

L59c8f0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),5884146u);
if(zf)goto L59c8fb;
L59c8f7:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c900;
L59c8fb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884160u,5884155u);r4=p;pc=t;goto out;}
L59c900:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c95a;
L59c904:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c90d;
L59c908:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884173u,5884168u);r4=p;pc=t;goto out;}
L59c90d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5884173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c917;
L59c912:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884183u,5884178u);r4=p;pc=t;goto out;}
L59c917:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884183u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884183u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(28u+r7),5884185u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5884190u;if(X->exec(X->cpu,5,68040871903264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884190u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L59c92e;
L59c923:steps+=3;
r1=LD(u32,4,(8546932u),5884195u);
r2=LD(u32,4,(104u+r1),5884201u);
goto L59c944;
L59c92e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5884206u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c938;
L59c933:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884216u,5884211u);r4=p;pc=t;goto out;}
L59c938:steps+=3;
r1=LD(u32,4,(8546932u),5884216u);
r0=LD(u32,4,(16u+r7),5884222u);
r2=LD(u32,4,(64u+r1),5884225u);
L59c944:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884228u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5884231u,5884229u);r4=p;pc=t;goto out;}
L59c947:steps+=2;
r6=(16u+r4);
{u32 t=5891760u,p=r4-4;ST(u32,4,p,5884240u,5884235u);r4=p;pc=t;goto out;}
L59c950:steps+=3;
r7=LD(u32,4,(20u+r4),5884240u);
r6=LD(u32,4,(16u+r4),5884244u);
{if(steps>=X->end){pc=5884144u;goto out_flags;}goto L59c8f0;}
L59c95a:steps+=7;
{u32 x=LD(u32,4,r4,5884250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5884251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5884252u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5884253u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5884256u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5884257u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59c970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5884272u:goto L59c970;
case 5884301u:goto L59c98d;
case 5884316u:goto L59c99c;
case 5884320u:goto L59c9a0;
case 5884325u:goto L59c9a5;
case 5884339u:goto L59c9b3;
case 5884343u:goto L59c9b7;
case 5884348u:goto L59c9bc;
case 5884353u:goto L59c9c1;
case 5884358u:goto L59c9c6;
case 5884370u:goto L59c9d2;
case 5884384u:goto L59c9e0;
case 5884400u:goto L59c9f0;
case 5884425u:goto L59ca09;
case 5884440u:goto L59ca18;
case 5884444u:goto L59ca1c;
case 5884459u:goto L59ca2b;
case 5884471u:goto L59ca37;
case 5884487u:goto L59ca47;
case 5884496u:goto L59ca50;
case 5884511u:goto L59ca5f;
case 5884515u:goto L59ca63;
case 5884533u:goto L59ca75;
case 5884538u:goto L59ca7a;
case 5884543u:goto L59ca7f;
case 5884570u:goto L59ca9a;
case 5884575u:goto L59ca9f;
case 5884580u:goto L59caa4;
case 5884594u:goto L59cab2;
case 5884610u:goto L59cac2;
default:goto out_flags;}
L59c970:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5884272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5884282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5884283u);r4=p;}
r7=r1;
r6=(4u+r7);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887952u,p=r4-4;ST(u32,4,p,5884301u,5884296u);r4=p;pc=t;goto out;}
L59c98d:steps+=5;
r3=LD(u32,4,(16u+r4),5884301u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5884307u);
ST(u32,4,(28u+r4),r0,5884310u);
if(zf)goto L59c9a0;
L59c99c:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c9a5;
L59c9a0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884325u,5884320u);r4=p;pc=t;goto out;}
L59c9a5:steps+=3;
r6=LD(u32,4,(20u+r4),5884325u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5884329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cac2;
L59c9b3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c9bc;
L59c9b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884348u,5884343u);r4=p;pc=t;goto out;}
L59c9bc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5884348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c9c6;
L59c9c1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884358u,5884353u);r4=p;pc=t;goto out;}
L59c9c6:steps+=4;
{u32 x=LD(u32,4,(28u+r6),5884358u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5884362u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884365u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884365u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L59ca50;
L59c9d2:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884370u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884373u;if(X->exec(X->cpu,27,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884373u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884376u;if(X->exec(X->cpu,35,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884376u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5884384u,5884379u);r4=p;pc=t;goto out;}
L59c9e0:steps+=6;
r1=LD(u32,4,(8546932u),5884384u);
r2=LD(u32,4,(120u+r1),5884390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884393u);r4=p;}
r0=LD(u32,4,(28u+r6),5884394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884397u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5884400u,5884398u);r4=p;pc=t;goto out;}
L59c9f0:steps+=9;
{u32 x=LD(u8,1,(24u+r5),5884400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(28u+r6),5884404u);
r2=LD(u32,4,(8546932u),5884407u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884418u);r4=p;}
r0=LD(u32,4,(108u+r2),5884419u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884422u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5884425u,5884423u);r4=p;pc=t;goto out;}
L59ca09:steps+=5;
r1=LD(u32,4,(28u+r6),5884425u);
r2=LD(u32,4,(8546932u),5884428u);
r0=LD(u32,4,(124u+r2),5884434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884437u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5884440u,5884438u);r4=p;pc=t;goto out;}
L59ca18:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ca2b;
L59ca1c:steps+=5;
r1=LD(u32,4,(28u+r6),5884444u);
r2=LD(u32,4,(8546932u),5884447u);
r0=LD(u32,4,(100u+r2),5884453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884456u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5884459u,5884457u);r4=p;pc=t;goto out;}
L59ca2b:steps+=3;
r0=LD(u32,4,(12u+r5),5884459u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cac2;
L59ca37:steps+=6;
r1=LD(u32,4,(28u+r6),5884471u);
r2=LD(u32,4,(8546932u),5884474u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884480u);r4=p;}
r0=LD(u32,4,(112u+r2),5884481u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884484u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5884487u,5884485u);r4=p;pc=t;goto out;}
L59ca47:steps+=6;
{u32 x=LD(u32,4,r4,5884487u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5884488u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5884489u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5884492u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5884493u);r4+=24;goto out;}
L59ca50:steps+=5;
r1=LD(u32,4,(8u+r5),5884496u);
r2=LD(u32,4,(8546932u),5884499u);
r0=LD(u32,4,(80u+r2),5884505u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884508u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5884511u,5884509u);r4=p;pc=t;goto out;}
L59ca5f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ca9a;
L59ca63:steps+=7;
r1=LD(u32,4,(24u+r6),5884515u);
r2=LD(u32,4,(8u+r5),5884518u);
r0=LD(u32,4,(8546932u),5884521u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5884526u);r4=p;}
r1=LD(u32,4,(60u+r0),5884527u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5884530u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5884533u,5884531u);r4=p;pc=t;goto out;}
L59ca75:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5884533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ca7f;
L59ca7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884543u,5884538u);r4=p;pc=t;goto out;}
L59ca7f:steps+=10;
r0=LD(u32,4,(16u+r6),5884543u);
r1=LD(u32,4,(8546932u),5884546u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(57u+r6),5884554u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5884563u);r4=p;}
r2=LD(u32,4,(76u+r1),5884564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884567u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5884570u,5884568u);r4=p;pc=t;goto out;}
L59ca9a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5884570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59caa4;
L59ca9f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884580u,5884575u);r4=p;pc=t;goto out;}
L59caa4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884580u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884583u;if(X->exec(X->cpu,27,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884583u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884586u;if(X->exec(X->cpu,35,67972152426524ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884586u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5884594u,5884589u);r4=p;pc=t;goto out;}
L59cab2:steps+=6;
r1=LD(u32,4,(8546932u),5884594u);
r2=LD(u32,4,(68u+r1),5884600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884603u);r4=p;}
r0=LD(u32,4,(16u+r6),5884604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884607u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5884610u,5884608u);r4=p;pc=t;goto out;}
L59cac2:steps+=6;
{u32 x=LD(u32,4,r4,5884610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5884611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5884612u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5884615u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5884616u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5884624u:goto L59cad0;
case 5884651u:goto L59caeb;
case 5884662u:goto L59caf6;
case 5884666u:goto L59cafa;
case 5884671u:goto L59caff;
case 5884679u:goto L59cb07;
case 5884683u:goto L59cb0b;
case 5884688u:goto L59cb10;
case 5884693u:goto L59cb15;
case 5884698u:goto L59cb1a;
case 5884712u:goto L59cb28;
default:goto out_flags;}
L59cad0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5884624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5884634u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5884635u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887952u,p=r4-4;ST(u32,4,p,5884651u,5884646u);r4=p;pc=t;goto out;}
L59caeb:steps+=4;
r7=LD(u32,4,(16u+r4),5884651u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5884657u);
if(zf)goto L59cafa;
L59caf6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59caff;
L59cafa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884671u,5884666u);r4=p;pc=t;goto out;}
L59caff:steps+=3;
r6=LD(u32,4,(20u+r4),5884671u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cb28;
L59cb07:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cb10;
L59cb0b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884688u,5884683u);r4=p;pc=t;goto out;}
L59cb10:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5884688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cb1a;
L59cb15:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884698u,5884693u);r4=p;pc=t;goto out;}
L59cb1a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884698u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884698u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),5884701u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5884704u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884704u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r6),((r0>>0)&255u),5884706u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5884709u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884709u;}LOAD_REGS;LOAD_FLAGS;
L59cb28:steps+=6;
{u32 x=LD(u32,4,r4,5884712u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5884713u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5884714u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5884717u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5884718u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5884736u:goto L59cb40;
case 5884768u:goto L59cb60;
case 5884779u:goto L59cb6b;
case 5884783u:goto L59cb6f;
case 5884788u:goto L59cb74;
case 5884794u:goto L59cb7a;
case 5884798u:goto L59cb7e;
case 5884803u:goto L59cb83;
case 5884808u:goto L59cb88;
case 5884813u:goto L59cb8d;
case 5884836u:goto L59cba4;
case 5884846u:goto L59cbae;
default:goto out_flags;}
L59cb40:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5884736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5884745u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884748u);r4=p;}
r3=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5884752u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5884753u);r4=p;}
r7=LD(u32,4,(0u+r0),5884754u);
r6=r3;
ST(u32,4,(20u+r4),r7,5884758u);
ST(u32,4,(16u+r4),r6,5884762u);
r7=r7;
L59cb60:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5884770u);
ST(u32,4,(28u+r4),r1,5884773u);
if(zf)goto L59cb6f;
L59cb6b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cb74;
L59cb6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884788u,5884783u);r4=p;pc=t;goto out;}
L59cb74:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5884788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cbae;
L59cb7a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cb83;
L59cb7e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884803u,5884798u);r4=p;pc=t;goto out;}
L59cb83:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5884803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cb8d;
L59cb88:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884813u,5884808u);r4=p;pc=t;goto out;}
L59cb8d:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884813u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884813u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r5),5884816u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5884819u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884819u;}LOAD_REGS;LOAD_FLAGS;
r6=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5884825u;if(X->exec(X->cpu,5,68040871903272ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884825u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r7),((r2>>0)&255u),5884828u);
{u32 t=5891760u,p=r4-4;ST(u32,4,p,5884836u,5884831u);r4=p;pc=t;goto out;}
L59cba4:steps+=3;
r7=LD(u32,4,(20u+r4),5884836u);
r6=LD(u32,4,(16u+r4),5884840u);
{if(steps>=X->end){pc=5884768u;goto out_flags;}goto L59cb60;}
L59cbae:steps+=6;
{u32 x=LD(u32,4,r4,5884846u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5884847u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5884848u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5884851u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5884852u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5884864u:goto L59cbc0;
case 5884902u:goto L59cbe6;
case 5884912u:goto L59cbf0;
case 5884916u:goto L59cbf4;
case 5884921u:goto L59cbf9;
case 5884925u:goto L59cbfd;
case 5884929u:goto L59cc01;
case 5884934u:goto L59cc06;
case 5884939u:goto L59cc0b;
case 5884944u:goto L59cc10;
case 5884951u:goto L59cc17;
case 5884969u:goto L59cc29;
case 5884982u:goto L59cc36;
case 5884987u:goto L59cc3b;
case 5884992u:goto L59cc40;
case 5885010u:goto L59cc52;
case 5885024u:goto L59cc60;
case 5885026u:goto L59cc62;
case 5885035u:goto L59cc6b;
case 5885052u:goto L59cc7c;
default:goto out_flags;}
L59cbc0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5884864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5884873u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884873u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5884877u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5884878u;if(X->exec(X->cpu,5,66391604461584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884878u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r1),5884881u);
r6=LD(u32,4,(0u+r0),5884884u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5884886u);r4=p;}
r7=(4u+r1);
ST(u32,4,(12u+r4),r1,5884890u);
ST(u32,4,(20u+r4),r6,5884894u);
ST(u32,4,(16u+r4),r7,5884898u);
L59cbe6:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r1),5884904u);
r0=(4u+r1);
if(zf)goto L59cbf4;
L59cbf0:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cbf9;
L59cbf4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884921u,5884916u);r4=p;pc=t;goto out;}
L59cbf9:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cc7c;
L59cbfd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cc06;
L59cc01:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884934u,5884929u);r4=p;pc=t;goto out;}
L59cc06:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5884934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cc10;
L59cc0b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884944u,5884939u);r4=p;pc=t;goto out;}
L59cc10:steps+=3;
r3=LD(u32,4,(28u+r6),5884944u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cc36;
L59cc17:steps+=5;
r0=LD(u32,4,(12u+r4),5884951u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5884955u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884958u;if(X->exec(X->cpu,27,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884958u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884961u;if(X->exec(X->cpu,35,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884961u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5884969u,5884964u);r4=p;pc=t;goto out;}
L59cc29:steps+=5;
r1=LD(u32,4,(8546932u),5884969u);
r2=LD(u32,4,(120u+r1),5884975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5884978u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5884979u);r4=p;}
goto L59cc60;
L59cc36:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5884982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cc40;
L59cc3b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5884992u,5884987u);r4=p;pc=t;goto out;}
L59cc40:steps+=5;
r0=LD(u32,4,(12u+r4),5884992u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5884996u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884996u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5884999u;if(X->exec(X->cpu,27,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5884999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885002u;if(X->exec(X->cpu,35,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885002u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5885010u,5885005u);r4=p;pc=t;goto out;}
L59cc52:steps+=5;
r1=LD(u32,4,(8546932u),5885010u);
r2=LD(u32,4,(68u+r1),5885016u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5885019u);r4=p;}
r0=LD(u32,4,(16u+r6),5885020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5885023u);r4=p;}
L59cc60:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,5885026u,5885024u);r4=p;pc=t;goto out;}
L59cc62:steps+=2;
r6=(16u+r4);
{u32 t=5891760u,p=r4-4;ST(u32,4,p,5885035u,5885030u);r4=p;pc=t;goto out;}
L59cc6b:steps+=4;
r6=LD(u32,4,(20u+r4),5885035u);
r7=LD(u32,4,(16u+r4),5885039u);
r1=LD(u32,4,(12u+r4),5885043u);
{if(steps>=X->end){pc=5884902u;goto out_flags;}goto L59cbe6;}
L59cc7c:steps+=6;
{u32 x=LD(u32,4,r4,5885052u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5885053u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5885054u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5885057u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5885058u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5885072u:goto L59cc90;
case 5885101u:goto L59ccad;
case 5885116u:goto L59ccbc;
case 5885120u:goto L59ccc0;
case 5885125u:goto L59ccc5;
case 5885135u:goto L59cccf;
case 5885139u:goto L59ccd3;
case 5885144u:goto L59ccd8;
case 5885149u:goto L59ccdd;
case 5885154u:goto L59cce2;
case 5885171u:goto L59ccf3;
case 5885182u:goto L59ccfe;
case 5885199u:goto L59cd0f;
case 5885208u:goto L59cd18;
case 5885215u:goto L59cd1f;
case 5885220u:goto L59cd24;
case 5885234u:goto L59cd32;
case 5885250u:goto L59cd42;
default:goto out_flags;}
L59cc90:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5885072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5885081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5885082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5885083u);r4=p;}
r7=r1;
r6=(4u+r7);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887952u,p=r4-4;ST(u32,4,p,5885101u,5885096u);r4=p;pc=t;goto out;}
L59ccad:steps+=5;
r3=LD(u32,4,(16u+r4),5885101u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5885107u);
ST(u32,4,(28u+r4),r0,5885110u);
if(zf)goto L59ccc0;
L59ccbc:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ccc5;
L59ccc0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885125u,5885120u);r4=p;pc=t;goto out;}
L59ccc5:steps+=3;
r6=LD(u32,4,(20u+r4),5885125u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5885129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cd42;
L59cccf:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ccd8;
L59ccd3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885144u,5885139u);r4=p;pc=t;goto out;}
L59ccd8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5885144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cce2;
L59ccdd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885154u,5885149u);r4=p;pc=t;goto out;}
L59cce2:steps+=6;
r0=LD(u32,4,(28u+r6),5885154u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5885157u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885157u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5885162u;if(X->exec(X->cpu,30,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885162u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,5885165u);
if(zf)goto L59cd18;
L59ccf3:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885171u;if(X->exec(X->cpu,27,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885171u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885174u;if(X->exec(X->cpu,35,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885174u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5885182u,5885177u);r4=p;pc=t;goto out;}
L59ccfe:steps+=6;
r1=LD(u32,4,(16u+r4),5885182u);
r2=LD(u32,4,(8546932u),5885186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5885192u);r4=p;}
r0=LD(u32,4,(120u+r2),5885193u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5885196u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5885199u,5885197u);r4=p;pc=t;goto out;}
L59cd0f:steps+=6;
{u32 x=LD(u32,4,r4,5885199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5885200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5885201u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5885204u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5885205u);r4+=16;goto out;}
L59cd18:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5885208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5885211u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885211u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L59cd24;
L59cd1f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885220u,5885215u);r4=p;pc=t;goto out;}
L59cd24:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885220u;if(X->exec(X->cpu,4,68040871903248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885223u;if(X->exec(X->cpu,27,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885223u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885226u;if(X->exec(X->cpu,35,67972152426524ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885226u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5885234u,5885229u);r4=p;pc=t;goto out;}
L59cd32:steps+=6;
r1=LD(u32,4,(16u+r6),5885234u);
r2=LD(u32,4,(8546932u),5885237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5885243u);r4=p;}
r0=LD(u32,4,(68u+r2),5885244u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5885247u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5885250u,5885248u);r4=p;pc=t;goto out;}
L59cd42:steps+=6;
{u32 x=LD(u32,4,r4,5885250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5885251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5885252u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5885255u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5885256u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5885264u:goto L59cd50;
case 5885291u:goto L59cd6b;
case 5885302u:goto L59cd76;
case 5885306u:goto L59cd7a;
case 5885311u:goto L59cd7f;
case 5885319u:goto L59cd87;
case 5885323u:goto L59cd8b;
case 5885328u:goto L59cd90;
case 5885333u:goto L59cd95;
case 5885338u:goto L59cd9a;
case 5885353u:goto L59cda9;
case 5885368u:goto L59cdb8;
default:goto out_flags;}
L59cd50:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5885264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5885273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5885274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5885275u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887952u,p=r4-4;ST(u32,4,p,5885291u,5885286u);r4=p;pc=t;goto out;}
L59cd6b:steps+=4;
r7=LD(u32,4,(16u+r4),5885291u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5885297u);
if(zf)goto L59cd7a;
L59cd76:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cd7f;
L59cd7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885311u,5885306u);r4=p;pc=t;goto out;}
L59cd7f:steps+=3;
r6=LD(u32,4,(20u+r4),5885311u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cdb8;
L59cd87:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cd90;
L59cd8b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885328u,5885323u);r4=p;pc=t;goto out;}
L59cd90:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5885328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cd9a;
L59cd95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885338u,5885333u);r4=p;pc=t;goto out;}
L59cd9a:steps+=5;
r0=LD(u32,4,(28u+r6),5885338u);
r1=LD(u32,4,(8546932u),5885341u);
r2=LD(u32,4,(124u+r1),5885347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5885350u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5885353u,5885351u);r4=p;pc=t;goto out;}
L59cda9:steps+=9;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5885359u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5885360u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5885361u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5885364u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5885365u);r4+=8;goto out;}
L59cdb8:steps+=7;
{u32 x=LD(u32,4,r4,5885368u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5885369u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5885372u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5885375u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5885376u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5885392u:goto L59cdd0;
case 5885423u:goto L59cdef;
case 5885435u:goto L59cdfb;
case 5885439u:goto L59cdff;
case 5885446u:goto L59ce06;
case 5885448u:goto L59ce08;
case 5885456u:goto L59ce10;
case 5885460u:goto L59ce14;
case 5885467u:goto L59ce1b;
case 5885469u:goto L59ce1d;
case 5885474u:goto L59ce22;
case 5885481u:goto L59ce29;
case 5885483u:goto L59ce2b;
case 5885497u:goto L59ce39;
case 5885516u:goto L59ce4c;
case 5885529u:goto L59ce59;
case 5885538u:goto L59ce62;
case 5885550u:goto L59ce6e;
case 5885557u:goto L59ce75;
case 5885569u:goto L59ce81;
case 5885571u:goto L59ce83;
case 5885576u:goto L59ce88;
case 5885581u:goto L59ce8d;
case 5885596u:goto L59ce9c;
case 5885598u:goto L59ce9e;
case 5885600u:goto L59cea0;
case 5885607u:goto L59cea7;
case 5885621u:goto L59ceb5;
case 5885633u:goto L59cec1;
case 5885642u:goto L59ceca;
case 5885655u:goto L59ced7;
case 5885660u:goto L59cedc;
case 5885665u:goto L59cee1;
case 5885679u:goto L59ceef;
case 5885694u:goto L59cefe;
case 5885703u:goto L59cf07;
case 5885716u:goto L59cf14;
case 5885727u:goto L59cf1f;
case 5885740u:goto L59cf2c;
default:goto out_flags;}
L59cdd0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5885392u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5885401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5885402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5885403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5885404u);r4=p;}
r5=r1;
r0=LD(u32,4,(8u+r5),5885407u);
r6=LD(u32,4,(0u+r0),5885410u);
r3=(4u+r5);
ST(u32,4,(20u+r4),r6,5885415u);
ST(u32,4,(16u+r4),r3,5885419u);
L59cdef:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5885425u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885425u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(8u+r5),5885427u);
r0=(4u+r5);
if(zf)goto L59cdff;
L59cdfb:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ce08;
L59cdff:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885439u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885439u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885446u,5885441u);r4=p;pc=t;goto out;}
L59ce06:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885446u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885446u;}LOAD_REGS;LOAD_FLAGS;
L59ce08:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cf2c;
L59ce10:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ce1d;
L59ce14:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885460u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885460u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885467u,5885462u);r4=p;pc=t;goto out;}
L59ce1b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885467u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885467u;}LOAD_REGS;LOAD_FLAGS;
L59ce1d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5885469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ce2b;
L59ce22:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885474u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885474u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885481u,5885476u);r4=p;pc=t;goto out;}
L59ce29:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885481u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885481u;}LOAD_REGS;LOAD_FLAGS;
L59ce2b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885483u;if(X->exec(X->cpu,36,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885483u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885486u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885486u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L59cf14;
L59ce39:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885497u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885500u;if(X->exec(X->cpu,18,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885503u;if(X->exec(X->cpu,30,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885503u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885506u;if(X->exec(X->cpu,36,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885509u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885509u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ce59;
L59ce4c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885516u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885518u;if(X->exec(X->cpu,4,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885518u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885521u;if(X->exec(X->cpu,5,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885524u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885524u;}LOAD_REGS;LOAD_FLAGS;
goto L59cea0;
L59ce59:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885529u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885529u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885531u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885531u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L59ce9e;
L59ce62:steps+=4;
{u32 x=LD(u8,1,(56u+r6),5885538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5885542u;if(X->exec(X->cpu,30,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885542u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885545u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885545u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L59cea0;
L59ce6e:steps+=3;
r0=LD(u32,4,(28u+r6),5885550u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ce83;
L59ce75:steps+=4;
r1=LD(u32,4,(8546932u),5885557u);
r2=LD(u32,4,(104u+r1),5885563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5885566u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5885569u,5885567u);r4=p;pc=t;goto out;}
L59ce81:steps+=1;
goto L59cea0;
L59ce83:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5885571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ce8d;
L59ce88:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885581u,5885576u);r4=p;pc=t;goto out;}
L59ce8d:steps+=5;
r0=LD(u32,4,(16u+r6),5885581u);
r1=LD(u32,4,(8546932u),5885584u);
r2=LD(u32,4,(64u+r1),5885590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5885593u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5885596u,5885594u);r4=p;pc=t;goto out;}
L59ce9c:steps+=1;
goto L59cea0;
L59ce9e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885598u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885598u;}LOAD_REGS;LOAD_FLAGS;
L59cea0:steps+=3;
r7=LD(u32,4,(28u+r6),5885600u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ced7;
L59cea7:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885607u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885607u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885610u;if(X->exec(X->cpu,27,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885610u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885613u;if(X->exec(X->cpu,35,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885613u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5885621u,5885616u);r4=p;pc=t;goto out;}
L59ceb5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5885621u);r4=p;}
r0=LD(u32,4,(8546932u),5885622u);
r1=LD(u32,4,(120u+r0),5885627u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5885630u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5885633u,5885631u);r4=p;pc=t;goto out;}
L59cec1:steps+=2;
r6=(16u+r4);
{u32 t=5891760u,p=r4-4;ST(u32,4,p,5885642u,5885637u);r4=p;pc=t;goto out;}
L59ceca:steps+=3;
r6=LD(u32,4,(20u+r4),5885642u);
r3=LD(u32,4,(16u+r4),5885646u);
{if(steps>=X->end){pc=5885423u;goto out_flags;}goto L59cdef;}
L59ced7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5885655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cee1;
L59cedc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5885665u,5885660u);r4=p;pc=t;goto out;}
L59cee1:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885665u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885665u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885668u;if(X->exec(X->cpu,27,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5885671u;if(X->exec(X->cpu,35,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885671u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5885679u,5885674u);r4=p;pc=t;goto out;}
L59ceef:steps+=6;
r2=LD(u32,4,(16u+r6),5885679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5885682u);r4=p;}
r0=LD(u32,4,(8546932u),5885683u);
r1=LD(u32,4,(68u+r0),5885688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5885691u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5885694u,5885692u);r4=p;pc=t;goto out;}
L59cefe:steps+=2;
r6=(16u+r4);
{u32 t=5891760u,p=r4-4;ST(u32,4,p,5885703u,5885698u);r4=p;pc=t;goto out;}
L59cf07:steps+=3;
r6=LD(u32,4,(20u+r4),5885703u);
r3=LD(u32,4,(16u+r4),5885707u);
{if(steps>=X->end){pc=5885423u;goto out_flags;}goto L59cdef;}
L59cf14:steps+=3;
r6=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5885720u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885720u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5891760u,p=r4-4;ST(u32,4,p,5885727u,5885722u);r4=p;pc=t;goto out;}
L59cf1f:steps+=3;
r6=LD(u32,4,(20u+r4),5885727u);
r3=LD(u32,4,(16u+r4),5885731u);
{if(steps>=X->end){pc=5885423u;goto out_flags;}goto L59cdef;}
L59cf2c:steps+=8;
{u32 x=LD(u32,4,r4,5885740u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5885741u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5885741u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5885743u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5885744u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5885745u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5885748u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5885749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5885760u:goto L59cf40;
default:goto out_flags;}
L59cf40:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8123312u,5885762u);
ST(u32,4,(8u+r0),r1,5885768u);
ST(u32,4,(4u+r0),r1,5885771u);
{pc=LD(u32,4,r4,5885774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5885776u:goto L59cf50;
case 5885784u:goto L59cf58;
case 5885791u:goto L59cf5f;
case 5885797u:goto L59cf65;
case 5885800u:goto L59cf68;
default:goto out_flags;}
L59cf50:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5885776u);r4=p;}
r6=r1;
{u32 t=5885808u,p=r4-4;ST(u32,4,p,5885784u,5885779u);r4=p;pc=t;goto out;}
L59cf58:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5885784u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59cf68;
L59cf5f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5885791u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5885797u,5885792u);r4=p;pc=t;goto out;}
L59cf65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59cf68:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5885802u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5885803u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5885808u:goto L59cf70;
case 5885824u:goto L59cf80;
case 5885840u:goto L59cf90;
case 5885856u:goto L59cfa0;
default:goto out_flags;}
L59cf70:steps+=2;
ST(u32,4,(0u+r1),8122768u,5885808u);
{pc=LD(u32,4,r4,5885814u);r4+=4;goto out;}
L59cf80:steps+=1;
{pc=LD(u32,4,r4,5885824u);r4+=4;goto out;}
L59cf90:steps+=1;
{pc=LD(u32,4,r4,5885840u);r4+=12;goto out;}
L59cfa0:steps+=1;
{pc=LD(u32,4,r4,5885856u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5885872u:goto L59cfb0;
case 5885879u:goto L59cfb7;
case 5885884u:goto L59cfbc;
case 5885897u:goto L59cfc9;
case 5885904u:goto L59cfd0;
default:goto out_flags;}
L59cfb0:steps+=3;
r0=LD(u32,4,(8u+r1),5885872u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59cfbc;
L59cfb7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5885881u);r4+=12;goto out;}
L59cfbc:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5885884u);r4=p;}
r0=LD(u32,4,(8546932u),5885885u);
r1=LD(u32,4,(92u+r0),5885890u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5885893u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5885897u,5885895u);r4=p;pc=t;goto out;}
L59cfc9:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5885899u);r4+=12;goto out;}
L59cfd0:steps+=1;
{pc=LD(u32,4,r4,5885904u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5885920u:goto L59cfe0;
default:goto out_flags;}
L59cfe0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5885922u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59cff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5885936u:goto L59cff0;
default:goto out_flags;}
L59cff0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5885938u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5885952u:goto L59d000;
default:goto out_flags;}
L59d000:steps+=2;
ST(u32,4,(0u+r0),8123044u,5885952u);
{pc=LD(u32,4,r4,5885958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5885968u:goto L59d010;
case 5885976u:goto L59d018;
case 5885983u:goto L59d01f;
case 5885989u:goto L59d025;
case 5885992u:goto L59d028;
default:goto out_flags;}
L59d010:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5885968u);r4=p;}
r6=r1;
{u32 t=5886000u,p=r4-4;ST(u32,4,p,5885976u,5885971u);r4=p;pc=t;goto out;}
L59d018:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5885976u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59d028;
L59d01f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5885983u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5885989u,5885984u);r4=p;pc=t;goto out;}
L59d025:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59d028:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5885994u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5885995u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5886000u:goto L59d030;
default:goto out_flags;}
L59d030:steps+=2;
ST(u32,4,(0u+r1),8123044u,5886000u);
{pc=LD(u32,4,r4,5886006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5886016u:goto L59d040;
case 5886032u:goto L59d050;
case 5886048u:goto L59d060;
case 5886064u:goto L59d070;
case 5886080u:goto L59d080;
case 5886096u:goto L59d090;
case 5886112u:goto L59d0a0;
case 5886128u:goto L59d0b0;
case 5886144u:goto L59d0c0;
case 5886160u:goto L59d0d0;
case 5886176u:goto L59d0e0;
case 5886192u:goto L59d0f0;
case 5886208u:goto L59d100;
case 5886224u:goto L59d110;
case 5886240u:goto L59d120;
default:goto out_flags;}
L59d040:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5886018u);r4+=12;goto out;}
L59d050:steps+=1;
{pc=LD(u32,4,r4,5886032u);r4+=16;goto out;}
L59d060:steps+=1;
{pc=LD(u32,4,r4,5886048u);r4+=8;goto out;}
L59d070:steps+=1;
{pc=LD(u32,4,r4,5886064u);r4+=8;goto out;}
L59d080:steps+=1;
{pc=LD(u32,4,r4,5886080u);r4+=8;goto out;}
L59d090:steps+=1;
{pc=LD(u32,4,r4,5886096u);r4+=4;goto out;}
L59d0a0:steps+=1;
{pc=LD(u32,4,r4,5886112u);r4+=8;goto out;}
L59d0b0:steps+=1;
{pc=LD(u32,4,r4,5886128u);r4+=4;goto out;}
L59d0c0:steps+=1;
{pc=LD(u32,4,r4,5886144u);r4+=4;goto out;}
L59d0d0:steps+=1;
{pc=LD(u32,4,r4,5886160u);r4+=4;goto out;}
L59d0e0:steps+=1;
{pc=LD(u32,4,r4,5886176u);r4+=24;goto out;}
L59d0f0:steps+=1;
{pc=LD(u32,4,r4,5886192u);r4+=20;goto out;}
L59d100:steps+=1;
{pc=LD(u32,4,r4,5886208u);r4+=16;goto out;}
L59d110:steps+=1;
{pc=LD(u32,4,r4,5886224u);r4+=16;goto out;}
L59d120:steps+=1;
{pc=LD(u32,4,r4,5886240u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5886256u:goto L59d130;
case 5886272u:goto L59d140;
case 5886288u:goto L59d150;
case 5886304u:goto L59d160;
default:goto out_flags;}
L59d130:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5886258u);r4+=8;goto out;}
L59d140:steps+=1;
{pc=LD(u32,4,r4,5886272u);r4+=12;goto out;}
L59d150:steps+=1;
{pc=LD(u32,4,r4,5886288u);r4+=16;goto out;}
L59d160:steps+=1;
{pc=LD(u32,4,r4,5886304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5886384u:goto L59d1b0;
default:goto out_flags;}
L59d1b0:steps+=1;
{pc=5889152u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5886400u:goto L59d1c0;
default:goto out_flags;}
L59d1c0:steps+=5;
r2=LD(u32,4,(4u+r1),5886400u);
r2=LD(u32,4,(0u+r2),5886403u);
ST(u32,4,(4u+r0),r2,5886405u);
ST(u32,4,(0u+r0),r1,5886408u);
{pc=LD(u32,4,r4,5886410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5886416u:goto L59d1d0;
default:goto out_flags;}
L59d1d0:steps+=4;
r2=LD(u32,4,(4u+r1),5886416u);
ST(u32,4,(4u+r0),r2,5886419u);
ST(u32,4,(0u+r0),r1,5886422u);
{pc=LD(u32,4,r4,5886424u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5886432u:goto L59d1e0;
case 5886464u:goto L59d200;
case 5886466u:goto L59d202;
case 5886482u:goto L59d212;
case 5886486u:goto L59d216;
case 5886489u:goto L59d219;
case 5886495u:goto L59d21f;
case 5886509u:goto L59d22d;
case 5886516u:goto L59d234;
case 5886533u:goto L59d245;
case 5886559u:goto L59d25f;
case 5886568u:goto L59d268;
case 5886576u:goto L59d270;
case 5886583u:goto L59d277;
case 5886603u:goto L59d28b;
case 5886629u:goto L59d2a5;
default:goto out_flags;}
L59d1e0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5886435u);r4=p;}
r5=LD(u32,4,(24u+r4),5886436u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5886440u);r4=p;}
r6=LD(u32,4,(32u+r4),5886441u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5886445u);r4=p;}
r7=LD(u32,4,(4u+r3),5886446u);
r0=LD(u32,4,(4u+r7),5886449u);
{u32 x=LD(u8,1,(65u+r0),5886452u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5886458u);
if(!zf)goto L59d21f;
L59d200:steps+=1;
r2=LD(u32,4,(0u+r6),5886464u);
L59d202:steps+=6;
{u32 x=r2,y=(LD(u32,4,(16u+r0),5886466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5886476u);
if(zf)goto L59d216;
L59d212:steps+=2;
r0=LD(u32,4,(0u+r0),5886482u);
goto L59d219;
L59d216:steps+=1;
r0=LD(u32,4,(8u+r0),5886486u);
L59d219:steps+=2;
{u32 x=LD(u8,1,(65u+r0),5886489u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5886466u;goto out_flags;}goto L59d202;}
L59d21f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5886499u);
ST(u32,4,(16u+r4),r3,5886503u);
if(zf)goto L59d270;
L59d22d:steps+=3;
r0=LD(u32,4,(4u+r3),5886509u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5886512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d25f;
L59d234:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5886516u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5886517u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5886523u);r4=p;}
r1=r7;
r7=r3;
{u32 t=5888432u,p=r4-4;ST(u32,4,p,5886533u,5886528u);r4=p;pc=t;goto out;}
L59d245:steps+=11;
r2=LD(u32,4,(0u+r0),5886533u);
r0=LD(u32,4,(4u+r0),5886535u);
ST(u32,4,(4u+r5),r0,5886538u);
ST(u32,4,(0u+r5),r2,5886541u);
ST(u8,1,(8u+r5),1u,5886544u);
r0=r5;
{u32 x=LD(u32,4,r4,5886550u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5886551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5886552u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5886556u);r4+=12;goto out;}
L59d25f:steps+=2;
r6=(16u+r4);
{u32 t=5892048u,p=r4-4;ST(u32,4,p,5886568u,5886563u);r4=p;pc=t;goto out;}
L59d268:steps+=2;
r0=LD(u32,4,(20u+r4),5886568u);
r6=LD(u32,4,(36u+r4),5886572u);
L59d270:steps+=3;
r1=LD(u32,4,(16u+r0),5886576u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5886579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59d2a5;
L59d277:steps+=8;
r2=LD(u32,4,(32u+r4),5886583u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5886587u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5886588u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5886595u);r4=p;}
r7=r3;
{u32 t=5888432u,p=r4-4;ST(u32,4,p,5886603u,5886598u);r4=p;pc=t;goto out;}
L59d28b:steps+=11;
r1=LD(u32,4,(0u+r0),5886603u);
r2=LD(u32,4,(4u+r0),5886605u);
ST(u32,4,(0u+r5),r1,5886608u);
ST(u32,4,(4u+r5),r2,5886611u);
ST(u8,1,(8u+r5),1u,5886614u);
r0=r5;
{u32 x=LD(u32,4,r4,5886620u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5886621u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5886622u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5886626u);r4+=12;goto out;}
L59d2a5:steps+=10;
r1=LD(u32,4,(16u+r4),5886629u);
{u32 x=LD(u32,4,r4,5886633u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5886634u);
{u32 x=LD(u32,4,r4,5886637u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5886638u);
ST(u8,1,(8u+r5),0u,5886641u);
r0=r5;
{u32 x=LD(u32,4,r4,5886647u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5886651u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5886656u:goto L59d2c0;
case 5886709u:goto L59d2f5;
case 5886744u:goto L59d318;
case 5886762u:goto L59d32a;
case 5886785u:goto L59d341;
case 5886800u:goto L59d350;
case 5886808u:goto L59d358;
case 5886813u:goto L59d35d;
case 5886822u:goto L59d366;
case 5886826u:goto L59d36a;
case 5886837u:goto L59d375;
case 5886846u:goto L59d37e;
case 5886849u:goto L59d381;
case 5886857u:goto L59d389;
case 5886862u:goto L59d38e;
case 5886866u:goto L59d392;
case 5886870u:goto L59d396;
case 5886873u:goto L59d399;
case 5886884u:goto L59d3a4;
case 5886890u:goto L59d3aa;
case 5886894u:goto L59d3ae;
case 5886901u:goto L59d3b5;
case 5886903u:goto L59d3b7;
case 5886915u:goto L59d3c3;
case 5886921u:goto L59d3c9;
case 5886928u:goto L59d3d0;
case 5886935u:goto L59d3d7;
case 5886940u:goto L59d3dc;
case 5886952u:goto L59d3e8;
case 5886956u:goto L59d3ec;
case 5886965u:goto L59d3f5;
case 5886968u:goto L59d3f8;
case 5886982u:goto L59d406;
case 5886990u:goto L59d40e;
case 5886995u:goto L59d413;
case 5887002u:goto L59d41a;
case 5887006u:goto L59d41e;
case 5887009u:goto L59d421;
case 5887027u:goto L59d433;
case 5887042u:goto L59d442;
case 5887054u:goto L59d44e;
case 5887056u:goto L59d450;
case 5887065u:goto L59d459;
case 5887071u:goto L59d45f;
case 5887080u:goto L59d468;
case 5887095u:goto L59d477;
case 5887098u:goto L59d47a;
case 5887104u:goto L59d480;
case 5887111u:goto L59d487;
case 5887119u:goto L59d48f;
case 5887127u:goto L59d497;
case 5887142u:goto L59d4a6;
case 5887145u:goto L59d4a9;
case 5887168u:goto L59d4c0;
case 5887170u:goto L59d4c2;
case 5887176u:goto L59d4c8;
case 5887191u:goto L59d4d7;
case 5887193u:goto L59d4d9;
case 5887199u:goto L59d4df;
case 5887207u:goto L59d4e7;
case 5887214u:goto L59d4ee;
case 5887218u:goto L59d4f2;
case 5887235u:goto L59d503;
case 5887237u:goto L59d505;
case 5887244u:goto L59d50c;
case 5887260u:goto L59d51c;
case 5887262u:goto L59d51e;
case 5887284u:goto L59d534;
case 5887287u:goto L59d537;
case 5887297u:goto L59d541;
case 5887307u:goto L59d54b;
case 5887313u:goto L59d551;
default:goto out_flags;}
L59d2c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5886656u);r4=p;}
{u32 x=7818984u,p=r4-4;ST(u32,4,p,x,5886658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5886663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5886669u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5886673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5886674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5886675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5886676u);r4=p;}
r0=LD(u32,4,(8474856u),5886677u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5886684u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5886689u);
r5=LD(u32,4,(104u+r4),5886695u);
r0=LD(u32,4,(116u+r4),5886699u);
{u32 x=LD(u8,1,(65u+r0),5886703u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59d341;
L59d2f5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5886709u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5886713u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5886722u);
ST(u32,4,(48u+r4),r6,5886730u);
ST(u8,1,(32u+r4),0u,5886734u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5886744u,5886739u);r4=p;pc=t;goto out;}
L59d318:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5886748u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5886753u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5886762u,5886757u);r4=p;pc=t;goto out;}
L59d32a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5886762u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5886771u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5886772u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5886785u,5886780u);r4=p;pc=t;goto out;}
L59d341:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5886791u);
{u32 t=5890896u,p=r4-4;ST(u32,4,p,5886800u,5886795u);r4=p;pc=t;goto out;}
L59d350:steps+=3;
r0=LD(u32,4,(0u+r3),5886800u);
{u32 x=LD(u8,1,(65u+r0),5886802u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59d35d;
L59d358:steps+=2;
r7=LD(u32,4,(8u+r3),5886808u);
goto L59d375;
L59d35d:steps+=3;
r2=LD(u32,4,(8u+r3),5886813u);
{u32 x=LD(u8,1,(65u+r2),5886816u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59d36a;
L59d366:steps+=2;
r7=r0;
goto L59d375;
L59d36a:steps+=4;
r1=LD(u32,4,(116u+r4),5886826u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5886832u);
if(!zf)goto L59d3dc;
L59d375:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5886837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5886841u);
if(!zf)goto L59d381;
L59d37e:steps+=1;
ST(u32,4,(4u+r7),r6,5886846u);
L59d381:steps+=3;
r0=LD(u32,4,(4u+r5),5886849u);
{u32 x=LD(u32,4,(4u+r0),5886852u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d38e;
L59d389:steps+=2;
ST(u32,4,(4u+r0),r7,5886857u);
goto L59d399;
L59d38e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5886862u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d396;
L59d392:steps+=2;
ST(u32,4,(0u+r6),r7,5886866u);
goto L59d399;
L59d396:steps+=1;
ST(u32,4,(8u+r6),r7,5886870u);
L59d399:steps+=4;
r3=LD(u32,4,(4u+r5),5886873u);
r0=LD(u32,4,(0u+r3),5886876u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5886878u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d3b7;
L59d3a4:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5886884u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59d3ae;
L59d3aa:steps+=2;
r0=r6;
goto L59d3b5;
L59d3ae:steps+=2;
r0=r7;
{u32 t=5889008u,p=r4-4;ST(u32,4,p,5886901u,5886896u);r4=p;pc=t;goto out;}
L59d3b5:steps+=1;
ST(u32,4,(0u+r3),r0,5886901u);
L59d3b7:steps+=4;
r3=LD(u32,4,(4u+r5),5886903u);
r1=LD(u32,4,(104u+r4),5886906u);
{u32 x=LD(u32,4,(8u+r3),5886910u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d433;
L59d3c3:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5886915u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59d3d0;
L59d3c9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5886923u);
goto L59d433;
L59d3d0:steps+=2;
r0=r7;
{u32 t=5888976u,p=r4-4;ST(u32,4,p,5886935u,5886930u);r4=p;pc=t;goto out;}
L59d3d7:steps+=2;
ST(u32,4,(8u+r3),r0,5886935u);
goto L59d433;
L59d3dc:steps+=5;
ST(u32,4,(4u+r0),r1,5886940u);
r2=LD(u32,4,(0u+r3),5886943u);
ST(u32,4,(0u+r1),r2,5886945u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5886947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d3ec;
L59d3e8:steps+=2;
r6=r1;
goto L59d406;
L59d3ec:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5886956u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5886960u);
if(!zf)goto L59d3f8;
L59d3f5:steps+=1;
ST(u32,4,(4u+r7),r6,5886965u);
L59d3f8:steps+=5;
ST(u32,4,(0u+r6),r7,5886968u);
r0=LD(u32,4,(8u+r3),5886970u);
ST(u32,4,(8u+r1),r0,5886973u);
r2=LD(u32,4,(8u+r3),5886976u);
ST(u32,4,(4u+r2),r1,5886979u);
L59d406:steps+=3;
r0=LD(u32,4,(4u+r5),5886982u);
{u32 x=LD(u32,4,(4u+r0),5886985u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d413;
L59d40e:steps+=2;
ST(u32,4,(4u+r0),r1,5886990u);
goto L59d421;
L59d413:steps+=3;
r0=LD(u32,4,(4u+r3),5886995u);
{u32 x=LD(u32,4,(0u+r0),5886998u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d41e;
L59d41a:steps+=2;
ST(u32,4,(0u+r0),r1,5887002u);
goto L59d421;
L59d41e:steps+=1;
ST(u32,4,(8u+r0),r1,5887006u);
L59d421:steps+=6;
r0=LD(u32,4,(4u+r3),5887009u);
ST(u32,4,(4u+r1),r0,5887012u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r3),5887015u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(64u+r1),5887018u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5887021u);
ST(u8,1,(64u+r3),((r0>>0)&255u),5887024u);
L59d433:steps+=4;
r0=LD(u32,4,(104u+r4),5887027u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(64u+r0),5887033u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d537;
L59d442:steps+=3;
r1=LD(u32,4,(4u+r5),5887042u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5887045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59d534;
L59d44e:steps+=1;
r7=r7;
L59d450:steps+=2;
{u32 x=LD(u8,1,(64u+r7),5887056u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d534;
L59d459:steps+=3;
r1=LD(u32,4,(0u+r6),5887065u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d4c2;
L59d45f:steps+=3;
r1=LD(u32,4,(8u+r6),5887071u);
{u32 x=LD(u8,1,(64u+r1),5887074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d47a;
L59d468:steps+=5;
ST(u8,1,(64u+r1),((r3>>0)&255u),5887080u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5887083u);r4=p;}
r1=r6;
ST(u8,1,(64u+r6),0u,5887086u);
{u32 t=5888896u,p=r4-4;ST(u32,4,p,5887095u,5887090u);r4=p;pc=t;goto out;}
L59d477:steps+=1;
r1=LD(u32,4,(8u+r6),5887095u);
L59d47a:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5887098u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d4f2;
L59d480:steps+=3;
r2=LD(u32,4,(0u+r1),5887104u);
{u32 x=LD(u8,1,(64u+r2),5887106u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d48f;
L59d487:steps+=3;
r0=LD(u32,4,(8u+r1),5887111u);
{u32 x=LD(u8,1,(64u+r0),5887114u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59d4ee;
L59d48f:steps+=3;
r2=LD(u32,4,(8u+r1),5887119u);
{u32 x=LD(u8,1,(64u+r2),5887122u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d4a9;
L59d497:steps+=5;
r0=LD(u32,4,(0u+r1),5887127u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5887129u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5887132u);r4=p;}
ST(u8,1,(64u+r1),0u,5887133u);
{u32 t=5889072u,p=r4-4;ST(u32,4,p,5887142u,5887137u);r4=p;pc=t;goto out;}
L59d4a6:steps+=1;
r1=LD(u32,4,(8u+r6),5887142u);
L59d4a9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5887145u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5887148u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5887151u);
r0=LD(u32,4,(8u+r1),5887154u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5887157u);r4=p;}
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5887160u);
{u32 t=5888896u,p=r4-4;ST(u32,4,p,5887168u,5887163u);r4=p;pc=t;goto out;}
L59d4c0:steps+=1;
goto L59d534;
L59d4c2:steps+=2;
{u32 x=LD(u8,1,(64u+r1),5887170u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d4d9;
L59d4c8:steps+=5;
ST(u8,1,(64u+r1),((r3>>0)&255u),5887176u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5887179u);r4=p;}
r1=r6;
ST(u8,1,(64u+r6),0u,5887182u);
{u32 t=5889072u,p=r4-4;ST(u32,4,p,5887191u,5887186u);r4=p;pc=t;goto out;}
L59d4d7:steps+=1;
r1=LD(u32,4,(0u+r6),5887191u);
L59d4d9:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5887193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d4f2;
L59d4df:steps+=3;
r2=LD(u32,4,(8u+r1),5887199u);
{u32 x=LD(u8,1,(64u+r2),5887202u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d505;
L59d4e7:steps+=3;
r0=LD(u32,4,(0u+r1),5887207u);
{u32 x=LD(u8,1,(64u+r0),5887209u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d505;
L59d4ee:steps+=1;
ST(u8,1,(64u+r1),0u,5887214u);
L59d4f2:steps+=5;
r1=LD(u32,4,(4u+r5),5887218u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5887223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5887226u);
if(!zf){if(steps>=X->end){pc=5887056u;goto out_flags;}goto L59d450;}
L59d503:steps+=1;
goto L59d534;
L59d505:steps+=3;
r2=LD(u32,4,(0u+r1),5887237u);
{u32 x=LD(u8,1,(64u+r2),5887239u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d51e;
L59d50c:steps+=5;
r0=LD(u32,4,(8u+r1),5887244u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5887247u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5887250u);r4=p;}
ST(u8,1,(64u+r1),0u,5887251u);
{u32 t=5888896u,p=r4-4;ST(u32,4,p,5887260u,5887255u);r4=p;pc=t;goto out;}
L59d51c:steps+=1;
r1=LD(u32,4,(0u+r6),5887260u);
L59d51e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5887262u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5887265u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5887268u);
r0=LD(u32,4,(0u+r1),5887271u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5887273u);r4=p;}
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5887276u);
{u32 t=5889072u,p=r4-4;ST(u32,4,p,5887284u,5887279u);r4=p;pc=t;goto out;}
L59d534:steps+=1;
ST(u8,1,(64u+r7),((r3>>0)&255u),5887284u);
L59d537:steps+=3;
r1=LD(u32,4,(104u+r4),5887287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5887291u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5887297u,5887292u);r4=p;pc=t;goto out;}
L59d541:steps+=4;
r0=LD(u32,4,(8u+r5),5887297u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59d551;
L59d54b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5887310u);
L59d551:steps+=14;
r0=LD(u32,4,(108u+r4),5887313u);
r2=LD(u32,4,(112u+r4),5887317u);
r1=LD(u32,4,(116u+r4),5887321u);
ST(u32,4,(0u+r0),r2,5887325u);
ST(u32,4,(4u+r0),r1,5887327u);
r1=LD(u32,4,(88u+r4),5887330u);
ST(u32,4,(0u+X->fs),r1,5887334u);
{u32 x=LD(u32,4,r4,5887341u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5887342u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5887343u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5887344u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5887345u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5887349u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5887408u:goto L59d5b0;
case 5887424u:goto L59d5c0;
case 5887426u:goto L59d5c2;
case 5887431u:goto L59d5c7;
case 5887436u:goto L59d5cc;
case 5887440u:goto L59d5d0;
case 5887446u:goto L59d5d6;
case 5887461u:goto L59d5e5;
case 5887468u:goto L59d5ec;
case 5887487u:goto L59d5ff;
default:goto out_flags;}
L59d5b0:steps+=6;
r2=LD(u32,4,(4u+r6),5887408u);
r1=LD(u32,4,(4u+r2),5887411u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r1),5887417u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5887421u);r4=p;}
if(!zf)goto L59d5d6;
L59d5c0:steps+=1;
r7=LD(u32,4,(0u+r3),5887424u);
L59d5c2:steps+=2;
{u32 x=LD(u32,4,(16u+r1),5887426u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59d5cc;
L59d5c7:steps+=2;
r1=LD(u32,4,(8u+r1),5887431u);
goto L59d5d0;
L59d5cc:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5887438u);
L59d5d0:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5887440u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5887426u;goto out_flags;}goto L59d5c2;}
L59d5d6:steps+=5;
r1=LD(u32,4,(4u+r6),5887446u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5887451u);
ST(u32,4,(8u+r4),r6,5887455u);
if(zf)goto L59d5ff;
L59d5e5:steps+=3;
r7=LD(u32,4,(0u+r3),5887461u);
{u32 x=r7,y=(LD(u32,4,(16u+r2),5887463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L59d5ff;
L59d5ec:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),5887472u);
r1=LD(u32,4,(4u+r1),5887474u);
ST(u32,4,(0u+r0),r2,5887477u);
ST(u32,4,(4u+r0),r1,5887479u);
{u32 x=LD(u32,4,r4,5887482u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5887486u);r4+=4;goto out;}
L59d5ff:steps+=10;
ST(u32,4,(20u+r4),r1,5887487u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,5887495u);
r2=LD(u32,4,(0u+r1),5887499u);
r1=LD(u32,4,(4u+r1),5887501u);
ST(u32,4,(0u+r0),r2,5887504u);
ST(u32,4,(4u+r0),r1,5887506u);
{u32 x=LD(u32,4,r4,5887509u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5887513u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5887520u:goto L59d620;
case 5887562u:goto L59d64a;
case 5887572u:goto L59d654;
case 5887577u:goto L59d659;
case 5887610u:goto L59d67a;
case 5887615u:goto L59d67f;
default:goto out_flags;}
L59d620:steps+=11;
r2=LD(u32,4,(0u+r1),5887520u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5887522u);r4=p;}
r6=LD(u32,4,(8u+r4),5887523u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5887527u);r4=p;}
r7=(8u+r0);
r1=10u;
ST(u32,4,(0u+r0),r2,5887536u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5887538u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5887538u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5887540u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5887541u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5887542u);r4+=8;goto out;}
L59d64a:steps+=4;
r0=LD(u32,4,(0u+r6),5887562u);
r1=LD(u32,4,(4u+r6),5887564u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5887567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d659;
L59d654:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5887577u,5887572u);r4=p;pc=t;goto out;}
L59d659:steps+=3;
r0=LD(u32,4,(4u+r6),5887577u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5887583u);r4+=4;goto out;}
L59d67a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5887615u,5887610u);r4=p;pc=t;goto out;}
L59d67f:steps+=6;
r0=LD(u32,4,(4u+r7),5887615u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5887620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5887628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5887680u:goto L59d6c0;
default:goto out_flags;}
L59d6c0:steps+=1;
{pc=5890096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5887696u:goto L59d6d0;
default:goto out_flags;}
L59d6d0:steps+=5;
r2=LD(u32,4,(4u+r1),5887696u);
r2=LD(u32,4,(0u+r2),5887699u);
ST(u32,4,(4u+r0),r2,5887701u);
ST(u32,4,(0u+r0),r1,5887704u);
{pc=LD(u32,4,r4,5887706u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5887712u:goto L59d6e0;
default:goto out_flags;}
L59d6e0:steps+=4;
r2=LD(u32,4,(4u+r1),5887712u);
ST(u32,4,(4u+r0),r2,5887715u);
ST(u32,4,(0u+r0),r1,5887718u);
{pc=LD(u32,4,r4,5887720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5887728u:goto L59d6f0;
case 5887760u:goto L59d710;
case 5887762u:goto L59d712;
case 5887778u:goto L59d722;
case 5887782u:goto L59d726;
case 5887785u:goto L59d729;
case 5887791u:goto L59d72f;
case 5887805u:goto L59d73d;
case 5887812u:goto L59d744;
case 5887829u:goto L59d755;
case 5887855u:goto L59d76f;
case 5887864u:goto L59d778;
case 5887872u:goto L59d780;
case 5887879u:goto L59d787;
case 5887899u:goto L59d79b;
case 5887925u:goto L59d7b5;
default:goto out_flags;}
L59d6f0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5887731u);r4=p;}
r5=LD(u32,4,(24u+r4),5887732u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5887736u);r4=p;}
r6=LD(u32,4,(32u+r4),5887737u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5887741u);r4=p;}
r7=LD(u32,4,(4u+r3),5887742u);
r0=LD(u32,4,(4u+r7),5887745u);
{u32 x=LD(u8,1,(65u+r0),5887748u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5887754u);
if(!zf)goto L59d72f;
L59d710:steps+=1;
r2=LD(u32,4,(0u+r6),5887760u);
L59d712:steps+=6;
{u32 x=r2,y=(LD(u32,4,(16u+r0),5887762u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5887772u);
if(zf)goto L59d726;
L59d722:steps+=2;
r0=LD(u32,4,(0u+r0),5887778u);
goto L59d729;
L59d726:steps+=1;
r0=LD(u32,4,(8u+r0),5887782u);
L59d729:steps+=2;
{u32 x=LD(u8,1,(65u+r0),5887785u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5887762u;goto out_flags;}goto L59d712;}
L59d72f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5887795u);
ST(u32,4,(16u+r4),r3,5887799u);
if(zf)goto L59d780;
L59d73d:steps+=3;
r0=LD(u32,4,(4u+r3),5887805u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5887808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d76f;
L59d744:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5887812u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5887813u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5887819u);r4=p;}
r1=r7;
r7=r3;
{u32 t=5889616u,p=r4-4;ST(u32,4,p,5887829u,5887824u);r4=p;pc=t;goto out;}
L59d755:steps+=11;
r2=LD(u32,4,(0u+r0),5887829u);
r0=LD(u32,4,(4u+r0),5887831u);
ST(u32,4,(4u+r5),r0,5887834u);
ST(u32,4,(0u+r5),r2,5887837u);
ST(u8,1,(8u+r5),1u,5887840u);
r0=r5;
{u32 x=LD(u32,4,r4,5887846u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5887847u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5887848u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5887852u);r4+=12;goto out;}
L59d76f:steps+=2;
r6=(16u+r4);
{u32 t=5893104u,p=r4-4;ST(u32,4,p,5887864u,5887859u);r4=p;pc=t;goto out;}
L59d778:steps+=2;
r0=LD(u32,4,(20u+r4),5887864u);
r6=LD(u32,4,(36u+r4),5887868u);
L59d780:steps+=3;
r1=LD(u32,4,(16u+r0),5887872u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5887875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59d7b5;
L59d787:steps+=8;
r2=LD(u32,4,(32u+r4),5887879u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5887883u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5887884u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5887891u);r4=p;}
r7=r3;
{u32 t=5889616u,p=r4-4;ST(u32,4,p,5887899u,5887894u);r4=p;pc=t;goto out;}
L59d79b:steps+=11;
r1=LD(u32,4,(0u+r0),5887899u);
r2=LD(u32,4,(4u+r0),5887901u);
ST(u32,4,(0u+r5),r1,5887904u);
ST(u32,4,(4u+r5),r2,5887907u);
ST(u8,1,(8u+r5),1u,5887910u);
r0=r5;
{u32 x=LD(u32,4,r4,5887916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5887917u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5887918u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5887922u);r4+=12;goto out;}
L59d7b5:steps+=10;
r1=LD(u32,4,(16u+r4),5887925u);
{u32 x=LD(u32,4,r4,5887929u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5887930u);
{u32 x=LD(u32,4,r4,5887933u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5887934u);
ST(u8,1,(8u+r5),0u,5887937u);
r0=r5;
{u32 x=LD(u32,4,r4,5887943u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5887947u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5887952u:goto L59d7d0;
case 5887968u:goto L59d7e0;
case 5887970u:goto L59d7e2;
case 5887975u:goto L59d7e7;
case 5887980u:goto L59d7ec;
case 5887984u:goto L59d7f0;
case 5887990u:goto L59d7f6;
case 5888005u:goto L59d805;
case 5888012u:goto L59d80c;
case 5888031u:goto L59d81f;
default:goto out_flags;}
L59d7d0:steps+=6;
r2=LD(u32,4,(4u+r6),5887952u);
r1=LD(u32,4,(4u+r2),5887955u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r1),5887961u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5887965u);r4=p;}
if(!zf)goto L59d7f6;
L59d7e0:steps+=1;
r7=LD(u32,4,(0u+r3),5887968u);
L59d7e2:steps+=2;
{u32 x=LD(u32,4,(16u+r1),5887970u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59d7ec;
L59d7e7:steps+=2;
r1=LD(u32,4,(8u+r1),5887975u);
goto L59d7f0;
L59d7ec:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5887982u);
L59d7f0:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5887984u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5887970u;goto out_flags;}goto L59d7e2;}
L59d7f6:steps+=5;
r1=LD(u32,4,(4u+r6),5887990u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5887995u);
ST(u32,4,(8u+r4),r6,5887999u);
if(zf)goto L59d81f;
L59d805:steps+=3;
r7=LD(u32,4,(0u+r3),5888005u);
{u32 x=r7,y=(LD(u32,4,(16u+r2),5888007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L59d81f;
L59d80c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),5888016u);
r1=LD(u32,4,(4u+r1),5888018u);
ST(u32,4,(0u+r0),r2,5888021u);
ST(u32,4,(4u+r0),r1,5888023u);
{u32 x=LD(u32,4,r4,5888026u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5888030u);r4+=4;goto out;}
L59d81f:steps+=10;
ST(u32,4,(20u+r4),r1,5888031u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,5888039u);
r2=LD(u32,4,(0u+r1),5888043u);
r1=LD(u32,4,(4u+r1),5888045u);
ST(u32,4,(0u+r0),r2,5888048u);
ST(u32,4,(4u+r0),r1,5888050u);
{u32 x=LD(u32,4,r4,5888053u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5888057u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5888064u:goto L59d840;
case 5888106u:goto L59d86a;
case 5888116u:goto L59d874;
case 5888121u:goto L59d879;
case 5888154u:goto L59d89a;
case 5888159u:goto L59d89f;
default:goto out_flags;}
L59d840:steps+=11;
r2=LD(u32,4,(0u+r1),5888064u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5888066u);r4=p;}
r6=LD(u32,4,(8u+r4),5888067u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5888071u);r4=p;}
r7=(8u+r0);
r1=10u;
ST(u32,4,(0u+r0),r2,5888080u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5888082u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5888082u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5888084u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5888085u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5888086u);r4+=8;goto out;}
L59d86a:steps+=4;
r0=LD(u32,4,(0u+r6),5888106u);
r1=LD(u32,4,(4u+r6),5888108u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5888111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59d879;
L59d874:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5888121u,5888116u);r4=p;pc=t;goto out;}
L59d879:steps+=3;
r0=LD(u32,4,(4u+r6),5888121u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5888127u);r4+=4;goto out;}
L59d89a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5888159u,5888154u);r4=p;pc=t;goto out;}
L59d89f:steps+=6;
r0=LD(u32,4,(4u+r7),5888159u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5888164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5888172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5888176u:goto L59d8b0;
default:goto out_flags;}
L59d8b0:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5888179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5888192u:goto L59d8c0;
default:goto out_flags;}
L59d8c0:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5888195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5888208u:goto L59d8d0;
default:goto out_flags;}
L59d8d0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5888211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5888240u:goto L59d8f0;
default:goto out_flags;}
L59d8f0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5888243u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5888256u:goto L59d900;
case 5888339u:goto L59d953;
case 5888344u:goto L59d958;
case 5888349u:goto L59d95d;
case 5888353u:goto L59d961;
case 5888359u:goto L59d967;
case 5888360u:goto L59d968;
default:goto out_flags;}
L59d900:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5888259u);r4+=4;goto out;}
L59d953:steps+=2;
{u32 x=LD(u32,4,(16u+r1),5888339u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59d95d;
L59d958:steps+=2;
r1=LD(u32,4,(8u+r1),5888344u);
goto L59d961;
L59d95d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5888351u);
L59d961:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5888353u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5888339u;goto out_flags;}goto L59d953;}
L59d967:steps+=1;
{u32 x=LD(u32,4,r4,5888359u);r4+=4;r7=x;}
L59d968:steps+=3;
ST(u32,4,(4u+r0),r2,5888360u);
ST(u32,4,(0u+r0),r6,5888363u);
{pc=LD(u32,4,r4,5888365u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5888368u:goto L59d970;
case 5888385u:goto L59d981;
case 5888396u:goto L59d98c;
case 5888404u:goto L59d994;
case 5888415u:goto L59d99f;
default:goto out_flags;}
L59d970:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5888368u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5888369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5888370u);r4=p;}
r7=LD(u32,4,(16u+r4),5888371u);
{u32 x=LD(u8,1,(65u+r7),5888375u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L59d99f;
L59d981:steps+=4;
r0=LD(u32,4,(8u+r6),5888385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5888388u);r4=p;}
r1=r3;
{u32 t=5888368u,p=r4-4;ST(u32,4,p,5888396u,5888391u);r4=p;pc=t;goto out;}
L59d98c:steps+=3;
r6=LD(u32,4,(0u+r6),5888396u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5888398u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5888404u,5888399u);r4=p;pc=t;goto out;}
L59d994:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r6),5888407u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5888385u;goto out_flags;}goto L59d981;}
L59d99f:steps+=4;
{u32 x=LD(u32,4,r4,5888415u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5888416u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5888417u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5888418u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59d9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5888432u:goto L59d9b0;
case 5888481u:goto L59d9e1;
case 5888516u:goto L59da04;
case 5888534u:goto L59da16;
case 5888557u:goto L59da2d;
case 5888573u:goto L59da3d;
case 5888590u:goto L59da4e;
case 5888606u:goto L59da5e;
case 5888613u:goto L59da65;
case 5888622u:goto L59da6e;
case 5888626u:goto L59da72;
case 5888637u:goto L59da7d;
case 5888640u:goto L59da80;
case 5888658u:goto L59da92;
case 5888667u:goto L59da9b;
case 5888676u:goto L59daa4;
case 5888698u:goto L59daba;
case 5888703u:goto L59dabf;
case 5888711u:goto L59dac7;
case 5888739u:goto L59dae3;
case 5888741u:goto L59dae5;
case 5888749u:goto L59daed;
case 5888771u:goto L59db03;
case 5888775u:goto L59db07;
case 5888783u:goto L59db0f;
case 5888811u:goto L59db2b;
case 5888827u:goto L59db3b;
default:goto out_flags;}
L59d9b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5888432u);r4=p;}
{u32 x=7818936u,p=r4-4;ST(u32,4,p,x,5888434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5888439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5888445u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5888449u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5888450u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5888451u);r4=p;}
r0=LD(u32,4,(8474856u),5888452u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5888459u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5888464u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5888472u),y=(89478484u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59da2d;
L59d9e1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5888481u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5888485u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5888494u);
ST(u32,4,(48u+r4),r6,5888502u);
ST(u8,1,(32u+r4),0u,5888506u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5888516u,5888511u);r4=p;pc=t;goto out;}
L59da04:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5888520u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5888525u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5888534u,5888529u);r4=p;pc=t;goto out;}
L59da16:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5888534u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5888543u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5888544u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5888557u,5888552u);r4=p;pc=t;goto out;}
L59da2d:steps+=7;
r2=LD(u32,4,(116u+r4),5888557u);
r0=LD(u32,4,(4u+r7),5888561u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5888564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5888565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5888566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5888567u);r4=p;}
{u32 t=5890704u,p=r4-4;ST(u32,4,p,5888573u,5888568u);r4=p;pc=t;goto out;}
L59da3d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5888575u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5888583u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5888583u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59da5e;
L59da4e:steps+=6;
ST(u32,4,(4u+r0),r5,5888590u);
r0=LD(u32,4,(4u+r7),5888593u);
ST(u32,4,(0u+r0),r5,5888596u);
r1=LD(u32,4,(4u+r7),5888598u);
ST(u32,4,(8u+r1),r5,5888601u);
goto L59da80;
L59da5e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5888606u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59da72;
L59da65:steps+=4;
ST(u32,4,(0u+r6),r5,5888613u);
r0=LD(u32,4,(4u+r7),5888615u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5888618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59da80;
L59da6e:steps+=2;
ST(u32,4,(0u+r0),r5,5888622u);
goto L59da80;
L59da72:steps+=4;
ST(u32,4,(8u+r6),r5,5888626u);
r0=LD(u32,4,(4u+r7),5888629u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5888632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59da80;
L59da7d:steps+=1;
ST(u32,4,(8u+r0),r5,5888637u);
L59da80:steps+=5;
r2=LD(u32,4,(4u+r5),5888640u);
{u32 x=LD(u8,1,(64u+r2),5888643u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L59db3b;
L59da92:steps+=4;
r1=LD(u32,4,(0u+r0),5888658u);
r2=LD(u32,4,(4u+r1),5888660u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5888663u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dae5;
L59da9b:steps+=3;
r2=LD(u32,4,(8u+r2),5888667u);
{u32 x=LD(u8,1,(64u+r2),5888670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59daba;
L59daa4:steps+=8;
ST(u8,1,(64u+r1),((r3>>0)&255u),5888676u);
ST(u8,1,(64u+r2),((r3>>0)&255u),5888679u);
r2=LD(u32,4,(0u+r0),5888682u);
r1=LD(u32,4,(4u+r2),5888684u);
ST(u8,1,(64u+r1),0u,5888687u);
r2=LD(u32,4,(0u+r0),5888691u);
r6=LD(u32,4,(4u+r2),5888693u);
goto L59db2b;
L59daba:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5888698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dac7;
L59dabf:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5888703u);r4=p;}
r6=r1;
{u32 t=5888896u,p=r4-4;ST(u32,4,p,5888711u,5888706u);r4=p;pc=t;goto out;}
L59dac7:steps+=9;
r0=LD(u32,4,(4u+r6),5888711u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5888714u);
r1=LD(u32,4,(4u+r6),5888717u);
r2=LD(u32,4,(4u+r1),5888720u);
ST(u8,1,(64u+r2),0u,5888723u);
r0=LD(u32,4,(4u+r6),5888727u);
r1=LD(u32,4,(4u+r0),5888730u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5888733u);r4=p;}
{u32 t=5889072u,p=r4-4;ST(u32,4,p,5888739u,5888734u);r4=p;pc=t;goto out;}
L59dae3:steps+=1;
goto L59db2b;
L59dae5:steps+=3;
r2=LD(u32,4,(0u+r2),5888741u);
{u32 x=LD(u8,1,(64u+r2),5888743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59db03;
L59daed:steps+=8;
ST(u8,1,(64u+r1),((r3>>0)&255u),5888749u);
ST(u8,1,(64u+r2),((r3>>0)&255u),5888752u);
r2=LD(u32,4,(0u+r0),5888755u);
r1=LD(u32,4,(4u+r2),5888757u);
ST(u8,1,(64u+r1),0u,5888760u);
r2=LD(u32,4,(0u+r0),5888764u);
r6=LD(u32,4,(4u+r2),5888766u);
goto L59db2b;
L59db03:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5888771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59db0f;
L59db07:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5888775u);r4=p;}
r6=r1;
{u32 t=5889072u,p=r4-4;ST(u32,4,p,5888783u,5888778u);r4=p;pc=t;goto out;}
L59db0f:steps+=9;
r0=LD(u32,4,(4u+r6),5888783u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5888786u);
r1=LD(u32,4,(4u+r6),5888789u);
r2=LD(u32,4,(4u+r1),5888792u);
ST(u8,1,(64u+r2),0u,5888795u);
r0=LD(u32,4,(4u+r6),5888799u);
r1=LD(u32,4,(4u+r0),5888802u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5888805u);r4=p;}
{u32 t=5888896u,p=r4-4;ST(u32,4,p,5888811u,5888806u);r4=p;pc=t;goto out;}
L59db2b:steps+=4;
r1=LD(u32,4,(4u+r6),5888811u);
{u32 x=LD(u8,1,(64u+r1),5888814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5888658u;goto out_flags;}goto L59da92;}
L59db3b:steps+=14;
r2=LD(u32,4,(4u+r7),5888827u);
r0=LD(u32,4,(4u+r2),5888830u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5888833u);
r0=LD(u32,4,(108u+r4),5888836u);
ST(u32,4,(4u+r0),r5,5888840u);
ST(u32,4,(0u+r0),r7,5888843u);
r1=LD(u32,4,(92u+r4),5888845u);
ST(u32,4,(0u+X->fs),r1,5888849u);
{u32 x=LD(u32,4,r4,5888856u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5888857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5888858u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5888859u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5888863u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59db70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5888880u:goto L59db70;
default:goto out_flags;}
L59db70:steps+=2;
r0=LD(u32,4,(4u+r0),5888880u);
{pc=LD(u32,4,r4,5888883u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59db80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5888896u:goto L59db80;
case 5888912u:goto L59db90;
case 5888915u:goto L59db93;
case 5888933u:goto L59dba5;
case 5888944u:goto L59dbb0;
case 5888951u:goto L59dbb7;
case 5888961u:goto L59dbc1;
default:goto out_flags;}
L59db80:steps+=6;
r0=LD(u32,4,(8u+r1),5888896u);
r2=LD(u32,4,(0u+r0),5888899u);
ST(u32,4,(8u+r1),r2,5888901u);
r2=LD(u32,4,(0u+r0),5888904u);
{u32 x=LD(u8,1,(65u+r2),5888906u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59db93;
L59db90:steps+=1;
ST(u32,4,(4u+r2),r1,5888912u);
L59db93:steps+=6;
r2=LD(u32,4,(4u+r1),5888915u);
ST(u32,4,(4u+r0),r2,5888918u);
r2=LD(u32,4,(4u+r4),5888921u);
r2=LD(u32,4,(4u+r2),5888925u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5888928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dbb0;
L59dba5:steps+=4;
ST(u32,4,(4u+r2),r0,5888933u);
ST(u32,4,(0u+r0),r1,5888936u);
ST(u32,4,(4u+r1),r0,5888938u);
{pc=LD(u32,4,r4,5888941u);r4+=8;goto out;}
L59dbb0:steps+=3;
r2=LD(u32,4,(4u+r1),5888944u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5888947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dbc1;
L59dbb7:steps+=4;
ST(u32,4,(0u+r2),r0,5888951u);
ST(u32,4,(0u+r0),r1,5888953u);
ST(u32,4,(4u+r1),r0,5888955u);
{pc=LD(u32,4,r4,5888958u);r4+=8;goto out;}
L59dbc1:steps+=4;
ST(u32,4,(8u+r2),r0,5888961u);
ST(u32,4,(0u+r0),r1,5888964u);
ST(u32,4,(4u+r1),r0,5888966u);
{pc=LD(u32,4,r4,5888969u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59dbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5888976u:goto L59dbd0;
case 5888985u:goto L59dbd9;
case 5888992u:goto L59dbe0;
case 5889003u:goto L59dbeb;
default:goto out_flags;}
L59dbd0:steps+=3;
r1=LD(u32,4,(8u+r0),5888976u);
{u32 x=LD(u8,1,(65u+r1),5888979u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dbeb;
L59dbd9:steps+=1;
r4=(0u+r4);
L59dbe0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5888994u);
{u32 x=LD(u8,1,(65u+r1),5888997u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5888992u;goto out_flags;}goto L59dbe0;}
L59dbeb:steps+=1;
{pc=LD(u32,4,r4,5889003u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59dbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5889008u:goto L59dbf0;
case 5889016u:goto L59dbf8;
case 5889026u:goto L59dc02;
default:goto out_flags;}
L59dbf0:steps+=3;
r1=LD(u32,4,(0u+r0),5889008u);
{u32 x=LD(u8,1,(65u+r1),5889010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dc02;
L59dbf8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5889018u);
{u32 x=LD(u8,1,(65u+r1),5889020u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5889016u;goto out_flags;}goto L59dbf8;}
L59dc02:steps+=1;
{pc=LD(u32,4,r4,5889026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59dc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5889040u:goto L59dc10;
default:goto out_flags;}
L59dc10:steps+=3;
r0=LD(u32,4,(4u+r0),5889040u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5889046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59dc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5889056u:goto L59dc20;
default:goto out_flags;}
L59dc20:steps+=3;
r0=LD(u32,4,(4u+r0),5889056u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5889062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59dc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5889072u:goto L59dc30;
case 5889088u:goto L59dc40;
case 5889091u:goto L59dc43;
case 5889109u:goto L59dc55;
case 5889121u:goto L59dc61;
case 5889129u:goto L59dc69;
case 5889141u:goto L59dc75;
default:goto out_flags;}
L59dc30:steps+=6;
r0=LD(u32,4,(0u+r1),5889072u);
r2=LD(u32,4,(8u+r0),5889074u);
ST(u32,4,(0u+r1),r2,5889077u);
r2=LD(u32,4,(8u+r0),5889079u);
{u32 x=LD(u8,1,(65u+r2),5889082u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dc43;
L59dc40:steps+=1;
ST(u32,4,(4u+r2),r1,5889088u);
L59dc43:steps+=6;
r2=LD(u32,4,(4u+r1),5889091u);
ST(u32,4,(4u+r0),r2,5889094u);
r2=LD(u32,4,(4u+r4),5889097u);
r2=LD(u32,4,(4u+r2),5889101u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5889104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dc61;
L59dc55:steps+=4;
ST(u32,4,(4u+r2),r0,5889109u);
ST(u32,4,(8u+r0),r1,5889112u);
ST(u32,4,(4u+r1),r0,5889115u);
{pc=LD(u32,4,r4,5889118u);r4+=8;goto out;}
L59dc61:steps+=3;
r2=LD(u32,4,(4u+r1),5889121u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5889124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dc75;
L59dc69:steps+=4;
ST(u32,4,(8u+r2),r0,5889129u);
ST(u32,4,(8u+r0),r1,5889132u);
ST(u32,4,(4u+r1),r0,5889135u);
{pc=LD(u32,4,r4,5889138u);r4+=8;goto out;}
L59dc75:steps+=4;
ST(u32,4,(0u+r2),r0,5889141u);
ST(u32,4,(8u+r0),r1,5889143u);
ST(u32,4,(4u+r1),r0,5889146u);
{pc=LD(u32,4,r4,5889149u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59dc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5889152u:goto L59dc80;
case 5889183u:goto L59dc9f;
case 5889192u:goto L59dca8;
default:goto out_flags;}
L59dc80:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5889152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5889161u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5889164u);
r1=LD(u32,4,(0u+r0),5889167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5889169u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5889170u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5889171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5889172u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5889177u);r4=p;}
{u32 t=5890400u,p=r4-4;ST(u32,4,p,5889183u,5889178u);r4=p;pc=t;goto out;}
L59dc9f:steps+=3;
r1=LD(u32,4,(4u+r7),5889183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5889186u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5889192u,5889187u);r4=p;pc=t;goto out;}
L59dca8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5889197u);
ST(u32,4,(8u+r7),r0,5889200u);
{u32 x=LD(u32,4,r4,5889203u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5889206u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5889207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59dd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5889280u:goto L59dd00;
case 5889330u:goto L59dd32;
case 5889354u:goto L59dd4a;
case 5889364u:goto L59dd54;
case 5889369u:goto L59dd59;
case 5889418u:goto L59dd8a;
case 5889423u:goto L59dd8f;
default:goto out_flags;}
L59dd00:steps+=8;
r2=LD(u32,4,(0u+r1),5889280u);
ST(u32,4,(0u+r0),r2,5889282u);
r1=LD(u32,4,(4u+r1),5889284u);
r2=LD(u32,4,(4u+r4),5889287u);
ST(u32,4,(4u+r0),r1,5889291u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5889294u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5889296u);
{pc=LD(u32,4,r4,5889299u);r4+=8;goto out;}
L59dd32:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5889332u);
{pc=LD(u32,4,r4,5889334u);r4+=4;goto out;}
L59dd4a:steps+=4;
r0=LD(u32,4,(0u+r6),5889354u);
r1=LD(u32,4,(4u+r6),5889356u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5889359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dd59;
L59dd54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5889369u,5889364u);r4=p;pc=t;goto out;}
L59dd59:steps+=3;
r0=LD(u32,4,(4u+r6),5889369u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5889375u);r4+=4;goto out;}
L59dd8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5889423u,5889418u);r4=p;pc=t;goto out;}
L59dd8f:steps+=6;
r0=LD(u32,4,(4u+r7),5889423u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5889428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5889436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59dda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5889440u:goto L59dda0;
default:goto out_flags;}
L59dda0:steps+=2;
r0=LD(u32,4,(4u+r0),5889440u);
{pc=LD(u32,4,r4,5889443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ddb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5889456u:goto L59ddb0;
default:goto out_flags;}
L59ddb0:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5889459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ddc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5889472u:goto L59ddc0;
default:goto out_flags;}
L59ddc0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5889475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59dde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5889504u:goto L59dde0;
case 5889587u:goto L59de33;
case 5889592u:goto L59de38;
case 5889597u:goto L59de3d;
case 5889601u:goto L59de41;
case 5889607u:goto L59de47;
case 5889608u:goto L59de48;
default:goto out_flags;}
L59dde0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5889507u);r4+=4;goto out;}
L59de33:steps+=2;
{u32 x=LD(u32,4,(16u+r1),5889587u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59de3d;
L59de38:steps+=2;
r1=LD(u32,4,(8u+r1),5889592u);
goto L59de41;
L59de3d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5889599u);
L59de41:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5889601u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5889587u;goto out_flags;}goto L59de33;}
L59de47:steps+=1;
{u32 x=LD(u32,4,r4,5889607u);r4+=4;r7=x;}
L59de48:steps+=3;
ST(u32,4,(4u+r0),r2,5889608u);
ST(u32,4,(0u+r0),r6,5889611u);
{pc=LD(u32,4,r4,5889613u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59de50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5889616u:goto L59de50;
case 5889665u:goto L59de81;
case 5889700u:goto L59dea4;
case 5889718u:goto L59deb6;
case 5889741u:goto L59decd;
case 5889757u:goto L59dedd;
case 5889774u:goto L59deee;
case 5889790u:goto L59defe;
case 5889797u:goto L59df05;
case 5889806u:goto L59df0e;
case 5889810u:goto L59df12;
case 5889821u:goto L59df1d;
case 5889824u:goto L59df20;
case 5889842u:goto L59df32;
case 5889851u:goto L59df3b;
case 5889860u:goto L59df44;
case 5889882u:goto L59df5a;
case 5889887u:goto L59df5f;
case 5889895u:goto L59df67;
case 5889923u:goto L59df83;
case 5889925u:goto L59df85;
case 5889933u:goto L59df8d;
case 5889955u:goto L59dfa3;
case 5889959u:goto L59dfa7;
case 5889967u:goto L59dfaf;
case 5889995u:goto L59dfcb;
case 5890011u:goto L59dfdb;
default:goto out_flags;}
L59de50:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5889616u);r4=p;}
{u32 x=7818888u,p=r4-4;ST(u32,4,p,x,5889618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5889623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5889629u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5889633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5889634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5889635u);r4=p;}
r0=LD(u32,4,(8474856u),5889636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5889643u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5889648u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5889656u),y=(89478484u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59decd;
L59de81:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5889665u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5889669u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5889678u);
ST(u32,4,(48u+r4),r6,5889686u);
ST(u8,1,(32u+r4),0u,5889690u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5889700u,5889695u);r4=p;pc=t;goto out;}
L59dea4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5889704u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5889709u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5889718u,5889713u);r4=p;pc=t;goto out;}
L59deb6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5889718u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5889727u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5889728u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5889741u,5889736u);r4=p;pc=t;goto out;}
L59decd:steps+=7;
r2=LD(u32,4,(116u+r4),5889741u);
r0=LD(u32,4,(4u+r7),5889745u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5889748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5889749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5889750u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5889751u);r4=p;}
{u32 t=5891552u,p=r4-4;ST(u32,4,p,5889757u,5889752u);r4=p;pc=t;goto out;}
L59dedd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5889759u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5889767u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5889767u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59defe;
L59deee:steps+=6;
ST(u32,4,(4u+r0),r5,5889774u);
r0=LD(u32,4,(4u+r7),5889777u);
ST(u32,4,(0u+r0),r5,5889780u);
r1=LD(u32,4,(4u+r7),5889782u);
ST(u32,4,(8u+r1),r5,5889785u);
goto L59df20;
L59defe:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5889790u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59df12;
L59df05:steps+=4;
ST(u32,4,(0u+r6),r5,5889797u);
r0=LD(u32,4,(4u+r7),5889799u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5889802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59df20;
L59df0e:steps+=2;
ST(u32,4,(0u+r0),r5,5889806u);
goto L59df20;
L59df12:steps+=4;
ST(u32,4,(8u+r6),r5,5889810u);
r0=LD(u32,4,(4u+r7),5889813u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5889816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59df20;
L59df1d:steps+=1;
ST(u32,4,(8u+r0),r5,5889821u);
L59df20:steps+=5;
r2=LD(u32,4,(4u+r5),5889824u);
{u32 x=LD(u8,1,(64u+r2),5889827u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L59dfdb;
L59df32:steps+=4;
r1=LD(u32,4,(0u+r0),5889842u);
r2=LD(u32,4,(4u+r1),5889844u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5889847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59df85;
L59df3b:steps+=3;
r2=LD(u32,4,(8u+r2),5889851u);
{u32 x=LD(u8,1,(64u+r2),5889854u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59df5a;
L59df44:steps+=8;
ST(u8,1,(64u+r1),((r3>>0)&255u),5889860u);
ST(u8,1,(64u+r2),((r3>>0)&255u),5889863u);
r2=LD(u32,4,(0u+r0),5889866u);
r1=LD(u32,4,(4u+r2),5889868u);
ST(u8,1,(64u+r1),0u,5889871u);
r2=LD(u32,4,(0u+r0),5889875u);
r6=LD(u32,4,(4u+r2),5889877u);
goto L59dfcb;
L59df5a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5889882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59df67;
L59df5f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5889887u);r4=p;}
r6=r1;
{u32 t=5891376u,p=r4-4;ST(u32,4,p,5889895u,5889890u);r4=p;pc=t;goto out;}
L59df67:steps+=9;
r0=LD(u32,4,(4u+r6),5889895u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5889898u);
r1=LD(u32,4,(4u+r6),5889901u);
r2=LD(u32,4,(4u+r1),5889904u);
ST(u8,1,(64u+r2),0u,5889907u);
r0=LD(u32,4,(4u+r6),5889911u);
r1=LD(u32,4,(4u+r0),5889914u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5889917u);r4=p;}
{u32 t=5891472u,p=r4-4;ST(u32,4,p,5889923u,5889918u);r4=p;pc=t;goto out;}
L59df83:steps+=1;
goto L59dfcb;
L59df85:steps+=3;
r2=LD(u32,4,(0u+r2),5889925u);
{u32 x=LD(u8,1,(64u+r2),5889927u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dfa3;
L59df8d:steps+=8;
ST(u8,1,(64u+r1),((r3>>0)&255u),5889933u);
ST(u8,1,(64u+r2),((r3>>0)&255u),5889936u);
r2=LD(u32,4,(0u+r0),5889939u);
r1=LD(u32,4,(4u+r2),5889941u);
ST(u8,1,(64u+r1),0u,5889944u);
r2=LD(u32,4,(0u+r0),5889948u);
r6=LD(u32,4,(4u+r2),5889950u);
goto L59dfcb;
L59dfa3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5889955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59dfaf;
L59dfa7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5889959u);r4=p;}
r6=r1;
{u32 t=5891472u,p=r4-4;ST(u32,4,p,5889967u,5889962u);r4=p;pc=t;goto out;}
L59dfaf:steps+=9;
r0=LD(u32,4,(4u+r6),5889967u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5889970u);
r1=LD(u32,4,(4u+r6),5889973u);
r2=LD(u32,4,(4u+r1),5889976u);
ST(u8,1,(64u+r2),0u,5889979u);
r0=LD(u32,4,(4u+r6),5889983u);
r1=LD(u32,4,(4u+r0),5889986u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5889989u);r4=p;}
{u32 t=5891376u,p=r4-4;ST(u32,4,p,5889995u,5889990u);r4=p;pc=t;goto out;}
L59dfcb:steps+=4;
r1=LD(u32,4,(4u+r6),5889995u);
{u32 x=LD(u8,1,(64u+r1),5889998u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5889842u;goto out_flags;}goto L59df32;}
L59dfdb:steps+=14;
r2=LD(u32,4,(4u+r7),5890011u);
r0=LD(u32,4,(4u+r2),5890014u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5890017u);
r0=LD(u32,4,(108u+r4),5890020u);
ST(u32,4,(4u+r0),r5,5890024u);
ST(u32,4,(0u+r0),r7,5890027u);
r1=LD(u32,4,(92u+r4),5890029u);
ST(u32,4,(0u+X->fs),r1,5890033u);
{u32 x=LD(u32,4,r4,5890040u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5890041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5890042u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5890043u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5890047u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5890064u:goto L59e010;
default:goto out_flags;}
L59e010:steps+=2;
r0=LD(u32,4,(4u+r0),5890064u);
{pc=LD(u32,4,r4,5890067u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5890080u:goto L59e020;
default:goto out_flags;}
L59e020:steps+=3;
r0=LD(u32,4,(4u+r0),5890080u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5890086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5890096u:goto L59e030;
case 5890127u:goto L59e04f;
case 5890136u:goto L59e058;
default:goto out_flags;}
L59e030:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5890096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5890105u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5890108u);
r1=LD(u32,4,(0u+r0),5890111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5890113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5890114u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5890115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5890116u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5890121u);r4=p;}
{u32 t=5891072u,p=r4-4;ST(u32,4,p,5890127u,5890122u);r4=p;pc=t;goto out;}
L59e04f:steps+=3;
r1=LD(u32,4,(4u+r7),5890127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5890130u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5890136u,5890131u);r4=p;pc=t;goto out;}
L59e058:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5890141u);
ST(u32,4,(8u+r7),r0,5890144u);
{u32 x=LD(u32,4,r4,5890147u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5890150u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5890151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5890192u:goto L59e090;
case 5890242u:goto L59e0c2;
case 5890266u:goto L59e0da;
case 5890276u:goto L59e0e4;
case 5890281u:goto L59e0e9;
case 5890330u:goto L59e11a;
case 5890335u:goto L59e11f;
default:goto out_flags;}
L59e090:steps+=8;
r2=LD(u32,4,(0u+r1),5890192u);
ST(u32,4,(0u+r0),r2,5890194u);
r1=LD(u32,4,(4u+r1),5890196u);
r2=LD(u32,4,(4u+r4),5890199u);
ST(u32,4,(4u+r0),r1,5890203u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5890206u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5890208u);
{pc=LD(u32,4,r4,5890211u);r4+=8;goto out;}
L59e0c2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5890244u);
{pc=LD(u32,4,r4,5890246u);r4+=4;goto out;}
L59e0da:steps+=4;
r0=LD(u32,4,(0u+r6),5890266u);
r1=LD(u32,4,(4u+r6),5890268u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5890271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e0e9;
L59e0e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5890281u,5890276u);r4=p;pc=t;goto out;}
L59e0e9:steps+=3;
r0=LD(u32,4,(4u+r6),5890281u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5890287u);r4+=4;goto out;}
L59e11a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5890335u,5890330u);r4=p;pc=t;goto out;}
L59e11f:steps+=6;
r0=LD(u32,4,(4u+r7),5890335u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5890340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5890348u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5890352u:goto L59e130;
default:goto out_flags;}
L59e130:steps+=2;
r0=LD(u32,4,(4u+r0),5890352u);
{pc=LD(u32,4,r4,5890355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5890368u:goto L59e140;
default:goto out_flags;}
L59e140:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5890371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5890384u:goto L59e150;
default:goto out_flags;}
L59e150:steps+=2;
r0=89478485u;
{pc=LD(u32,4,r4,5890389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5890400u:goto L59e160;
case 5890419u:goto L59e173;
case 5890423u:goto L59e177;
case 5890428u:goto L59e17c;
case 5890436u:goto L59e184;
case 5890447u:goto L59e18f;
case 5890451u:goto L59e193;
case 5890456u:goto L59e198;
case 5890462u:goto L59e19e;
case 5890476u:goto L59e1ac;
case 5890528u:goto L59e1e0;
case 5890532u:goto L59e1e4;
case 5890538u:goto L59e1ea;
case 5890543u:goto L59e1ef;
case 5890549u:goto L59e1f5;
case 5890558u:goto L59e1fe;
case 5890571u:goto L59e20b;
case 5890581u:goto L59e215;
case 5890672u:goto L59e270;
case 5890677u:goto L59e275;
case 5890682u:goto L59e27a;
case 5890686u:goto L59e27e;
case 5890692u:goto L59e284;
default:goto out_flags;}
L59e160:steps+=9;
r0=LD(u32,4,(4u+r7),5890400u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5890406u);r4=p;}
r3=LD(u32,4,(24u+r4),5890407u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5890413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5890414u);r4=p;}
r6=LD(u32,4,(0u+r0),5890415u);
if(zf)goto L59e177;
L59e173:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e17c;
L59e177:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5890428u,5890423u);r4=p;pc=t;goto out;}
L59e17c:steps+=3;
r5=LD(u32,4,(36u+r4),5890428u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e1e0;
L59e184:steps+=4;
r0=LD(u32,4,(40u+r4),5890436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5890442u);
if(zf)goto L59e193;
L59e18f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e198;
L59e193:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5890456u,5890451u);r4=p;pc=t;goto out;}
L59e198:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5890456u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e1e0;
L59e19e:steps+=5;
r1=LD(u32,4,(4u+r7),5890462u);
r2=LD(u32,4,(4u+r1),5890465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5890468u);r4=p;}
r1=r7;
{u32 t=5888368u,p=r4-4;ST(u32,4,p,5890476u,5890471u);r4=p;pc=t;goto out;}
L59e1ac:steps+=17;
r0=LD(u32,4,(4u+r7),5890476u);
ST(u32,4,(4u+r0),r0,5890479u);
r0=LD(u32,4,(4u+r7),5890482u);
ST(u32,4,(8u+r7),0u,5890485u);
ST(u32,4,(0u+r0),r0,5890492u);
r0=LD(u32,4,(4u+r7),5890494u);
ST(u32,4,(8u+r0),r0,5890497u);
r0=LD(u32,4,(4u+r7),5890500u);
r1=LD(u32,4,(0u+r0),5890503u);
r0=LD(u32,4,(28u+r4),5890505u);
ST(u32,4,(4u+r0),r1,5890509u);
ST(u32,4,(0u+r0),r7,5890512u);
{u32 x=LD(u32,4,r4,5890514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5890515u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5890516u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5890520u);r4+=24;goto out;}
L59e1e0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e1ea;
L59e1e4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5890532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e1ef;
L59e1ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5890543u,5890538u);r4=p;pc=t;goto out;}
L59e1ef:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5890543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e215;
L59e1f5:steps+=2;
r6=(32u+r4);
{u32 t=5890896u,p=r4-4;ST(u32,4,p,5890558u,5890553u);r4=p;pc=t;goto out;}
L59e1fe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5890558u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5890559u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5890564u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5890565u);r4=p;}
{u32 t=5886656u,p=r4-4;ST(u32,4,p,5890571u,5890566u);r4=p;pc=t;goto out;}
L59e20b:steps+=3;
r5=LD(u32,4,(36u+r4),5890571u);
r3=LD(u32,4,(32u+r4),5890575u);
{if(steps>=X->end){pc=5890528u;goto out_flags;}goto L59e1e0;}
L59e215:steps+=8;
r0=LD(u32,4,(28u+r4),5890581u);
{u32 x=LD(u32,4,r4,5890585u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5890586u);
{u32 x=LD(u32,4,r4,5890589u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5890590u);
{u32 x=LD(u32,4,r4,5890592u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5890596u);r4+=24;goto out;}
L59e270:steps+=2;
{u32 x=LD(u32,4,(16u+r1),5890672u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59e27a;
L59e275:steps+=2;
r1=LD(u32,4,(8u+r1),5890677u);
goto L59e27e;
L59e27a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5890684u);
L59e27e:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5890686u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5890672u;goto out_flags;}goto L59e270;}
L59e284:steps+=1;
{pc=LD(u32,4,r4,5890692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5890704u:goto L59e290;
case 5890714u:goto L59e29a;
case 5890720u:goto L59e2a0;
case 5890730u:goto L59e2aa;
case 5890764u:goto L59e2cc;
case 5890834u:goto L59e312;
case 5890858u:goto L59e32a;
case 5890868u:goto L59e334;
case 5890873u:goto L59e339;
default:goto out_flags;}
L59e290:steps+=2;
r1=1u;
{u32 t=5893600u,p=r4-4;ST(u32,4,p,5890714u,5890709u);r4=p;pc=t;goto out;}
L59e29a:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e2cc;
L59e2a0:steps+=3;
r1=LD(u32,4,(4u+r4),5890720u);
ST(u32,4,(0u+r0),r1,5890724u);
r1=LD(u32,4,(8u+r4),5890726u);
L59e2aa:steps+=13;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5890730u);r4=p;}
r6=LD(u32,4,(20u+r4),5890731u);
ST(u32,4,(4u+r0),r1,5890735u);
r1=LD(u32,4,(16u+r4),5890738u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5890742u);r4=p;}
ST(u32,4,(8u+r0),r1,5890743u);
r7=(16u+r0);
r1=12u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5890754u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5890754u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5890756u);r4+=4;r7=x;}
ST(u8,1,(64u+r0),((r2>>0)&255u),5890757u);
ST(u8,1,(65u+r0),((r2>>0)&255u),5890760u);
{u32 x=LD(u32,4,r4,5890763u);r4+=4;r6=x;}
L59e2cc:steps+=1;
{pc=LD(u32,4,r4,5890764u);r4+=20;goto out;}
L59e312:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5890836u);
{pc=LD(u32,4,r4,5890838u);r4+=4;goto out;}
L59e32a:steps+=4;
r0=LD(u32,4,(0u+r6),5890858u);
r1=LD(u32,4,(4u+r6),5890860u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5890863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e339;
L59e334:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5890873u,5890868u);r4=p;pc=t;goto out;}
L59e339:steps+=3;
r0=LD(u32,4,(4u+r6),5890873u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5890879u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5890896u:goto L59e350;
case 5890901u:goto L59e355;
case 5890906u:goto L59e35a;
case 5890915u:goto L59e363;
case 5890920u:goto L59e368;
case 5890929u:goto L59e371;
case 5890937u:goto L59e379;
case 5890944u:goto L59e380;
case 5890954u:goto L59e38a;
case 5890958u:goto L59e38e;
case 5890967u:goto L59e397;
case 5890975u:goto L59e39f;
case 5890989u:goto L59e3ad;
default:goto out_flags;}
L59e350:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5890896u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e35a;
L59e355:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5890906u,5890901u);r4=p;pc=t;goto out;}
L59e35a:steps+=3;
r0=LD(u32,4,(4u+r6),5890906u);
{u32 x=LD(u8,1,(65u+r0),5890909u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e368;
L59e363:steps+=1;
{pc=7556434u;goto out_flags;}
L59e368:steps+=3;
r1=LD(u32,4,(8u+r0),5890920u);
{u32 x=LD(u8,1,(65u+r1),5890923u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e38e;
L59e371:steps+=3;
r0=LD(u32,4,(0u+r1),5890929u);
{u32 x=LD(u8,1,(65u+r0),5890931u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e38a;
L59e379:steps+=1;
r4=(0u+r4);
L59e380:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5890946u);
{u32 x=LD(u8,1,(65u+r0),5890948u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5890944u;goto out_flags;}goto L59e380;}
L59e38a:steps+=2;
ST(u32,4,(4u+r6),r1,5890954u);
{pc=LD(u32,4,r4,5890957u);r4+=4;goto out;}
L59e38e:steps+=3;
r0=LD(u32,4,(4u+r0),5890958u);
{u32 x=LD(u8,1,(65u+r0),5890961u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e3ad;
L59e397:steps+=3;
r1=LD(u32,4,(4u+r6),5890967u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5890970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e3ad;
L59e39f:steps+=5;
ST(u32,4,(4u+r6),r0,5890975u);
r2=r0;
r0=LD(u32,4,(4u+r2),5890980u);
{u32 x=LD(u8,1,(65u+r0),5890983u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5890967u;goto out_flags;}goto L59e397;}
L59e3ad:steps+=2;
ST(u32,4,(4u+r6),r0,5890989u);
{pc=LD(u32,4,r4,5890992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891008u:goto L59e3c0;
default:goto out_flags;}
L59e3c0:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5891011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891024u:goto L59e3d0;
default:goto out_flags;}
L59e3d0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5891027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891040u:goto L59e3e0;
default:goto out_flags;}
L59e3e0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5891043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891056u:goto L59e3f0;
default:goto out_flags;}
L59e3f0:steps+=2;
r0=89478485u;
{pc=LD(u32,4,r4,5891061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891072u:goto L59e400;
case 5891091u:goto L59e413;
case 5891095u:goto L59e417;
case 5891100u:goto L59e41c;
case 5891108u:goto L59e424;
case 5891119u:goto L59e42f;
case 5891123u:goto L59e433;
case 5891128u:goto L59e438;
case 5891134u:goto L59e43e;
case 5891148u:goto L59e44c;
case 5891200u:goto L59e480;
case 5891204u:goto L59e484;
case 5891210u:goto L59e48a;
case 5891215u:goto L59e48f;
case 5891221u:goto L59e495;
case 5891230u:goto L59e49e;
case 5891243u:goto L59e4ab;
case 5891253u:goto L59e4b5;
case 5891344u:goto L59e510;
case 5891349u:goto L59e515;
case 5891354u:goto L59e51a;
case 5891358u:goto L59e51e;
case 5891364u:goto L59e524;
default:goto out_flags;}
L59e400:steps+=9;
r0=LD(u32,4,(4u+r7),5891072u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5891078u);r4=p;}
r3=LD(u32,4,(24u+r4),5891079u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5891085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5891086u);r4=p;}
r6=LD(u32,4,(0u+r0),5891087u);
if(zf)goto L59e417;
L59e413:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e41c;
L59e417:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5891100u,5891095u);r4=p;pc=t;goto out;}
L59e41c:steps+=3;
r5=LD(u32,4,(36u+r4),5891100u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e480;
L59e424:steps+=4;
r0=LD(u32,4,(40u+r4),5891108u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5891114u);
if(zf)goto L59e433;
L59e42f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e438;
L59e433:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5891128u,5891123u);r4=p;pc=t;goto out;}
L59e438:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5891128u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e480;
L59e43e:steps+=5;
r1=LD(u32,4,(4u+r7),5891134u);
r2=LD(u32,4,(4u+r1),5891137u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5891140u);r4=p;}
r1=r7;
{u32 t=5893360u,p=r4-4;ST(u32,4,p,5891148u,5891143u);r4=p;pc=t;goto out;}
L59e44c:steps+=17;
r0=LD(u32,4,(4u+r7),5891148u);
ST(u32,4,(4u+r0),r0,5891151u);
r0=LD(u32,4,(4u+r7),5891154u);
ST(u32,4,(8u+r7),0u,5891157u);
ST(u32,4,(0u+r0),r0,5891164u);
r0=LD(u32,4,(4u+r7),5891166u);
ST(u32,4,(8u+r0),r0,5891169u);
r0=LD(u32,4,(4u+r7),5891172u);
r1=LD(u32,4,(0u+r0),5891175u);
r0=LD(u32,4,(28u+r4),5891177u);
ST(u32,4,(4u+r0),r1,5891181u);
ST(u32,4,(0u+r0),r7,5891184u);
{u32 x=LD(u32,4,r4,5891186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5891187u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5891188u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5891192u);r4+=24;goto out;}
L59e480:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e48a;
L59e484:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5891204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e48f;
L59e48a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5891215u,5891210u);r4=p;pc=t;goto out;}
L59e48f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5891215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e4b5;
L59e495:steps+=2;
r6=(32u+r4);
{u32 t=5891760u,p=r4-4;ST(u32,4,p,5891230u,5891225u);r4=p;pc=t;goto out;}
L59e49e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5891230u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5891231u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5891236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5891237u);r4=p;}
{u32 t=5892176u,p=r4-4;ST(u32,4,p,5891243u,5891238u);r4=p;pc=t;goto out;}
L59e4ab:steps+=3;
r5=LD(u32,4,(36u+r4),5891243u);
r3=LD(u32,4,(32u+r4),5891247u);
{if(steps>=X->end){pc=5891200u;goto out_flags;}goto L59e480;}
L59e4b5:steps+=8;
r0=LD(u32,4,(28u+r4),5891253u);
{u32 x=LD(u32,4,r4,5891257u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5891258u);
{u32 x=LD(u32,4,r4,5891261u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5891262u);
{u32 x=LD(u32,4,r4,5891264u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5891268u);r4+=24;goto out;}
L59e510:steps+=2;
{u32 x=LD(u32,4,(16u+r1),5891344u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L59e51a;
L59e515:steps+=2;
r1=LD(u32,4,(8u+r1),5891349u);
goto L59e51e;
L59e51a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5891356u);
L59e51e:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5891358u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5891344u;goto out_flags;}goto L59e510;}
L59e524:steps+=1;
{pc=LD(u32,4,r4,5891364u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891376u:goto L59e530;
case 5891392u:goto L59e540;
case 5891395u:goto L59e543;
case 5891413u:goto L59e555;
case 5891424u:goto L59e560;
case 5891431u:goto L59e567;
case 5891441u:goto L59e571;
default:goto out_flags;}
L59e530:steps+=6;
r0=LD(u32,4,(8u+r1),5891376u);
r2=LD(u32,4,(0u+r0),5891379u);
ST(u32,4,(8u+r1),r2,5891381u);
r2=LD(u32,4,(0u+r0),5891384u);
{u32 x=LD(u8,1,(65u+r2),5891386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e543;
L59e540:steps+=1;
ST(u32,4,(4u+r2),r1,5891392u);
L59e543:steps+=6;
r2=LD(u32,4,(4u+r1),5891395u);
ST(u32,4,(4u+r0),r2,5891398u);
r2=LD(u32,4,(4u+r4),5891401u);
r2=LD(u32,4,(4u+r2),5891405u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5891408u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e560;
L59e555:steps+=4;
ST(u32,4,(4u+r2),r0,5891413u);
ST(u32,4,(0u+r0),r1,5891416u);
ST(u32,4,(4u+r1),r0,5891418u);
{pc=LD(u32,4,r4,5891421u);r4+=8;goto out;}
L59e560:steps+=3;
r2=LD(u32,4,(4u+r1),5891424u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5891427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e571;
L59e567:steps+=4;
ST(u32,4,(0u+r2),r0,5891431u);
ST(u32,4,(0u+r0),r1,5891433u);
ST(u32,4,(4u+r1),r0,5891435u);
{pc=LD(u32,4,r4,5891438u);r4+=8;goto out;}
L59e571:steps+=4;
ST(u32,4,(8u+r2),r0,5891441u);
ST(u32,4,(0u+r0),r1,5891444u);
ST(u32,4,(4u+r1),r0,5891446u);
{pc=LD(u32,4,r4,5891449u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891456u:goto L59e580;
default:goto out_flags;}
L59e580:steps+=3;
r0=LD(u32,4,(4u+r0),5891456u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5891462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891472u:goto L59e590;
case 5891488u:goto L59e5a0;
case 5891491u:goto L59e5a3;
case 5891509u:goto L59e5b5;
case 5891521u:goto L59e5c1;
case 5891529u:goto L59e5c9;
case 5891541u:goto L59e5d5;
default:goto out_flags;}
L59e590:steps+=6;
r0=LD(u32,4,(0u+r1),5891472u);
r2=LD(u32,4,(8u+r0),5891474u);
ST(u32,4,(0u+r1),r2,5891477u);
r2=LD(u32,4,(8u+r0),5891479u);
{u32 x=LD(u8,1,(65u+r2),5891482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e5a3;
L59e5a0:steps+=1;
ST(u32,4,(4u+r2),r1,5891488u);
L59e5a3:steps+=6;
r2=LD(u32,4,(4u+r1),5891491u);
ST(u32,4,(4u+r0),r2,5891494u);
r2=LD(u32,4,(4u+r4),5891497u);
r2=LD(u32,4,(4u+r2),5891501u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5891504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e5c1;
L59e5b5:steps+=4;
ST(u32,4,(4u+r2),r0,5891509u);
ST(u32,4,(8u+r0),r1,5891512u);
ST(u32,4,(4u+r1),r0,5891515u);
{pc=LD(u32,4,r4,5891518u);r4+=8;goto out;}
L59e5c1:steps+=3;
r2=LD(u32,4,(4u+r1),5891521u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5891524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e5d5;
L59e5c9:steps+=4;
ST(u32,4,(8u+r2),r0,5891529u);
ST(u32,4,(8u+r0),r1,5891532u);
ST(u32,4,(4u+r1),r0,5891535u);
{pc=LD(u32,4,r4,5891538u);r4+=8;goto out;}
L59e5d5:steps+=4;
ST(u32,4,(0u+r2),r0,5891541u);
ST(u32,4,(8u+r0),r1,5891543u);
ST(u32,4,(4u+r1),r0,5891546u);
{pc=LD(u32,4,r4,5891549u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891552u:goto L59e5e0;
case 5891562u:goto L59e5ea;
case 5891568u:goto L59e5f0;
case 5891612u:goto L59e61c;
case 5891698u:goto L59e672;
case 5891722u:goto L59e68a;
case 5891732u:goto L59e694;
case 5891737u:goto L59e699;
default:goto out_flags;}
L59e5e0:steps+=2;
r1=1u;
{u32 t=5893712u,p=r4-4;ST(u32,4,p,5891562u,5891557u);r4=p;pc=t;goto out;}
L59e5ea:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e61c;
L59e5f0:steps+=16;
r1=LD(u32,4,(4u+r4),5891568u);
ST(u32,4,(0u+r0),r1,5891572u);
r1=LD(u32,4,(8u+r4),5891574u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5891578u);r4=p;}
r6=LD(u32,4,(20u+r4),5891579u);
ST(u32,4,(4u+r0),r1,5891583u);
r1=LD(u32,4,(16u+r4),5891586u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5891590u);r4=p;}
ST(u32,4,(8u+r0),r1,5891591u);
r7=(16u+r0);
r1=12u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5891602u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5891602u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5891604u);r4+=4;r7=x;}
ST(u8,1,(64u+r0),((r2>>0)&255u),5891605u);
ST(u8,1,(65u+r0),((r2>>0)&255u),5891608u);
{u32 x=LD(u32,4,r4,5891611u);r4+=4;r6=x;}
L59e61c:steps+=1;
{pc=LD(u32,4,r4,5891612u);r4+=20;goto out;}
L59e672:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5891700u);
{pc=LD(u32,4,r4,5891702u);r4+=4;goto out;}
L59e68a:steps+=4;
r0=LD(u32,4,(0u+r6),5891722u);
r1=LD(u32,4,(4u+r6),5891724u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5891727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e699;
L59e694:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5891737u,5891732u);r4=p;pc=t;goto out;}
L59e699:steps+=3;
r0=LD(u32,4,(4u+r6),5891737u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5891743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891760u:goto L59e6b0;
case 5891765u:goto L59e6b5;
case 5891770u:goto L59e6ba;
case 5891779u:goto L59e6c3;
case 5891784u:goto L59e6c8;
case 5891793u:goto L59e6d1;
case 5891801u:goto L59e6d9;
case 5891808u:goto L59e6e0;
case 5891818u:goto L59e6ea;
case 5891822u:goto L59e6ee;
case 5891831u:goto L59e6f7;
case 5891839u:goto L59e6ff;
case 5891853u:goto L59e70d;
default:goto out_flags;}
L59e6b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5891760u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e6ba;
L59e6b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5891770u,5891765u);r4=p;pc=t;goto out;}
L59e6ba:steps+=3;
r0=LD(u32,4,(4u+r6),5891770u);
{u32 x=LD(u8,1,(65u+r0),5891773u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e6c8;
L59e6c3:steps+=1;
{pc=7556434u;goto out_flags;}
L59e6c8:steps+=3;
r1=LD(u32,4,(8u+r0),5891784u);
{u32 x=LD(u8,1,(65u+r1),5891787u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e6ee;
L59e6d1:steps+=3;
r0=LD(u32,4,(0u+r1),5891793u);
{u32 x=LD(u8,1,(65u+r0),5891795u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e6ea;
L59e6d9:steps+=1;
r4=(0u+r4);
L59e6e0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5891810u);
{u32 x=LD(u8,1,(65u+r0),5891812u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5891808u;goto out_flags;}goto L59e6e0;}
L59e6ea:steps+=2;
ST(u32,4,(4u+r6),r1,5891818u);
{pc=LD(u32,4,r4,5891821u);r4+=4;goto out;}
L59e6ee:steps+=3;
r0=LD(u32,4,(4u+r0),5891822u);
{u32 x=LD(u8,1,(65u+r0),5891825u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e70d;
L59e6f7:steps+=3;
r1=LD(u32,4,(4u+r6),5891831u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5891834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e70d;
L59e6ff:steps+=5;
ST(u32,4,(4u+r6),r0,5891839u);
r2=r0;
r0=LD(u32,4,(4u+r2),5891844u);
{u32 x=LD(u8,1,(65u+r0),5891847u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5891831u;goto out_flags;}goto L59e6f7;}
L59e70d:steps+=2;
ST(u32,4,(4u+r6),r0,5891853u);
{pc=LD(u32,4,r4,5891856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891872u:goto L59e720;
default:goto out_flags;}
L59e720:steps+=2;
ST(u32,4,(0u+r0),0u,5891872u);
{pc=LD(u32,4,r4,5891878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891888u:goto L59e730;
default:goto out_flags;}
L59e730:steps+=2;
ST(u32,4,(0u+r0),0u,5891888u);
{pc=LD(u32,4,r4,5891894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891904u:goto L59e740;
case 5891914u:goto L59e74a;
case 5891918u:goto L59e74e;
case 5891924u:goto L59e754;
case 5891931u:goto L59e75b;
case 5891937u:goto L59e761;
case 5891944u:goto L59e768;
case 5891950u:goto L59e76e;
default:goto out_flags;}
L59e740:steps+=2;
r1=1u;
{u32 t=5893600u,p=r4-4;ST(u32,4,p,5891914u,5891909u);r4=p;pc=t;goto out;}
L59e74a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e754;
L59e74e:steps+=1;
ST(u32,4,(0u+r0),0u,5891918u);
L59e754:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e761;
L59e75b:steps+=1;
ST(u32,4,(0u+r1),0u,5891931u);
L59e761:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e76e;
L59e768:steps+=1;
ST(u32,4,(0u+r1),0u,5891944u);
L59e76e:steps+=3;
ST(u8,1,(64u+r0),1u,5891950u);
ST(u8,1,(65u+r0),0u,5891954u);
{pc=LD(u32,4,r4,5891958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5891984u:goto L59e790;
default:goto out_flags;}
L59e790:steps+=2;
r0=89478485u;
{pc=LD(u32,4,r4,5891989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5892000u:goto L59e7a0;
default:goto out_flags;}
L59e7a0:steps+=2;
r1=1u;
{pc=5893600u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5892048u:goto L59e7d0;
case 5892053u:goto L59e7d5;
case 5892058u:goto L59e7da;
case 5892067u:goto L59e7e3;
case 5892079u:goto L59e7ef;
case 5892084u:goto L59e7f4;
case 5892092u:goto L59e7fc;
case 5892101u:goto L59e805;
case 5892112u:goto L59e810;
case 5892116u:goto L59e814;
case 5892125u:goto L59e81d;
case 5892128u:goto L59e820;
case 5892135u:goto L59e827;
case 5892149u:goto L59e835;
case 5892158u:goto L59e83e;
case 5892163u:goto L59e843;
case 5892166u:goto L59e846;
default:goto out_flags;}
L59e7d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5892048u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e7da;
L59e7d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5892058u,5892053u);r4=p;pc=t;goto out;}
L59e7da:steps+=3;
r0=LD(u32,4,(4u+r6),5892058u);
{u32 x=LD(u8,1,(65u+r0),5892061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e7f4;
L59e7e3:steps+=4;
r0=LD(u32,4,(8u+r0),5892067u);
ST(u32,4,(4u+r6),r0,5892070u);
{u32 x=LD(u8,1,(65u+r0),5892073u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e846;
L59e7ef:steps+=1;
{pc=7556434u;goto out_flags;}
L59e7f4:steps+=3;
r1=LD(u32,4,(0u+r0),5892084u);
{u32 x=LD(u8,1,(65u+r1),5892086u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e814;
L59e7fc:steps+=3;
r0=LD(u32,4,(8u+r1),5892092u);
{u32 x=LD(u8,1,(65u+r0),5892095u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e810;
L59e805:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5892103u);
{u32 x=LD(u8,1,(65u+r0),5892106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5892101u;goto out_flags;}goto L59e805;}
L59e810:steps+=2;
ST(u32,4,(4u+r6),r1,5892112u);
{pc=LD(u32,4,r4,5892115u);r4+=4;goto out;}
L59e814:steps+=3;
r0=LD(u32,4,(4u+r0),5892116u);
{u32 x=LD(u8,1,(65u+r0),5892119u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e835;
L59e81d:steps+=1;
r1=(0u+r1);
L59e820:steps+=3;
r1=LD(u32,4,(4u+r6),5892128u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5892131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e835;
L59e827:steps+=5;
ST(u32,4,(4u+r6),r0,5892135u);
r2=r0;
r0=LD(u32,4,(4u+r2),5892140u);
{u32 x=LD(u8,1,(65u+r0),5892143u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5892128u;goto out_flags;}goto L59e820;}
L59e835:steps+=3;
r1=LD(u32,4,(4u+r6),5892149u);
{u32 x=LD(u8,1,(65u+r1),5892152u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e843;
L59e83e:steps+=1;
{pc=7556434u;goto out_flags;}
L59e843:steps+=1;
ST(u32,4,(4u+r6),r0,5892163u);
L59e846:steps+=1;
{pc=LD(u32,4,r4,5892166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59e850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5892176u:goto L59e850;
case 5892229u:goto L59e885;
case 5892264u:goto L59e8a8;
case 5892282u:goto L59e8ba;
case 5892305u:goto L59e8d1;
case 5892320u:goto L59e8e0;
case 5892328u:goto L59e8e8;
case 5892333u:goto L59e8ed;
case 5892342u:goto L59e8f6;
case 5892346u:goto L59e8fa;
case 5892357u:goto L59e905;
case 5892366u:goto L59e90e;
case 5892369u:goto L59e911;
case 5892377u:goto L59e919;
case 5892382u:goto L59e91e;
case 5892386u:goto L59e922;
case 5892390u:goto L59e926;
case 5892393u:goto L59e929;
case 5892404u:goto L59e934;
case 5892410u:goto L59e93a;
case 5892414u:goto L59e93e;
case 5892421u:goto L59e945;
case 5892423u:goto L59e947;
case 5892435u:goto L59e953;
case 5892441u:goto L59e959;
case 5892448u:goto L59e960;
case 5892455u:goto L59e967;
case 5892460u:goto L59e96c;
case 5892472u:goto L59e978;
case 5892476u:goto L59e97c;
case 5892485u:goto L59e985;
case 5892488u:goto L59e988;
case 5892502u:goto L59e996;
case 5892510u:goto L59e99e;
case 5892515u:goto L59e9a3;
case 5892522u:goto L59e9aa;
case 5892526u:goto L59e9ae;
case 5892529u:goto L59e9b1;
case 5892547u:goto L59e9c3;
case 5892562u:goto L59e9d2;
case 5892574u:goto L59e9de;
case 5892576u:goto L59e9e0;
case 5892585u:goto L59e9e9;
case 5892591u:goto L59e9ef;
case 5892600u:goto L59e9f8;
case 5892615u:goto L59ea07;
case 5892618u:goto L59ea0a;
case 5892624u:goto L59ea10;
case 5892631u:goto L59ea17;
case 5892639u:goto L59ea1f;
case 5892647u:goto L59ea27;
case 5892662u:goto L59ea36;
case 5892665u:goto L59ea39;
case 5892688u:goto L59ea50;
case 5892690u:goto L59ea52;
case 5892696u:goto L59ea58;
case 5892711u:goto L59ea67;
case 5892713u:goto L59ea69;
case 5892719u:goto L59ea6f;
case 5892727u:goto L59ea77;
case 5892734u:goto L59ea7e;
case 5892738u:goto L59ea82;
case 5892755u:goto L59ea93;
case 5892757u:goto L59ea95;
case 5892764u:goto L59ea9c;
case 5892780u:goto L59eaac;
case 5892782u:goto L59eaae;
case 5892804u:goto L59eac4;
case 5892807u:goto L59eac7;
case 5892817u:goto L59ead1;
case 5892827u:goto L59eadb;
case 5892833u:goto L59eae1;
default:goto out_flags;}
L59e850:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5892176u);r4=p;}
{u32 x=7818840u,p=r4-4;ST(u32,4,p,x,5892178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5892183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5892189u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5892193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5892194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5892195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5892196u);r4=p;}
r0=LD(u32,4,(8474856u),5892197u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5892204u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5892209u);
r5=LD(u32,4,(104u+r4),5892215u);
r0=LD(u32,4,(116u+r4),5892219u);
{u32 x=LD(u8,1,(65u+r0),5892223u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e8d1;
L59e885:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5892229u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5892233u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5892242u);
ST(u32,4,(48u+r4),r6,5892250u);
ST(u8,1,(32u+r4),0u,5892254u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5892264u,5892259u);r4=p;pc=t;goto out;}
L59e8a8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5892268u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5892273u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5892282u,5892277u);r4=p;pc=t;goto out;}
L59e8ba:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5892282u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5892291u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5892292u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5892305u,5892300u);r4=p;pc=t;goto out;}
L59e8d1:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5892311u);
{u32 t=5891760u,p=r4-4;ST(u32,4,p,5892320u,5892315u);r4=p;pc=t;goto out;}
L59e8e0:steps+=3;
r0=LD(u32,4,(0u+r3),5892320u);
{u32 x=LD(u8,1,(65u+r0),5892322u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e8ed;
L59e8e8:steps+=2;
r7=LD(u32,4,(8u+r3),5892328u);
goto L59e905;
L59e8ed:steps+=3;
r2=LD(u32,4,(8u+r3),5892333u);
{u32 x=LD(u8,1,(65u+r2),5892336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e8fa;
L59e8f6:steps+=2;
r7=r0;
goto L59e905;
L59e8fa:steps+=4;
r1=LD(u32,4,(116u+r4),5892346u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5892352u);
if(!zf)goto L59e96c;
L59e905:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5892357u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5892361u);
if(!zf)goto L59e911;
L59e90e:steps+=1;
ST(u32,4,(4u+r7),r6,5892366u);
L59e911:steps+=3;
r0=LD(u32,4,(4u+r5),5892369u);
{u32 x=LD(u32,4,(4u+r0),5892372u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e91e;
L59e919:steps+=2;
ST(u32,4,(4u+r0),r7,5892377u);
goto L59e929;
L59e91e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5892382u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e926;
L59e922:steps+=2;
ST(u32,4,(0u+r6),r7,5892386u);
goto L59e929;
L59e926:steps+=1;
ST(u32,4,(8u+r6),r7,5892390u);
L59e929:steps+=4;
r3=LD(u32,4,(4u+r5),5892393u);
r0=LD(u32,4,(0u+r3),5892396u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5892398u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e947;
L59e934:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5892404u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e93e;
L59e93a:steps+=2;
r0=r6;
goto L59e945;
L59e93e:steps+=2;
r0=r7;
{u32 t=5892928u,p=r4-4;ST(u32,4,p,5892421u,5892416u);r4=p;pc=t;goto out;}
L59e945:steps+=1;
ST(u32,4,(0u+r3),r0,5892421u);
L59e947:steps+=4;
r3=LD(u32,4,(4u+r5),5892423u);
r1=LD(u32,4,(104u+r4),5892426u);
{u32 x=LD(u32,4,(8u+r3),5892430u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e9c3;
L59e953:steps+=2;
{u32 x=LD(u8,1,(65u+r7),5892435u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59e960;
L59e959:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5892443u);
goto L59e9c3;
L59e960:steps+=2;
r0=r7;
{u32 t=5893424u,p=r4-4;ST(u32,4,p,5892455u,5892450u);r4=p;pc=t;goto out;}
L59e967:steps+=2;
ST(u32,4,(8u+r3),r0,5892455u);
goto L59e9c3;
L59e96c:steps+=5;
ST(u32,4,(4u+r0),r1,5892460u);
r2=LD(u32,4,(0u+r3),5892463u);
ST(u32,4,(0u+r1),r2,5892465u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5892467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e97c;
L59e978:steps+=2;
r6=r1;
goto L59e996;
L59e97c:steps+=3;
{u32 x=LD(u8,1,(65u+r7),5892476u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5892480u);
if(!zf)goto L59e988;
L59e985:steps+=1;
ST(u32,4,(4u+r7),r6,5892485u);
L59e988:steps+=5;
ST(u32,4,(0u+r6),r7,5892488u);
r0=LD(u32,4,(8u+r3),5892490u);
ST(u32,4,(8u+r1),r0,5892493u);
r2=LD(u32,4,(8u+r3),5892496u);
ST(u32,4,(4u+r2),r1,5892499u);
L59e996:steps+=3;
r0=LD(u32,4,(4u+r5),5892502u);
{u32 x=LD(u32,4,(4u+r0),5892505u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e9a3;
L59e99e:steps+=2;
ST(u32,4,(4u+r0),r1,5892510u);
goto L59e9b1;
L59e9a3:steps+=3;
r0=LD(u32,4,(4u+r3),5892515u);
{u32 x=LD(u32,4,(0u+r0),5892518u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59e9ae;
L59e9aa:steps+=2;
ST(u32,4,(0u+r0),r1,5892522u);
goto L59e9b1;
L59e9ae:steps+=1;
ST(u32,4,(8u+r0),r1,5892526u);
L59e9b1:steps+=6;
r0=LD(u32,4,(4u+r3),5892529u);
ST(u32,4,(4u+r1),r0,5892532u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r3),5892535u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(64u+r1),5892538u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5892541u);
ST(u8,1,(64u+r3),((r0>>0)&255u),5892544u);
L59e9c3:steps+=4;
r0=LD(u32,4,(104u+r4),5892547u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(64u+r0),5892553u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59eac7;
L59e9d2:steps+=3;
r1=LD(u32,4,(4u+r5),5892562u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5892565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59eac4;
L59e9de:steps+=1;
r7=r7;
L59e9e0:steps+=2;
{u32 x=LD(u8,1,(64u+r7),5892576u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59eac4;
L59e9e9:steps+=3;
r1=LD(u32,4,(0u+r6),5892585u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ea52;
L59e9ef:steps+=3;
r1=LD(u32,4,(8u+r6),5892591u);
{u32 x=LD(u8,1,(64u+r1),5892594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ea0a;
L59e9f8:steps+=5;
ST(u8,1,(64u+r1),((r3>>0)&255u),5892600u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5892603u);r4=p;}
r1=r6;
ST(u8,1,(64u+r6),0u,5892606u);
{u32 t=5891376u,p=r4-4;ST(u32,4,p,5892615u,5892610u);r4=p;pc=t;goto out;}
L59ea07:steps+=1;
r1=LD(u32,4,(8u+r6),5892615u);
L59ea0a:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5892618u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ea82;
L59ea10:steps+=3;
r2=LD(u32,4,(0u+r1),5892624u);
{u32 x=LD(u8,1,(64u+r2),5892626u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ea1f;
L59ea17:steps+=3;
r0=LD(u32,4,(8u+r1),5892631u);
{u32 x=LD(u8,1,(64u+r0),5892634u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ea7e;
L59ea1f:steps+=3;
r2=LD(u32,4,(8u+r1),5892639u);
{u32 x=LD(u8,1,(64u+r2),5892642u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ea39;
L59ea27:steps+=5;
r0=LD(u32,4,(0u+r1),5892647u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5892649u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5892652u);r4=p;}
ST(u8,1,(64u+r1),0u,5892653u);
{u32 t=5891472u,p=r4-4;ST(u32,4,p,5892662u,5892657u);r4=p;pc=t;goto out;}
L59ea36:steps+=1;
r1=LD(u32,4,(8u+r6),5892662u);
L59ea39:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5892665u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5892668u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5892671u);
r0=LD(u32,4,(8u+r1),5892674u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5892677u);r4=p;}
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5892680u);
{u32 t=5891376u,p=r4-4;ST(u32,4,p,5892688u,5892683u);r4=p;pc=t;goto out;}
L59ea50:steps+=1;
goto L59eac4;
L59ea52:steps+=2;
{u32 x=LD(u8,1,(64u+r1),5892690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ea69;
L59ea58:steps+=5;
ST(u8,1,(64u+r1),((r3>>0)&255u),5892696u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5892699u);r4=p;}
r1=r6;
ST(u8,1,(64u+r6),0u,5892702u);
{u32 t=5891472u,p=r4-4;ST(u32,4,p,5892711u,5892706u);r4=p;pc=t;goto out;}
L59ea67:steps+=1;
r1=LD(u32,4,(0u+r6),5892711u);
L59ea69:steps+=2;
{u32 x=LD(u8,1,(65u+r1),5892713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ea82;
L59ea6f:steps+=3;
r2=LD(u32,4,(8u+r1),5892719u);
{u32 x=LD(u8,1,(64u+r2),5892722u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ea95;
L59ea77:steps+=3;
r0=LD(u32,4,(0u+r1),5892727u);
{u32 x=LD(u8,1,(64u+r0),5892729u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ea95;
L59ea7e:steps+=1;
ST(u8,1,(64u+r1),0u,5892734u);
L59ea82:steps+=5;
r1=LD(u32,4,(4u+r5),5892738u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5892743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5892746u);
if(!zf){if(steps>=X->end){pc=5892576u;goto out_flags;}goto L59e9e0;}
L59ea93:steps+=1;
goto L59eac4;
L59ea95:steps+=3;
r2=LD(u32,4,(0u+r1),5892757u);
{u32 x=LD(u8,1,(64u+r2),5892759u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59eaae;
L59ea9c:steps+=5;
r0=LD(u32,4,(8u+r1),5892764u);
ST(u8,1,(64u+r0),((r3>>0)&255u),5892767u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5892770u);r4=p;}
ST(u8,1,(64u+r1),0u,5892771u);
{u32 t=5891376u,p=r4-4;ST(u32,4,p,5892780u,5892775u);r4=p;pc=t;goto out;}
L59eaac:steps+=1;
r1=LD(u32,4,(0u+r6),5892780u);
L59eaae:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(64u+r6),5892782u)))<<0)&255u);
ST(u8,1,(64u+r1),((r2>>0)&255u),5892785u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5892788u);
r0=LD(u32,4,(0u+r1),5892791u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5892793u);r4=p;}
r1=r6;
ST(u8,1,(64u+r0),((r3>>0)&255u),5892796u);
{u32 t=5891472u,p=r4-4;ST(u32,4,p,5892804u,5892799u);r4=p;pc=t;goto out;}
L59eac4:steps+=1;
ST(u8,1,(64u+r7),((r3>>0)&255u),5892804u);
L59eac7:steps+=3;
r1=LD(u32,4,(104u+r4),5892807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5892811u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5892817u,5892812u);r4=p;pc=t;goto out;}
L59ead1:steps+=4;
r0=LD(u32,4,(8u+r5),5892817u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59eae1;
L59eadb:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5892830u);
L59eae1:steps+=14;
r0=LD(u32,4,(108u+r4),5892833u);
r2=LD(u32,4,(112u+r4),5892837u);
r1=LD(u32,4,(116u+r4),5892841u);
ST(u32,4,(0u+r0),r2,5892845u);
ST(u32,4,(4u+r0),r1,5892847u);
r1=LD(u32,4,(88u+r4),5892850u);
ST(u32,4,(0u+X->fs),r1,5892854u);
{u32 x=LD(u32,4,r4,5892861u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5892862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5892863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5892864u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5892865u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5892869u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59eb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5892928u:goto L59eb40;
case 5892936u:goto L59eb48;
case 5892946u:goto L59eb52;
default:goto out_flags;}
L59eb40:steps+=3;
r1=LD(u32,4,(0u+r0),5892928u);
{u32 x=LD(u8,1,(65u+r1),5892930u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59eb52;
L59eb48:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5892938u);
{u32 x=LD(u8,1,(65u+r1),5892940u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5892936u;goto out_flags;}goto L59eb48;}
L59eb52:steps+=1;
{pc=LD(u32,4,r4,5892946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59eb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5892960u:goto L59eb60;
case 5892970u:goto L59eb6a;
case 5892974u:goto L59eb6e;
case 5892980u:goto L59eb74;
case 5892987u:goto L59eb7b;
case 5892993u:goto L59eb81;
case 5893000u:goto L59eb88;
case 5893006u:goto L59eb8e;
default:goto out_flags;}
L59eb60:steps+=2;
r1=1u;
{u32 t=5893712u,p=r4-4;ST(u32,4,p,5892970u,5892965u);r4=p;pc=t;goto out;}
L59eb6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59eb74;
L59eb6e:steps+=1;
ST(u32,4,(0u+r0),0u,5892974u);
L59eb74:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59eb81;
L59eb7b:steps+=1;
ST(u32,4,(0u+r1),0u,5892987u);
L59eb81:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59eb8e;
L59eb88:steps+=1;
ST(u32,4,(0u+r1),0u,5893000u);
L59eb8e:steps+=3;
ST(u8,1,(64u+r0),1u,5893006u);
ST(u8,1,(65u+r0),0u,5893010u);
{pc=LD(u32,4,r4,5893014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ebb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5893040u:goto L59ebb0;
default:goto out_flags;}
L59ebb0:steps+=2;
r0=89478485u;
{pc=LD(u32,4,r4,5893045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ebc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5893056u:goto L59ebc0;
default:goto out_flags;}
L59ebc0:steps+=2;
r1=1u;
{pc=5893712u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ebf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5893104u:goto L59ebf0;
case 5893109u:goto L59ebf5;
case 5893114u:goto L59ebfa;
case 5893123u:goto L59ec03;
case 5893135u:goto L59ec0f;
case 5893140u:goto L59ec14;
case 5893148u:goto L59ec1c;
case 5893157u:goto L59ec25;
case 5893168u:goto L59ec30;
case 5893172u:goto L59ec34;
case 5893181u:goto L59ec3d;
case 5893184u:goto L59ec40;
case 5893191u:goto L59ec47;
case 5893205u:goto L59ec55;
case 5893214u:goto L59ec5e;
case 5893219u:goto L59ec63;
case 5893222u:goto L59ec66;
default:goto out_flags;}
L59ebf0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5893104u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ebfa;
L59ebf5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5893114u,5893109u);r4=p;pc=t;goto out;}
L59ebfa:steps+=3;
r0=LD(u32,4,(4u+r6),5893114u);
{u32 x=LD(u8,1,(65u+r0),5893117u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ec14;
L59ec03:steps+=4;
r0=LD(u32,4,(8u+r0),5893123u);
ST(u32,4,(4u+r6),r0,5893126u);
{u32 x=LD(u8,1,(65u+r0),5893129u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ec66;
L59ec0f:steps+=1;
{pc=7556434u;goto out_flags;}
L59ec14:steps+=3;
r1=LD(u32,4,(0u+r0),5893140u);
{u32 x=LD(u8,1,(65u+r1),5893142u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ec34;
L59ec1c:steps+=3;
r0=LD(u32,4,(8u+r1),5893148u);
{u32 x=LD(u8,1,(65u+r0),5893151u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ec30;
L59ec25:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5893159u);
{u32 x=LD(u8,1,(65u+r0),5893162u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5893157u;goto out_flags;}goto L59ec25;}
L59ec30:steps+=2;
ST(u32,4,(4u+r6),r1,5893168u);
{pc=LD(u32,4,r4,5893171u);r4+=4;goto out;}
L59ec34:steps+=3;
r0=LD(u32,4,(4u+r0),5893172u);
{u32 x=LD(u8,1,(65u+r0),5893175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ec55;
L59ec3d:steps+=1;
r1=(0u+r1);
L59ec40:steps+=3;
r1=LD(u32,4,(4u+r6),5893184u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5893187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ec55;
L59ec47:steps+=5;
ST(u32,4,(4u+r6),r0,5893191u);
r2=r0;
r0=LD(u32,4,(4u+r2),5893196u);
{u32 x=LD(u8,1,(65u+r0),5893199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5893184u;goto out_flags;}goto L59ec40;}
L59ec55:steps+=3;
r1=LD(u32,4,(4u+r6),5893205u);
{u32 x=LD(u8,1,(65u+r1),5893208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ec63;
L59ec5e:steps+=1;
{pc=7556434u;goto out_flags;}
L59ec63:steps+=1;
ST(u32,4,(4u+r6),r0,5893219u);
L59ec66:steps+=1;
{pc=LD(u32,4,r4,5893222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ec70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5893232u:goto L59ec70;
default:goto out_flags;}
L59ec70:steps+=16;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5893232u);r4=p;}
r6=LD(u32,4,(12u+r4),5893233u);
ST(u32,4,(0u+r0),r1,5893237u);
r1=LD(u32,4,(8u+r4),5893239u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5893243u);r4=p;}
ST(u32,4,(8u+r0),r1,5893244u);
r7=(16u+r0);
r1=12u;
ST(u32,4,(4u+r0),r2,5893255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5893258u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5893258u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5893262u);r4+=4;r7=x;}
ST(u8,1,(64u+r0),((r1>>0)&255u),5893263u);
ST(u8,1,(65u+r0),((r1>>0)&255u),5893266u);
{u32 x=LD(u32,4,r4,5893269u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5893270u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59eca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5893280u:goto L59eca0;
case 5893352u:goto L59ece8;
default:goto out_flags;}
L59eca0:steps+=16;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5893280u);r4=p;}
r6=LD(u32,4,(12u+r4),5893281u);
ST(u32,4,(0u+r0),r1,5893285u);
r1=LD(u32,4,(8u+r4),5893287u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5893291u);r4=p;}
ST(u32,4,(8u+r0),r1,5893292u);
r7=(16u+r0);
r1=12u;
ST(u32,4,(4u+r0),r2,5893303u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5893306u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5893306u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5893310u);r4+=4;r7=x;}
ST(u8,1,(64u+r0),((r1>>0)&255u),5893311u);
ST(u8,1,(65u+r0),((r1>>0)&255u),5893314u);
{u32 x=LD(u32,4,r4,5893317u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5893318u);r4+=12;goto out;}
L59ece8:steps+=1;
{pc=LD(u32,4,r4,5893352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ecf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5893360u:goto L59ecf0;
case 5893377u:goto L59ed01;
case 5893388u:goto L59ed0c;
case 5893396u:goto L59ed14;
case 5893407u:goto L59ed1f;
default:goto out_flags;}
L59ecf0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5893360u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5893361u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5893362u);r4=p;}
r7=LD(u32,4,(16u+r4),5893363u);
{u32 x=LD(u8,1,(65u+r7),5893367u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L59ed1f;
L59ed01:steps+=4;
r0=LD(u32,4,(8u+r6),5893377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5893380u);r4=p;}
r1=r3;
{u32 t=5893360u,p=r4-4;ST(u32,4,p,5893388u,5893383u);r4=p;pc=t;goto out;}
L59ed0c:steps+=3;
r6=LD(u32,4,(0u+r6),5893388u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5893390u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5893396u,5893391u);r4=p;pc=t;goto out;}
L59ed14:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r6),5893399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5893377u;goto out_flags;}goto L59ed01;}
L59ed1f:steps+=4;
{u32 x=LD(u32,4,r4,5893407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5893408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5893409u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5893410u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ed30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5893424u:goto L59ed30;
case 5893433u:goto L59ed39;
case 5893440u:goto L59ed40;
case 5893451u:goto L59ed4b;
case 5893496u:goto L59ed78;
default:goto out_flags;}
L59ed30:steps+=3;
r1=LD(u32,4,(8u+r0),5893424u);
{u32 x=LD(u8,1,(65u+r1),5893427u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ed4b;
L59ed39:steps+=1;
r4=(0u+r4);
L59ed40:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5893442u);
{u32 x=LD(u8,1,(65u+r1),5893445u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5893440u;goto out_flags;}goto L59ed40;}
L59ed4b:steps+=1;
{pc=LD(u32,4,r4,5893451u);r4+=4;goto out;}
L59ed78:steps+=1;
{pc=LD(u32,4,r4,5893496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ede0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5893600u:goto L59ede0;
case 5893615u:goto L59edef;
case 5893636u:goto L59ee04;
case 5893659u:goto L59ee1b;
case 5893674u:goto L59ee2a;
default:goto out_flags;}
L59ede0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5893605u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893605u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59ee1b;
L59edef:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5893618u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5893623u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5893636u,5893631u);r4=p;pc=t;goto out;}
L59ee04:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5893636u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5893645u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5893646u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5893659u,5893654u);r4=p;pc=t;goto out;}
L59ee1b:steps+=6;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5893668u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5893674u,5893669u);r4=p;pc=t;goto out;}
L59ee2a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5893680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ee50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5893712u:goto L59ee50;
case 5893727u:goto L59ee5f;
case 5893748u:goto L59ee74;
case 5893771u:goto L59ee8b;
case 5893786u:goto L59ee9a;
case 5893832u:goto L59eec8;
case 5893880u:goto L59eef8;
default:goto out_flags;}
L59ee50:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5893717u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893717u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59ee8b;
L59ee5f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5893730u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5893735u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5893748u,5893743u);r4=p;pc=t;goto out;}
L59ee74:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5893748u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5893757u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5893758u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5893771u,5893766u);r4=p;pc=t;goto out;}
L59ee8b:steps+=6;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5893780u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5893786u,5893781u);r4=p;pc=t;goto out;}
L59ee9a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5893792u);r4+=4;goto out;}
L59eec8:steps+=1;
{pc=LD(u32,4,r4,5893832u);r4+=4;goto out;}
L59eef8:steps+=1;
{pc=LD(u32,4,r4,5893880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ef00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5893888u:goto L59ef00;
case 5893892u:goto L59ef04;
case 5893898u:goto L59ef0a;
default:goto out_flags;}
L59ef00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59ef0a;
L59ef04:steps+=2;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5893897u);r4+=4;goto out;}
L59ef0a:steps+=3;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5893908u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ef20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5893920u:goto L59ef20;
case 5894090u:goto L59efca;
case 5894123u:goto L59efeb;
case 5894160u:goto L59f010;
case 5894200u:goto L59f038;
default:goto out_flags;}
L59ef20:steps+=56;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5893923u;if(X->exec(X->cpu,4,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893923u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5893925u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5893926u;if(X->exec(X->cpu,32,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893926u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5893928u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5893929u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893929u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5893933u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5893934u;if(X->exec(X->cpu,32,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893936u;if(X->exec(X->cpu,20,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893938u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893942u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893946u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893948u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893950u;if(X->exec(X->cpu,4,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893952u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893954u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5893954u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893956u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893956u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893958u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893958u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893961u;if(X->exec(X->cpu,32,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893961u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893964u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893966u;if(X->exec(X->cpu,18,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893966u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893969u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893972u;if(X->exec(X->cpu,4,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893972u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893975u;if(X->exec(X->cpu,32,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893975u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893978u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893980u;if(X->exec(X->cpu,18,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893983u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893986u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893989u;if(X->exec(X->cpu,32,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893989u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893992u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893994u;if(X->exec(X->cpu,18,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893994u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5893997u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5893997u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r0),5894000u);
r3=LD(u32,4,(16u+r1),5894003u);
r1=r0;
r7=r0;
r5=r0;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5894017u);
ST(u32,4,(36u+r4),r3,5894021u);
r0=LD(u8,1,(39u+r4),5894025u);
{u32 k=(24u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5894041u);
ST(u32,4,(20u+r4),r1,5894045u);
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894052u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894052u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894071u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894071u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r7,5894073u);
ST(u32,4,(28u+r4),r5,5894077u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894081u;if(X->exec(X->cpu,45,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894081u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894090u,5894085u);r4=p;pc=t;goto out;}
L59efca:steps+=9;
r1=LD(u8,1,(38u+r4),5894090u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5894097u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894104u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894104u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5894108u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894112u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894112u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894114u;if(X->exec(X->cpu,45,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894114u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894123u,5894118u);r4=p;pc=t;goto out;}
L59efeb:steps+=11;
r1=LD(u32,4,(36u+r4),5894123u);
r2=((r3>>8)&255u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,5894132u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894141u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894141u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5894145u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894149u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894149u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894151u;if(X->exec(X->cpu,45,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894151u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894160u,5894155u);r4=p;pc=t;goto out;}
L59f010:steps+=10;
r1=LD(u32,4,(36u+r4),5894160u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(LD(u32,4,(12u+r4),5894175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,5894179u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894183u;if(X->exec(X->cpu,35,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894183u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5894187u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894191u;if(X->exec(X->cpu,45,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894191u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894200u,5894195u);r4=p;pc=t;goto out;}
L59f038:steps+=8;
r1=LD(u32,4,(36u+r4),5894200u);
{u32 x=LD(u32,4,r4,5894204u);r4+=4;r7=x;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5894207u);r4+=4;r5=x;}
ST(u32,4,(16u+r6),r1,5894208u);
{u32 x=LD(u32,4,r4,5894211u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5894215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59f050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5894224u:goto L59f050;
case 5894394u:goto L59f0fa;
case 5894427u:goto L59f11b;
case 5894464u:goto L59f140;
case 5894504u:goto L59f168;
default:goto out_flags;}
L59f050:steps+=56;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894227u;if(X->exec(X->cpu,4,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894227u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5894229u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894230u;if(X->exec(X->cpu,32,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894230u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5894232u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894233u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894233u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5894237u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894238u;if(X->exec(X->cpu,32,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894238u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894240u;if(X->exec(X->cpu,20,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894240u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894242u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894242u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894246u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894246u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894250u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894250u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894252u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894254u;if(X->exec(X->cpu,4,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894256u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894258u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5894258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894260u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894262u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894262u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894265u;if(X->exec(X->cpu,32,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894268u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894268u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894270u;if(X->exec(X->cpu,18,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894273u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894276u;if(X->exec(X->cpu,4,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894279u;if(X->exec(X->cpu,32,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894279u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894282u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894284u;if(X->exec(X->cpu,18,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894287u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894287u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894290u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894290u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894293u;if(X->exec(X->cpu,32,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894293u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894296u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894298u;if(X->exec(X->cpu,18,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894298u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894301u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894301u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r0),5894304u);
r3=LD(u32,4,(16u+r1),5894307u);
r1=r0;
r7=r0;
r5=r0;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5894321u);
ST(u32,4,(36u+r4),r3,5894325u);
r0=LD(u8,1,(39u+r4),5894329u);
{u32 k=(24u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5894345u);
ST(u32,4,(20u+r4),r1,5894349u);
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894356u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894356u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894375u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894375u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r7,5894377u);
ST(u32,4,(28u+r4),r5,5894381u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894385u;if(X->exec(X->cpu,45,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894385u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894394u,5894389u);r4=p;pc=t;goto out;}
L59f0fa:steps+=9;
r1=LD(u8,1,(38u+r4),5894394u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5894401u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894408u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894408u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5894412u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894416u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894418u;if(X->exec(X->cpu,45,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894418u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894427u,5894422u);r4=p;pc=t;goto out;}
L59f11b:steps+=11;
r1=LD(u32,4,(36u+r4),5894427u);
r2=((r3>>8)&255u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,5894436u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894445u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894445u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5894449u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894453u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894455u;if(X->exec(X->cpu,45,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894455u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894464u,5894459u);r4=p;pc=t;goto out;}
L59f140:steps+=10;
r1=LD(u32,4,(36u+r4),5894464u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(LD(u32,4,(12u+r4),5894479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,5894483u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894487u;if(X->exec(X->cpu,35,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894487u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5894491u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894495u;if(X->exec(X->cpu,45,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894495u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894504u,5894499u);r4=p;pc=t;goto out;}
L59f168:steps+=8;
r1=LD(u32,4,(36u+r4),5894504u);
{u32 x=LD(u32,4,r4,5894508u);r4+=4;r7=x;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5894511u);r4+=4;r5=x;}
ST(u32,4,(16u+r6),r1,5894512u);
{u32 x=LD(u32,4,r4,5894515u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5894519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59f180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5894528u:goto L59f180;
case 5894705u:goto L59f231;
case 5894738u:goto L59f252;
case 5894775u:goto L59f277;
case 5894815u:goto L59f29f;
default:goto out_flags;}
L59f180:steps+=58;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894531u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894531u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5894535u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894536u;if(X->exec(X->cpu,32,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894536u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5894539u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894540u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894540u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5894543u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894544u;if(X->exec(X->cpu,32,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894544u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894547u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894547u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894549u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894549u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894553u;if(X->exec(X->cpu,4,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894553u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894555u;if(X->exec(X->cpu,32,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894555u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894557u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894557u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894561u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894563u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894563u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894565u;if(X->exec(X->cpu,4,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894565u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894567u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894567u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894569u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5894569u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894571u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894571u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894573u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894573u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894576u;if(X->exec(X->cpu,32,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894579u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894579u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894581u;if(X->exec(X->cpu,18,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894581u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894584u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894584u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894587u;if(X->exec(X->cpu,4,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894587u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894590u;if(X->exec(X->cpu,32,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894590u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894593u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894595u;if(X->exec(X->cpu,18,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894598u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894598u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894601u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894604u;if(X->exec(X->cpu,32,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894604u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894607u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894607u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894609u;if(X->exec(X->cpu,18,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894609u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894612u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894612u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r0),5894615u);
r3=LD(u32,4,(16u+r1),5894618u);
r1=r0;
r7=r0;
r5=r0;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5894632u);
ST(u32,4,(36u+r4),r3,5894636u);
r0=LD(u8,1,(39u+r4),5894640u);
{u32 k=(24u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5894656u);
ST(u32,4,(20u+r4),r1,5894660u);
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894667u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894667u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894686u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894686u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r7,5894688u);
ST(u32,4,(28u+r4),r5,5894692u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894696u;if(X->exec(X->cpu,45,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894696u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894705u,5894700u);r4=p;pc=t;goto out;}
L59f231:steps+=9;
r1=LD(u8,1,(38u+r4),5894705u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5894712u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894719u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894719u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5894723u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894727u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894727u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894729u;if(X->exec(X->cpu,45,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894729u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894738u,5894733u);r4=p;pc=t;goto out;}
L59f252:steps+=11;
r1=LD(u32,4,(36u+r4),5894738u);
r2=((r3>>8)&255u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,5894747u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894756u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894756u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5894760u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894764u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894764u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894766u;if(X->exec(X->cpu,45,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894766u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894775u,5894770u);r4=p;pc=t;goto out;}
L59f277:steps+=10;
r1=LD(u32,4,(36u+r4),5894775u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r4),5894790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,5894794u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894798u;if(X->exec(X->cpu,35,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894798u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5894802u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5894806u;if(X->exec(X->cpu,45,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894806u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5894815u,5894810u);r4=p;pc=t;goto out;}
L59f29f:steps+=8;
r1=LD(u32,4,(36u+r4),5894815u);
{u32 x=LD(u32,4,r4,5894819u);r4+=4;r7=x;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5894822u);r4+=4;r5=x;}
ST(u32,4,(16u+r6),r1,5894823u);
{u32 x=LD(u32,4,r4,5894826u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5894830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59f2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5894832u:goto L59f2b0;
case 5895009u:goto L59f361;
case 5895042u:goto L59f382;
case 5895079u:goto L59f3a7;
case 5895119u:goto L59f3cf;
default:goto out_flags;}
L59f2b0:steps+=58;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894835u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894835u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5894839u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894840u;if(X->exec(X->cpu,32,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894840u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5894843u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894844u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894844u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5894847u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894848u;if(X->exec(X->cpu,32,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894851u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894851u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894853u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894853u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894857u;if(X->exec(X->cpu,4,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894857u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894859u;if(X->exec(X->cpu,32,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894859u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894861u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894865u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894865u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894867u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894869u;if(X->exec(X->cpu,4,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894871u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894873u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5894873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894875u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894877u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894880u;if(X->exec(X->cpu,32,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894880u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894883u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894885u;if(X->exec(X->cpu,18,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894888u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894888u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894891u;if(X->exec(X->cpu,4,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894891u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894894u;if(X->exec(X->cpu,32,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894894u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894897u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894899u;if(X->exec(X->cpu,18,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894902u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894905u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894908u;if(X->exec(X->cpu,32,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894908u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894911u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894911u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894913u;if(X->exec(X->cpu,18,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894913u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5894916u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894916u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r0),5894919u);
r3=LD(u32,4,(16u+r1),5894922u);
r1=r0;
r7=r0;
r5=r0;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5894936u);
ST(u32,4,(36u+r4),r3,5894940u);
r0=LD(u8,1,(39u+r4),5894944u);
{u32 k=(24u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5894960u);
ST(u32,4,(20u+r4),r1,5894964u);
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894971u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894971u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5894990u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5894990u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r7,5894992u);
ST(u32,4,(28u+r4),r5,5894996u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5895000u;if(X->exec(X->cpu,45,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895000u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5895009u,5895004u);r4=p;pc=t;goto out;}
L59f361:steps+=9;
r1=LD(u8,1,(38u+r4),5895009u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,5895016u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5895023u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895023u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5895027u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5895031u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895033u;if(X->exec(X->cpu,45,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895033u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5895042u,5895037u);r4=p;pc=t;goto out;}
L59f382:steps+=11;
r1=LD(u32,4,(36u+r4),5895042u);
r2=((r3>>8)&255u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,5895051u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5895060u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895060u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5895064u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5895068u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895070u;if(X->exec(X->cpu,45,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895070u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5895079u,5895074u);r4=p;pc=t;goto out;}
L59f3a7:steps+=10;
r1=LD(u32,4,(36u+r4),5895079u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r4),5895094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,5895098u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5895102u;if(X->exec(X->cpu,35,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895102u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5895106u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5895110u;if(X->exec(X->cpu,45,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895110u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5895119u,5895114u);r4=p;pc=t;goto out;}
L59f3cf:steps+=8;
r1=LD(u32,4,(36u+r4),5895119u);
{u32 x=LD(u32,4,r4,5895123u);r4+=4;r7=x;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5895126u);r4+=4;r5=x;}
ST(u32,4,(16u+r6),r1,5895127u);
{u32 x=LD(u32,4,r4,5895130u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5895134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59f3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5895136u:goto L59f3e0;
case 5895166u:goto L59f3fe;
case 5895191u:goto L59f417;
case 5895199u:goto L59f41f;
case 5895208u:goto L59f428;
case 5895210u:goto L59f42a;
case 5895221u:goto L59f435;
case 5895228u:goto L59f43c;
case 5895230u:goto L59f43e;
case 5895241u:goto L59f449;
case 5895248u:goto L59f450;
case 5895250u:goto L59f452;
case 5895257u:goto L59f459;
case 5895262u:goto L59f45e;
case 5895267u:goto L59f463;
case 5895291u:goto L59f47b;
case 5895302u:goto L59f486;
case 5895323u:goto L59f49b;
case 5895334u:goto L59f4a6;
case 5895336u:goto L59f4a8;
case 5895339u:goto L59f4ab;
case 5895359u:goto L59f4bf;
case 5895369u:goto L59f4c9;
default:goto out_flags;}
L59f3e0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5895139u);r4=p;}
r6=LD(u32,4,(16u+r4),5895140u);
{u32 x=LD(u32,4,(0u+r6),5895144u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5895147u);r4=p;}
r7=r0;
ST(u32,4,(12u+r4),r7,5895150u);
r0=r6;
ST(u32,4,(8u+r4),r6,5895156u);
if(zf)goto L59f4c9;
L59f3fe:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895166u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895166u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5895170u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5895171u);r4=p;}
r5=LD(u32,4,(8546940u),5895172u);
r3=(0u+r5+(r5<<2));
r3=(8543920u+(r3<<2));
goto L59f41f;
L59f417:steps+=2;
r6=LD(u32,4,(28u+r4),5895191u);
r0=LD(u32,4,(16u+r4),5895195u);
L59f41f:steps+=4;
r2=LD(u32,4,(4u+r0),5895199u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),5895204u);
if(!zf)goto L59f42a;
L59f428:steps+=1;
r2=LD(u32,4,(0u+r6),5895208u);
L59f42a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895210u;if(X->exec(X->cpu,4,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895210u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895212u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895214u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895214u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L59f43c;
L59f435:steps+=2;
r6=1u;
goto L59f43e;
L59f43c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L59f43e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895230u;if(X->exec(X->cpu,4,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895230u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895232u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895232u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895234u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895234u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L59f450;
L59f449:steps+=2;
r0=2u;
goto L59f452;
L59f450:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59f452:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L59f4a6;
L59f459:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L59f486;
L59f45e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L59f4ab;
L59f463:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5895267u);r4=p;}
ST(u32,4,(0u+r7),r1,5895268u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5895270u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895270u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r0=r2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5893920u,p=r4-4;ST(u32,4,p,5895291u,5895286u);r4=p;pc=t;goto out;}
L59f47b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895291u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895291u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5895298u);
goto L59f4a8;
L59f486:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5895302u);r4=p;}
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895305u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895305u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r1=r2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5893920u,p=r4-4;ST(u32,4,p,5895323u,5895318u);r4=p;pc=t;goto out;}
L59f49b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895323u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895323u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5895330u);
goto L59f4a8;
L59f4a6:steps+=1;
ST(u32,4,(0u+r7),r1,5895334u);
L59f4a8:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L59f4ab:steps+=5;
r0=LD(u32,4,(16u+r4),5895339u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),5895346u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5895349u);
if(!zf){if(steps>=X->end){pc=5895191u;goto out_flags;}goto L59f417;}
L59f4bf:steps+=4;
ST(u32,4,(8546940u),r5,5895359u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5895365u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895365u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5895367u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5895368u);r4+=4;r3=x;}
L59f4c9:steps+=8;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5895371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),0u,5895375u);
{u32 x=LD(u32,4,r4,5895381u);r4+=4;r7=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5895385u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5895389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59f4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5895392u:goto L59f4e0;
case 5895422u:goto L59f4fe;
case 5895447u:goto L59f517;
case 5895455u:goto L59f51f;
case 5895464u:goto L59f528;
case 5895466u:goto L59f52a;
case 5895477u:goto L59f535;
case 5895484u:goto L59f53c;
case 5895486u:goto L59f53e;
case 5895497u:goto L59f549;
case 5895504u:goto L59f550;
case 5895506u:goto L59f552;
case 5895513u:goto L59f559;
case 5895518u:goto L59f55e;
case 5895523u:goto L59f563;
case 5895547u:goto L59f57b;
case 5895558u:goto L59f586;
case 5895579u:goto L59f59b;
case 5895590u:goto L59f5a6;
case 5895592u:goto L59f5a8;
case 5895595u:goto L59f5ab;
case 5895615u:goto L59f5bf;
case 5895625u:goto L59f5c9;
default:goto out_flags;}
L59f4e0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5895395u);r4=p;}
r6=LD(u32,4,(16u+r4),5895396u);
{u32 x=LD(u32,4,(0u+r6),5895400u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5895403u);r4=p;}
r7=r0;
ST(u32,4,(12u+r4),r7,5895406u);
r0=r6;
ST(u32,4,(8u+r4),r6,5895412u);
if(zf)goto L59f5c9;
L59f4fe:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895422u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895422u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5895426u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5895427u);r4=p;}
r5=LD(u32,4,(8546940u),5895428u);
r3=(0u+r5+(r5<<2));
r3=(8543920u+(r3<<2));
goto L59f51f;
L59f517:steps+=2;
r6=LD(u32,4,(28u+r4),5895447u);
r0=LD(u32,4,(16u+r4),5895451u);
L59f51f:steps+=4;
r2=LD(u32,4,(4u+r0),5895455u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),5895460u);
if(!zf)goto L59f52a;
L59f528:steps+=1;
r2=LD(u32,4,(0u+r6),5895464u);
L59f52a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895466u;if(X->exec(X->cpu,4,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895466u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895468u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895468u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895470u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895470u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59f53c;
L59f535:steps+=2;
r6=1u;
goto L59f53e;
L59f53c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L59f53e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895486u;if(X->exec(X->cpu,4,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895488u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895488u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895490u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895490u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59f550;
L59f549:steps+=2;
r0=2u;
goto L59f552;
L59f550:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59f552:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L59f5a6;
L59f559:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L59f586;
L59f55e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L59f5ab;
L59f563:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5895523u);r4=p;}
ST(u32,4,(0u+r7),r1,5895524u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5895526u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895526u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r0=r2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5894224u,p=r4-4;ST(u32,4,p,5895547u,5895542u);r4=p;pc=t;goto out;}
L59f57b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895547u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895547u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5895554u);
goto L59f5a8;
L59f586:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5895558u);r4=p;}
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895561u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895561u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r1=r2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5894224u,p=r4-4;ST(u32,4,p,5895579u,5895574u);r4=p;pc=t;goto out;}
L59f59b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895579u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895579u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5895586u);
goto L59f5a8;
L59f5a6:steps+=1;
ST(u32,4,(0u+r7),r1,5895590u);
L59f5a8:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L59f5ab:steps+=5;
r0=LD(u32,4,(16u+r4),5895595u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),5895602u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5895605u);
if(!zf){if(steps>=X->end){pc=5895447u;goto out_flags;}goto L59f517;}
L59f5bf:steps+=4;
ST(u32,4,(8546940u),r5,5895615u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5895621u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895621u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5895623u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5895624u);r4+=4;r3=x;}
L59f5c9:steps+=8;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5895627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),0u,5895631u);
{u32 x=LD(u32,4,r4,5895637u);r4+=4;r7=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5895641u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5895645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59f5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5895648u:goto L59f5e0;
case 5895678u:goto L59f5fe;
case 5895703u:goto L59f617;
case 5895711u:goto L59f61f;
case 5895720u:goto L59f628;
case 5895722u:goto L59f62a;
case 5895734u:goto L59f636;
case 5895741u:goto L59f63d;
case 5895743u:goto L59f63f;
case 5895755u:goto L59f64b;
case 5895762u:goto L59f652;
case 5895764u:goto L59f654;
case 5895771u:goto L59f65b;
case 5895776u:goto L59f660;
case 5895781u:goto L59f665;
case 5895805u:goto L59f67d;
case 5895816u:goto L59f688;
case 5895837u:goto L59f69d;
case 5895848u:goto L59f6a8;
case 5895850u:goto L59f6aa;
case 5895853u:goto L59f6ad;
case 5895873u:goto L59f6c1;
case 5895883u:goto L59f6cb;
default:goto out_flags;}
L59f5e0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5895651u);r4=p;}
r6=LD(u32,4,(16u+r4),5895652u);
{u32 x=LD(u32,4,(0u+r6),5895656u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5895659u);r4=p;}
r7=r0;
ST(u32,4,(12u+r4),r7,5895662u);
r0=r6;
ST(u32,4,(8u+r4),r6,5895668u);
if(zf)goto L59f6cb;
L59f5fe:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895678u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895678u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5895682u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5895683u);r4=p;}
r5=LD(u32,4,(8546940u),5895684u);
r3=(0u+r5+(r5<<2));
r3=(8543920u+(r3<<2));
goto L59f61f;
L59f617:steps+=2;
r6=LD(u32,4,(28u+r4),5895703u);
r0=LD(u32,4,(16u+r4),5895707u);
L59f61f:steps+=4;
r2=LD(u32,4,(4u+r0),5895711u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),5895716u);
if(!zf)goto L59f62a;
L59f628:steps+=1;
r2=LD(u32,4,(0u+r6),5895720u);
L59f62a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895722u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895722u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895725u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895725u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895727u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895727u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L59f63d;
L59f636:steps+=2;
r6=1u;
goto L59f63f;
L59f63d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L59f63f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895743u;if(X->exec(X->cpu,4,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895743u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895746u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895748u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895748u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L59f652;
L59f64b:steps+=2;
r0=2u;
goto L59f654;
L59f652:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59f654:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L59f6a8;
L59f65b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L59f688;
L59f660:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L59f6ad;
L59f665:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5895781u);r4=p;}
ST(u32,4,(0u+r7),r1,5895782u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5895784u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895784u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r0=r2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5894528u,p=r4-4;ST(u32,4,p,5895805u,5895800u);r4=p;pc=t;goto out;}
L59f67d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895805u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895805u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5895812u);
goto L59f6aa;
L59f688:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5895816u);r4=p;}
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895819u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895819u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r1=r2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5894528u,p=r4-4;ST(u32,4,p,5895837u,5895832u);r4=p;pc=t;goto out;}
L59f69d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895837u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5895844u);
goto L59f6aa;
L59f6a8:steps+=1;
ST(u32,4,(0u+r7),r1,5895848u);
L59f6aa:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L59f6ad:steps+=5;
r0=LD(u32,4,(16u+r4),5895853u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),5895860u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5895863u);
if(!zf){if(steps>=X->end){pc=5895703u;goto out_flags;}goto L59f617;}
L59f6c1:steps+=4;
ST(u32,4,(8546940u),r5,5895873u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5895879u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895879u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5895881u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5895882u);r4+=4;r3=x;}
L59f6cb:steps+=8;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5895885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),0u,5895889u);
{u32 x=LD(u32,4,r4,5895895u);r4+=4;r7=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5895899u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5895903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59f6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5895904u:goto L59f6e0;
case 5895934u:goto L59f6fe;
case 5895959u:goto L59f717;
case 5895967u:goto L59f71f;
case 5895976u:goto L59f728;
case 5895978u:goto L59f72a;
case 5895990u:goto L59f736;
case 5895997u:goto L59f73d;
case 5895999u:goto L59f73f;
case 5896011u:goto L59f74b;
case 5896018u:goto L59f752;
case 5896020u:goto L59f754;
case 5896027u:goto L59f75b;
case 5896032u:goto L59f760;
case 5896037u:goto L59f765;
case 5896061u:goto L59f77d;
case 5896072u:goto L59f788;
case 5896093u:goto L59f79d;
case 5896104u:goto L59f7a8;
case 5896106u:goto L59f7aa;
case 5896109u:goto L59f7ad;
case 5896129u:goto L59f7c1;
case 5896139u:goto L59f7cb;
default:goto out_flags;}
L59f6e0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5895907u);r4=p;}
r6=LD(u32,4,(16u+r4),5895908u);
{u32 x=LD(u32,4,(0u+r6),5895912u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5895915u);r4=p;}
r7=r0;
ST(u32,4,(12u+r4),r7,5895918u);
r0=r6;
ST(u32,4,(8u+r4),r6,5895924u);
if(zf)goto L59f7cb;
L59f6fe:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895934u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895934u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5895938u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5895939u);r4=p;}
r5=LD(u32,4,(8546940u),5895940u);
r3=(0u+r5+(r5<<2));
r3=(8543920u+(r3<<2));
goto L59f71f;
L59f717:steps+=2;
r6=LD(u32,4,(28u+r4),5895959u);
r0=LD(u32,4,(16u+r4),5895963u);
L59f71f:steps+=4;
r2=LD(u32,4,(4u+r0),5895967u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),5895972u);
if(!zf)goto L59f72a;
L59f728:steps+=1;
r2=LD(u32,4,(0u+r6),5895976u);
L59f72a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895978u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895981u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895981u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895983u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895983u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59f73d;
L59f736:steps+=2;
r6=1u;
goto L59f73f;
L59f73d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L59f73f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5895999u;if(X->exec(X->cpu,4,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5895999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896002u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896004u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896004u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59f752;
L59f74b:steps+=2;
r0=2u;
goto L59f754;
L59f752:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59f754:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L59f7a8;
L59f75b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L59f788;
L59f760:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L59f7ad;
L59f765:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5896037u);r4=p;}
ST(u32,4,(0u+r7),r1,5896038u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896040u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896040u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r0=r2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5894832u,p=r4-4;ST(u32,4,p,5896061u,5896056u);r4=p;pc=t;goto out;}
L59f77d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896061u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896061u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5896068u);
goto L59f7aa;
L59f788:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5896072u);r4=p;}
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896075u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896075u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
r1=r2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5894832u,p=r4-4;ST(u32,4,p,5896093u,5896088u);r4=p;pc=t;goto out;}
L59f79d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896093u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896093u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,5896100u);
goto L59f7aa;
L59f7a8:steps+=1;
ST(u32,4,(0u+r7),r1,5896104u);
L59f7aa:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L59f7ad:steps+=5;
r0=LD(u32,4,(16u+r4),5896109u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),5896116u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5896119u);
if(!zf){if(steps>=X->end){pc=5895959u;goto out_flags;}goto L59f717;}
L59f7c1:steps+=4;
ST(u32,4,(8546940u),r5,5896129u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896135u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896135u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5896137u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5896138u);r4+=4;r3=x;}
L59f7cb:steps+=8;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5896141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),0u,5896145u);
{u32 x=LD(u32,4,r4,5896151u);r4+=4;r7=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5896155u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5896159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59f7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5896160u:goto L59f7e0;
case 5896222u:goto L59f81e;
case 5896230u:goto L59f826;
case 5896239u:goto L59f82f;
case 5896262u:goto L59f846;
case 5896270u:goto L59f84e;
case 5896291u:goto L59f863;
case 5896299u:goto L59f86b;
case 5896322u:goto L59f882;
default:goto out_flags;}
L59f7e0:steps+=17;
{u32 x=r4,y=(272u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(0u+r0),5896166u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896168u;if(X->exec(X->cpu,4,67147518705940ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896168u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r2,5896177u);
r2=LD(u32,4,(4u+r0),5896180u);
r0=LD(u32,4,(8u+r0),5896183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5896186u);r4=p;}
ST(u32,4,(8546940u),r1,5896187u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896193u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896193u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r1,5896196u);
r1=(4u+r4);
ST(u32,4,(12u+r4),r0,5896204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5896208u);r4=p;}
r0=(24u+r4);
ST(u32,4,(12u+r4),r2,5896213u);
{u32 t=5895136u,p=r4-4;ST(u32,4,p,5896222u,5896217u);r4=p;pc=t;goto out;}
L59f81e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59f82f;
L59f826:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5896238u);r4+=4;goto out;}
L59f82f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896239u;if(X->exec(X->cpu,4,67147518705944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896239u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5896246u);r4=p;}
r2=(20u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896251u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896251u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5896254u);r4=p;}
r0=r6;
{u32 t=5895392u,p=r4-4;ST(u32,4,p,5896262u,5896257u);r4=p;pc=t;goto out;}
L59f846:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5896230u;goto out_flags;}goto L59f826;}
L59f84e:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896270u;if(X->exec(X->cpu,4,67147518705948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896270u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5896277u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5896278u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896278u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5896281u);r4=p;}
r0=(24u+r4);
{u32 t=5895648u,p=r4-4;ST(u32,4,p,5896291u,5896286u);r4=p;pc=t;goto out;}
L59f863:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5896230u;goto out_flags;}goto L59f826;}
L59f86b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896299u;if(X->exec(X->cpu,4,67147518705952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896299u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5896306u);r4=p;}
r0=(20u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896311u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896311u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5896314u);r4=p;}
r0=r6;
{u32 t=5895904u,p=r4-4;ST(u32,4,p,5896322u,5896317u);r4=p;pc=t;goto out;}
L59f882:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5896331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59f890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5896336u:goto L59f890;
case 5896460u:goto L59f90c;
case 5896471u:goto L59f917;
case 5896480u:goto L59f920;
case 5896482u:goto L59f922;
case 5896493u:goto L59f92d;
case 5896499u:goto L59f933;
case 5896505u:goto L59f939;
case 5896511u:goto L59f93f;
case 5896518u:goto L59f946;
case 5896523u:goto L59f94b;
case 5896537u:goto L59f959;
case 5896547u:goto L59f963;
case 5896554u:goto L59f96a;
case 5896574u:goto L59f97e;
case 5896592u:goto L59f990;
case 5896654u:goto L59f9ce;
case 5896667u:goto L59f9db;
case 5896679u:goto L59f9e7;
case 5896686u:goto L59f9ee;
case 5896702u:goto L59f9fe;
case 5896722u:goto L59fa12;
case 5896734u:goto L59fa1e;
case 5896737u:goto L59fa21;
case 5896748u:goto L59fa2c;
case 5896754u:goto L59fa32;
case 5896767u:goto L59fa3f;
case 5896786u:goto L59fa52;
case 5896808u:goto L59fa68;
case 5896820u:goto L59fa74;
case 5896827u:goto L59fa7b;
case 5896838u:goto L59fa86;
case 5896876u:goto L59faac;
case 5896880u:goto L59fab0;
case 5896887u:goto L59fab7;
case 5896923u:goto L59fadb;
case 5896925u:goto L59fadd;
case 5896931u:goto L59fae3;
case 5896937u:goto L59fae9;
case 5896944u:goto L59faf0;
case 5897017u:goto L59fb39;
case 5897072u:goto L59fb70;
case 5897084u:goto L59fb7c;
case 5897092u:goto L59fb84;
case 5897106u:goto L59fb92;
case 5897194u:goto L59fbea;
case 5897207u:goto L59fbf7;
case 5897210u:goto L59fbfa;
case 5897246u:goto L59fc1e;
default:goto out_flags;}
L59f890:steps+=36;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5896336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(2644u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(0u+r0),5896348u);
ST(u32,4,(8u+r4),r2,5896350u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896354u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896354u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5896358u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5896359u);r4=p;}
r6=LD(u32,4,(4u+r0),5896360u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896363u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896363u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5896367u);r4=p;}
r7=LD(u32,4,(8u+r0),5896368u);
r0=LD(u32,4,(12u+r0),5896371u);
ST(u32,4,(20u+r4),r6,5896374u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896378u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896378u;}LOAD_REGS;LOAD_FLAGS;
r2=(4294967295u+r7+(r2<<0));
ST(u32,4,(20u+r4),r2,5896386u);
r2=(4294967295u+r0+(r6<<0));
r0=LD(u32,4,(12u+r1),5896394u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896397u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896397u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896401u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896401u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r2,5896405u);
r2=LD(u32,4,(0u+r1),5896409u);
ST(u32,4,(52u+r4),r0,5896411u);
r0=LD(u32,4,(4u+r1),5896415u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896418u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896418u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896422u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896422u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r2,5896426u);
r2=LD(u32,4,(8u+r1),5896430u);
ST(u32,4,(60u+r4),r0,5896433u);
r0=8548016u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896442u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896442u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(17u+r4),0u,5896446u);
ST(u32,4,(64u+r4),r2,5896451u);
{u32 t=5049840u,p=r4-4;ST(u32,4,p,5896460u,5896455u);r4=p;pc=t;goto out;}
L59f90c:steps+=4;
r3=LD(u32,4,(16u+r5),5896460u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),5896465u);
if(zf)goto L59f922;
L59f917:steps+=4;
r0=LD(u32,4,(0u+r3),5896471u);
r2=LD(u32,4,(104u+r0),5896473u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5896480u,5896478u);r4=p;pc=t;goto out;}
L59f920:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L59f922:steps+=4;
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(18u+r4),((r0>>0)&255u),5896487u);
if(zf)goto L59f946;
L59f92d:steps+=2;
{u32 x=LD(u8,1,(82u+r3),5896493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59f93f;
L59f933:steps+=2;
{u32 x=LD(u8,1,(81u+r3),5896499u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59f93f;
L59f939:steps+=2;
{u32 x=LD(u8,1,(32u+r5),5896505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59f946;
L59f93f:steps+=2;
ST(u8,1,(24u+r4),1u,5896511u);
goto L59f94b;
L59f946:steps+=1;
ST(u8,1,(24u+r4),0u,5896518u);
L59f94b:steps+=3;
r0=3u;
{u32 x=LD(u32,4,(12u+r5),5896528u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L59fc1e;
L59f959:steps+=3;
ST(u32,4,(20u+r4),r0,5896537u);
r0=LD(u32,4,(8u+r5),5896541u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59f963:steps+=2;
{u32 x=LD(u8,1,(17u+r4),5896547u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59f97e;
L59f96a:steps+=6;
r1=(4294967276u+r0);
ST(u32,4,(100u+r4),r0,5896557u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r1,5896564u);
ST(u32,4,(28u+r4),r0,5896568u);
goto L59f990;
L59f97e:steps+=5;
r1=(20u+r0);
r2=(4294967276u+r0);
ST(u32,4,(96u+r4),r2,5896580u);
ST(u32,4,(28u+r4),r1,5896584u);
ST(u32,4,(100u+r4),r1,5896588u);
L59f990:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896592u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896592u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5896599u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896599u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(120u+r4),r0,5896603u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896607u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896607u;}LOAD_REGS;LOAD_FLAGS;
r0=(112u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896615u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896615u;}LOAD_REGS;LOAD_FLAGS;
r6=(368u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896626u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896626u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r4),0u,5896630u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896638u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896642u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896642u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896646u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896646u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5896160u,p=r4-4;ST(u32,4,p,5896654u,5896649u);r4=p;pc=t;goto out;}
L59f9ce:steps+=4;
r7=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59fbfa;
L59f9db:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896667u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896667u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59fa21;
L59f9e7:steps+=1;
r3=(612u+r4);
L59f9ee:steps+=4;
r0=LD(u32,4,(352u+r4+(r6<<2)),5896686u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896693u;if(X->exec(X->cpu,4,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896693u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896695u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896695u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5896702u,5896697u);r4=p;pc=t;goto out;}
L59f9fe:steps+=5;
ST(u32,4,(4294967292u+r3),r0,5896702u);
r0=LD(u32,4,(352u+r4+(r6<<2)),5896705u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896712u;if(X->exec(X->cpu,4,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896712u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896715u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896715u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5896722u,5896717u);r4=p;pc=t;goto out;}
L59fa12:steps+=5;
ST(u32,4,(0u+r3),r0,5896722u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5896686u;goto out_flags;}goto L59f9ee;}
L59fa1e:steps+=1;
r3=LD(u32,4,(16u+r5),5896734u);
L59fa21:steps+=2;
{u32 x=LD(u8,1,(18u+r4),5896737u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59fadb;
L59fa2c:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59fa7b;
L59fa32:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896754u;if(X->exec(X->cpu,17,66872640798756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896754u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896757u;if(X->exec(X->cpu,17,66872640798760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896757u;}LOAD_REGS;LOAD_FLAGS;
r3=(636u+r4);
L59fa3f:steps+=5;
r0=LD(u32,4,(352u+r4+(r6<<2)),5896767u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896774u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896777u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896779u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896779u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5896786u,5896781u);r4=p;pc=t;goto out;}
L59fa52:steps+=6;
ST(u32,4,(4294967292u+r3),r0,5896786u);
r0=LD(u32,4,(352u+r4+(r6<<2)),5896789u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896796u;if(X->exec(X->cpu,4,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896796u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896799u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896799u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896801u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896801u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5896808u,5896803u);r4=p;pc=t;goto out;}
L59fa68:steps+=5;
ST(u32,4,(0u+r3),r0,5896808u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5896767u;goto out_flags;}goto L59fa3f;}
L59fa74:steps+=3;
r3=LD(u32,4,(16u+r5),5896820u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896823u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896825u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896825u;}LOAD_REGS;LOAD_FLAGS;
L59fa7b:steps+=5;
r0=LD(u32,4,(0u+r3),5896827u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5896829u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896829u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(124u+r0),5896831u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5896838u,5896836u);r4=p;pc=t;goto out;}
L59fa86:steps+=12;
r1=LD(u32,4,(36u+r3),5896838u);
ST(u32,4,(68u+r4),r0,5896841u);
r0=LD(u32,4,(40u+r3),5896845u);
ST(u32,4,(92u+r4),r0,5896848u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
ST(u32,4,(88u+r4),r0,5896857u);
r0=r2;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r1,5896865u);
r1=0u;
if(zf)goto L59fab7;
L59faac:steps+=1;
r4=(0u+r4);
L59fab0:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf){if(steps>=X->end){pc=5896880u;goto out_flags;}goto L59fab0;}
L59fab7:steps+=11;
r0=16u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r3),5896894u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(72u+r4),r0,5896909u);
ST(u32,4,(76u+r4),r2,5896913u);
ST(u32,4,(80u+r4),r1,5896917u);
goto L59fadd;
L59fadb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5896923u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5896923u;}LOAD_REGS;LOAD_FLAGS;
L59fadd:steps+=2;
{u32 x=LD(u8,1,(36u+r5),5896925u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59fb39;
L59fae3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59fb39;
L59fae9:steps+=1;
r0=(620u+r4);
L59faf0:steps+=20;
r1=LD(u32,4,(352u+r4+(r6<<2)),5896944u);
r2=LD(u32,4,(16u+r1),5896951u);
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967292u+r0),r2,5896963u);
r2=LD(u32,4,(16u+r1),5896966u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5896975u);
r2=LD(u32,4,(16u+r1),5896977u);
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(4u+r0),r2,5896989u);
r1=LD(u32,4,(16u+r1),5896992u);
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r0),r1,5897004u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5896944u;goto out_flags;}goto L59faf0;}
L59fb39:steps+=20;
r2=LD(u32,4,(32u+r5),5897017u);
r0=LD(u32,4,(28u+r5),5897020u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5897023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5897024u);r4=p;}
r0=LD(u32,4,(24u+r5),5897025u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5897032u);r4=p;}
r1=LD(u32,4,(20u+r5),5897033u);
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5897040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5897041u);r4=p;}
r0=LD(u32,4,(44u+r4),5897042u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5897046u);r4=p;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(43u+r4),5897047u)))<<0)&255u);
r2=(632u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5897058u);r4=p;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r5),5897059u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5897062u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(50u+r4),5897063u)))<<0)&255u);
{u32 t=6416320u,p=r4-4;ST(u32,4,p,5897072u,5897067u);r4=p;pc=t;goto out;}
L59fb70:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59fbfa;
L59fb7c:steps+=3;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59fbfa;
L59fb84:steps+=3;
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(704u+r4);
ST(u32,4,(32u+r4),r7,5897102u);
L59fb92:steps+=28;
r2=LD(u32,4,(28u+r5),5897106u);
r6=(4294967264u+r3);
r1=8u;
r7=(640u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5897124u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5897124u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=r3;
r7=(672u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5897140u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5897140u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r5),5897142u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5897145u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5897146u);r4=p;}
r2=LD(u32,4,(24u+r5),5897147u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5897154u);r4=p;}
r0=LD(u32,4,(20u+r5),5897155u);
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5897162u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5897163u);r4=p;}
r2=LD(u32,4,(44u+r4),5897164u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5897168u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(42u+r4),5897169u)))<<0)&255u);
r1=(632u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5897180u);r4=p;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(47u+r4),5897181u)))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5897185u);r4=p;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r5),5897186u)))<<0)&255u);
{u32 t=6416320u,p=r4-4;ST(u32,4,p,5897194u,5897189u);r4=p;pc=t;goto out;}
L59fbea:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r4),5897200u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5897200u);}
if(!zf){if(steps>=X->end){pc=5897106u;goto out_flags;}goto L59fb92;}
L59fbf7:steps+=1;
r3=LD(u32,4,(16u+r5),5897207u);
L59fbfa:steps+=9;
r6=LD(u32,4,(20u+r4),5897210u);
r0=LD(u32,4,(28u+r4),5897214u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(17u+r4),5897221u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5897226u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,y=(LD(u32,4,(12u+r5),5897233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(17u+r4),((r1>>0)&255u),5897236u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5896547u;goto out_flags;}goto L59f963;}
L59fc1e:steps+=6;
{u32 x=LD(u32,4,r4,5897246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5897247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5897248u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5897251u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5897252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59fc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5897264u:goto L59fc30;
case 5897327u:goto L59fc6f;
case 5897329u:goto L59fc71;
case 5897337u:goto L59fc79;
case 5897342u:goto L59fc7e;
case 5897355u:goto L59fc8b;
case 5897368u:goto L59fc98;
case 5897371u:goto L59fc9b;
case 5897392u:goto L59fcb0;
case 5897902u:goto L59feae;
case 5898412u:goto L5a00ac;
default:goto out_flags;}
L59fc30:steps+=25;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5897266u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r4),5897267u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5897271u);r4=p;}
r6=LD(u32,4,(16u+r4),5897272u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(20u+r4),5897310u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L59fc9b;
L59fc6f:steps+=1;
if(zf)goto L59fc98;
L59fc71:steps+=2;
{u32 x=r6,y=(1365u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L59fc8b;
L59fc79:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L59fc9b;
L59fc7e:steps+=5;
{u32 x=r0,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5897345u);r4+=4;r6=x;}
ST(u32,4,(8546944u+(r0<<2)),r7,5897346u);
{u32 x=LD(u32,4,r4,5897353u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5897354u);r4+=4;goto out;}
L59fc8b:steps+=5;
{u32 x=r0,y=(96u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5897358u);r4+=4;r6=x;}
ST(u32,4,(8546944u+(r0<<2)),r7,5897359u);
{u32 x=LD(u32,4,r4,5897366u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5897367u);r4+=4;goto out;}
L59fc98:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59fc9b:steps+=4;
{u32 x=LD(u32,4,r4,5897371u);r4+=4;r6=x;}
ST(u32,4,(8546944u+(r0<<2)),r7,5897372u);
{u32 x=LD(u32,4,r4,5897379u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5897380u);r4+=4;goto out;}
L59fcb0:steps+=51;
ST(u32,4,(8546944u),5898688u,5897392u);
ST(u32,4,(8546948u),5898912u,5897402u);
ST(u32,4,(8546952u),5899136u,5897412u);
ST(u32,4,(8546956u),5899360u,5897422u);
ST(u32,4,(8546960u),5899584u,5897432u);
ST(u32,4,(8546964u),5904192u,5897442u);
ST(u32,4,(8546968u),5908800u,5897452u);
ST(u32,4,(8546972u),5913632u,5897462u);
ST(u32,4,(8546976u),5918464u,5897472u);
ST(u32,4,(8546980u),5918688u,5897482u);
ST(u32,4,(8546984u),5918912u,5897492u);
ST(u32,4,(8546988u),5919136u,5897502u);
ST(u32,4,(8546992u),5919360u,5897512u);
ST(u32,4,(8546996u),5923968u,5897522u);
ST(u32,4,(8547000u),5928576u,5897532u);
ST(u32,4,(8547004u),5933408u,5897542u);
ST(u32,4,(8547008u),5938240u,5897552u);
ST(u32,4,(8547012u),5940816u,5897562u);
ST(u32,4,(8547016u),5945456u,5897572u);
ST(u32,4,(8547020u),5949344u,5897582u);
ST(u32,4,(8547024u),5955584u,5897592u);
ST(u32,4,(8547028u),5961664u,5897602u);
ST(u32,4,(8547032u),5969984u,5897612u);
ST(u32,4,(8547036u),5976336u,5897622u);
ST(u32,4,(8547040u),5985072u,5897632u);
ST(u32,4,(8547044u),5988704u,5897642u);
ST(u32,4,(8547048u),5994320u,5897652u);
ST(u32,4,(8547052u),5998176u,5897662u);
ST(u32,4,(8547056u),6004240u,5897672u);
ST(u32,4,(8547060u),6010384u,5897682u);
ST(u32,4,(8547064u),6018816u,5897692u);
ST(u32,4,(8547068u),6025232u,5897702u);
ST(u32,4,(8547072u),6033968u,5897712u);
ST(u32,4,(8547076u),6034192u,5897722u);
ST(u32,4,(8547080u),6034416u,5897732u);
ST(u32,4,(8547084u),6034640u,5897742u);
ST(u32,4,(8547088u),6034864u,5897752u);
ST(u32,4,(8547092u),6039168u,5897762u);
ST(u32,4,(8547096u),6043472u,5897772u);
ST(u32,4,(8547100u),6047952u,5897782u);
ST(u32,4,(8547104u),6052432u,5897792u);
ST(u32,4,(8547108u),6052656u,5897802u);
ST(u32,4,(8547112u),6052880u,5897812u);
ST(u32,4,(8547116u),6053104u,5897822u);
ST(u32,4,(8547120u),6053328u,5897832u);
ST(u32,4,(8547124u),6057632u,5897842u);
ST(u32,4,(8547128u),6061936u,5897852u);
ST(u32,4,(8547132u),6066416u,5897862u);
ST(u32,4,(8547136u),6070896u,5897872u);
ST(u32,4,(8547140u),6073472u,5897882u);
ST(u32,4,(8547144u),6078112u,5897892u);
L59feae:steps+=51;
ST(u32,4,(8547148u),6081424u,5897902u);
ST(u32,4,(8547152u),6087056u,5897912u);
ST(u32,4,(8547156u),6092656u,5897922u);
ST(u32,4,(8547160u),6100656u,5897932u);
ST(u32,4,(8547164u),6106448u,5897942u);
ST(u32,4,(8547168u),6114624u,5897952u);
ST(u32,4,(8547172u),6117776u,5897962u);
ST(u32,4,(8547176u),6122944u,5897972u);
ST(u32,4,(8547180u),6126256u,5897982u);
ST(u32,4,(8547184u),6131872u,5897992u);
ST(u32,4,(8547188u),6137504u,5898002u);
ST(u32,4,(8547192u),6145552u,5898012u);
ST(u32,4,(8547196u),6151456u,5898022u);
ST(u32,4,(8547200u),6159696u,5898032u);
ST(u32,4,(8547204u),6159920u,5898042u);
ST(u32,4,(8547208u),6160144u,5898052u);
ST(u32,4,(8547212u),6160368u,5898062u);
ST(u32,4,(8547216u),6160592u,5898072u);
ST(u32,4,(8547220u),6164928u,5898082u);
ST(u32,4,(8547224u),6169264u,5898092u);
ST(u32,4,(8547228u),6173760u,5898102u);
ST(u32,4,(8547232u),6178256u,5898112u);
ST(u32,4,(8547236u),6178480u,5898122u);
ST(u32,4,(8547240u),6178704u,5898132u);
ST(u32,4,(8547244u),6178928u,5898142u);
ST(u32,4,(8547248u),6179152u,5898152u);
ST(u32,4,(8547252u),6183488u,5898162u);
ST(u32,4,(8547256u),6187824u,5898172u);
ST(u32,4,(8547260u),6192320u,5898182u);
ST(u32,4,(8547264u),6196816u,5898192u);
ST(u32,4,(8547268u),6199488u,5898202u);
ST(u32,4,(8547272u),6204384u,5898212u);
ST(u32,4,(8547276u),6207920u,5898222u);
ST(u32,4,(8547280u),6213760u,5898232u);
ST(u32,4,(8547284u),6219584u,5898242u);
ST(u32,4,(8547288u),6227776u,5898252u);
ST(u32,4,(8547292u),6233776u,5898262u);
ST(u32,4,(8547296u),6242192u,5898272u);
ST(u32,4,(8547300u),6245472u,5898282u);
ST(u32,4,(8547304u),6250816u,5898292u);
ST(u32,4,(8547308u),6254336u,5898302u);
ST(u32,4,(8547312u),6260192u,5898312u);
ST(u32,4,(8547316u),6266080u,5898322u);
ST(u32,4,(8547320u),6274304u,5898332u);
ST(u32,4,(8547324u),6280352u,5898342u);
ST(u32,4,(8547328u),6288800u,5898352u);
ST(u32,4,(8547332u),6289024u,5898362u);
ST(u32,4,(8547336u),6289248u,5898372u);
ST(u32,4,(8547340u),6289472u,5898382u);
ST(u32,4,(8547344u),6289696u,5898392u);
ST(u32,4,(8547348u),6293968u,5898402u);
L5a00ac:steps+=27;
ST(u32,4,(8547352u),6298240u,5898412u);
ST(u32,4,(8547356u),6302656u,5898422u);
ST(u32,4,(8547360u),6307072u,5898432u);
ST(u32,4,(8547364u),6307296u,5898442u);
ST(u32,4,(8547368u),6307520u,5898452u);
ST(u32,4,(8547372u),6307744u,5898462u);
ST(u32,4,(8547376u),6307968u,5898472u);
ST(u32,4,(8547380u),6312240u,5898482u);
ST(u32,4,(8547384u),6316512u,5898492u);
ST(u32,4,(8547388u),6320928u,5898502u);
ST(u32,4,(8547392u),6325344u,5898512u);
ST(u32,4,(8547396u),6328016u,5898522u);
ST(u32,4,(8547400u),6332912u,5898532u);
ST(u32,4,(8547404u),6336432u,5898542u);
ST(u32,4,(8547408u),6342144u,5898552u);
ST(u32,4,(8547412u),6347792u,5898562u);
ST(u32,4,(8547416u),6355952u,5898572u);
ST(u32,4,(8547420u),6361840u,5898582u);
ST(u32,4,(8547424u),6370192u,5898592u);
ST(u32,4,(8547428u),6373520u,5898602u);
ST(u32,4,(8547432u),6378848u,5898612u);
ST(u32,4,(8547436u),6382320u,5898622u);
ST(u32,4,(8547440u),6388128u,5898632u);
ST(u32,4,(8547444u),6393856u,5898642u);
ST(u32,4,(8547448u),6402016u,5898652u);
ST(u32,4,(8547452u),6407936u,5898662u);
{pc=LD(u32,4,r4,5898672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a01c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5898688u:goto L5a01c0;
case 5898723u:goto L5a01e3;
case 5898727u:goto L5a01e7;
case 5898735u:goto L5a01ef;
case 5898745u:goto L5a01f9;
case 5898753u:goto L5a0201;
case 5898759u:goto L5a0207;
case 5898787u:goto L5a0223;
case 5898817u:goto L5a0241;
case 5898847u:goto L5a025f;
case 5898854u:goto L5a0266;
case 5898886u:goto L5a0286;
case 5898893u:goto L5a028d;
case 5898897u:goto L5a0291;
default:goto out_flags;}
L5a01c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5898688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5898697u);
r2=LD(u32,4,(4u+r0),5898700u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5898703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5898706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5898707u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5898708u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,5898717u);
if(((sf^of)|zf))goto L5a01e7;
L5a01e3:steps+=2;
r1=r6;
r6=r0;
L5a01e7:steps+=3;
r0=LD(u32,4,(4u+r6),5898727u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5898730u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a01f9;
L5a01ef:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,5898739u);
r7=r0;
L5a01f9:steps+=3;
r2=LD(u32,4,(4u+r1),5898745u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5898748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a0207;
L5a0201:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5a0207:steps+=8;
r0=LD(u32,4,(4u+r7),5898759u);
r2=LD(u32,4,(4u+r1),5898762u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5a0291;
L5a0223:steps+=11;
r2=LD(u32,4,(4u+r1),5898787u);
r3=LD(u32,4,(0u+r1),5898790u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5898794u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5898799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5898800u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5898801u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5898806u);r4=p;}
ST(u32,4,(44u+r4),r3,5898808u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5898817u,5898812u);r4=p;pc=t;goto out;}
L5a0241:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),5898821u);
ST(u32,4,(12u+r4),r0,5898825u);
r0=LD(u32,4,(0u+r2),5898829u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5898834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5898835u);r4=p;}
r0=LD(u32,4,(20u+r4),5898836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5898840u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5898841u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5898847u,5898842u);r4=p;pc=t;goto out;}
L5a025f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5898854u,5898849u);r4=p;pc=t;goto out;}
L5a0266:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),5898856u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5898859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,5898866u);
r0=r1;
r1=LD(u32,4,(20u+r4),5898872u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5898876u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5898878u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5898879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5898880u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5898886u,5898881u);r4=p;pc=t;goto out;}
L5a0286:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5898893u,5898888u);r4=p;pc=t;goto out;}
L5a028d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5898893u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a0291:steps+=6;
{u32 x=LD(u32,4,r4,5898897u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5898898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5898899u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5898902u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5898903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a02a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5898912u:goto L5a02a0;
case 5898947u:goto L5a02c3;
case 5898951u:goto L5a02c7;
case 5898959u:goto L5a02cf;
case 5898969u:goto L5a02d9;
case 5898977u:goto L5a02e1;
case 5898983u:goto L5a02e7;
case 5899011u:goto L5a0303;
case 5899041u:goto L5a0321;
case 5899071u:goto L5a033f;
case 5899078u:goto L5a0346;
case 5899110u:goto L5a0366;
case 5899117u:goto L5a036d;
case 5899121u:goto L5a0371;
default:goto out_flags;}
L5a02a0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5898912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5898921u);
r2=LD(u32,4,(4u+r0),5898924u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5898927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5898930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5898931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5898932u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,5898941u);
if(((sf^of)|zf))goto L5a02c7;
L5a02c3:steps+=2;
r1=r6;
r6=r0;
L5a02c7:steps+=3;
r0=LD(u32,4,(4u+r6),5898951u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5898954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a02d9;
L5a02cf:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,5898963u);
r7=r0;
L5a02d9:steps+=3;
r2=LD(u32,4,(4u+r1),5898969u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5898972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a02e7;
L5a02e1:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5a02e7:steps+=8;
r0=LD(u32,4,(4u+r7),5898983u);
r2=LD(u32,4,(4u+r1),5898986u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5a0371;
L5a0303:steps+=11;
r2=LD(u32,4,(4u+r1),5899011u);
r3=LD(u32,4,(0u+r1),5899014u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5899018u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899024u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5899025u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5899030u);r4=p;}
ST(u32,4,(44u+r4),r3,5899032u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5899041u,5899036u);r4=p;pc=t;goto out;}
L5a0321:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),5899045u);
ST(u32,4,(12u+r4),r0,5899049u);
r0=LD(u32,4,(0u+r2),5899053u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899059u);r4=p;}
r0=LD(u32,4,(20u+r4),5899060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5899065u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5899071u,5899066u);r4=p;pc=t;goto out;}
L5a033f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5899078u,5899073u);r4=p;pc=t;goto out;}
L5a0346:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),5899080u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5899083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,5899090u);
r0=r1;
r1=LD(u32,4,(20u+r4),5899096u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5899100u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5899102u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899104u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5899110u,5899105u);r4=p;pc=t;goto out;}
L5a0366:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5899117u,5899112u);r4=p;pc=t;goto out;}
L5a036d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5899117u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a0371:steps+=6;
{u32 x=LD(u32,4,r4,5899121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5899122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5899123u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5899126u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5899127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a0380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5899136u:goto L5a0380;
case 5899171u:goto L5a03a3;
case 5899175u:goto L5a03a7;
case 5899183u:goto L5a03af;
case 5899193u:goto L5a03b9;
case 5899201u:goto L5a03c1;
case 5899207u:goto L5a03c7;
case 5899235u:goto L5a03e3;
case 5899265u:goto L5a0401;
case 5899295u:goto L5a041f;
case 5899302u:goto L5a0426;
case 5899334u:goto L5a0446;
case 5899341u:goto L5a044d;
case 5899345u:goto L5a0451;
default:goto out_flags;}
L5a0380:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5899136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5899145u);
r2=LD(u32,4,(4u+r0),5899148u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5899151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5899154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5899155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5899156u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,5899165u);
if(((sf^of)|zf))goto L5a03a7;
L5a03a3:steps+=2;
r1=r6;
r6=r0;
L5a03a7:steps+=3;
r0=LD(u32,4,(4u+r6),5899175u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5899178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a03b9;
L5a03af:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,5899187u);
r7=r0;
L5a03b9:steps+=3;
r2=LD(u32,4,(4u+r1),5899193u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5899196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a03c7;
L5a03c1:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5a03c7:steps+=8;
r0=LD(u32,4,(4u+r7),5899207u);
r2=LD(u32,4,(4u+r1),5899210u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5a0451;
L5a03e3:steps+=11;
r2=LD(u32,4,(4u+r1),5899235u);
r3=LD(u32,4,(0u+r1),5899238u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5899242u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899248u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5899249u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5899254u);r4=p;}
ST(u32,4,(44u+r4),r3,5899256u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5899265u,5899260u);r4=p;pc=t;goto out;}
L5a0401:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),5899269u);
ST(u32,4,(12u+r4),r0,5899273u);
r0=LD(u32,4,(0u+r2),5899277u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899283u);r4=p;}
r0=LD(u32,4,(20u+r4),5899284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899288u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5899289u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5899295u,5899290u);r4=p;pc=t;goto out;}
L5a041f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5899302u,5899297u);r4=p;pc=t;goto out;}
L5a0426:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),5899304u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5899307u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,5899314u);
r0=r1;
r1=LD(u32,4,(20u+r4),5899320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5899324u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5899326u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899328u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5899334u,5899329u);r4=p;pc=t;goto out;}
L5a0446:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5899341u,5899336u);r4=p;pc=t;goto out;}
L5a044d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5899341u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a0451:steps+=6;
{u32 x=LD(u32,4,r4,5899345u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5899346u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5899347u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5899350u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5899351u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a0460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5899360u:goto L5a0460;
case 5899395u:goto L5a0483;
case 5899399u:goto L5a0487;
case 5899407u:goto L5a048f;
case 5899417u:goto L5a0499;
case 5899425u:goto L5a04a1;
case 5899431u:goto L5a04a7;
case 5899459u:goto L5a04c3;
case 5899489u:goto L5a04e1;
case 5899519u:goto L5a04ff;
case 5899526u:goto L5a0506;
case 5899558u:goto L5a0526;
case 5899565u:goto L5a052d;
case 5899569u:goto L5a0531;
default:goto out_flags;}
L5a0460:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5899360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5899369u);
r2=LD(u32,4,(4u+r0),5899372u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5899375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5899378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5899379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5899380u);r4=p;}
r6=(32u+r0);
r7=(64u+r0);
r1=r0;
ST(u32,4,(12u+r4),r7,5899389u);
if(((sf^of)|zf))goto L5a0487;
L5a0483:steps+=2;
r1=r6;
r6=r0;
L5a0487:steps+=3;
r0=LD(u32,4,(4u+r6),5899399u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5899402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a0499;
L5a048f:steps+=4;
r0=r6;
r6=r7;
ST(u32,4,(12u+r4),r0,5899411u);
r7=r0;
L5a0499:steps+=3;
r2=LD(u32,4,(4u+r1),5899417u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5899420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a04a7;
L5a04a1:steps+=3;
r0=r1;
r1=r6;
r6=r0;
L5a04a7:steps+=8;
r0=LD(u32,4,(4u+r7),5899431u);
r2=LD(u32,4,(4u+r1),5899434u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5a0531;
L5a04c3:steps+=11;
r2=LD(u32,4,(4u+r1),5899459u);
r3=LD(u32,4,(0u+r1),5899462u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5899466u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899472u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5899473u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5899478u);r4=p;}
ST(u32,4,(44u+r4),r3,5899480u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5899489u,5899484u);r4=p;pc=t;goto out;}
L5a04e1:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(12u+r4),5899493u);
ST(u32,4,(12u+r4),r0,5899497u);
r0=LD(u32,4,(0u+r2),5899501u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899506u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899507u);r4=p;}
r0=LD(u32,4,(20u+r4),5899508u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899512u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5899513u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5899519u,5899514u);r4=p;pc=t;goto out;}
L5a04ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5899526u,5899521u);r4=p;pc=t;goto out;}
L5a0506:steps+=14;
r1=r0;
r0=LD(u32,4,(4u+r6),5899528u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5899531u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
ST(u32,4,(20u+r4),r2,5899538u);
r0=r1;
r1=LD(u32,4,(20u+r4),5899544u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5899548u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5899550u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899551u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899552u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5899558u,5899553u);r4=p;pc=t;goto out;}
L5a0526:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5899565u,5899560u);r4=p;pc=t;goto out;}
L5a052d:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5899565u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5a0531:steps+=6;
{u32 x=LD(u32,4,r4,5899569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5899570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5899571u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5899574u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5899575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5a0540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5899584u:goto L5a0540;
case 5899639u:goto L5a0577;
case 5899647u:goto L5a057f;
case 5899655u:goto L5a0587;
case 5899672u:goto L5a0598;
case 5899680u:goto L5a05a0;
case 5899690u:goto L5a05aa;
case 5899733u:goto L5a05d5;
case 5899769u:goto L5a05f9;
case 5899803u:goto L5a061b;
case 5899810u:goto L5a0622;
case 5899840u:goto L5a0640;
case 5899847u:goto L5a0647;
case 5899877u:goto L5a0665;
case 5899884u:goto L5a066c;
case 5899914u:goto L5a068a;
case 5899921u:goto L5a0691;
case 5899951u:goto L5a06af;
case 5899958u:goto L5a06b6;
case 5900013u:goto L5a06ed;
case 5900020u:goto L5a06f4;
case 5900040u:goto L5a0708;
case 5900079u:goto L5a072f;
case 5900086u:goto L5a0736;
case 5900135u:goto L5a0767;
case 5900142u:goto L5a076e;
case 5900191u:goto L5a079f;
case 5900198u:goto L5a07a6;
case 5900244u:goto L5a07d4;
case 5900251u:goto L5a07db;
case 5900291u:goto L5a0803;
case 5900298u:goto L5a080a;
case 5900333u:goto L5a082d;
case 5900370u:goto L5a0852;
case 5900377u:goto L5a0859;
case 5900419u:goto L5a0883;
case 5900426u:goto L5a088a;
case 5900464u:goto L5a08b0;
case 5900471u:goto L5a08b7;
case 5900513u:goto L5a08e1;
case 5900520u:goto L5a08e8;
case 5900558u:goto L5a090e;
case 5900565u:goto L5a0915;
case 5900607u:goto L5a093f;
case 5900614u:goto L5a0946;
case 5900646u:goto L5a0966;
case 5900653u:goto L5a096d;
case 5900695u:goto L5a0997;
case 5900702u:goto L5a099e;
case 5900746u:goto L5a09ca;
case 5900781u:goto L5a09ed;
case 5900790u:goto L5a09f6;
case 5900797u:goto L5a09fd;
case 5900818u:goto L5a0a12;
case 5900825u:goto L5a0a19;
case 5900849u:goto L5a0a31;
case 5900860u:goto L5a0a3c;
case 5900974u:goto L5a0aae;
case 5901028u:goto L5a0ae4;
case 5901035u:goto L5a0aeb;
case 5901075u:goto L5a0b13;
case 5901082u:goto L5a0b1a;
case 5901114u:goto L5a0b3a;
case 5901121u:goto L5a0b41;
case 5901153u:goto L5a0b61;
case 5901160u:goto L5a0b68;
case 5901207u:goto L5a0b97;
case 5901218u:goto L5a0ba2;
case 5901264u:goto L5a0bd0;
case 5901276u:goto L5a0bdc;
case 5901498u:goto L5a0cba;
case 5901499u:goto L5a0cbb;
case 5901558u:goto L5a0cf6;
case 5901644u:goto L5a0d4c;
case 5901649u:goto L5a0d51;
case 5901655u:goto L5a0d57;
case 5901666u:goto L5a0d62;
case 5901766u:goto L5a0dc6;
case 5901820u:goto L5a0dfc;
case 5901827u:goto L5a0e03;
case 5901870u:goto L5a0e2e;
case 5901877u:goto L5a0e35;
case 5901909u:goto L5a0e55;
case 5901916u:goto L5a0e5c;
case 5901948u:goto L5a0e7c;
case 5901955u:goto L5a0e83;
case 5902002u:goto L5a0eb2;
case 5902013u:goto L5a0ebd;
case 5902059u:goto L5a0eeb;
case 5902071u:goto L5a0ef7;
case 5902293u:goto L5a0fd5;
case 5902294u:goto L5a0fd6;
case 5902353u:goto L5a1011;
case 5902443u:goto L5a106b;
case 5902464u:goto L5a1080;
case 5902500u:goto L5a10a4;
case 5902532u:goto L5a10c4;
case 5902539u:goto L5a10cb;
case 5902563u:goto L5a10e3;
case 5902579u:goto L5a10f3;
case 5902590u:goto L5a10fe;
case 5902705u:goto L5a1171;
case 5902759u:goto L5a11a7;
case 5902766u:goto L5a11ae;
case 5902806u:goto L5a11d6;
case 5902813u:goto L5a11dd;
case 5902845u:goto L5a11fd;
case 5902852u:goto L5a1204;
case 5902884u:goto L5a1224;
case 5902891u:goto L5a122b;
case 5902938u:goto L5a125a;
case 5902949u:goto L5a1265;
case 5902995u:goto L5a1293;
case 5903007u:goto L5a129f;
case 5903229u:goto L5a137d;
case 5903230u:goto L5a137e;
case 5903289u:goto L5a13b9;
case 5903375u:goto L5a140f;
case 5903382u:goto L5a1416;
case 5903388u:goto L5a141c;
case 5903399u:goto L5a1427;
case 5903513u:goto L5a1499;
case 5903567u:goto L5a14cf;
case 5903574u:goto L5a14d6;
case 5903614u:goto L5a14fe;
case 5903621u:goto L5a1505;
case 5903653u:goto L5a1525;
case 5903660u:goto L5a152c;
case 5903692u:goto L5a154c;
case 5903699u:goto L5a1553;
case 5903746u:goto L5a1582;
case 5903757u:goto L5a158d;
case 5903803u:goto L5a15bb;
case 5903815u:goto L5a15c7;
case 5904037u:goto L5a16a5;
case 5904038u:goto L5a16a6;
case 5904097u:goto L5a16e1;
case 5904183u:goto L5a1737;
default:goto out_flags;}
L5a0540:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5899584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5899596u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5899602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5899603u);r4=p;}
ST(u32,4,(36u+r4),r0,5899604u);
r0=LD(u32,4,(8u+r5),5899608u);
r2=LD(u32,4,(4u+r0),5899611u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5899614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5899620u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(36u+r4),r1,5899626u);
ST(u32,4,(160u+r4),r7,5899630u);
if(((sf^of)|zf))goto L5a057f;
L5a0577:steps+=3;
r6=r1;
ST(u32,4,(36u+r4),r0,5899641u);
r1=r0;
L5a057f:steps+=3;
r0=LD(u32,4,(4u+r1),5899647u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5899650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a0598;
L5a0587:steps+=4;
ST(u32,4,(36u+r4),r7,5899655u);
ST(u32,4,(160u+r4),r1,5899659u);
r7=r1;
r1=LD(u32,4,(36u+r4),5899668u);
L5a0598:steps+=3;
r2=LD(u32,4,(4u+r6),5899672u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5899675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a05aa;
L5a05a0:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(36u+r4),r0,5899684u);
r1=r0;
L5a05aa:steps+=10;
r0=LD(u32,4,(4u+r6),5899690u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5899699u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5899716u);
ST(u32,4,(176u+r4),r7,5899720u);
if(zf)goto L5a1737;
L5a05d5:steps+=12;
r1=LD(u32,4,(4u+r1),5899733u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,5899745u);
r1=LD(u32,4,(4u+r6),5899749u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899756u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5899757u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5899762u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5899769u,5899764u);r4=p;pc=t;goto out;}
L5a05f9:steps+=13;
r1=LD(u32,4,(0u+r6),5899769u);
r7=r0;
r0=LD(u32,4,(160u+r4),5899773u);
r0=LD(u32,4,(0u+r0),5899780u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5899784u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5899788u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899789u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899790u);r4=p;}
ST(u32,4,(140u+r4),r1,5899791u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5899803u,5899798u);r4=p;pc=t;goto out;}
L5a061b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5899810u,5899805u);r4=p;pc=t;goto out;}
L5a0622:steps+=10;
r1=LD(u32,4,(160u+r4),5899810u);
ST(u32,4,(184u+r4),r0,5899817u);
r0=LD(u32,4,(8u+r1),5899824u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5899827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5899830u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5899832u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899834u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5899840u,5899835u);r4=p;pc=t;goto out;}
L5a0640:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5899847u,5899842u);r4=p;pc=t;goto out;}
L5a0647:steps+=10;
r2=LD(u32,4,(160u+r4),5899847u);
ST(u32,4,(188u+r4),r0,5899854u);
r0=LD(u32,4,(12u+r2),5899861u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5899864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5899867u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5899869u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899871u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5899877u,5899872u);r4=p;pc=t;goto out;}
L5a0665:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5899884u,5899879u);r4=p;pc=t;goto out;}
L5a066c:steps+=10;
ST(u32,4,(196u+r4),r0,5899884u);
r0=LD(u32,4,(160u+r4),5899891u);
r0=LD(u32,4,(16u+r0),5899898u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5899901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5899904u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5899906u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899908u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5899914u,5899909u);r4=p;pc=t;goto out;}
L5a068a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5899921u,5899916u);r4=p;pc=t;goto out;}
L5a0691:steps+=10;
r1=LD(u32,4,(160u+r4),5899921u);
ST(u32,4,(180u+r4),r0,5899928u);
r0=LD(u32,4,(20u+r1),5899935u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5899938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5899941u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5899943u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899945u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5899951u,5899946u);r4=p;pc=t;goto out;}
L5a06af:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5899958u,5899953u);r4=p;pc=t;goto out;}
L5a06b6:steps+=18;
r2=LD(u32,4,(36u+r4),5899958u);
ST(u32,4,(192u+r4),r0,5899962u);
r0=LD(u32,4,(4u+r2),5899969u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5899972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(184u+r4),5899978u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5899988u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5899989u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5899990u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5899991u);r4=p;}
ST(u32,4,(64u+r4),r1,5899992u);
ST(u32,4,(68u+r4),r7,5899996u);
ST(u32,4,(96u+r4),r0,5900000u);
ST(u32,4,(100u+r4),r2,5900004u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900013u,5900008u);r4=p;pc=t;goto out;}
L5a06ed:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900020u,5900015u);r4=p;pc=t;goto out;}
L5a06f4:steps+=5;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5900020u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),5900024u);
{u32 x=LD(u32,4,(0u+r1),5900028u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5900030u);
if(zf)goto L5a1737;
L5a0708:steps+=14;
r0=LD(u32,4,(12u+r4),5900040u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5900047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(84u+r4),5900053u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5900057u);r4=p;}
r3=r0;
r0=LD(u32,4,(84u+r4),5900060u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5900064u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900066u);r4=p;}
ST(u32,4,(164u+r4),r7,5900067u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900079u,5900074u);r4=p;pc=t;goto out;}
L5a072f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900086u,5900081u);r4=p;pc=t;goto out;}
L5a0736:steps+=13;
{u32 x=r0,y=(LD(u32,4,(124u+r4),5900086u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),5900090u);
ST(u32,4,(28u+r4),r0,5900093u);
r0=LD(u32,4,(188u+r4),5900097u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5900105u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5900106u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900108u);r4=p;}
ST(u32,4,(152u+r4),r0,5900109u);
ST(u32,4,(156u+r4),r2,5900116u);
ST(u32,4,(128u+r4),r1,5900123u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900135u,5900130u);r4=p;pc=t;goto out;}
L5a0767:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900142u,5900137u);r4=p;pc=t;goto out;}
L5a076e:steps+=13;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5900142u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),5900146u);
ST(u32,4,(60u+r4),r0,5900149u);
r0=LD(u32,4,(196u+r4),5900153u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5900161u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5900162u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900163u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900164u);r4=p;}
ST(u32,4,(144u+r4),r0,5900165u);
ST(u32,4,(148u+r4),r2,5900172u);
ST(u32,4,(136u+r4),r1,5900179u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900191u,5900186u);r4=p;pc=t;goto out;}
L5a079f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900198u,5900193u);r4=p;pc=t;goto out;}
L5a07a6:steps+=13;
{u32 x=r0,y=(LD(u32,4,(120u+r4),5900198u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),5900202u);
ST(u32,4,(64u+r4),r0,5900205u);
r0=LD(u32,4,(180u+r4),5900209u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5900217u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5900218u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900220u);r4=p;}
ST(u32,4,(216u+r4),r0,5900221u);
ST(u32,4,(220u+r4),r2,5900228u);
ST(u32,4,(32u+r4),r1,5900235u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900244u,5900239u);r4=p;pc=t;goto out;}
L5a07d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900251u,5900246u);r4=p;pc=t;goto out;}
L5a07db:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5900251u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r6),5900255u);
ST(u32,4,(68u+r4),r0,5900258u);
r0=LD(u32,4,(192u+r4),5900262u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5900270u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5900271u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900272u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900273u);r4=p;}
ST(u32,4,(112u+r4),r0,5900274u);
ST(u32,4,(116u+r4),r2,5900278u);
ST(u32,4,(60u+r4),r6,5900282u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900291u,5900286u);r4=p;pc=t;goto out;}
L5a0803:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900298u,5900293u);r4=p;pc=t;goto out;}
L5a080a:steps+=12;
r2=LD(u32,4,(36u+r4),5900298u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5900304u);
r0=LD(u32,4,(0u+r2),5900308u);
ST(u32,4,(116u+r4),r0,5900310u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5900314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900320u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5900321u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5900326u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5900333u,5900328u);r4=p;pc=t;goto out;}
L5a082d:steps+=11;
r1=LD(u32,4,(48u+r4),5900333u);
r7=r0;
r0=LD(u32,4,(52u+r4),5900339u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900343u);r4=p;}
r0=LD(u32,4,(140u+r4),5900344u);
ST(u32,4,(88u+r4),r2,5900351u);
r2=LD(u32,4,(144u+r4),5900355u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5900362u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900364u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900370u,5900365u);r4=p;pc=t;goto out;}
L5a0852:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900377u,5900372u);r4=p;pc=t;goto out;}
L5a0859:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5900379u);
r1=r0;
r0=LD(u32,4,(8u+r2),5900385u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(112u+r4),5900395u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5900406u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900410u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5900411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5900412u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5900413u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900419u,5900414u);r4=p;pc=t;goto out;}
L5a0883:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900426u,5900421u);r4=p;pc=t;goto out;}
L5a088a:steps+=10;
r1=LD(u32,4,(48u+r4),5900426u);
r2=LD(u32,4,(132u+r4),5900430u);
ST(u32,4,(164u+r4),r0,5900437u);
r0=LD(u32,4,(52u+r4),5900444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900448u);r4=p;}
r0=LD(u32,4,(132u+r4),5900449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5900456u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900457u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900458u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900464u,5900459u);r4=p;pc=t;goto out;}
L5a08b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900471u,5900466u);r4=p;pc=t;goto out;}
L5a08b7:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5900473u);
r1=r0;
r0=LD(u32,4,(12u+r2),5900479u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(120u+r4),5900489u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5900500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900504u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5900505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5900506u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5900507u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900513u,5900508u);r4=p;pc=t;goto out;}
L5a08e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900520u,5900515u);r4=p;pc=t;goto out;}
L5a08e8:steps+=10;
ST(u32,4,(168u+r4),r0,5900520u);
r0=LD(u32,4,(52u+r4),5900527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900531u);r4=p;}
r1=LD(u32,4,(52u+r4),5900532u);
r2=LD(u32,4,(208u+r4),5900536u);
r0=LD(u32,4,(204u+r4),5900543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5900550u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900551u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900552u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900558u,5900553u);r4=p;pc=t;goto out;}
L5a090e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900565u,5900560u);r4=p;pc=t;goto out;}
L5a0915:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5900567u);
r1=r0;
r0=LD(u32,4,(16u+r2),5900573u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(16u+r4),5900583u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5900594u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900598u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5900599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5900600u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5900601u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900607u,5900602u);r4=p;pc=t;goto out;}
L5a093f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900614u,5900609u);r4=p;pc=t;goto out;}
L5a0946:steps+=10;
r1=LD(u32,4,(48u+r4),5900614u);
r2=LD(u32,4,(100u+r4),5900618u);
ST(u32,4,(172u+r4),r0,5900622u);
r0=LD(u32,4,(52u+r4),5900629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900633u);r4=p;}
r0=LD(u32,4,(100u+r4),5900634u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5900638u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900639u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900640u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900646u,5900641u);r4=p;pc=t;goto out;}
L5a0966:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900653u,5900648u);r4=p;pc=t;goto out;}
L5a096d:steps+=19;
r6=r2;
r2=LD(u32,4,(36u+r4),5900655u);
r1=r0;
r0=LD(u32,4,(20u+r2),5900661u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5900671u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5900682u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900686u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5900687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5900688u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5900689u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900695u,5900690u);r4=p;pc=t;goto out;}
L5a0997:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900702u,5900697u);r4=p;pc=t;goto out;}
L5a099e:steps+=11;
r1=LD(u32,4,(12u+r4),5900702u);
r2=LD(u32,4,(12u+r5),5900706u);
ST(u32,4,(156u+r4),r0,5900709u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5900718u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(72u+r4),r0,5900726u);
r0=LD(u32,4,(88u+r4),5900730u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5900736u);
if(zf)goto L5a106b;
L5a09ca:steps+=12;
r0=LD(u32,4,(116u+r4),5900746u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),5900750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5900754u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5900759u);r4=p;}
r7=r2;
r2=LD(u32,4,(52u+r4),5900762u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900766u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5900767u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5900772u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5900781u,5900776u);r4=p;pc=t;goto out;}
L5a09ed:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900782u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5900783u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5900784u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900790u,5900785u);r4=p;pc=t;goto out;}
L5a09f6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900797u,5900792u);r4=p;pc=t;goto out;}
L5a09fd:steps+=8;
r1=LD(u32,4,(148u+r4),5900797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5900804u);r4=p;}
ST(u32,4,(36u+r4),r0,5900805u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5900810u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5900811u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5900812u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5900818u,5900813u);r4=p;pc=t;goto out;}
L5a0a12:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5900825u,5900820u);r4=p;pc=t;goto out;}
L5a0a19:steps+=7;
r2=LD(u32,4,(36u+r4),5900825u);
r1=r0;
r0=LD(u32,4,(0u+r2),5900831u);
r2=LD(u32,4,(92u+r4),5900833u);
{u32 x=r1,y=(LD(u32,4,(124u+r4),5900837u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a0d51;
L5a0a31:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5900849u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a106b;
L5a0a3c:steps+=24;
r0=LD(u32,4,(164u+r4),5900860u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5900868u);
r0=LD(u32,4,(168u+r4),5900875u);
ST(u32,4,(132u+r4),r2,5900882u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5900890u);
r0=LD(u32,4,(172u+r4),5900897u);
ST(u32,4,(140u+r4),r2,5900904u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5900912u);
r0=LD(u32,4,(156u+r4),5900916u);
ST(u32,4,(84u+r4),r2,5900923u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5900928u);
r0=LD(u32,4,(40u+r4),5900932u);
ST(u32,4,(52u+r4),r2,5900936u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(28u+r4),5900947u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r2,5900962u);
ST(u32,4,(112u+r4),r1,5900966u);
ST(u32,4,(120u+r4),r0,5900970u);
L5a0aae:steps+=15;
r7=LD(u32,4,(120u+r4),5900974u);
r1=LD(u32,4,(132u+r4),5900978u);
{u32 x=LD(u32,4,(24u+r4),5900985u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5900985u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5900998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5901003u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5901006u);r4=p;}
ST(u32,4,(156u+r4),r2,5901007u);
r2=LD(u32,4,(136u+r4),5901014u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5901021u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5901022u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5901028u,5901023u);r4=p;pc=t;goto out;}
L5a0ae4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5901035u,5901030u);r4=p;pc=t;goto out;}
L5a0aeb:steps+=11;
r1=LD(u32,4,(140u+r4),5901035u);
r2=LD(u32,4,(136u+r4),5901042u);
r6=r0;
r0=LD(u32,4,(148u+r4),5901051u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5901058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5901062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5901063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5901064u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5901065u);r4=p;}
ST(u32,4,(36u+r4),r6,5901066u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5901075u,5901070u);r4=p;pc=t;goto out;}
L5a0b13:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5901082u,5901077u);r4=p;pc=t;goto out;}
L5a0b1a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5901082u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5901086u);
r2=LD(u32,4,(80u+r4),5901090u);
ST(u32,4,(96u+r4),r0,5901094u);
r0=LD(u32,4,(148u+r4),5901098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5901105u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5901106u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5901107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5901108u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5901114u,5901109u);r4=p;pc=t;goto out;}
L5a0b3a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5901121u,5901116u);r4=p;pc=t;goto out;}
L5a0b41:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5901121u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5901125u);
r2=LD(u32,4,(48u+r4),5901129u);
ST(u32,4,(12u+r4),r0,5901133u);
r0=LD(u32,4,(148u+r4),5901137u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5901144u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5901145u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5901146u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5901147u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5901153u,5901148u);r4=p;pc=t;goto out;}
L5a0b61:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5901160u,5901155u);r4=p;pc=t;goto out;}
L5a0b68:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5901160u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(112u+r4),5901164u);
r1=LD(u32,4,(72u+r4),5901168u);
ST(u32,4,(16u+r4),r0,5901172u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(108u+r4),r0,5901197u);
if(((sf^of)|zf))goto L5a0cf6;
L5a0b97:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a0bd0;
L5a0ba2:steps+=12;
r1=LD(u32,4,(12u+r4),5901218u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(18u+r4),5901224u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),5901236u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5901257u);
goto L5a0cbb;
L5a0bd0:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a0cba;
L5a0bdc:steps+=64;
r7=LD(u32,4,(0u+r0),5901276u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(200u+r4),r7,5901281u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(200u+r4),5901318u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(116u+r4),r2,5901335u);
r2=LD(u32,4,(16u+r4),5901339u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5901359u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5901359u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5901361u);
ST(u32,4,(44u+r4),r1,5901365u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5901372u);
r2=LD(u32,4,(12u+r4),5901374u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5901394u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(96u+r4),5901405u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5901420u;if(X->exec(X->cpu,1,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5901420u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(108u+r4),5901434u);
r0=LD(u32,4,(0u+r0),5901438u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(116u+r4),5901456u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5901463u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5901467u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5901467u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5901469u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(20u+r4),5901488u);
ST(u32,4,(0u+r2),r1,5901492u);
r0=r2;
goto L5a0cbb;
L5a0cba:steps+=1;

L5a0cbb:steps+=12;
r1=LD(u32,4,(168u+r4),5901499u);
{u32 x=LD(u32,4,(96u+r4),5901506u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5901506u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5901510u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(172u+r4),5901517u);
r1=LD(u32,4,(156u+r4),5901524u);
{u32 x=LD(u32,4,(12u+r4),5901531u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5901531u);}
{u32 x=LD(u32,4,(16u+r4),5901535u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5901535u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5901544u);
ST(u32,4,(20u+r4),r6,5901548u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5901207u;goto out_flags;}goto L5a0b97;}
L5a0cf6:steps+=17;
r0=LD(u32,4,(184u+r4),5901558u);
{u32 x=LD(u32,4,(28u+r4),5901565u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5901565u);}
{u32 x=LD(u32,4,(120u+r4),5901569u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5901569u);}
r2=LD(u32,4,(32u+r4),5901573u);
r0=LD(u32,4,(124u+r4),5901577u);
r1=LD(u32,4,(188u+r4),5901581u);
{u32 x=LD(u32,4,(112u+r4),5901588u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5901588u);}
{u32 x=LD(u32,4,(72u+r4),5901592u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5901592u);}
{u32 x=LD(u32,4,(60u+r4),5901596u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5901596u);}
r2=LD(u32,4,(196u+r4),5901600u);
r0=LD(u32,4,(180u+r4),5901607u);
r1=LD(u32,4,(192u+r4),5901614u);
{u32 x=LD(u32,4,(64u+r4),5901621u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5901621u);}
{u32 x=LD(u32,4,(68u+r4),5901625u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5901625u);}
{u32 x=LD(u32,4,(76u+r4),5901629u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5901629u);}
{u32 x=LD(u32,4,(24u+r4),5901633u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5900974u;goto out_flags;}goto L5a0aae;}
L5a0d4c:steps+=1;
goto L5a106b;
L5a0d51:steps+=1;
if(((sf^of)|zf))goto L5a106b;
L5a0d57:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5901655u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a106b;
L5a0d62:steps+=21;
r0=LD(u32,4,(164u+r4),5901666u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5901674u);
r0=LD(u32,4,(168u+r4),5901681u);
ST(u32,4,(132u+r4),r2,5901688u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5901696u);
r0=LD(u32,4,(172u+r4),5901703u);
ST(u32,4,(140u+r4),r2,5901710u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5901718u);
r0=LD(u32,4,(156u+r4),5901722u);
ST(u32,4,(84u+r4),r2,5901729u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5901734u);
r2=LD(u32,4,(28u+r4),5901738u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,5901754u);
ST(u32,4,(112u+r4),r2,5901758u);
ST(u32,4,(120u+r4),r1,5901762u);
L5a0dc6:steps+=15;
r7=LD(u32,4,(120u+r4),5901766u);
r1=LD(u32,4,(128u+r4),5901770u);
{u32 x=LD(u32,4,(24u+r4),5901777u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5901777u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5901790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5901795u);r4=p;}
r3=r0;
r0=LD(u32,4,(136u+r4),5901798u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5901805u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5901806u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5901807u);r4=p;}
ST(u32,4,(164u+r4),r2,5901808u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5901820u,5901815u);r4=p;pc=t;goto out;}
L5a0dfc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5901827u,5901822u);r4=p;pc=t;goto out;}
L5a0e03:steps+=11;
r2=LD(u32,4,(148u+r4),5901827u);
r1=LD(u32,4,(136u+r4),5901834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5901841u);r4=p;}
r6=r0;
r0=LD(u32,4,(144u+r4),5901844u);
{u32 x=r6,y=(LD(u32,4,(64u+r4),5901851u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5901855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5901856u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5901857u);r4=p;}
ST(u32,4,(132u+r4),r6,5901858u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5901870u,5901865u);r4=p;pc=t;goto out;}
L5a0e2e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5901877u,5901872u);r4=p;pc=t;goto out;}
L5a0e35:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5901877u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5901881u);
r1=LD(u32,4,(80u+r4),5901888u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5901892u);r4=p;}
ST(u32,4,(20u+r4),r0,5901893u);
r0=LD(u32,4,(88u+r4),5901897u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5901901u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5901902u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5901903u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5901909u,5901904u);r4=p;pc=t;goto out;}
L5a0e55:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5901916u,5901911u);r4=p;pc=t;goto out;}
L5a0e5c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5901916u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),5901920u);
r1=LD(u32,4,(48u+r4),5901927u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5901931u);r4=p;}
ST(u32,4,(16u+r4),r0,5901932u);
r0=LD(u32,4,(56u+r4),5901936u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5901940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5901941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5901942u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5901948u,5901943u);r4=p;pc=t;goto out;}
L5a0e7c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5901955u,5901950u);r4=p;pc=t;goto out;}
L5a0e83:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5901955u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(112u+r4),5901959u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r0,5901969u);
r0=LD(u32,4,(72u+r4),5901973u);
r2=r7;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r2<<2));
ST(u32,4,(108u+r4),r0,5901992u);
if(((sf^of)|zf))goto L5a1011;
L5a0eb2:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a0eeb;
L5a0ebd:steps+=12;
r2=LD(u32,4,(12u+r4),5902013u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(98u+r4),5902019u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),5902031u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5902052u);
goto L5a0fd6;
L5a0eeb:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a0fd5;
L5a0ef7:steps+=64;
r7=LD(u32,4,(0u+r0),5902071u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(200u+r4),r7,5902076u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=256u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(200u+r4),5902113u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r2,5902130u);
r2=LD(u32,4,(96u+r4),5902134u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5902154u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5902154u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5902156u);
ST(u32,4,(44u+r4),r1,5902160u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r2),5902167u);
r2=LD(u32,4,(12u+r4),5902169u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5902189u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),5902200u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5902215u;if(X->exec(X->cpu,1,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5902215u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(108u+r4),5902229u);
r0=LD(u32,4,(0u+r0),5902233u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5902251u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),5902258u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5902262u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5902262u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(108u+r4),5902264u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(116u+r4),5902283u);
ST(u32,4,(0u+r2),r1,5902287u);
r0=r2;
goto L5a0fd6;
L5a0fd5:steps+=1;

L5a0fd6:steps+=12;
r1=LD(u32,4,(168u+r4),5902294u);
{u32 x=LD(u32,4,(16u+r4),5902301u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5902301u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5902305u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(172u+r4),5902312u);
r1=LD(u32,4,(156u+r4),5902319u);
{u32 x=LD(u32,4,(12u+r4),5902326u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5902326u);}
{u32 x=LD(u32,4,(96u+r4),5902330u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5902330u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5902339u);
ST(u32,4,(116u+r4),r6,5902343u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5902002u;goto out_flags;}goto L5a0eb2;}
L5a1011:steps+=19;
r0=LD(u32,4,(184u+r4),5902353u);
{u32 x=LD(u32,4,(28u+r4),5902360u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5902360u);}
{u32 x=LD(u32,4,(112u+r4),5902364u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,5902364u);}
r0=LD(u32,4,(40u+r4),5902368u);
r2=LD(u32,4,(32u+r4),5902372u);
{u32 x=LD(u32,4,(120u+r4),5902376u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5902376u);}
r1=LD(u32,4,(196u+r4),5902380u);
r2=LD(u32,4,(180u+r4),5902387u);
{u32 x=LD(u32,4,(64u+r4),5902394u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5902394u);}
{u32 x=LD(u32,4,(68u+r4),5902398u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5902398u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),5902406u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5902406u);}
r0=LD(u32,4,(188u+r4),5902410u);
{u32 x=LD(u32,4,(60u+r4),5902417u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5902417u);}
r0=LD(u32,4,(192u+r4),5902421u);
{u32 x=LD(u32,4,(76u+r4),5902428u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5902428u);}
{u32 x=LD(u32,4,(24u+r4),5902432u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5901766u;goto out_flags;}goto L5a0dc6;}
L5a106b:steps+=4;
r0=LD(u32,4,(176u+r4),5902443u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5902450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5902454u);
if(zf)goto L5a1737;
L5a1080:steps+=12;
r0=LD(u32,4,(36u+r4),5902464u);
r7=LD(u32,4,(4u+r0),5902468u);
r6=LD(u32,4,(0u+r0),5902471u);
r3=LD(u32,4,(160u+r4),5902473u);
r0=LD(u32,4,(4u+r3),5902480u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5902486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5902487u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5902488u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5902493u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,5902500u,5902495u);r4=p;pc=t;goto out;}
L5a10a4:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(176u+r4),r0,5902504u);
r0=LD(u32,4,(0u+r3),5902511u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5902516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5902517u);r4=p;}
r0=LD(u32,4,(184u+r4),5902518u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5902525u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5902526u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5902532u,5902527u);r4=p;pc=t;goto out;}
L5a10c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5902539u,5902534u);r4=p;pc=t;goto out;}
L5a10cb:steps+=8;
r1=r0;
r0=LD(u32,4,(88u+r4),5902541u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5902550u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5902550u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(116u+r4),r1,5902552u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5902563u,5902558u);r4=p;pc=t;goto out;}
L5a10e3:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),5902565u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5a1416;
L5a10f3:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5902579u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a1737;
L5a10fe:steps+=24;
r0=LD(u32,4,(164u+r4),5902590u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5902598u);
r0=LD(u32,4,(168u+r4),5902605u);
ST(u32,4,(132u+r4),r2,5902612u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5902620u);
r0=LD(u32,4,(172u+r4),5902627u);
ST(u32,4,(140u+r4),r2,5902634u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5902642u);
r0=LD(u32,4,(156u+r4),5902646u);
ST(u32,4,(84u+r4),r2,5902653u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r1,5902664u);
r1=LD(u32,4,(28u+r4),5902668u);
ST(u32,4,(52u+r4),r2,5902672u);
r2=LD(u32,4,(40u+r4),5902676u);
ST(u32,4,(48u+r4),r0,5902680u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r0,5902697u);
ST(u32,4,(92u+r4),r1,5902701u);
L5a1171:steps+=15;
r7=LD(u32,4,(92u+r4),5902705u);
{u32 x=LD(u32,4,(24u+r4),5902709u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5902709u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5902722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5902727u);r4=p;}
r3=r0;
r0=LD(u32,4,(132u+r4),5902730u);
ST(u32,4,(152u+r4),r2,5902737u);
r2=LD(u32,4,(136u+r4),5902744u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5902751u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5902752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5902753u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5902759u,5902754u);r4=p;pc=t;goto out;}
L5a11a7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5902766u,5902761u);r4=p;pc=t;goto out;}
L5a11ae:steps+=11;
r1=LD(u32,4,(148u+r4),5902766u);
r2=LD(u32,4,(140u+r4),5902773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5902780u);r4=p;}
r6=r0;
r0=LD(u32,4,(140u+r4),5902783u);
{u32 x=r6,y=(LD(u32,4,(64u+r4),5902790u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5902794u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5902795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5902796u);r4=p;}
ST(u32,4,(60u+r4),r6,5902797u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5902806u,5902801u);r4=p;pc=t;goto out;}
L5a11d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5902813u,5902808u);r4=p;pc=t;goto out;}
L5a11dd:steps+=10;
r1=LD(u32,4,(148u+r4),5902813u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5902820u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(84u+r4),5902824u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5902828u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5902829u);r4=p;}
ST(u32,4,(20u+r4),r0,5902830u);
r0=LD(u32,4,(88u+r4),5902834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5902838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5902839u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5902845u,5902840u);r4=p;pc=t;goto out;}
L5a11fd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5902852u,5902847u);r4=p;pc=t;goto out;}
L5a1204:steps+=10;
r1=LD(u32,4,(148u+r4),5902852u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5902859u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5902863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5902867u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5902868u);r4=p;}
ST(u32,4,(104u+r4),r0,5902869u);
r0=LD(u32,4,(56u+r4),5902873u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5902877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5902878u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5902884u,5902879u);r4=p;pc=t;goto out;}
L5a1224:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5902891u,5902886u);r4=p;pc=t;goto out;}
L5a122b:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5902891u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),5902895u);
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(40u+r4),r0,5902904u);
r0=(0u+r2+(r1<<2));
r1=LD(u32,4,(88u+r4),5902911u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5902928u);
if(((sf^of)|zf))goto L5a13b9;
L5a125a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a1293;
L5a1265:steps+=12;
r7=LD(u32,4,(96u+r4),5902949u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(42u+r4),5902955u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5902967u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5902988u);
goto L5a137e;
L5a1293:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a137d;
L5a129f:steps+=64;
r0=LD(u32,4,(0u+r0),5903007u);
r7=r0;
ST(u32,4,(176u+r4),r0,5903011u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(176u+r4),5903051u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5903068u);
r2=LD(u32,4,(40u+r4),5903072u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5903092u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5903092u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5903094u);
ST(u32,4,(20u+r4),r3,5903098u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5903108u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5903122u);
r0=LD(u32,4,(0u+r0),5903126u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5903144u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5903153u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5903153u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5903167u);
r0=LD(u32,4,(0u+r0),5903171u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5903189u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5903196u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5903200u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5903200u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5903215u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(44u+r4),5903221u);
ST(u32,4,(0u+r0),r3,5903225u);
goto L5a137e;
L5a137d:steps+=1;

L5a137e:steps+=12;
r2=LD(u32,4,(168u+r4),5903230u);
{u32 x=LD(u32,4,(12u+r4),5903237u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5903237u);}
r2=LD(u32,4,(172u+r4),5903241u);
{u32 x=LD(u32,4,(96u+r4),5903248u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5903248u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5903252u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(156u+r4),5903259u);
{u32 x=LD(u32,4,(40u+r4),5903266u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5903266u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5903275u);
ST(u32,4,(44u+r4),r6,5903279u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5902938u;goto out_flags;}goto L5a125a;}
L5a13b9:steps+=17;
r0=LD(u32,4,(184u+r4),5903289u);
{u32 x=LD(u32,4,(28u+r4),5903296u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5903296u);}
{u32 x=LD(u32,4,(92u+r4),5903300u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5903300u);}
r0=LD(u32,4,(116u+r4),5903304u);
r1=LD(u32,4,(124u+r4),5903308u);
r2=LD(u32,4,(188u+r4),5903312u);
{u32 x=LD(u32,4,(88u+r4),5903319u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5903319u);}
{u32 x=LD(u32,4,(72u+r4),5903323u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5903323u);}
{u32 x=LD(u32,4,(60u+r4),5903327u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5903327u);}
r0=LD(u32,4,(196u+r4),5903331u);
r1=LD(u32,4,(180u+r4),5903338u);
r2=LD(u32,4,(192u+r4),5903345u);
{u32 x=LD(u32,4,(64u+r4),5903352u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5903352u);}
{u32 x=LD(u32,4,(68u+r4),5903356u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5903356u);}
{u32 x=LD(u32,4,(76u+r4),5903360u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5903360u);}
{u32 x=LD(u32,4,(24u+r4),5903364u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5902705u;goto out_flags;}goto L5a1171;}
L5a140f:steps+=6;
{u32 x=LD(u32,4,r4,5903375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5903376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5903377u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5903380u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5903381u);r4+=4;goto out;}
L5a1416:steps+=1;
if(((sf^of)|zf))goto L5a1737;
L5a141c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5903388u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5a1737;
L5a1427:steps+=24;
r0=LD(u32,4,(164u+r4),5903399u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5903407u);
r0=LD(u32,4,(168u+r4),5903414u);
ST(u32,4,(132u+r4),r2,5903421u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,5903429u);
r0=LD(u32,4,(172u+r4),5903436u);
ST(u32,4,(140u+r4),r2,5903443u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5903451u);
r0=LD(u32,4,(156u+r4),5903455u);
ST(u32,4,(84u+r4),r2,5903462u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5903467u);
r0=LD(u32,4,(40u+r4),5903471u);
ST(u32,4,(52u+r4),r2,5903475u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(28u+r4),5903486u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r2,5903501u);
ST(u32,4,(92u+r4),r0,5903505u);
ST(u32,4,(88u+r4),r1,5903509u);
L5a1499:steps+=15;
r7=LD(u32,4,(88u+r4),5903513u);
r1=LD(u32,4,(132u+r4),5903517u);
{u32 x=LD(u32,4,(24u+r4),5903524u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5903524u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5903537u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5903542u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5903545u);r4=p;}
ST(u32,4,(156u+r4),r2,5903546u);
r2=LD(u32,4,(136u+r4),5903553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5903560u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5903561u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5903567u,5903562u);r4=p;pc=t;goto out;}
L5a14cf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5903574u,5903569u);r4=p;pc=t;goto out;}
L5a14d6:steps+=11;
r1=LD(u32,4,(140u+r4),5903574u);
r2=LD(u32,4,(136u+r4),5903581u);
r6=r0;
r0=LD(u32,4,(148u+r4),5903590u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5903597u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5903601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5903602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5903603u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5903604u);r4=p;}
ST(u32,4,(60u+r4),r6,5903605u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5903614u,5903609u);r4=p;pc=t;goto out;}
L5a14fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5903621u,5903616u);r4=p;pc=t;goto out;}
L5a1505:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5903621u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5903625u);
r2=LD(u32,4,(80u+r4),5903629u);
ST(u32,4,(12u+r4),r0,5903633u);
r0=LD(u32,4,(148u+r4),5903637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5903644u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5903645u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5903646u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5903647u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5903653u,5903648u);r4=p;pc=t;goto out;}
L5a1525:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5903660u,5903655u);r4=p;pc=t;goto out;}
L5a152c:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5903660u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5903664u);
r2=LD(u32,4,(48u+r4),5903668u);
ST(u32,4,(96u+r4),r0,5903672u);
r0=LD(u32,4,(148u+r4),5903676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5903683u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5903684u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5903685u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5903686u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5903692u,5903687u);r4=p;pc=t;goto out;}
L5a154c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,5903699u,5903694u);r4=p;pc=t;goto out;}
L5a1553:steps+=13;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5903699u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),5903703u);
ST(u32,4,(40u+r4),r0,5903707u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(92u+r4),5903719u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5903736u);
if(((sf^of)|zf))goto L5a16e1;
L5a1582:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a15bb;
L5a158d:steps+=12;
r7=LD(u32,4,(96u+r4),5903757u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(42u+r4),5903763u)))<<8)&65280u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5903775u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5903796u);
goto L5a16a6;
L5a15bb:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5a16a5;
L5a15c7:steps+=64;
r0=LD(u32,4,(0u+r0),5903815u);
r7=r0;
ST(u32,4,(176u+r4),r0,5903819u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=256u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(176u+r4),5903859u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5903876u);
r2=LD(u32,4,(40u+r4),5903880u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5903900u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5903900u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r4),5903902u);
ST(u32,4,(20u+r4),r3,5903906u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5903916u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=((r0>>0)&255u);
r0=LD(u32,4,(16u+r4),5903930u);
r0=LD(u32,4,(0u+r0),5903934u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5903952u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5903961u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5903961u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>8)&255u)))<<8)&65280u);
r0=LD(u32,4,(16u+r4),5903975u);
r0=LD(u32,4,(0u+r0),5903979u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),5903997u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5904004u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5904008u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5904008u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5904023u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(44u+r4),5904029u);
ST(u32,4,(0u+r0),r3,5904033u);
goto L5a16a6;
L5a16a5:steps+=1;

L5a16a6:steps+=12;
r2=LD(u32,4,(168u+r4),5904038u);
{u32 x=LD(u32,4,(12u+r4),5904045u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5904045u);}
r2=LD(u32,4,(172u+r4),5904049u);
{u32 x=LD(u32,4,(96u+r4),5904056u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5904056u);}
{u32 x=r6,y=(LD(u32,4,(164u+r4),5904060u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(156u+r4),5904067u);
{u32 x=LD(u32,4,(40u+r4),5904074u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5904074u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5904083u);
ST(u32,4,(44u+r4),r6,5904087u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5903746u;goto out_flags;}goto L5a1582;}
L5a16e1:steps+=17;
r0=LD(u32,4,(184u+r4),5904097u);
{u32 x=LD(u32,4,(28u+r4),5904104u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5904104u);}
{u32 x=LD(u32,4,(92u+r4),5904108u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5904108u);}
r0=LD(u32,4,(116u+r4),5904112u);
r1=LD(u32,4,(124u+r4),5904116u);
r2=LD(u32,4,(188u+r4),5904120u);
{u32 x=LD(u32,4,(88u+r4),5904127u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5904127u);}
{u32 x=LD(u32,4,(72u+r4),5904131u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5904131u);}
{u32 x=LD(u32,4,(60u+r4),5904135u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5904135u);}
r0=LD(u32,4,(196u+r4),5904139u);
r1=LD(u32,4,(180u+r4),5904146u);
r2=LD(u32,4,(192u+r4),5904153u);
{u32 x=LD(u32,4,(64u+r4),5904160u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5904160u);}
{u32 x=LD(u32,4,(68u+r4),5904164u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5904164u);}
{u32 x=LD(u32,4,(76u+r4),5904168u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5904168u);}
{u32 x=LD(u32,4,(24u+r4),5904172u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5903513u;goto out_flags;}goto L5a1499;}
L5a1737:steps+=6;
{u32 x=LD(u32,4,r4,5904183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5904184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5904185u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5904188u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5904189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
