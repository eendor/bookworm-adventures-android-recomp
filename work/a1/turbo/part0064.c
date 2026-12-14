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
u32 a1_f525350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5395280u:goto L525350;
case 5395293u:goto L52535d;
case 5395311u:goto L52536f;
case 5395315u:goto L525373;
case 5395324u:goto L52537c;
default:goto out_flags;}
L525350:steps+=5;
r0=LD(u32,4,(4u+r4),5395280u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5395285u);r4=p;}
r6=r1;
{u32 t=5357056u,p=r4-4;ST(u32,4,p,5395293u,5395288u);r4=p;pc=t;goto out;}
L52535d:steps+=4;
r1=LD(u32,4,(188u+r6),5395293u);
r0=(240u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395305u);r4=p;}
{u32 t=5393536u,p=r4-4;ST(u32,4,p,5395311u,5395306u);r4=p;pc=t;goto out;}
L52536f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52537c;
L525373:steps+=4;
r2=LD(u32,4,(0u+r6),5395315u);
r0=LD(u32,4,(68u+r2),5395317u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5395324u,5395322u);r4=p;pc=t;goto out;}
L52537c:steps+=2;
{u32 x=LD(u32,4,r4,5395324u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5395325u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5395328u:goto L525380;
case 5395347u:goto L525393;
case 5395360u:goto L5253a0;
case 5395368u:goto L5253a8;
case 5395370u:goto L5253aa;
case 5395376u:goto L5253b0;
case 5395394u:goto L5253c2;
case 5395398u:goto L5253c6;
case 5395405u:goto L5253cd;
case 5395415u:goto L5253d7;
case 5395420u:goto L5253dc;
case 5395430u:goto L5253e6;
case 5395443u:goto L5253f3;
case 5395448u:goto L5253f8;
case 5395461u:goto L525405;
case 5395466u:goto L52540a;
case 5395475u:goto L525413;
case 5395495u:goto L525427;
default:goto out_flags;}
L525380:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395328u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5395329u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395329u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395331u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395334u;if(X->exec(X->cpu,36,67765993996568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395334u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395340u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395340u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L5253a8;
L525393:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395347u;if(X->exec(X->cpu,36,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395353u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395353u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L5253a8;
L5253a0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395360u;if(X->exec(X->cpu,5,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395360u;}LOAD_REGS;LOAD_FLAGS;
goto L5253aa;
L5253a8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395368u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395368u;}LOAD_REGS;LOAD_FLAGS;
L5253aa:steps+=2;
{u32 x=LD(u8,1,(88u+r6),5395370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52540a;
L5253b0:steps+=4;
r1=LD(u32,4,(180u+r6),5395376u);
r0=(208u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395388u);r4=p;}
{u32 t=5393536u,p=r4-4;ST(u32,4,p,5395394u,5395389u);r4=p;pc=t;goto out;}
L5253c2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52540a;
L5253c6:steps+=3;
r0=LD(u32,4,(96u+r6),5395398u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5253d7;
L5253cd:steps+=4;
r2=LD(u32,4,(100u+r6),5395405u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(!zf)goto L5253dc;
L5253d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5395420u,5395415u);r4=p;pc=t;goto out;}
L5253dc:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5395420u);r4=p;}
r7=LD(u32,4,(96u+r6),5395421u);
r1=r7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5253f3;
L5253e6:steps+=5;
r0=LD(u32,4,(100u+r6),5395430u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5253f8;
L5253f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5395448u,5395443u);r4=p;pc=t;goto out;}
L5253f8:steps+=4;
r1=LD(u32,4,(96u+r6),5395448u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 t=5049840u,p=r4-4;ST(u32,4,p,5395461u,5395456u);r4=p;pc=t;goto out;}
L525405:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5395463u);r4+=4;r7=x;}
if(zf)goto L525413;
L52540a:steps+=4;
r0=LD(u32,4,(0u+r6),5395466u);
r2=LD(u32,4,(68u+r0),5395468u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5395475u,5395473u);r4=p;pc=t;goto out;}
L525413:steps+=6;
r1=LD(u32,4,(260u+r6),5395475u);
r0=LD(u32,4,(0u+r1),5395481u);
r2=LD(u32,4,(136u+r6),5395483u);
r0=LD(u32,4,(16u+r0),5395489u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395492u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5395495u,5395493u);r4=p;pc=t;goto out;}
L525427:steps+=3;
{u32 x=LD(u32,4,r4,5395495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5395496u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5395497u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5395504u:goto L525430;
case 5395523u:goto L525443;
case 5395536u:goto L525450;
case 5395544u:goto L525458;
case 5395557u:goto L525465;
case 5395570u:goto L525472;
case 5395580u:goto L52547c;
case 5395582u:goto L52547e;
case 5395588u:goto L525484;
case 5395606u:goto L525496;
case 5395610u:goto L52549a;
case 5395617u:goto L5254a1;
case 5395627u:goto L5254ab;
case 5395632u:goto L5254b0;
case 5395642u:goto L5254ba;
case 5395655u:goto L5254c7;
case 5395660u:goto L5254cc;
case 5395673u:goto L5254d9;
case 5395678u:goto L5254de;
case 5395687u:goto L5254e7;
case 5395707u:goto L5254fb;
default:goto out_flags;}
L525430:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395504u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5395505u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395505u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395507u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395510u;if(X->exec(X->cpu,36,67765993996560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395516u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395516u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L525458;
L525443:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395523u;if(X->exec(X->cpu,36,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395529u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395529u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L525458;
L525450:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395536u;if(X->exec(X->cpu,5,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395536u;}LOAD_REGS;LOAD_FLAGS;
goto L52547e;
L525458:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395544u;if(X->exec(X->cpu,36,67765993996560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395544u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395550u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395550u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52547c;
L525465:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395557u;if(X->exec(X->cpu,24,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395557u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395563u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395563u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52547e;
L525472:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395570u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395570u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395572u;if(X->exec(X->cpu,5,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395572u;}LOAD_REGS;LOAD_FLAGS;
goto L52547e;
L52547c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395580u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395580u;}LOAD_REGS;LOAD_FLAGS;
L52547e:steps+=2;
{u32 x=LD(u8,1,(88u+r6),5395582u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5254de;
L525484:steps+=4;
r1=LD(u32,4,(180u+r6),5395588u);
r0=(208u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5395600u);r4=p;}
{u32 t=5393536u,p=r4-4;ST(u32,4,p,5395606u,5395601u);r4=p;pc=t;goto out;}
L525496:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5254de;
L52549a:steps+=3;
r0=LD(u32,4,(96u+r6),5395610u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5254ab;
L5254a1:steps+=4;
r2=LD(u32,4,(100u+r6),5395617u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(!zf)goto L5254b0;
L5254ab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5395632u,5395627u);r4=p;pc=t;goto out;}
L5254b0:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5395632u);r4=p;}
r7=LD(u32,4,(96u+r6),5395633u);
r1=r7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5254c7;
L5254ba:steps+=5;
r0=LD(u32,4,(100u+r6),5395642u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5254cc;
L5254c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5395660u,5395655u);r4=p;pc=t;goto out;}
L5254cc:steps+=4;
r1=LD(u32,4,(96u+r6),5395660u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 t=5049840u,p=r4-4;ST(u32,4,p,5395673u,5395668u);r4=p;pc=t;goto out;}
L5254d9:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5395675u);r4+=4;r7=x;}
if(zf)goto L5254e7;
L5254de:steps+=4;
r0=LD(u32,4,(0u+r6),5395678u);
r2=LD(u32,4,(68u+r0),5395680u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5395687u,5395685u);r4=p;pc=t;goto out;}
L5254e7:steps+=6;
r1=LD(u32,4,(260u+r6),5395687u);
r0=LD(u32,4,(0u+r1),5395693u);
r2=LD(u32,4,(136u+r6),5395695u);
r0=LD(u32,4,(20u+r0),5395701u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395704u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5395707u,5395705u);r4=p;pc=t;goto out;}
L5254fb:steps+=3;
{u32 x=LD(u32,4,r4,5395707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5395708u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5395709u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5395712u:goto L525500;
case 5395745u:goto L525521;
default:goto out_flags;}
L525500:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395712u);r4=p;}
r6=LD(u32,4,(12u+r4),5395713u);
r0=r1;
r1=LD(u32,4,(260u+r0),5395719u);
r2=LD(u32,4,(0u+r1),5395725u);
r0=LD(u32,4,(136u+r0),5395727u);
r2=LD(u32,4,(24u+r2),5395733u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395736u);r4=p;}
r6=LD(u32,4,(12u+r4),5395737u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5395742u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5395745u,5395743u);r4=p;pc=t;goto out;}
L525521:steps+=2;
{u32 x=LD(u32,4,r4,5395745u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5395746u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5395760u:goto L525530;
case 5395787u:goto L52554b;
case 5395788u:goto L52554c;
case 5395796u:goto L525554;
default:goto out_flags;}
L525530:steps+=10;
r2=LD(u32,4,(16u+r4),5395760u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395764u);r4=p;}
r6=r1;
r1=LD(u32,4,(260u+r6),5395767u);
r0=LD(u32,4,(0u+r1),5395773u);
r0=LD(u32,4,(0u+r0),5395775u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395777u);r4=p;}
r2=LD(u32,4,(136u+r6),5395778u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395784u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5395787u,5395785u);r4=p;pc=t;goto out;}
L52554b:steps+=4;
r2=LD(u32,4,(0u+r6),5395787u);
r0=LD(u32,4,(68u+r2),5395789u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5395796u,5395794u);r4=p;pc=t;goto out;}
L52554c:steps+=4;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,5395788u);r4=p;}
r0=LD(u32,4,(68u+r2),5395789u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5395796u,5395794u);r4=p;pc=t;goto out;}
L525554:steps+=2;
{u32 x=LD(u32,4,r4,5395796u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5395797u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5395808u:goto L525560;
case 5395817u:goto L525569;
case 5395829u:goto L525575;
case 5395849u:goto L525589;
case 5395858u:goto L525592;
default:goto out_flags;}
L525560:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395808u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(89u+r6),5395811u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525589;
L525569:steps+=3;
r0=LD(u32,4,(16u+r6),5395817u);
{u32 x=LD(u8,1,(132u+r0),5395820u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525589;
L525575:steps+=6;
r1=LD(u32,4,(260u+r6),5395829u);
r2=LD(u32,4,(0u+r1),5395835u);
r0=LD(u32,4,(136u+r6),5395837u);
r2=LD(u32,4,(8u+r2),5395843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5395846u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5395849u,5395847u);r4=p;pc=t;goto out;}
L525589:steps+=4;
r0=LD(u32,4,(0u+r6),5395849u);
r2=LD(u32,4,(68u+r0),5395851u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5395858u,5395856u);r4=p;pc=t;goto out;}
L525592:steps+=2;
{u32 x=LD(u32,4,r4,5395858u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5395859u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5255a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5395872u:goto L5255a0;
case 5395880u:goto L5255a8;
case 5395886u:goto L5255ae;
case 5395892u:goto L5255b4;
case 5395912u:goto L5255c8;
case 5395916u:goto L5255cc;
case 5395920u:goto L5255d0;
case 5395926u:goto L5255d6;
case 5395939u:goto L5255e3;
case 5395952u:goto L5255f0;
case 5395979u:goto L52560b;
case 5395987u:goto L525613;
case 5395989u:goto L525615;
case 5395999u:goto L52561f;
case 5396005u:goto L525625;
case 5396018u:goto L525632;
case 5396033u:goto L525641;
case 5396060u:goto L52565c;
case 5396068u:goto L525664;
case 5396070u:goto L525666;
case 5396080u:goto L525670;
case 5396082u:goto L525672;
default:goto out_flags;}
L5255a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5395872u);r4=p;}
r6=r1;
{u32 t=5357216u,p=r4-4;ST(u32,4,p,5395880u,5395875u);r4=p;pc=t;goto out;}
L5255a8:steps+=2;
{u32 x=LD(u8,1,(88u+r6),5395880u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5255cc;
L5255ae:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5395886u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5255c8;
L5255b4:steps+=6;
r1=LD(u32,4,(260u+r6),5395892u);
r0=LD(u32,4,(0u+r1),5395898u);
r2=LD(u32,4,(136u+r6),5395900u);
r0=LD(u32,4,(12u+r0),5395906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5395909u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5395912u,5395910u);r4=p;pc=t;goto out;}
L5255c8:steps+=1;
{u32 x=LD(u8,1,(88u+r6),5395912u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L5255cc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395916u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395916u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L52561f;
L5255d0:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5395920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L525625;
L5255d6:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395926u;if(X->exec(X->cpu,36,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395926u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395932u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395932u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52561f;
L5255e3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395939u;if(X->exec(X->cpu,36,67765993996560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395945u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395945u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52560b;
L5255f0:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395952u;if(X->exec(X->cpu,4,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395958u;if(X->exec(X->cpu,32,67765993996560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395958u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395964u;if(X->exec(X->cpu,30,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395970u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395970u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395972u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395972u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L525613;
L52560b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395979u;if(X->exec(X->cpu,5,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395979u;}LOAD_REGS;LOAD_FLAGS;
goto L525615;
L525613:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5395987u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5395987u;}LOAD_REGS;LOAD_FLAGS;
L525615:steps+=5;
r2=LD(u32,4,(0u+r6),5395989u);
r0=LD(u32,4,(68u+r2),5395991u);
r1=r6;
{u32 x=LD(u32,4,r4,5395996u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L52561f:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5395999u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525670;
L525625:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396005u;if(X->exec(X->cpu,24,67765993996568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396011u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396011u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L525672;
L525632:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396018u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396020u;if(X->exec(X->cpu,36,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396026u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396026u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L525670;
L525641:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396033u;if(X->exec(X->cpu,4,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396033u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396039u;if(X->exec(X->cpu,18,67765993996568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396045u;if(X->exec(X->cpu,30,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396045u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396051u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396051u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396053u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396053u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L525664;
L52565c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396060u;if(X->exec(X->cpu,5,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396060u;}LOAD_REGS;LOAD_FLAGS;
goto L525666;
L525664:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396068u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396068u;}LOAD_REGS;LOAD_FLAGS;
L525666:steps+=5;
r2=LD(u32,4,(0u+r6),5396070u);
r0=LD(u32,4,(68u+r2),5396072u);
r1=r6;
{u32 x=LD(u32,4,r4,5396077u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L525670:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5396080u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5396080u;}LOAD_REGS;LOAD_FLAGS;
L525672:steps+=2;
{u32 x=LD(u32,4,r4,5396082u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5396083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5396096u:goto L525680;
case 5396145u:goto L5256b1;
case 5396249u:goto L525719;
case 5396262u:goto L525726;
case 5396322u:goto L525762;
case 5396391u:goto L5257a7;
case 5396396u:goto L5257ac;
case 5396398u:goto L5257ae;
case 5396423u:goto L5257c7;
case 5396441u:goto L5257d9;
case 5396459u:goto L5257eb;
case 5396464u:goto L5257f0;
case 5396469u:goto L5257f5;
case 5396479u:goto L5257ff;
case 5396495u:goto L52580f;
case 5396518u:goto L525826;
case 5396520u:goto L525828;
case 5396522u:goto L52582a;
case 5396548u:goto L525844;
case 5396559u:goto L52584f;
case 5396582u:goto L525866;
case 5396592u:goto L525870;
case 5396608u:goto L525880;
case 5396631u:goto L525897;
case 5396633u:goto L525899;
case 5396635u:goto L52589b;
case 5396656u:goto L5258b0;
case 5396672u:goto L5258c0;
case 5396695u:goto L5258d7;
case 5396697u:goto L5258d9;
case 5396699u:goto L5258db;
case 5396743u:goto L525907;
case 5396755u:goto L525913;
case 5396784u:goto L525930;
case 5396810u:goto L52594a;
case 5396821u:goto L525955;
case 5396831u:goto L52595f;
case 5396834u:goto L525962;
case 5396862u:goto L52597e;
case 5396872u:goto L525988;
case 5396875u:goto L52598b;
case 5396902u:goto L5259a6;
case 5396931u:goto L5259c3;
case 5396941u:goto L5259cd;
case 5396957u:goto L5259dd;
case 5396986u:goto L5259fa;
case 5397012u:goto L525a14;
case 5397018u:goto L525a1a;
case 5397028u:goto L525a24;
case 5397031u:goto L525a27;
case 5397059u:goto L525a43;
case 5397069u:goto L525a4d;
case 5397072u:goto L525a50;
case 5397100u:goto L525a6c;
case 5397129u:goto L525a89;
case 5397134u:goto L525a8e;
case 5397155u:goto L525aa3;
case 5397161u:goto L525aa9;
case 5397171u:goto L525ab3;
case 5397174u:goto L525ab6;
case 5397201u:goto L525ad1;
case 5397211u:goto L525adb;
case 5397214u:goto L525ade;
case 5397233u:goto L525af1;
case 5397246u:goto L525afe;
case 5397249u:goto L525b01;
case 5397292u:goto L525b2c;
case 5397328u:goto L525b50;
case 5397342u:goto L525b5e;
default:goto out_flags;}
L525680:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5396096u);r4=p;}
{u32 x=7860403u,p=r4-4;ST(u32,4,p,x,5396098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5396103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396109u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5396113u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5396114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5396115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5396116u);r4=p;}
r0=LD(u32,4,(8474856u),5396117u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396124u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5396129u);
r6=LD(u32,4,(100u+r4),5396135u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5396139u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,5396145u,5396140u);r4=p;pc=t;goto out;}
L5256b1:steps+=19;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r4),r3,5396147u);
ST(u32,4,(136u+r6),8040076u,5396151u);
ST(u32,4,(0u+r6),8096988u,5396161u);
ST(u32,4,(136u+r6),8097296u,5396167u);
r0=15u;
ST(u32,4,(184u+r6),r0,5396182u);
ST(u32,4,(180u+r6),r3,5396188u);
ST(u8,1,(164u+r6),((r3>>0)&255u),5396194u);
r5=(188u+r6);
ST(u32,4,(24u+r5),r0,5396206u);
ST(u32,4,(20u+r5),r3,5396209u);
ST(u8,1,(4u+r5),((r3>>0)&255u),5396212u);
ST(u32,4,(240u+r6),r0,5396215u);
ST(u32,4,(236u+r6),r3,5396221u);
ST(u8,1,(220u+r6),((r3>>0)&255u),5396227u);
r0=(268u+r6);
ST(u8,1,(92u+r4),3u,5396239u);
{u32 t=5382288u,p=r4-4;ST(u32,4,p,5396249u,5396244u);r4=p;pc=t;goto out;}
L525719:steps+=3;
r7=(284u+r6);
r0=r7;
{u32 t=5382288u,p=r4-4;ST(u32,4,p,5396262u,5396257u);r4=p;pc=t;goto out;}
L525726:steps+=13;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(116u+r4),5396262u)))<<0)&255u);
r0=LD(u32,4,(112u+r4),5396266u);
r1=LD(u32,4,(104u+r4),5396270u);
ST(u8,1,(320u+r6),((r2>>0)&255u),5396274u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5396280u);r4=p;}
r2=24u;
ST(u32,4,(316u+r6),r0,5396287u);
ST(u32,4,(144u+r6),r1,5396293u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5396299u);r4=p;}
r1=r2;
r0=(32u+r4);
ST(u32,4,(324u+r6),2147483647u,5396307u);
{u32 t=5382304u,p=r4-4;ST(u32,4,p,5396322u,5396317u);r4=p;pc=t;goto out;}
L525762:steps+=16;
r1=LD(u32,4,(0u+r0),5396322u);
ST(u32,4,(0u+r7),r1,5396324u);
r2=LD(u32,4,(4u+r0),5396326u);
ST(u32,4,(4u+r7),r2,5396329u);
r1=LD(u32,4,(8u+r0),5396332u);
ST(u32,4,(8u+r7),r1,5396335u);
r2=LD(u32,4,(12u+r0),5396338u);
r0=LD(u32,4,(8546724u),5396341u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r7),r2,5396348u);
ST(u32,4,(256u+r6),r3,5396351u);
ST(u32,4,(260u+r6),r3,5396357u);
ST(u32,4,(300u+r6),10u,5396363u);
ST(u32,4,(332u+r6),r3,5396373u);
ST(u32,4,(328u+r6),8u,5396379u);
if(zf)goto L5257ac;
L5257a7:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5257ae;
L5257ac:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5257ae:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5396398u);r4=p;}
ST(u32,4,(140u+r6),r0,5396400u);
r0=LD(u32,4,(124u+r4),5396406u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5396410u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396411u);r4=p;}
r1=(160u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5396423u,5396418u);r4=p;pc=t;goto out;}
L5257c7:steps+=6;
r1=LD(u32,4,(128u+r4),5396423u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5396430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5396432u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396433u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5396441u,5396436u);r4=p;pc=t;goto out;}
L5257d9:steps+=4;
r0=LD(u32,4,(132u+r4),5396441u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r6),r0,5396451u);
if(zf)goto L525866;
L5257eb:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525866;
L5257f0:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52584f;
L5257f5:steps+=2;
{u32 x=312u,p=r4-4;ST(u32,4,p,x,5396469u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5396479u,5396474u);r4=p;pc=t;goto out;}
L5257ff:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r0,5396482u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(92u+r4),14u,5396488u);
if(zf)goto L525828;
L52580f:steps+=7;
r2=LD(u32,4,(108u+r4),5396495u);
r1=(136u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396505u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5396506u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396507u);r4=p;}
r1=1000u;
{u32 t=5400672u,p=r4-4;ST(u32,4,p,5396518u,5396513u);r4=p;pc=t;goto out;}
L525826:steps+=1;
goto L52582a;
L525828:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52582a:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5396522u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5396524u);r4=p;}
ST(u8,1,(100u+r4),3u,5396525u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5396530u);r4=p;}
r1=(140u+r0);
ST(u32,4,(148u+r6),r0,5396537u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5396548u,5396543u);r4=p;pc=t;goto out;}
L525844:steps+=2;
ST(u32,4,(152u+r6),r3,5396548u);
goto L525ade;
L52584f:steps+=4;
ST(u32,4,(148u+r6),r3,5396559u);
ST(u32,4,(152u+r6),r3,5396565u);
ST(u32,4,(156u+r6),r3,5396571u);
goto L525ade;
L525866:steps+=2;
{u32 x=312u,p=r4-4;ST(u32,4,p,x,5396582u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5396592u,5396587u);r4=p;pc=t;goto out;}
L525870:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r0,5396595u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(92u+r4),4u,5396601u);
if(zf)goto L525899;
L525880:steps+=7;
r1=(136u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396614u);r4=p;}
r1=LD(u32,4,(112u+r4),5396615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396620u);r4=p;}
r1=1000u;
{u32 t=5400672u,p=r4-4;ST(u32,4,p,5396631u,5396626u);r4=p;pc=t;goto out;}
L525897:steps+=1;
goto L52589b;
L525899:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52589b:steps+=4;
ST(u8,1,(92u+r4),3u,5396635u);
{u32 x=312u,p=r4-4;ST(u32,4,p,x,5396640u);r4=p;}
ST(u32,4,(148u+r6),r0,5396645u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5396656u,5396651u);r4=p;pc=t;goto out;}
L5258b0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r0,5396659u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(92u+r4),5u,5396665u);
if(zf)goto L5258d9;
L5258c0:steps+=7;
r2=LD(u32,4,(108u+r4),5396672u);
r1=(136u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396682u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5396683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396684u);r4=p;}
r1=1001u;
{u32 t=5400672u,p=r4-4;ST(u32,4,p,5396695u,5396690u);r4=p;pc=t;goto out;}
L5258d7:steps+=1;
goto L5258db;
L5258d9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5258db:steps+=8;
ST(u8,1,(92u+r4),3u,5396699u);
{u32 x=LD(u32,4,(244u+r6),5396704u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r6),r0,5396711u);
ST(u32,4,(48u+r4),15u,5396717u);
ST(u32,4,(44u+r4),r3,5396725u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5396729u);
r1=(24u+r4);
if(!zf)goto L5259cd;
L525907:steps+=3;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5396743u);r4=p;}
{u32 x=8096000u,p=r4-4;ST(u32,4,p,x,5396745u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5396755u,5396750u);r4=p;pc=t;goto out;}
L525913:steps+=7;
{u32 x=8494788u,p=r4-4;ST(u32,4,p,x,5396755u);r4=p;}
r0=(28u+r4);
ST(u8,1,(96u+r4),6u,5396764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396769u);r4=p;}
r0=LD(u32,4,(8546724u),5396770u);
r7=(60u+r4);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5396784u,5396779u);r4=p;pc=t;goto out;}
L525930:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5396784u);r4=p;}
ST(u8,1,(96u+r4),7u,5396786u);
r1=LD(u32,4,(148u+r6),5396791u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5396797u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396804u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5396810u,5396805u);r4=p;pc=t;goto out;}
L52594a:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(76u+r4),5396815u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525962;
L525955:steps+=3;
r1=LD(u32,4,(56u+r4),5396821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396825u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5396831u,5396826u);r4=p;pc=t;goto out;}
L52595f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525962:steps+=7;
r7=15u;
ST(u8,1,(92u+r4),3u,5396839u);
{u32 x=LD(u32,4,(48u+r4),5396844u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5396848u);
ST(u32,4,(72u+r4),r3,5396852u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5396856u);
if(cf)goto L52598b;
L52597e:steps+=3;
r2=LD(u32,4,(28u+r4),5396862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5396866u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5396872u,5396867u);r4=p;pc=t;goto out;}
L525988:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52598b:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5396875u);r4=p;}
{u32 x=8096020u,p=r4-4;ST(u32,4,p,x,5396876u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,5396885u);
ST(u32,4,(52u+r4),r3,5396889u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5396893u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5396902u,5396897u);r4=p;pc=t;goto out;}
L5259a6:steps+=7;
{u32 x=8494816u,p=r4-4;ST(u32,4,p,x,5396902u);r4=p;}
r0=(28u+r4);
ST(u8,1,(96u+r4),8u,5396911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396916u);r4=p;}
r0=LD(u32,4,(8546724u),5396917u);
r7=(60u+r4);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5396931u,5396926u);r4=p;pc=t;goto out;}
L5259c3:steps+=2;
ST(u8,1,(92u+r4),9u,5396931u);
goto L525a8e;
L5259cd:steps+=4;
r5=16u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5396946u);r4=p;}
{u32 x=8095868u,p=r4-4;ST(u32,4,p,x,5396947u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5396957u,5396952u);r4=p;pc=t;goto out;}
L5259dd:steps+=7;
{u32 x=8494844u,p=r4-4;ST(u32,4,p,x,5396957u);r4=p;}
r0=(28u+r4);
ST(u8,1,(96u+r4),10u,5396966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396971u);r4=p;}
r0=LD(u32,4,(8546724u),5396972u);
r7=(60u+r4);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5396986u,5396981u);r4=p;pc=t;goto out;}
L5259fa:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5396986u);r4=p;}
ST(u8,1,(96u+r4),11u,5396988u);
r1=LD(u32,4,(148u+r6),5396993u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5396999u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397006u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5397012u,5397007u);r4=p;pc=t;goto out;}
L525a14:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5397012u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525a27;
L525a1a:steps+=3;
r1=LD(u32,4,(56u+r4),5397018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5397022u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5397028u,5397023u);r4=p;pc=t;goto out;}
L525a24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525a27:steps+=7;
r7=15u;
ST(u8,1,(92u+r4),3u,5397036u);
{u32 x=LD(u32,4,(48u+r4),5397041u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5397045u);
ST(u32,4,(72u+r4),r3,5397049u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5397053u);
if(cf)goto L525a50;
L525a43:steps+=3;
r2=LD(u32,4,(28u+r4),5397059u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5397063u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5397069u,5397064u);r4=p;pc=t;goto out;}
L525a4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525a50:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5397072u);r4=p;}
{u32 x=8095804u,p=r4-4;ST(u32,4,p,x,5397074u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,5397083u);
ST(u32,4,(52u+r4),r3,5397087u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5397091u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5397100u,5397095u);r4=p;pc=t;goto out;}
L525a6c:steps+=7;
{u32 x=8494872u,p=r4-4;ST(u32,4,p,x,5397100u);r4=p;}
r0=(28u+r4);
ST(u8,1,(96u+r4),12u,5397109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397114u);r4=p;}
r0=LD(u32,4,(8546724u),5397115u);
r7=(60u+r4);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5397129u,5397124u);r4=p;pc=t;goto out;}
L525a89:steps+=1;
ST(u8,1,(92u+r4),13u,5397129u);
L525a8e:steps+=6;
r1=LD(u32,4,(152u+r6),5397134u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5397140u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5397142u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397143u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5397155u,5397150u);r4=p;pc=t;goto out;}
L525aa3:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5397155u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525ab6;
L525aa9:steps+=3;
r1=LD(u32,4,(56u+r4),5397161u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5397165u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5397171u,5397166u);r4=p;pc=t;goto out;}
L525ab3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525ab6:steps+=6;
ST(u8,1,(92u+r4),3u,5397174u);
{u32 x=LD(u32,4,(48u+r4),5397179u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(56u+r4),((r3>>0)&255u),5397183u);
ST(u32,4,(72u+r4),r3,5397187u);
ST(u32,4,(76u+r4),15u,5397191u);
if(cf)goto L525ade;
L525ad1:steps+=3;
r2=LD(u32,4,(28u+r4),5397201u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5397205u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5397211u,5397206u);r4=p;pc=t;goto out;}
L525adb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525ade:steps+=6;
r0=LD(u32,4,(124u+r4),5397214u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5397218u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5397220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397221u);r4=p;}
r1=(216u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5397233u,5397228u);r4=p;pc=t;goto out;}
L525af1:steps+=4;
r1=LD(u32,4,(108u+r4),5397233u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=24u;
if(zf)goto L525b01;
L525afe:steps+=1;
r0=LD(u32,4,(40u+r1),5397246u);
L525b01:steps+=9;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r6),r0,5397251u);
ST(u8,1,(90u+r6),1u,5397257u);
ST(u8,1,(64u+r6),1u,5397261u);
ST(u32,4,(248u+r6),r3,5397265u);
ST(u32,4,(252u+r6),r3,5397271u);
ST(u8,1,(304u+r6),((r3>>0)&255u),5397277u);
ST(u32,4,(76u+r6),1u,5397283u);
if(!zf)goto L525b50;
L525b2c:steps+=6;
ST(u32,4,(8490204u),r3,5397292u);
ST(u32,4,(8490208u),r3,5397298u);
ST(u32,4,(8490212u),r3,5397304u);
ST(u32,4,(8490216u),r3,5397310u);
ST(u32,4,(8490220u),r3,5397316u);
ST(u32,4,(8490224u),r3,5397322u);
L525b50:steps+=4;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5397328u);r4=p;}
{u32 x=8490168u,p=r4-4;ST(u32,4,p,x,5397330u);r4=p;}
r1=r6;
{u32 t=5356176u,p=r4-4;ST(u32,4,p,5397342u,5397337u);r4=p;pc=t;goto out;}
L525b5e:steps+=10;
r0=r6;
r1=LD(u32,4,(84u+r4),5397344u);
ST(u32,4,(0u+X->fs),r1,5397348u);
{u32 x=LD(u32,4,r4,5397355u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5397356u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5397357u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5397358u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5397359u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5397363u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397376u:goto L525b80;
case 5397384u:goto L525b88;
case 5397391u:goto L525b8f;
case 5397397u:goto L525b95;
case 5397400u:goto L525b98;
default:goto out_flags;}
L525b80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397376u);r4=p;}
r6=r1;
{u32 t=5397408u,p=r4-4;ST(u32,4,p,5397384u,5397379u);r4=p;pc=t;goto out;}
L525b88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5397384u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525b98;
L525b8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397391u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5397397u,5397392u);r4=p;pc=t;goto out;}
L525b95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525b98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5397402u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5397403u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397408u:goto L525ba0;
case 5397485u:goto L525bed;
case 5397493u:goto L525bf5;
case 5397503u:goto L525bff;
case 5397511u:goto L525c07;
case 5397521u:goto L525c11;
case 5397529u:goto L525c19;
case 5397539u:goto L525c23;
case 5397547u:goto L525c2b;
case 5397556u:goto L525c34;
case 5397568u:goto L525c40;
case 5397571u:goto L525c43;
case 5397602u:goto L525c62;
case 5397614u:goto L525c6e;
case 5397617u:goto L525c71;
case 5397648u:goto L525c90;
case 5397660u:goto L525c9c;
case 5397663u:goto L525c9f;
case 5397692u:goto L525cbc;
default:goto out_flags;}
L525ba0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5397408u);r4=p;}
{u32 x=7789986u,p=r4-4;ST(u32,4,p,x,5397410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5397415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397421u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5397422u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5397423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397424u);r4=p;}
r0=LD(u32,4,(8474856u),5397425u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397432u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5397437u);
r6=r1;
ST(u32,4,(12u+r4),r6,5397445u);
ST(u32,4,(0u+r6),8096988u,5397449u);
ST(u32,4,(136u+r6),8097296u,5397455u);
ST(u32,4,(24u+r4),3u,5397465u);
r1=LD(u32,4,(148u+r6),5397473u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525bf5;
L525bed:steps+=4;
r0=LD(u32,4,(0u+r1),5397485u);
r2=LD(u32,4,(0u+r0),5397487u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5397489u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5397493u,5397491u);r4=p;pc=t;goto out;}
L525bf5:steps+=3;
r1=LD(u32,4,(152u+r6),5397493u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525c07;
L525bff:steps+=4;
r0=LD(u32,4,(0u+r1),5397503u);
r2=LD(u32,4,(0u+r0),5397505u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5397507u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5397511u,5397509u);r4=p;pc=t;goto out;}
L525c07:steps+=3;
r1=LD(u32,4,(248u+r6),5397511u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525c19;
L525c11:steps+=4;
r0=LD(u32,4,(0u+r1),5397521u);
r2=LD(u32,4,(0u+r0),5397523u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5397525u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5397529u,5397527u);r4=p;pc=t;goto out;}
L525c19:steps+=3;
r1=LD(u32,4,(252u+r6),5397529u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525c2b;
L525c23:steps+=4;
r0=LD(u32,4,(0u+r1),5397539u);
r2=LD(u32,4,(0u+r0),5397541u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5397543u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5397547u,5397545u);r4=p;pc=t;goto out;}
L525c2b:steps+=2;
{u32 x=LD(u32,4,(240u+r6),5397547u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525c43;
L525c34:steps+=3;
r0=LD(u32,4,(220u+r6),5397556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397562u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5397568u,5397563u);r4=p;pc=t;goto out;}
L525c40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525c43:steps+=5;
ST(u32,4,(240u+r6),15u,5397571u);
ST(u32,4,(236u+r6),r3,5397581u);
ST(u8,1,(220u+r6),((r3>>0)&255u),5397587u);
{u32 x=LD(u32,4,(212u+r6),5397593u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525c71;
L525c62:steps+=3;
r1=LD(u32,4,(192u+r6),5397602u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5397608u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5397614u,5397609u);r4=p;pc=t;goto out;}
L525c6e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525c71:steps+=5;
ST(u32,4,(212u+r6),15u,5397617u);
ST(u32,4,(208u+r6),r3,5397627u);
ST(u8,1,(192u+r6),((r3>>0)&255u),5397633u);
{u32 x=LD(u32,4,(184u+r6),5397639u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525c9f;
L525c90:steps+=3;
r2=LD(u32,4,(164u+r6),5397648u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5397654u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5397660u,5397655u);r4=p;pc=t;goto out;}
L525c9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525c9f:steps+=5;
ST(u32,4,(184u+r6),15u,5397663u);
ST(u32,4,(180u+r6),r3,5397673u);
r1=r6;
ST(u8,1,(164u+r6),((r3>>0)&255u),5397681u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,5397692u,5397687u);r4=p;pc=t;goto out;}
L525cbc:steps+=7;
r1=LD(u32,4,(16u+r4),5397692u);
ST(u32,4,(0u+X->fs),r1,5397696u);
{u32 x=LD(u32,4,r4,5397703u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5397704u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5397705u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5397709u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397712u:goto L525cd0;
case 5397732u:goto L525ce4;
case 5397737u:goto L525ce9;
case 5397746u:goto L525cf2;
case 5397765u:goto L525d05;
case 5397774u:goto L525d0e;
case 5397779u:goto L525d13;
case 5397784u:goto L525d18;
case 5397793u:goto L525d21;
case 5397812u:goto L525d34;
case 5397821u:goto L525d3d;
case 5397824u:goto L525d40;
case 5397840u:goto L525d50;
default:goto out_flags;}
L525cd0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5397712u);r4=p;}
r3=LD(u32,4,(8u+r4),5397713u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397717u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5397718u);r4=p;}
r7=LD(u32,4,(20u+r4),5397719u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5397723u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5397724u);r4=p;}
r6=r1;
{u32 t=5356496u,p=r4-4;ST(u32,4,p,5397732u,5397727u);r4=p;pc=t;goto out;}
L525ce4:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L525d13;
L525ce9:steps+=2;
{u32 x=LD(u32,4,(148u+r6),5397737u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525d05;
L525cf2:steps+=6;
r1=LD(u32,4,(148u+r6),5397746u);
r0=LD(u32,4,(0u+r1),5397752u);
r2=LD(u32,4,(136u+r0),5397754u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5397760u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5397761u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5397765u,5397763u);r4=p;pc=t;goto out;}
L525d05:steps+=2;
{u32 x=LD(u32,4,(152u+r6),5397765u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525d50;
L525d0e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5397774u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5397775u);r4=p;}
goto L525d40;
L525d13:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L525d50;
L525d18:steps+=2;
{u32 x=LD(u32,4,(148u+r6),5397784u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525d34;
L525d21:steps+=6;
r1=LD(u32,4,(148u+r6),5397793u);
r0=LD(u32,4,(0u+r1),5397799u);
r2=LD(u32,4,(136u+r0),5397801u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5397807u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5397808u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5397812u,5397810u);r4=p;pc=t;goto out;}
L525d34:steps+=2;
{u32 x=LD(u32,4,(152u+r6),5397812u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525d50;
L525d3d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5397821u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5397822u);r4=p;}
L525d40:steps+=4;
r1=LD(u32,4,(152u+r6),5397824u);
r0=LD(u32,4,(0u+r1),5397830u);
r2=LD(u32,4,(136u+r0),5397832u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5397840u,5397838u);r4=p;pc=t;goto out;}
L525d50:steps+=4;
{u32 x=LD(u32,4,r4,5397840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5397841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5397842u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5397843u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397856u:goto L525d60;
case 5397873u:goto L525d71;
case 5397890u:goto L525d82;
case 5397899u:goto L525d8b;
case 5397916u:goto L525d9c;
default:goto out_flags;}
L525d60:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397856u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(148u+r6),5397859u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5397866u);r4=p;}
r7=LD(u32,4,(12u+r4),5397867u);
if(zf)goto L525d82;
L525d71:steps+=5;
r1=LD(u32,4,(148u+r6),5397873u);
r0=LD(u32,4,(0u+r1),5397879u);
r2=LD(u32,4,(284u+r0),5397881u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5397887u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5397890u,5397888u);r4=p;pc=t;goto out;}
L525d82:steps+=2;
{u32 x=LD(u32,4,(152u+r6),5397890u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525d9c;
L525d8b:steps+=5;
r1=LD(u32,4,(152u+r6),5397899u);
r0=LD(u32,4,(0u+r1),5397905u);
r2=LD(u32,4,(284u+r0),5397907u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5397913u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5397916u,5397914u);r4=p;pc=t;goto out;}
L525d9c:steps+=3;
{u32 x=LD(u32,4,r4,5397916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5397917u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5397918u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397936u:goto L525db0;
case 5397949u:goto L525dbd;
case 5397957u:goto L525dc5;
case 5397968u:goto L525dd0;
default:goto out_flags;}
L525db0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397936u);r4=p;}
r6=r1;
r1=LD(u32,4,(248u+r6),5397939u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525dc5;
L525dbd:steps+=4;
r0=LD(u32,4,(0u+r1),5397949u);
r2=LD(u32,4,(0u+r0),5397951u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5397953u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5397957u,5397955u);r4=p;pc=t;goto out;}
L525dc5:steps+=4;
r1=LD(u32,4,(8u+r4),5397957u);
r0=LD(u32,4,(0u+r1),5397961u);
r2=LD(u32,4,(44u+r0),5397963u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5397968u,5397966u);r4=p;pc=t;goto out;}
L525dd0:steps+=3;
ST(u32,4,(248u+r6),r0,5397968u);
{u32 x=LD(u32,4,r4,5397974u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5397975u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397984u:goto L525de0;
case 5397997u:goto L525ded;
case 5398005u:goto L525df5;
case 5398016u:goto L525e00;
default:goto out_flags;}
L525de0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397984u);r4=p;}
r6=r1;
r1=LD(u32,4,(252u+r6),5397987u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525df5;
L525ded:steps+=4;
r0=LD(u32,4,(0u+r1),5397997u);
r2=LD(u32,4,(0u+r0),5397999u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5398001u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5398005u,5398003u);r4=p;pc=t;goto out;}
L525df5:steps+=4;
r1=LD(u32,4,(8u+r4),5398005u);
r0=LD(u32,4,(0u+r1),5398009u);
r2=LD(u32,4,(44u+r0),5398011u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5398016u,5398014u);r4=p;pc=t;goto out;}
L525e00:steps+=3;
ST(u32,4,(252u+r6),r0,5398016u);
{u32 x=LD(u32,4,r4,5398022u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5398023u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5398032u:goto L525e10;
case 5398083u:goto L525e43;
case 5398090u:goto L525e4a;
case 5398109u:goto L525e5d;
case 5398123u:goto L525e6b;
case 5398149u:goto L525e85;
case 5398168u:goto L525e98;
case 5398178u:goto L525ea2;
case 5398188u:goto L525eac;
case 5398191u:goto L525eaf;
case 5398200u:goto L525eb8;
case 5398207u:goto L525ebf;
case 5398228u:goto L525ed4;
case 5398242u:goto L525ee2;
case 5398267u:goto L525efb;
case 5398269u:goto L525efd;
case 5398271u:goto L525eff;
case 5398282u:goto L525f0a;
case 5398289u:goto L525f11;
case 5398299u:goto L525f1b;
case 5398302u:goto L525f1e;
default:goto out_flags;}
L525e10:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5398032u);r4=p;}
{u32 x=7803910u,p=r4-4;ST(u32,4,p,x,5398034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5398039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398045u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5398049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5398050u);r4=p;}
r0=LD(u32,4,(8474856u),5398051u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398058u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5398063u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r4),r3,5398071u);
{u32 x=LD(u32,4,(248u+r7),5398075u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L525eaf;
L525e43:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5398083u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5398090u,5398085u);r4=p;pc=t;goto out;}
L525e4a:steps+=7;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r6,5398095u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,5398103u);
if(zf)goto L525e85;
L525e5d:steps+=3;
{u32 x=8095972u,p=r4-4;ST(u32,4,p,x,5398109u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5398123u,5398118u);r4=p;pc=t;goto out;}
L525e6b:steps+=8;
r0=LD(u32,4,(8546724u),5398123u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5398128u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5398130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398132u);r4=p;}
r2=(28u+r4);
r0=r6;
r3=1u;
{u32 t=5272832u,p=r4-4;ST(u32,4,p,5398149u,5398144u);r4=p;pc=t;goto out;}
L525e85:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),4294967295u,5398152u);
ST(u32,4,(248u+r7),r0,5398160u);
if(zf)goto L525eaf;
L525e98:steps+=3;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5398171u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525eaf;
L525ea2:steps+=3;
r1=LD(u32,4,(20u+r4),5398178u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5398188u,5398183u);r4=p;pc=t;goto out;}
L525eac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525eaf:steps+=2;
{u32 x=LD(u32,4,(252u+r7),5398191u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L525f1e;
L525eb8:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5398200u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5398207u,5398202u);r4=p;pc=t;goto out;}
L525ebf:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r6,5398212u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),1u,5398218u);
if(zf)goto L525efd;
L525ed4:steps+=3;
{u32 x=8095972u,p=r4-4;ST(u32,4,p,x,5398228u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5398242u,5398237u);r4=p;pc=t;goto out;}
L525ee2:steps+=8;
r2=LD(u32,4,(8546724u),5398242u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5398248u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5398250u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5398252u);r4=p;}
r2=(56u+r4);
r0=r6;
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5272832u,p=r4-4;ST(u32,4,p,5398267u,5398262u);r4=p;pc=t;goto out;}
L525efb:steps+=1;
goto L525eff;
L525efd:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L525eff:steps+=3;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r7),r0,5398274u);
if(zf)goto L525f1e;
L525f0a:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5398282u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525f1e;
L525f11:steps+=3;
r0=LD(u32,4,(48u+r4),5398289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398293u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5398299u,5398294u);r4=p;pc=t;goto out;}
L525f1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L525f1e:steps+=7;
r1=LD(u32,4,(72u+r4),5398302u);
ST(u32,4,(0u+X->fs),r1,5398306u);
{u32 x=LD(u32,4,r4,5398313u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5398314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5398315u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5398319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f525f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5398320u:goto L525f30;
case 5398374u:goto L525f66;
case 5398410u:goto L525f8a;
case 5398423u:goto L525f97;
case 5398438u:goto L525fa6;
case 5398442u:goto L525faa;
case 5398455u:goto L525fb7;
case 5398459u:goto L525fbb;
case 5398465u:goto L525fc1;
case 5398477u:goto L525fcd;
case 5398503u:goto L525fe7;
case 5398518u:goto L525ff6;
case 5398578u:goto L526032;
case 5398602u:goto L52604a;
case 5398611u:goto L526053;
case 5398620u:goto L52605c;
case 5398624u:goto L526060;
case 5398627u:goto L526063;
case 5398640u:goto L526070;
case 5398644u:goto L526074;
case 5398653u:goto L52607d;
case 5398657u:goto L526081;
case 5398660u:goto L526084;
case 5398694u:goto L5260a6;
default:goto out_flags;}
L525f30:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5398320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5398326u);r4=p;}
{u32 x=7827560u,p=r4-4;ST(u32,4,p,x,5398328u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5398333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398339u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5398343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5398344u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5398345u);r4=p;}
r0=LD(u32,4,(8474856u),5398346u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398353u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5398361u);
r7=r1;
{u32 t=5398032u,p=r4-4;ST(u32,4,p,5398374u,5398369u);r4=p;pc=t;goto out;}
L525f66:steps+=8;
r6=LD(u32,4,(296u+r7),5398374u);
{u32 x=r6,y=(LD(u32,4,(288u+r7),5398380u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(180u+r7),5398386u);
{u32 x=r6,y=(LD(u32,4,(280u+r7),5398392u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(LD(u32,4,(272u+r7),5398400u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L525faa;
L525f8a:steps+=4;
r1=LD(u32,4,(248u+r7),5398410u);
r0=LD(u32,4,(0u+r1),5398416u);
r2=LD(u32,4,(8u+r0),5398418u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5398423u,5398421u);r4=p;pc=t;goto out;}
L525f97:steps+=5;
r1=LD(u32,4,(248u+r7),5398423u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r1),5398431u);
r2=LD(u32,4,(16u+r0),5398433u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5398438u,5398436u);r4=p;pc=t;goto out;}
L525fa6:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L525faa:steps+=2;
{u32 x=LD(u32,4,(236u+r7),5398442u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52604a;
L525fb7:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525fc1;
L525fbb:steps+=1;
{u32 x=r6,y=(LD(u32,4,(300u+r7),5398459u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L525fc1:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398469u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5398477u,5398472u);r4=p;pc=t;goto out;}
L525fcd:steps+=4;
ST(u32,4,(136u+r4),0u,5398477u);
r1=LD(u32,4,(252u+r7),5398488u);
r0=(20u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5398503u,5398498u);r4=p;pc=t;goto out;}
L525fe7:steps+=5;
r1=LD(u32,4,(252u+r7),5398503u);
r2=LD(u32,4,(0u+r1),5398509u);
r0=LD(u32,4,(24u+r2),5398511u);
r3=LD(u32,4,(0u+r7),5398514u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5398518u,5398516u);r4=p;pc=t;goto out;}
L525ff6:steps+=16;
r2=LD(u32,4,(8u+r5),5398518u);
{u32 x=r2,y=(LD(u32,4,(292u+r7),5398521u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(260u+r7),5398527u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(284u+r7),5398533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398539u);r4=p;}
{u32 x=r2,y=(LD(u32,4,(276u+r7),5398540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(216u+r7);
{u32 x=r2,y=(LD(u32,4,(268u+r7),5398552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398558u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5398562u);r4=p;}
r2=LD(u32,4,(260u+r3),5398563u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398573u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5398578u,5398576u);r4=p;pc=t;goto out;}
L526032:steps+=5;
r1=(20u+r4);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u32,4,(136u+r4),4294967295u,5398586u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5398602u,5398597u);r4=p;pc=t;goto out;}
L52604a:steps+=2;
{u32 x=LD(u32,4,(208u+r7),5398602u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526074;
L526053:steps+=2;
{u32 x=LD(u32,4,(244u+r7),5398611u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526074;
L52605c:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526063;
L526060:steps+=1;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L526063:steps+=4;
r1=LD(u32,4,(248u+r7),5398627u);
r0=LD(u32,4,(0u+r1),5398633u);
r2=LD(u32,4,(24u+r0),5398635u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5398640u,5398638u);r4=p;pc=t;goto out;}
L526070:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L526074:steps+=2;
{u32 x=LD(u32,4,(148u+r7),5398644u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5260a6;
L52607d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526084;
L526081:steps+=1;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L526084:steps+=11;
r0=LD(u32,4,(264u+r7),5398660u);
r0=(8u+r6+(r0<<0));
r1=LD(u32,4,(128u+r4),5398670u);
ST(u32,4,(0u+X->fs),r1,5398677u);
{u32 x=LD(u32,4,r4,5398684u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5398685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5398686u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5398687u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5398690u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5398691u);r4+=8;goto out;}
L5260a6:steps+=10;
r0=r6;
r1=LD(u32,4,(128u+r4),5398696u);
ST(u32,4,(0u+X->fs),r1,5398703u);
{u32 x=LD(u32,4,r4,5398710u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5398711u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5398712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5398713u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5398716u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5398717u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5260c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5398720u:goto L5260c0;
case 5398739u:goto L5260d3;
case 5398799u:goto L52610f;
case 5398812u:goto L52611c;
case 5398817u:goto L526121;
case 5398833u:goto L526131;
case 5398851u:goto L526143;
case 5398861u:goto L52614d;
case 5398886u:goto L526166;
case 5398902u:goto L526176;
case 5398920u:goto L526188;
case 5398927u:goto L52618f;
case 5398952u:goto L5261a8;
case 5398972u:goto L5261bc;
case 5398979u:goto L5261c3;
case 5399004u:goto L5261dc;
case 5399029u:goto L5261f5;
case 5399054u:goto L52620e;
case 5399067u:goto L52621b;
case 5399086u:goto L52622e;
case 5399105u:goto L526241;
case 5399112u:goto L526248;
case 5399122u:goto L526252;
case 5399127u:goto L526257;
case 5399137u:goto L526261;
case 5399163u:goto L52627b;
case 5399176u:goto L526288;
case 5399195u:goto L52629b;
case 5399207u:goto L5262a7;
case 5399220u:goto L5262b4;
case 5399227u:goto L5262bb;
case 5399240u:goto L5262c8;
case 5399245u:goto L5262cd;
case 5399258u:goto L5262da;
case 5399342u:goto L52632e;
case 5399376u:goto L526350;
case 5399387u:goto L52635b;
case 5399396u:goto L526364;
case 5399409u:goto L526371;
case 5399426u:goto L526382;
case 5399433u:goto L526389;
case 5399446u:goto L526396;
case 5399451u:goto L52639b;
case 5399464u:goto L5263a8;
case 5399490u:goto L5263c2;
default:goto out_flags;}
L5260c0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5398720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5398729u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5398730u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5398731u);r4=p;}
r7=r1;
{u32 t=5398032u,p=r4-4;ST(u32,4,p,5398739u,5398734u);r4=p;pc=t;goto out;}
L5260d3:steps+=15;
r2=LD(u32,4,(56u+r7),5398739u);
r0=LD(u32,4,(268u+r7),5398742u);
{u32 x=r2,y=(LD(u32,4,(276u+r7),5398748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(272u+r7),5398754u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r0,5398762u);
r0=LD(u32,4,(60u+r7),5398766u);
{u32 x=r0,y=(LD(u32,4,(280u+r7),5398769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,5398775u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5398781u);
r0=LD(u32,4,(144u+r7),5398785u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,5398793u);
if(zf)goto L526121;
L52610f:steps+=4;
r6=LD(u32,4,(8u+r5),5398799u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5398802u);r4=p;}
r3=(20u+r4);
{u32 t=5201088u,p=r4-4;ST(u32,4,p,5398812u,5398807u);r4=p;pc=t;goto out;}
L52611c:steps+=1;
goto L5261f5;
L526121:steps+=4;
r6=LD(u32,4,(0u+r7),5398817u);
r1=8490240u;
r0=(16u+r4);
{u32 t=5049536u,p=r4-4;ST(u32,4,p,5398833u,5398828u);r4=p;pc=t;goto out;}
L526131:steps+=7;
r2=LD(u32,4,(140u+r6),5398833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398839u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5398840u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398846u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5398851u,5398849u);r4=p;pc=t;goto out;}
L526143:steps+=3;
r6=LD(u32,4,(8u+r5),5398851u);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5398861u,5398856u);r4=p;pc=t;goto out;}
L52614d:steps+=10;
r0=LD(u32,4,(60u+r7),5398861u);
r1=LD(u32,4,(56u+r7),5398864u);
{u32 x=r0,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398870u);r4=p;}
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398874u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5398875u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5398877u);r4=p;}
r0=r6;
{u32 t=5192368u,p=r4-4;ST(u32,4,p,5398886u,5398881u);r4=p;pc=t;goto out;}
L526166:steps+=4;
r3=LD(u32,4,(0u+r7),5398886u);
r1=8490228u;
r0=(48u+r4);
{u32 t=5049536u,p=r4-4;ST(u32,4,p,5398902u,5398897u);r4=p;pc=t;goto out;}
L526176:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398902u);r4=p;}
r0=LD(u32,4,(140u+r3),5398903u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5398909u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5398915u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5398920u,5398918u);r4=p;pc=t;goto out;}
L526188:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5398927u,5398922u);r4=p;pc=t;goto out;}
L52618f:steps+=10;
r1=LD(u32,4,(60u+r7),5398927u);
r2=LD(u32,4,(56u+r7),5398930u);
{u32 x=r1,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398936u);r4=p;}
{u32 x=r2,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5398940u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5398941u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5398943u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5398952u,5398947u);r4=p;pc=t;goto out;}
L5261a8:steps+=6;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,5398952u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5398957u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(56u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,5398972u,5398967u);r4=p;pc=t;goto out;}
L5261bc:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5398979u,5398974u);r4=p;pc=t;goto out;}
L5261c3:steps+=10;
r0=LD(u32,4,(60u+r7),5398979u);
r1=LD(u32,4,(56u+r7),5398982u);
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398988u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5398989u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5398991u);r4=p;}
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398996u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5399004u,5398999u);r4=p;pc=t;goto out;}
L5261dc:steps+=10;
r2=LD(u32,4,(56u+r7),5399004u);
r0=LD(u32,4,(60u+r7),5399007u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5399010u);r4=p;}
{u32 x=r2,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5399015u);r4=p;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399019u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5399020u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5399029u,5399024u);r4=p;pc=t;goto out;}
L5261f5:steps+=4;
r3=LD(u32,4,(288u+r7),5399029u);
{u32 x=r3,y=(LD(u32,4,(272u+r7),5399035u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(180u+r7),5399041u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5262a7;
L52620e:steps+=4;
r1=LD(u32,4,(248u+r7),5399054u);
r2=LD(u32,4,(0u+r1),5399060u);
r0=LD(u32,4,(8u+r2),5399062u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5399067u,5399065u);r4=p;pc=t;goto out;}
L52621b:steps+=6;
r1=LD(u32,4,(248u+r7),5399067u);
r2=LD(u32,4,(0u+r1),5399073u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4u+r2),5399077u);
ST(u32,4,(12u+r4),r3,5399080u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5399086u,5399084u);r4=p;pc=t;goto out;}
L52622e:steps+=5;
r1=LD(u32,4,(248u+r7),5399086u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(12u+r4),5399094u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5399105u,5399100u);r4=p;pc=t;goto out;}
L526241:steps+=3;
r0=LD(u32,4,(96u+r7),5399105u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526252;
L526248:steps+=4;
r1=LD(u32,4,(100u+r7),5399112u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L526257;
L526252:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5399127u,5399122u);r4=p;pc=t;goto out;}
L526257:steps+=3;
r0=LD(u32,4,(96u+r7),5399127u);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5399137u,5399132u);r4=p;pc=t;goto out;}
L526261:steps+=10;
r2=LD(u32,4,(0u+r7),5399137u);
r2=LD(u32,4,(248u+r2),5399139u);
r0=(160u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399151u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5399152u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399153u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5399158u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5399163u,5399161u);r4=p;pc=t;goto out;}
L52627b:steps+=4;
r1=LD(u32,4,(248u+r7),5399163u);
r0=LD(u32,4,(0u+r1),5399169u);
r2=LD(u32,4,(4u+r0),5399171u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5399176u,5399174u);r4=p;pc=t;goto out;}
L526288:steps+=6;
r1=LD(u32,4,(248u+r7),5399176u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(0u+r1),5399184u);
r2=LD(u32,4,(16u+r0),5399186u);
ST(u32,4,(12u+r4),r3,5399189u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5399195u,5399193u);r4=p;pc=t;goto out;}
L52629b:steps+=3;
r3=r0;
{u32 x=r3,y=(LD(u32,4,(12u+r4),5399197u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(300u+r7),5399201u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5262a7:steps+=3;
r1=LD(u32,4,(252u+r7),5399207u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5399220u,5399215u);r4=p;pc=t;goto out;}
L5262b4:steps+=3;
r1=LD(u32,4,(96u+r7),5399220u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5262c8;
L5262bb:steps+=5;
r0=LD(u32,4,(100u+r7),5399227u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5262cd;
L5262c8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5399245u,5399240u);r4=p;pc=t;goto out;}
L5262cd:steps+=4;
r0=LD(u32,4,(96u+r7),5399245u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5399258u,5399253u);r4=p;pc=t;goto out;}
L5262da:steps+=21;
r0=LD(u32,4,(284u+r7),5399258u);
r1=LD(u32,4,(268u+r7),5399264u);
r2=(2u+r1+(r0<<0));
ST(u32,4,(32u+r4),r2,5399274u);
r2=LD(u32,4,(56u+r7),5399278u);
{u32 x=r2,y=(LD(u32,4,(292u+r7),5399281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r3,5399287u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(252u+r7),5399293u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(276u+r7),5399301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r7),5399307u);
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,5399312u);
r2=LD(u32,4,(256u+r7),5399316u);
ST(u32,4,(44u+r4),0u,5399322u);
ST(u32,4,(12u+r4),r0,5399330u);
r0=LD(u32,4,(0u+r1),5399334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5399336u);r4=p;}
r2=LD(u32,4,(24u+r0),5399337u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5399342u,5399340u);r4=p;pc=t;goto out;}
L52632e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(260u+r7),5399342u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5399348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399352u);r4=p;}
r0=(216u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399359u);r4=p;}
r0=LD(u32,4,(256u+r2),5399360u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5399370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399371u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5399376u,5399374u);r4=p;pc=t;goto out;}
L526350:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(208u+r7),5399378u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5263c2;
L52635b:steps+=2;
{u32 x=LD(u32,4,(244u+r7),5399387u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5263c2;
L526364:steps+=4;
r1=LD(u32,4,(248u+r7),5399396u);
r2=LD(u32,4,(0u+r1),5399402u);
r0=LD(u32,4,(24u+r2),5399404u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5399409u,5399407u);r4=p;pc=t;goto out;}
L526371:steps+=4;
r1=LD(u32,4,(248u+r7),5399409u);
r3=(8u+r3+(r0<<0));
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5399426u,5399421u);r4=p;pc=t;goto out;}
L526382:steps+=3;
r0=LD(u32,4,(96u+r7),5399426u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526396;
L526389:steps+=5;
r1=LD(u32,4,(100u+r7),5399433u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52639b;
L526396:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5399451u,5399446u);r4=p;pc=t;goto out;}
L52639b:steps+=4;
r0=LD(u32,4,(96u+r7),5399451u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5399464u,5399459u);r4=p;pc=t;goto out;}
L5263a8:steps+=10;
r2=LD(u32,4,(0u+r7),5399464u);
r2=LD(u32,4,(248u+r2),5399466u);
r0=(188u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399478u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5399479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399480u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5399485u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5399490u,5399488u);r4=p;pc=t;goto out;}
L5263c2:steps+=6;
{u32 x=LD(u32,4,r4,5399490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5399491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5399492u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5399495u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5399496u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5263d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5399504u:goto L5263d0;
case 5399518u:goto L5263de;
case 5399528u:goto L5263e8;
case 5399538u:goto L5263f2;
case 5399548u:goto L5263fc;
case 5399558u:goto L526406;
default:goto out_flags;}
L5263d0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399504u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5399505u);r4=p;}
r7=LD(u32,4,(12u+r4),5399506u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5399510u);r4=p;}
r6=r1;
{u32 t=5347904u,p=r4-4;ST(u32,4,p,5399518u,5399513u);r4=p;pc=t;goto out;}
L5263de:steps+=3;
r0=LD(u32,4,(148u+r6),5399518u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5263f2;
L5263e8:steps+=5;
r2=LD(u32,4,(0u+r7),5399528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399530u);r4=p;}
r0=LD(u32,4,(12u+r2),5399531u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5399538u,5399536u);r4=p;pc=t;goto out;}
L5263f2:steps+=3;
r6=LD(u32,4,(152u+r6),5399538u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526406;
L5263fc:steps+=5;
r2=LD(u32,4,(0u+r7),5399548u);
r0=LD(u32,4,(12u+r2),5399550u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399553u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5399558u,5399556u);r4=p;pc=t;goto out;}
L526406:steps+=3;
{u32 x=LD(u32,4,r4,5399558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5399559u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5399560u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5399568u:goto L526410;
case 5399582u:goto L52641e;
case 5399592u:goto L526428;
case 5399602u:goto L526432;
case 5399612u:goto L52643c;
case 5399622u:goto L526446;
default:goto out_flags;}
L526410:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399568u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5399569u);r4=p;}
r7=LD(u32,4,(12u+r4),5399570u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5399574u);r4=p;}
r6=r1;
{u32 t=5348016u,p=r4-4;ST(u32,4,p,5399582u,5399577u);r4=p;pc=t;goto out;}
L52641e:steps+=3;
r0=LD(u32,4,(148u+r6),5399582u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526432;
L526428:steps+=5;
r2=LD(u32,4,(0u+r7),5399592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399594u);r4=p;}
r0=LD(u32,4,(16u+r2),5399595u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5399602u,5399600u);r4=p;pc=t;goto out;}
L526432:steps+=3;
r6=LD(u32,4,(152u+r6),5399602u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526446;
L52643c:steps+=5;
r2=LD(u32,4,(0u+r7),5399612u);
r0=LD(u32,4,(16u+r2),5399614u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399617u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5399622u,5399620u);r4=p;pc=t;goto out;}
L526446:steps+=3;
{u32 x=LD(u32,4,r4,5399622u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5399623u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5399624u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5399632u:goto L526450;
case 5399645u:goto L52645d;
case 5399657u:goto L526469;
case 5399667u:goto L526473;
case 5399679u:goto L52647f;
default:goto out_flags;}
L526450:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399632u);r4=p;}
r6=r1;
r0=LD(u32,4,(148u+r6),5399635u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526469;
L52645d:steps+=6;
r1=LD(u32,4,(16u+r6),5399645u);
r2=LD(u32,4,(0u+r1),5399648u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399650u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399651u);r4=p;}
r0=LD(u32,4,(56u+r2),5399652u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5399657u,5399655u);r4=p;pc=t;goto out;}
L526469:steps+=3;
r0=LD(u32,4,(152u+r6),5399657u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52647f;
L526473:steps+=6;
r1=LD(u32,4,(16u+r6),5399667u);
r2=LD(u32,4,(0u+r1),5399670u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399673u);r4=p;}
r0=LD(u32,4,(56u+r2),5399674u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5399679u,5399677u);r4=p;pc=t;goto out;}
L52647f:steps+=2;
{u32 x=LD(u32,4,r4,5399679u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5399680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5399696u:goto L526490;
case 5399730u:goto L5264b2;
case 5399744u:goto L5264c0;
case 5399757u:goto L5264cd;
case 5399878u:goto L526546;
case 5399918u:goto L52656e;
case 5399926u:goto L526576;
case 5399930u:goto L52657a;
case 5400014u:goto L5265ce;
default:goto out_flags;}
L526490:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5399696u);r4=p;}
r0=LD(u32,4,(20u+r4),5399697u);
r2=LD(u32,4,(12u+r4),5399701u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5399705u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5399706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399707u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5399708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399709u);r4=p;}
r0=LD(u32,4,(28u+r4),5399710u);
r6=r1;
r1=LD(u32,4,(36u+r4),5399716u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5399720u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5399721u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399722u);r4=p;}
r1=r6;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,5399730u,5399725u);r4=p;pc=t;goto out;}
L5264b2:steps+=3;
r0=LD(u32,4,(148u+r6),5399730u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5265ce;
L5264c0:steps+=2;
{u32 x=LD(u32,4,(152u+r6),5399744u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526576;
L5264cd:steps+=35;
r5=LD(u32,4,(332u+r6),5399757u);
r1=LD(u32,4,(268u+r6),5399763u);
r2=LD(u32,4,(284u+r6),5399769u);
r0=r5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(292u+r6),5399781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(264u+r6),5399787u);
{u32 x=r0,y=(LD(u32,4,(276u+r6),5399793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5399799u);r4=p;}
{u32 x=r0,y=(LD(u32,4,(56u+r6),5399800u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(328u+r6),5399807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(148u+r6),5399818u);
r2=LD(u32,4,(0u+r0),5399824u);
r0=LD(u32,4,(60u+r6),5399826u);
{u32 x=r0,y=(LD(u32,4,(296u+r6),5399829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r2),5399835u);
{u32 x=r0,y=(LD(u32,4,(280u+r6),5399841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(LD(u32,4,(52u+r6),5399849u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5399852u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399855u);r4=p;}
r0=LD(u32,4,(48u+r6),5399856u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(284u+r6),5399861u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r6),5399867u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399875u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5399878u,5399876u);r4=p;pc=t;goto out;}
L526546:steps+=13;
r0=LD(u32,4,(148u+r6),5399878u);
r1=LD(u32,4,(152u+r6),5399884u);
r2=LD(u32,4,(0u+r1),5399890u);
r2=LD(u32,4,(160u+r2),5399892u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5399898u);r4=p;}
r3=LD(u32,4,(52u+r0),5399899u);
r0=LD(u32,4,(48u+r0),5399902u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5399905u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(328u+r6),5399908u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5399914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399915u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5399918u,5399916u);r4=p;pc=t;goto out;}
L52656e:steps+=6;
{u32 x=LD(u32,4,r4,5399918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5399919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5399920u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5399921u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5399922u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5399923u);r4+=20;goto out;}
L526576:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5265ce;
L52657a:steps+=24;
r5=LD(u32,4,(56u+r6),5399930u);
{u32 x=r5,y=(LD(u32,4,(292u+r6),5399933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=LD(u32,4,(268u+r6),5399939u);
{u32 x=r5,y=(LD(u32,4,(276u+r6),5399945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(264u+r6),5399951u);
r2=LD(u32,4,(284u+r6),5399957u);
r1=LD(u32,4,(148u+r6),5399963u);
r3=LD(u32,4,(0u+r1),5399969u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399975u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5399976u);r4=p;}
r5=LD(u32,4,(60u+r6),5399977u);
{u32 x=r5,y=(LD(u32,4,(296u+r6),5399980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(280u+r6),5399986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(52u+r6),5399992u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(48u+r6),5399997u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r3),5400004u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5400010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400011u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5400014u,5400012u);r4=p;pc=t;goto out;}
L5265ce:steps+=6;
{u32 x=LD(u32,4,r4,5400014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5400015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5400016u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5400017u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5400018u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5400019u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5265e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400032u:goto L5265e0;
case 5400042u:goto L5265ea;
case 5400055u:goto L5265f7;
case 5400082u:goto L526612;
default:goto out_flags;}
L5265e0:steps+=4;
{u32 x=LD(u32,4,(16u+r4),5400032u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400037u);r4=p;}
r6=r1;
if(!zf)goto L526612;
L5265ea:steps+=4;
r0=LD(u32,4,(16u+r6),5400042u);
r1=LD(u32,4,(92u+r0),5400045u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5400048u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5400055u,5400050u);r4=p;pc=t;goto out;}
L5265f7:steps+=5;
r1=LD(u32,4,(8u+r4),5400055u);
r2=LD(u32,4,(12u+r4),5400059u);
ST(u8,1,(304u+r6),1u,5400063u);
ST(u32,4,(308u+r6),r1,5400070u);
ST(u32,4,(312u+r6),r2,5400076u);
L526612:steps+=2;
{u32 x=LD(u32,4,r4,5400082u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5400083u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400096u:goto L526620;
case 5400110u:goto L52662e;
case 5400149u:goto L526655;
case 5400156u:goto L52665c;
case 5400178u:goto L526672;
case 5400190u:goto L52667e;
case 5400195u:goto L526683;
case 5400202u:goto L52668a;
case 5400224u:goto L5266a0;
case 5400236u:goto L5266ac;
case 5400273u:goto L5266d1;
case 5400281u:goto L5266d9;
case 5400291u:goto L5266e3;
case 5400297u:goto L5266e9;
case 5400301u:goto L5266ed;
case 5400319u:goto L5266ff;
case 5400327u:goto L526707;
case 5400337u:goto L526711;
case 5400343u:goto L526717;
case 5400355u:goto L526723;
case 5400359u:goto L526727;
default:goto out_flags;}
L526620:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5400096u);r4=p;}
{u32 x=LD(u8,1,(304u+r1),5400097u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526727;
L52662e:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5400110u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5400111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400112u);r4=p;}
r6=LD(u32,4,(48u+r1),5400113u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5400116u);r4=p;}
r7=LD(u32,4,(52u+r1),5400117u);
r0=r6;
{u32 x=r0,y=(LD(u32,4,(308u+r1),5400122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{u32 x=r2,y=(LD(u32,4,(312u+r1),5400130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5400136u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r4),5400140u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52665c;
L526655:steps+=2;
r0=4294967288u;
goto L52667e;
L52665c:steps+=8;
r5=LD(u32,4,(16u+r1),5400156u);
r5=LD(u32,4,(56u+r5),5400159u);
r3=LD(u32,4,(56u+r1),5400162u);
ST(u32,4,(16u+r4),r5,5400165u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52667e;
L526672:steps+=4;
r3=LD(u32,4,(56u+r1),5400178u);
r0=LD(u32,4,(16u+r4),5400181u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52667e:steps+=2;
{u32 x=r2,y=(4294967288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52668a;
L526683:steps+=2;
r2=4294967288u;
goto L5266ac;
L52668a:steps+=8;
r5=LD(u32,4,(16u+r1),5400202u);
r5=LD(u32,4,(60u+r5),5400205u);
r3=LD(u32,4,(60u+r1),5400208u);
ST(u32,4,(16u+r4),r5,5400211u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5266ac;
L5266a0:steps+=4;
r3=LD(u32,4,(60u+r1),5400224u);
r2=LD(u32,4,(16u+r4),5400227u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5266ac:steps+=11;
r3=LD(u32,4,(24u+r4),5400236u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(28u+r4),5400244u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=8u;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(308u+r1),r6,5400259u);
ST(u32,4,(312u+r1),r7,5400265u);
if(!(sf^of))goto L5266d9;
L5266d1:steps+=2;
ST(u32,4,(308u+r1),r5,5400273u);
goto L5266e9;
L5266d9:steps+=4;
r3=LD(u32,4,(56u+r1),5400281u);
{u32 x=r3,y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5266e9;
L5266e3:steps+=1;
ST(u32,4,(308u+r1),r3,5400291u);
L5266e9:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L526707;
L5266ed:steps+=6;
r6=LD(u32,4,(0u+r1),5400301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5400303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400304u);r4=p;}
r0=LD(u32,4,(164u+r6),5400305u);
ST(u32,4,(312u+r1),r5,5400311u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5400319u,5400317u);r4=p;pc=t;goto out;}
L5266ff:steps+=6;
{u32 x=LD(u32,4,r4,5400319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5400320u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5400321u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5400322u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5400323u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5400324u);r4+=12;goto out;}
L526707:steps+=4;
r6=LD(u32,4,(60u+r1),5400327u);
{u32 x=r6,y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L526717;
L526711:steps+=1;
ST(u32,4,(312u+r1),r6,5400337u);
L526717:steps+=5;
r6=LD(u32,4,(0u+r1),5400343u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5400345u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400346u);r4=p;}
r0=LD(u32,4,(164u+r6),5400347u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5400355u,5400353u);r4=p;pc=t;goto out;}
L526723:steps+=4;
{u32 x=LD(u32,4,r4,5400355u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5400356u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5400357u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5400358u);r4+=4;r3=x;}
L526727:steps+=2;
{u32 x=LD(u32,4,r4,5400359u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5400360u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400368u:goto L526730;
case 5400380u:goto L52673c;
case 5400393u:goto L526749;
case 5400400u:goto L526750;
default:goto out_flags;}
L526730:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400368u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(304u+r6),5400371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526750;
L52673c:steps+=4;
r0=LD(u32,4,(16u+r6),5400380u);
r1=LD(u32,4,(92u+r0),5400383u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5400386u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5400393u,5400388u);r4=p;pc=t;goto out;}
L526749:steps+=1;
ST(u8,1,(304u+r6),0u,5400393u);
L526750:steps+=2;
{u32 x=LD(u32,4,r4,5400400u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5400401u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400416u:goto L526760;
default:goto out_flags;}
L526760:steps+=1;
{pc=5357216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400432u:goto L526770;
default:goto out_flags;}
L526770:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(320u+r1),5400432u)))<<0)&255u);
{pc=LD(u32,4,r4,5400438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400448u:goto L526780;
case 5400464u:goto L526790;
case 5400482u:goto L5267a2;
case 5400486u:goto L5267a6;
case 5400492u:goto L5267ac;
case 5400504u:goto L5267b8;
case 5400511u:goto L5267bf;
case 5400534u:goto L5267d6;
default:goto out_flags;}
L526780:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400448u);r4=p;}
r6=r1;
goto L526790;
L526790:steps+=5;
r1=LD(u32,4,(8546724u),5400464u);
r0=LD(u32,4,(0u+r1),5400470u);
r2=LD(u32,4,(380u+r0),5400472u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5400478u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5400482u,5400480u);r4=p;pc=t;goto out;}
L5267a2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5267b8;
L5267a6:steps+=2;
{u32 x=LD(u32,4,(16u+r6),5400486u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5267b8;
L5267ac:steps+=2;
{u32 x=LD(u32,4,(324u+r6),5400492u),y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5400464u;goto out_flags;}goto L526790;}
L5267b8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5400504u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5267d6;
L5267bf:steps+=6;
r1=LD(u32,4,(8546724u),5400511u);
r0=LD(u32,4,(0u+r1),5400517u);
r2=LD(u32,4,(316u+r6),5400519u);
r0=LD(u32,4,(308u+r0),5400525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5400531u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5400534u,5400532u);r4=p;pc=t;goto out;}
L5267d6:steps+=3;
r0=LD(u32,4,(324u+r6),5400534u);
{u32 x=LD(u32,4,r4,5400540u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5400541u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5267e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400544u:goto L5267e0;
case 5400556u:goto L5267ec;
case 5400564u:goto L5267f4;
case 5400584u:goto L526808;
case 5400585u:goto L526809;
default:goto out_flags;}
L5267e0:steps+=3;
r2=LD(u32,4,(4u+r4),5400544u);
{u32 x=r2,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5267f4;
L5267ec:steps+=2;
{u32 x=r2,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526809;
L5267f4:steps+=9;
r0=LD(u32,4,(4u+r1),5400564u);
r1=LD(u32,4,(180u+r1),5400567u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400573u);r4=p;}
r6=LD(u32,4,(0u+r0),5400574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5400576u);r4=p;}
r2=LD(u32,4,(0u+r6),5400577u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5400579u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5400584u,5400582u);r4=p;pc=t;goto out;}
L526808:steps+=1;
{u32 x=LD(u32,4,r4,5400584u);r4+=4;r6=x;}
L526809:steps+=1;
{pc=LD(u32,4,r4,5400585u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400592u:goto L526810;
case 5400606u:goto L52681e;
case 5400614u:goto L526826;
case 5400639u:goto L52683f;
case 5400640u:goto L526840;
case 5400656u:goto L526850;
default:goto out_flags;}
L526810:steps+=4;
r2=LD(u32,4,(4u+r4),5400592u);
{u32 x=r2,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(zf)goto L526826;
L52681e:steps+=2;
{u32 x=r2,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526840;
L526826:steps+=9;
r1=LD(u32,4,(4u+r0),5400614u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400617u);r4=p;}
ST(u32,4,(188u+r0),r2,5400618u);
r6=LD(u32,4,(0u+r1),5400624u);
r0=LD(u32,4,(180u+r0),5400626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5400632u);r4=p;}
r2=LD(u32,4,(4u+r6),5400633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400636u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5400639u,5400637u);r4=p;pc=t;goto out;}
L52683f:steps+=1;
{u32 x=LD(u32,4,r4,5400639u);r4+=4;r6=x;}
L526840:steps+=1;
{pc=LD(u32,4,r4,5400640u);r4+=8;goto out;}
L526850:steps+=1;
{pc=LD(u32,4,r4,5400656u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400672u:goto L526860;
case 5400722u:goto L526892;
case 5400790u:goto L5268d6;
default:goto out_flags;}
L526860:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5400672u);r4=p;}
{u32 x=7860216u,p=r4-4;ST(u32,4,p,x,5400674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5400679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400685u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5400686u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400687u);r4=p;}
r0=LD(u32,4,(8474856u),5400688u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400695u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5400700u);
r6=LD(u32,4,(28u+r4),5400706u);
r0=LD(u32,4,(36u+r4),5400710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400714u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5400715u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400716u);r4=p;}
{u32 t=5392944u,p=r4-4;ST(u32,4,p,5400722u,5400717u);r4=p;pc=t;goto out;}
L526892:steps+=15;
r2=LD(u32,4,(32u+r4),5400722u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5400728u);
ST(u32,4,(304u+r6),r0,5400732u);
ST(u32,4,(300u+r6),r0,5400738u);
r0=1u;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5400749u);r4=p;}
{u32 x=8490256u,p=r4-4;ST(u32,4,p,x,5400751u);r4=p;}
r1=r6;
ST(u32,4,(0u+r6),8097628u,5400758u);
ST(u32,4,(288u+r6),r2,5400764u);
ST(u32,4,(296u+r6),r0,5400770u);
ST(u32,4,(292u+r6),r0,5400776u);
ST(u8,1,(124u+r6),((r0>>0)&255u),5400782u);
{u32 t=5356176u,p=r4-4;ST(u32,4,p,5400790u,5400785u);r4=p;pc=t;goto out;}
L5268d6:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5400792u);
ST(u32,4,(0u+X->fs),r1,5400796u);
{u32 x=LD(u32,4,r4,5400803u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5400804u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5400808u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5268f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400816u:goto L5268f0;
case 5400824u:goto L5268f8;
case 5400831u:goto L5268ff;
case 5400837u:goto L526905;
case 5400840u:goto L526908;
default:goto out_flags;}
L5268f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400816u);r4=p;}
r6=r1;
{u32 t=5393296u,p=r4-4;ST(u32,4,p,5400824u,5400819u);r4=p;pc=t;goto out;}
L5268f8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5400824u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526908;
L5268ff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400831u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5400837u,5400832u);r4=p;pc=t;goto out;}
L526905:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526908:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5400842u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5400843u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400848u:goto L526910;
default:goto out_flags;}
L526910:steps+=1;
{pc=5393296u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5400864u:goto L526920;
case 5400932u:goto L526964;
case 5400940u:goto L52696c;
case 5400949u:goto L526975;
case 5400970u:goto L52698a;
case 5400978u:goto L526992;
case 5400986u:goto L52699a;
case 5400993u:goto L5269a1;
case 5401010u:goto L5269b2;
case 5401024u:goto L5269c0;
case 5401054u:goto L5269de;
case 5401056u:goto L5269e0;
case 5401058u:goto L5269e2;
case 5401079u:goto L5269f7;
case 5401088u:goto L526a00;
case 5401100u:goto L526a0c;
case 5401112u:goto L526a18;
case 5401116u:goto L526a1c;
case 5401138u:goto L526a32;
case 5401179u:goto L526a5b;
case 5401184u:goto L526a60;
case 5401189u:goto L526a65;
case 5401197u:goto L526a6d;
case 5401205u:goto L526a75;
case 5401242u:goto L526a9a;
case 5401254u:goto L526aa6;
case 5401258u:goto L526aaa;
case 5401276u:goto L526abc;
case 5401295u:goto L526acf;
case 5401313u:goto L526ae1;
case 5401359u:goto L526b0f;
case 5401361u:goto L526b11;
case 5401370u:goto L526b1a;
case 5401387u:goto L526b2b;
case 5401409u:goto L526b41;
case 5401416u:goto L526b48;
case 5401462u:goto L526b76;
case 5401471u:goto L526b7f;
case 5401473u:goto L526b81;
case 5401478u:goto L526b86;
case 5401512u:goto L526ba8;
case 5401525u:goto L526bb5;
case 5401544u:goto L526bc8;
case 5401561u:goto L526bd9;
case 5401568u:goto L526be0;
case 5401590u:goto L526bf6;
case 5401604u:goto L526c04;
case 5401612u:goto L526c0c;
case 5401618u:goto L526c12;
case 5401625u:goto L526c19;
case 5401627u:goto L526c1b;
case 5401635u:goto L526c23;
case 5401643u:goto L526c2b;
case 5401671u:goto L526c47;
case 5401698u:goto L526c62;
case 5401732u:goto L526c84;
case 5401750u:goto L526c96;
case 5401788u:goto L526cbc;
case 5401795u:goto L526cc3;
case 5401821u:goto L526cdd;
case 5401953u:goto L526d61;
default:goto out_flags;}
L526920:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5400864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5400870u);r4=p;}
{u32 x=7827515u,p=r4-4;ST(u32,4,p,x,5400872u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5400877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400883u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5400887u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5400889u);r4=p;}
r0=LD(u32,4,(8474856u),5400890u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400897u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,5400902u);
r6=r1;
ST(u32,4,(24u+r4),r6,5400910u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(257u+r6),5400916u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5400922u);
if(!zf)goto L526cdd;
L526964:steps+=2;
{u32 x=LD(u32,4,(288u+r6),5400932u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52698a;
L52696c:steps+=3;
r0=LD(u32,4,(8u+r5),5400940u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400943u);r4=p;}
{u32 t=5393648u,p=r4-4;ST(u32,4,p,5400949u,5400944u);r4=p;pc=t;goto out;}
L526975:steps+=9;
r1=LD(u32,4,(64u+r4),5400949u);
ST(u32,4,(0u+X->fs),r1,5400953u);
{u32 x=LD(u32,4,r4,5400960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5400961u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5400962u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5400963u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5400966u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5400967u);r4+=8;goto out;}
L52698a:steps+=2;
{u32 x=LD(u32,4,(172u+r6),5400970u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526a00;
L526992:steps+=2;
{u32 x=LD(u32,4,(160u+r6),5400978u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L526a00;
L52699a:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5400986u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5400993u,5400988u);r4=p;pc=t;goto out;}
L5269a1:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r7,5400998u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,5401004u);
if(zf)goto L5269e0;
L5269b2:steps+=3;
{u32 x=8095972u,p=r4-4;ST(u32,4,p,x,5401010u);r4=p;}
r1=(36u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5401024u,5401019u);r4=p;pc=t;goto out;}
L5269c0:steps+=9;
r1=LD(u32,4,(16u+r6),5401024u);
r2=LD(u32,4,(92u+r1),5401027u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5401030u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5401032u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401034u);r4=p;}
r2=(44u+r4);
r0=r7;
ST(u32,4,(32u+r4),1u,5401041u);
{u32 t=5272832u,p=r4-4;ST(u32,4,p,5401054u,5401049u);r4=p;pc=t;goto out;}
L5269de:steps+=1;
goto L5269e2;
L5269e0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5269e2:steps+=4;
{u32 x=LD(u8,1,(20u+r4),5401058u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),4294967295u,5401063u);
ST(u32,4,(172u+r6),r0,5401071u);
if(zf)goto L526a00;
L5269f7:steps+=2;
r1=(32u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5401088u,5401083u);r4=p;pc=t;goto out;}
L526a00:steps+=4;
r0=LD(u32,4,(0u+r6),5401088u);
r2=LD(u32,4,(288u+r0),5401090u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5401100u,5401098u);r4=p;pc=t;goto out;}
L526a0c:steps+=3;
{u32 x=LD(u32,4,(200u+r6),5401100u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),5401106u);
if(!zf)goto L526a60;
L526a18:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526a32;
L526a1c:steps+=6;
r0=LD(u32,4,(296u+r6),5401116u);
r1=LD(u32,4,(292u+r6),5401122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401128u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401129u);r4=p;}
r1=LD(u32,4,(8u+r5),5401130u);
{u32 t=5200960u,p=r4-4;ST(u32,4,p,5401138u,5401133u);r4=p;pc=t;goto out;}
L526a32:steps+=11;
r0=LD(u32,4,(60u+r6),5401138u);
r1=LD(u32,4,(8u+r5),5401141u);
r2=LD(u32,4,(56u+r6),5401144u);
ST(u32,4,(32u+r4),r3,5401147u);
ST(u32,4,(36u+r4),r3,5401151u);
ST(u32,4,(44u+r4),r0,5401155u);
r0=LD(u32,4,(288u+r6),5401159u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401165u);r4=p;}
r3=(36u+r4);
ST(u32,4,(44u+r4),r2,5401170u);
{u32 t=5201088u,p=r4-4;ST(u32,4,p,5401179u,5401174u);r4=p;pc=t;goto out;}
L526a5b:steps+=1;
goto L526bf6;
L526a60:steps+=2;
{u32 x=LD(u8,1,(86u+r6),5401184u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526a9a;
L526a65:steps+=2;
{u32 x=LD(u32,4,(248u+r6),5401189u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L526a9a;
L526a6d:steps+=2;
{u32 x=LD(u32,4,(252u+r6),5401197u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L526a9a;
L526a75:steps+=11;
r2=LD(u32,4,(56u+r6),5401205u);
r0=LD(u32,4,(60u+r6),5401208u);
r1=LD(u32,4,(288u+r6),5401211u);
ST(u32,4,(40u+r4),r2,5401217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401221u);r4=p;}
r2=(240u+r6);
ST(u32,4,(48u+r4),r0,5401228u);
r0=LD(u32,4,(8u+r5),5401232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401236u);r4=p;}
goto L526bc8;
L526a9a:steps+=4;
r2=LD(u32,4,(0u+r6),5401242u);
r0=LD(u32,4,(288u+r2),5401244u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5401254u,5401252u);r4=p;pc=t;goto out;}
L526aa6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526abc;
L526aaa:steps+=4;
r1=LD(u32,4,(56u+r6),5401258u);
ST(u32,4,(40u+r4),r1,5401261u);
r1=(224u+r6);
goto L526bb5;
L526abc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5401276u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5401276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5401278u;if(X->exec(X->cpu,24,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5401278u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5401284u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5401284u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L526b81;
L526acf:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5401295u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5401295u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(8u+r5),5401297u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5401300u;if(X->exec(X->cpu,24,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5401300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5401306u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5401306u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526b11;
L526ae1:steps+=13;
r0=LD(u32,4,(56u+r6),5401313u);
r2=LD(u32,4,(288u+r6),5401316u);
r1=LD(u32,4,(60u+r6),5401322u);
ST(u32,4,(40u+r4),r0,5401325u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401329u);r4=p;}
r0=(192u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401336u);r4=p;}
ST(u32,4,(40u+r4),r3,5401337u);
ST(u32,4,(44u+r4),r3,5401341u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5401345u);r4=p;}
r3=(44u+r4);
ST(u32,4,(56u+r4),r1,5401350u);
{u32 t=5201136u,p=r4-4;ST(u32,4,p,5401359u,5401354u);r4=p;pc=t;goto out;}
L526b0f:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L526b11:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5401361u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,5401370u,5401365u);r4=p;pc=t;goto out;}
L526b1a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5401370u;if(X->exec(X->cpu,4,67765993996552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5401370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5401376u;if(X->exec(X->cpu,27,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5401376u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5401387u,5401382u);r4=p;pc=t;goto out;}
L526b2b:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401387u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5401393u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,5401409u,5401404u);r4=p;pc=t;goto out;}
L526b41:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5401416u,5401411u);r4=p;pc=t;goto out;}
L526b48:steps+=13;
r1=LD(u32,4,(56u+r6),5401416u);
r0=LD(u32,4,(288u+r6),5401419u);
r2=LD(u32,4,(60u+r6),5401425u);
ST(u32,4,(40u+r4),r1,5401428u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401432u);r4=p;}
r1=(208u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401439u);r4=p;}
ST(u32,4,(40u+r4),r3,5401440u);
ST(u32,4,(44u+r4),r3,5401444u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5401448u);r4=p;}
r3=(44u+r4);
ST(u32,4,(56u+r4),r2,5401453u);
{u32 t=5201136u,p=r4-4;ST(u32,4,p,5401462u,5401457u);r4=p;pc=t;goto out;}
L526b76:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5401462u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,5401471u,5401466u);r4=p;pc=t;goto out;}
L526b7f:steps+=1;
goto L526bd9;
L526b81:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5401473u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526ba8;
L526b86:steps+=11;
r2=LD(u32,4,(56u+r6),5401478u);
r0=LD(u32,4,(60u+r6),5401481u);
r1=LD(u32,4,(288u+r6),5401484u);
ST(u32,4,(40u+r4),r2,5401490u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401494u);r4=p;}
r2=(208u+r6);
ST(u32,4,(48u+r4),r0,5401501u);
r0=LD(u32,4,(8u+r5),5401505u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401508u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401509u);r4=p;}
goto L526bc8;
L526ba8:steps+=3;
r1=LD(u32,4,(56u+r6),5401512u);
ST(u32,4,(40u+r4),r1,5401515u);
r1=(192u+r6);
L526bb5:steps+=7;
r0=LD(u32,4,(288u+r6),5401525u);
r2=LD(u32,4,(60u+r6),5401531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401534u);r4=p;}
ST(u32,4,(48u+r4),r2,5401535u);
r2=LD(u32,4,(8u+r5),5401539u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401542u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401543u);r4=p;}
L526bc8:steps+=4;
ST(u32,4,(44u+r4),r3,5401544u);
ST(u32,4,(48u+r4),r3,5401548u);
r3=(44u+r4);
{u32 t=5201136u,p=r4-4;ST(u32,4,p,5401561u,5401556u);r4=p;pc=t;goto out;}
L526bd9:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5401561u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526bf6;
L526be0:steps+=6;
r0=LD(u32,4,(296u+r6),5401568u);
r1=LD(u32,4,(292u+r6),5401574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401580u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401581u);r4=p;}
r1=LD(u32,4,(8u+r5),5401582u);
{u32 t=5200960u,p=r4-4;ST(u32,4,p,5401590u,5401585u);r4=p;pc=t;goto out;}
L526bf6:steps+=3;
r1=LD(u32,4,(172u+r6),5401590u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526cbc;
L526c04:steps+=2;
r0=LD(u32,4,(8u+r5),5401604u);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5401612u,5401607u);r4=p;pc=t;goto out;}
L526c0c:steps+=2;
{u32 x=LD(u8,1,(89u+r6),5401612u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526c19;
L526c12:steps+=2;
r7=1u;
goto L526c1b;
L526c19:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L526c1b:steps+=2;
{u32 x=r6,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4468128u,p=r4-4;ST(u32,4,p,5401635u,5401630u);r4=p;pc=t;goto out;}
L526c23:steps+=2;
r1=LD(u32,4,(8u+r5),5401635u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5401643u,5401638u);r4=p;pc=t;goto out;}
L526c2b:steps+=8;
r6=LD(u32,4,(24u+r4),5401643u);
r1=LD(u32,4,(172u+r6),5401647u);
r2=LD(u32,4,(0u+r1),5401653u);
r0=(140u+r6);
ST(u32,4,(20u+r4),r0,5401661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401665u);r4=p;}
r0=LD(u32,4,(28u+r2),5401666u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5401671u,5401669u);r4=p;pc=t;goto out;}
L526c47:steps+=11;
r1=LD(u32,4,(56u+r6),5401671u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r1=LD(u32,4,(172u+r6),5401678u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),5401687u);
r3=r0;
r0=LD(u32,4,(4u+r2),5401691u);
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=r0,p=r4-4;ST(u32,4,p,5401698u,5401696u);r4=p;pc=t;goto out;}
L526c62:steps+=12;
r7=LD(u32,4,(60u+r6),5401698u);
r1=r0;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5401708u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5401708u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(172u+r6),5401719u);
r2=LD(u32,4,(0u+r1),5401725u);
r0=LD(u32,4,(8u+r2),5401727u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5401732u,5401730u);r4=p;pc=t;goto out;}
L526c84:steps+=6;
r1=LD(u32,4,(172u+r6),5401732u);
r2=LD(u32,4,(0u+r1),5401738u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4u+r2),5401742u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5401750u,5401748u);r4=p;pc=t;goto out;}
L526c96:steps+=14;
r1=LD(u32,4,(304u+r6),5401750u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(300u+r6),5401761u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5401771u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401775u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401778u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401779u);r4=p;}
r0=LD(u32,4,(8u+r5),5401780u);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5401788u,5401783u);r4=p;pc=t;goto out;}
L526cbc:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5401788u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526cdd;
L526cc3:steps+=8;
r1=LD(u32,4,(296u+r6),5401795u);
r2=LD(u32,4,(292u+r6),5401801u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401809u);r4=p;}
r1=LD(u32,4,(8u+r5),5401810u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401815u);r4=p;}
{u32 t=5200960u,p=r4-4;ST(u32,4,p,5401821u,5401816u);r4=p;pc=t;goto out;}
L526cdd:steps+=9;
r1=LD(u32,4,(64u+r4),5401821u);
ST(u32,4,(0u+X->fs),r1,5401825u);
{u32 x=LD(u32,4,r4,5401832u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5401833u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5401834u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5401835u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5401838u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5401839u);r4+=8;goto out;}
L526d61:steps+=3;
ST(u8,1,(86u+r6),1u,5401953u);
r0=r6;
{pc=LD(u32,4,r4,5401959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5401968u:goto L526d70;
case 5401976u:goto L526d78;
case 5401983u:goto L526d7f;
case 5401989u:goto L526d85;
case 5401992u:goto L526d88;
default:goto out_flags;}
L526d70:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5401968u);r4=p;}
r6=r1;
{u32 t=5402000u,p=r4-4;ST(u32,4,p,5401976u,5401971u);r4=p;pc=t;goto out;}
L526d78:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5401976u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526d88;
L526d7f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5401983u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5401989u,5401984u);r4=p;pc=t;goto out;}
L526d85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526d88:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5401994u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5401995u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5402000u:goto L526d90;
default:goto out_flags;}
L526d90:steps+=3;
ST(u32,4,(0u+r1),8101132u,5402000u);
ST(u32,4,(288u+r1),8101428u,5402006u);
{pc=5393296u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5402032u:goto L526db0;
case 5402039u:goto L526db7;
case 5402048u:goto L526dc0;
case 5402073u:goto L526dd9;
default:goto out_flags;}
L526db0:steps+=3;
r0=LD(u32,4,(4u+r1),5402032u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526dd9;
L526db7:steps+=2;
{u32 x=LD(u32,4,(4294967024u+r1),5402039u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526dd9;
L526dc0:steps+=8;
r1=LD(u32,4,(4294967024u+r1),5402048u);
r1=LD(u32,4,(92u+r1),5402054u);
r2=LD(u32,4,(0u+r1),5402057u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5402062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402064u);r4=p;}
r0=LD(u32,4,(148u+r2),5402065u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5402073u,5402071u);r4=p;pc=t;goto out;}
L526dd9:steps+=1;
{pc=LD(u32,4,r4,5402073u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5402080u:goto L526de0;
case 5402102u:goto L526df6;
case 5402108u:goto L526dfc;
case 5402117u:goto L526e05;
case 5402124u:goto L526e0c;
case 5402135u:goto L526e17;
case 5402143u:goto L526e1f;
case 5402162u:goto L526e32;
default:goto out_flags;}
L526de0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5402080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5402089u);r4=p;}
r6=r1;
r0=LD(u32,4,(292u+r6),5402092u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526e0c;
L526df6:steps+=2;
{u32 x=LD(u32,4,(4u+r0),5402102u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526e0c;
L526dfc:steps+=3;
r0=LD(u32,4,(8u+r5),5402108u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402111u);r4=p;}
{u32 t=5393648u,p=r4-4;ST(u32,4,p,5402117u,5402112u);r4=p;pc=t;goto out;}
L526e05:steps+=4;
{u32 x=LD(u32,4,r4,5402117u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5402120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5402121u);r4+=8;goto out;}
L526e0c:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(8u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,5402135u,5402130u);r4=p;pc=t;goto out;}
L526e17:steps+=2;
r1=LD(u32,4,(8u+r5),5402135u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5402143u,5402138u);r4=p;pc=t;goto out;}
L526e1f:steps+=8;
r2=LD(u32,4,(60u+r6),5402143u);
r0=LD(u32,4,(56u+r6),5402146u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402150u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5402151u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5402153u);r4=p;}
r0=r1;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5402162u,5402157u);r4=p;pc=t;goto out;}
L526e32:steps+=4;
{u32 x=LD(u32,4,r4,5402162u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5402165u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5402166u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5402176u:goto L526e40;
case 5402217u:goto L526e69;
case 5402238u:goto L526e7e;
case 5402262u:goto L526e96;
case 5402266u:goto L526e9a;
case 5402268u:goto L526e9c;
case 5402282u:goto L526eaa;
case 5402292u:goto L526eb4;
default:goto out_flags;}
L526e40:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5402176u);r4=p;}
{u32 x=7787755u,p=r4-4;ST(u32,4,p,x,5402178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5402183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402189u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5402191u);r4=p;}
r0=LD(u32,4,(8474856u),5402192u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402199u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5402204u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5402210u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5402217u,5402212u);r4=p;pc=t;goto out;}
L526e69:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r6,5402222u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5402228u);
if(zf)goto L526e9a;
L526e7e:steps+=5;
r0=LD(u32,4,(28u+r4),5402238u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402242u);r4=p;}
ST(u32,4,(4u+r6),0u,5402243u);
ST(u32,4,(8u+r6),1u,5402250u);
{u32 t=7751120u,p=r4-4;ST(u32,4,p,5402262u,5402257u);r4=p;pc=t;goto out;}
L526e96:steps+=2;
ST(u32,4,(0u+r6),r0,5402262u);
goto L526e9c;
L526e9a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L526e9c:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),4294967295u,5402270u);
ST(u32,4,(0u+r3),r6,5402278u);
if(!zf)goto L526eb4;
L526eaa:steps+=2;
{u32 x=2147942414u,p=r4-4;ST(u32,4,p,x,5402282u);r4=p;}
{u32 t=7751888u,p=r4-4;ST(u32,4,p,5402292u,5402287u);r4=p;pc=t;goto out;}
L526eb4:steps+=7;
r0=r3;
r1=LD(u32,4,(12u+r4),5402294u);
ST(u32,4,(0u+X->fs),r1,5402298u);
{u32 x=LD(u32,4,r4,5402305u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5402306u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5402310u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f526ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5402320u:goto L526ed0;
case 5402365u:goto L526efd;
case 5402386u:goto L526f12;
case 5402407u:goto L526f27;
case 5402413u:goto L526f2d;
case 5402417u:goto L526f31;
case 5402427u:goto L526f3b;
case 5402429u:goto L526f3d;
case 5402431u:goto L526f3f;
case 5402446u:goto L526f4e;
case 5402456u:goto L526f58;
case 5402480u:goto L526f70;
case 5402487u:goto L526f77;
case 5402492u:goto L526f7c;
case 5402498u:goto L526f82;
case 5402521u:goto L526f99;
case 5402552u:goto L526fb8;
case 5402557u:goto L526fbd;
case 5402600u:goto L526fe8;
case 5402605u:goto L526fed;
case 5402642u:goto L527012;
case 5402729u:goto L527069;
default:goto out_flags;}
L526ed0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5402320u);r4=p;}
{u32 x=7787707u,p=r4-4;ST(u32,4,p,x,5402322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5402327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402333u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5402334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5402335u);r4=p;}
r0=LD(u32,4,(8474856u),5402336u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402343u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5402348u);
r5=LD(u32,4,(28u+r4),5402354u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5402358u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5402365u,5402360u);r4=p;pc=t;goto out;}
L526efd:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r6,5402370u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5402376u);
if(zf)goto L526f3d;
L526f12:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5402386u);r4=p;}
ST(u32,4,(4u+r6),0u,5402387u);
ST(u32,4,(8u+r6),1u,5402394u);
{u32 t=LD(u32,4,(7963404u),5402401u),p=r4-4;ST(u32,4,p,5402407u,5402401u);r4=p;pc=t;goto out;}
L526f27:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,5402409u);
if(!zf)goto L526f3f;
L526f2d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526f3f;
L526f31:steps+=2;
{u32 x=2147942414u,p=r4-4;ST(u32,4,p,x,5402417u);r4=p;}
{u32 t=7751888u,p=r4-4;ST(u32,4,p,5402427u,5402422u);r4=p;pc=t;goto out;}
L526f3b:steps+=1;
goto L526f3f;
L526f3d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L526f3f:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),4294967295u,5402433u);
ST(u32,4,(0u+r5),r6,5402441u);
if(!zf)goto L526f58;
L526f4e:steps+=2;
{u32 x=2147942414u,p=r4-4;ST(u32,4,p,x,5402446u);r4=p;}
{u32 t=7751888u,p=r4-4;ST(u32,4,p,5402456u,5402451u);r4=p;pc=t;goto out;}
L526f58:steps+=8;
r0=r5;
r1=LD(u32,4,(12u+r4),5402458u);
ST(u32,4,(0u+X->fs),r1,5402462u);
{u32 x=LD(u32,4,r4,5402469u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5402470u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5402471u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5402475u);r4+=8;goto out;}
L526f70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5402480u);r4=p;}
r6=LD(u32,4,(0u+r7),5402481u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526f82;
L526f77:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5402492u,5402487u);r4=p;pc=t;goto out;}
L526f7c:steps+=1;
ST(u32,4,(0u+r7),0u,5402492u);
L526f82:steps+=2;
{u32 x=LD(u32,4,r4,5402498u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5402499u);r4+=4;goto out;}
L526f99:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5402523u);r4+=4;goto out;}
L526fb8:steps+=3;
r0=LD(u32,4,(4u+r6),5402552u);
{u32 x=LD(u32,4,r4,5402555u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5402556u);r4+=4;goto out;}
L526fbd:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5402559u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5402560u);r4+=4;goto out;}
L526fe8:steps+=3;
r0=LD(u32,4,(4u+r6),5402600u);
{u32 x=LD(u32,4,r4,5402603u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5402604u);r4+=4;goto out;}
L526fed:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5402607u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5402608u);r4+=4;goto out;}
L527012:steps+=2;
{u32 x=LD(u32,4,r4,5402642u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5402643u);r4+=4;goto out;}
L527069:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5402731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5402736u:goto L527070;
case 5402747u:goto L52707b;
case 5402753u:goto L527081;
case 5402757u:goto L527085;
case 5402763u:goto L52708b;
case 5402770u:goto L527092;
case 5402777u:goto L527099;
case 5402783u:goto L52709f;
case 5402786u:goto L5270a2;
case 5402792u:goto L5270a8;
case 5402797u:goto L5270ad;
case 5402813u:goto L5270bd;
case 5402820u:goto L5270c4;
case 5402826u:goto L5270ca;
case 5402829u:goto L5270cd;
case 5402835u:goto L5270d3;
case 5402881u:goto L527101;
case 5402925u:goto L52712d;
case 5402932u:goto L527134;
case 5402938u:goto L52713a;
case 5402939u:goto L52713b;
case 5402957u:goto L52714d;
case 5402964u:goto L527154;
case 5402970u:goto L52715a;
case 5402971u:goto L52715b;
default:goto out_flags;}
L527070:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5402736u);r4=p;}
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402740u);r4=p;}
{u32 t=LD(u32,4,(7962968u),5402741u),p=r4-4;ST(u32,4,p,5402747u,5402741u);r4=p;pc=t;goto out;}
L52707b:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5270ad;
L527081:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5270ad;
L527085:steps+=3;
r0=LD(u32,4,(0u+r6),5402757u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527092;
L52708b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402763u);r4=p;}
{u32 t=LD(u32,4,(7963408u),5402764u),p=r4-4;ST(u32,4,p,5402770u,5402764u);r4=p;pc=t;goto out;}
L527092:steps+=3;
r0=LD(u32,4,(4u+r6),5402770u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5270a2;
L527099:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402777u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5402783u,5402778u);r4=p;pc=t;goto out;}
L52709f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5270a2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5402786u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5402792u,5402787u);r4=p;pc=t;goto out;}
L5270a8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
L5270ad:steps+=2;
{u32 x=LD(u32,4,r4,5402797u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5402798u);r4+=4;goto out;}
L5270bd:steps+=3;
r0=LD(u32,4,(4u+r6),5402813u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5270cd;
L5270c4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402820u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5402826u,5402821u);r4=p;pc=t;goto out;}
L5270ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5270cd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5402829u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5402835u,5402830u);r4=p;pc=t;goto out;}
L5270d3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=LD(u32,4,r4,5402840u);r4+=4;goto out;}
L527101:steps+=2;
r0=LD(u32,4,(4u+r6),5402881u);
{pc=LD(u32,4,r4,5402884u);r4+=4;goto out;}
L52712d:steps+=3;
r0=LD(u32,4,(4u+r6),5402925u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52713b;
L527134:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402932u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5402938u,5402933u);r4=p;pc=t;goto out;}
L52713a:steps+=1;
{u32 x=LD(u32,4,r4,5402938u);r4+=4;r1=x;}
L52713b:steps+=1;
{pc=LD(u32,4,r4,5402939u);r4+=4;goto out;}
L52714d:steps+=3;
r0=LD(u32,4,(4u+r6),5402957u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52715b;
L527154:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402964u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5402970u,5402965u);r4=p;pc=t;goto out;}
L52715a:steps+=1;
{u32 x=LD(u32,4,r4,5402970u);r4+=4;r1=x;}
L52715b:steps+=1;
{pc=LD(u32,4,r4,5402971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5402976u:goto L527160;
default:goto out_flags;}
L527160:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8101460u,5402978u);
ST(u32,4,(8u+r0),r1,5402984u);
ST(u32,4,(4u+r0),r1,5402987u);
ST(u32,4,(12u+r0),r1,5402990u);
ST(u32,4,(16u+r0),r1,5402993u);
{pc=LD(u32,4,r4,5402996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5403008u:goto L527180;
default:goto out_flags;}
L527180:steps+=4;
ST(u32,4,(0u+r1),8101460u,5403008u);
r1=LD(u32,4,(16u+r1),5403014u);
{u32 x=LD(u32,4,(172u+r1),5403017u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r1),z,5403017u);}
{pc=LD(u32,4,r4,5403024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5271a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5403040u:goto L5271a0;
case 5403089u:goto L5271d1;
case 5403093u:goto L5271d5;
case 5403115u:goto L5271eb;
case 5403119u:goto L5271ef;
case 5403140u:goto L527204;
case 5403148u:goto L52720c;
case 5403163u:goto L52721b;
case 5403177u:goto L527229;
case 5403178u:goto L52722a;
case 5403186u:goto L527232;
case 5403194u:goto L52723a;
case 5403251u:goto L527273;
case 5403262u:goto L52727e;
case 5403269u:goto L527285;
default:goto out_flags;}
L5271a0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5403043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5403044u);r4=p;}
r6=r1;
ST(u32,4,(16u+r6),r0,5403047u);
{u32 x=LD(u32,4,(172u+r0),5403050u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r0),z,5403050u);}
r0=LD(u32,4,(16u+r6),5403057u);
r2=(12u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r4),r3,5403066u);
r0=LD(u32,4,(160u+r0),5403070u);
r1=LD(u32,4,(0u+r0),5403076u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5403078u);r4=p;}
{u32 x=7979144u,p=r4-4;ST(u32,4,p,x,5403079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403084u);r4=p;}
r0=LD(u32,4,(0u+r1),5403085u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5403089u,5403087u);r4=p;pc=t;goto out;}
L5271d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52722a;
L5271d5:steps+=9;
r0=LD(u32,4,(12u+r4),5403093u);
r1=LD(u32,4,(0u+r0),5403097u);
r2=LD(u32,4,(16u+r1),5403099u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5403102u);r4=p;}
r7=(4u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5403106u);r4=p;}
{u32 x=8102404u,p=r4-4;ST(u32,4,p,x,5403107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403112u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5403115u,5403113u);r4=p;pc=t;goto out;}
L5271eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527229;
L5271ef:steps+=8;
r0=LD(u32,4,(0u+r6),5403119u);
r2=LD(u32,4,(0u+r0),5403121u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403127u);r4=p;}
{u32 x=8102308u,p=r4-4;ST(u32,4,p,x,5403128u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5403133u);r4=p;}
ST(u32,4,(24u+r4),r3,5403134u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5403140u,5403138u);r4=p;pc=t;goto out;}
L527204:steps+=3;
r1=LD(u32,4,(12u+r4),5403140u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527229;
L52720c:steps+=8;
r0=LD(u32,4,(0u+r7),5403148u);
r2=LD(u32,4,(0u+r0),5403150u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5403155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403157u);r4=p;}
r0=LD(u32,4,(20u+r2),5403158u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5403163u,5403161u);r4=p;pc=t;goto out;}
L52721b:steps+=6;
r3=r0;
r0=LD(u32,4,(12u+r4),5403165u);
r1=LD(u32,4,(0u+r0),5403169u);
r2=LD(u32,4,(8u+r1),5403171u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403174u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5403177u,5403175u);r4=p;pc=t;goto out;}
L527229:steps+=1;
{u32 x=LD(u32,4,r4,5403177u);r4+=4;r7=x;}
L52722a:steps+=3;
r0=LD(u32,4,(12u+r4),5403178u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52723a;
L527232:steps+=4;
r1=LD(u32,4,(0u+r0),5403186u);
r2=LD(u32,4,(8u+r1),5403188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403191u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5403194u,5403192u);r4=p;pc=t;goto out;}
L52723a:steps+=5;
{u32 x=LD(u32,4,r4,5403194u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5403197u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5403201u);r4+=4;goto out;}
L527273:steps+=5;
r0=LD(u32,4,(4u+r6),5403251u);
r1=LD(u32,4,(0u+r0),5403254u);
r2=LD(u32,4,(8u+r1),5403256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403259u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5403262u,5403260u);r4=p;pc=t;goto out;}
L52727e:steps+=1;
ST(u32,4,(4u+r6),0u,5403262u);
L527285:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,5403271u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5403272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5403280u:goto L527290;
case 5403308u:goto L5272ac;
case 5403312u:goto L5272b0;
case 5403326u:goto L5272be;
case 5403333u:goto L5272c5;
case 5403345u:goto L5272d1;
case 5403349u:goto L5272d5;
case 5403361u:goto L5272e1;
case 5403365u:goto L5272e5;
default:goto out_flags;}
L527290:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5403280u);r4=p;}
r6=LD(u32,4,(16u+r4),5403281u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5403285u);r4=p;}
r7=LD(u32,4,(16u+r4),5403286u);
r0=7978568u;
r1=r7;
ST(u32,4,(0u+r6),0u,5403297u);
{u32 t=5344496u,p=r4-4;ST(u32,4,p,5403308u,5403303u);r4=p;pc=t;goto out;}
L5272ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5272c5;
L5272b0:steps+=6;
r0=LD(u32,4,(12u+r4),5403312u);
ST(u32,4,(0u+r6),r0,5403316u);
r1=LD(u32,4,(0u+r0),5403318u);
r2=LD(u32,4,(4u+r1),5403320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403323u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5403326u,5403324u);r4=p;pc=t;goto out;}
L5272be:steps+=4;
{u32 x=LD(u32,4,r4,5403326u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5403329u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5403330u);r4+=16;goto out;}
L5272c5:steps+=3;
r0=7979448u;
r1=r7;
{u32 t=5344496u,p=r4-4;ST(u32,4,p,5403345u,5403340u);r4=p;pc=t;goto out;}
L5272d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5403312u;goto out_flags;}goto L5272b0;}
L5272d5:steps+=3;
r0=8102404u;
r1=r7;
{u32 t=5344496u,p=r4-4;ST(u32,4,p,5403361u,5403356u);r4=p;pc=t;goto out;}
L5272e1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5403312u;goto out_flags;}goto L5272b0;}
L5272e5:steps+=4;
{u32 x=LD(u32,4,r4,5403365u);r4+=4;r7=x;}
r0=2147500033u;
{u32 x=LD(u32,4,r4,5403371u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5403372u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5272f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5403376u:goto L5272f0;
default:goto out_flags;}
L5272f0:steps+=4;
r0=LD(u32,4,(4u+r4),5403376u);
{u32 x=LD(u32,4,(12u+r0),5403380u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,5403380u);}
r0=LD(u32,4,(12u+r0),5403384u);
{pc=LD(u32,4,r4,5403387u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5403392u:goto L527300;
case 5403406u:goto L52730e;
case 5403415u:goto L527317;
default:goto out_flags;}
L527300:steps+=5;
r1=LD(u32,4,(4u+r4),5403392u);
{u32 x=LD(u32,4,(12u+r1),5403396u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,5403396u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5403400u);r4=p;}
r6=LD(u32,4,(12u+r1),5403401u);
if(!zf)goto L527317;
L52730e:steps+=4;
r0=LD(u32,4,(0u+r1),5403406u);
r2=LD(u32,4,(28u+r0),5403408u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5403411u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5403415u,5403413u);r4=p;pc=t;goto out;}
L527317:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5403417u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5403418u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5403424u:goto L527320;
default:goto out_flags;}
L527320:steps+=2;
r0=2147500033u;
{pc=LD(u32,4,r4,5403429u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5403440u:goto L527330;
default:goto out_flags;}
L527330:steps+=2;
r0=2147500033u;
{pc=LD(u32,4,r4,5403445u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5403456u:goto L527340;
default:goto out_flags;}
L527340:steps+=2;
r0=2147500033u;
{pc=LD(u32,4,r4,5403461u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5403472u:goto L527350;
case 5403517u:goto L52737d;
case 5403524u:goto L527384;
case 5403531u:goto L52738b;
case 5403556u:goto L5273a4;
case 5403566u:goto L5273ae;
case 5403574u:goto L5273b6;
case 5403581u:goto L5273bd;
case 5403597u:goto L5273cd;
case 5403623u:goto L5273e7;
case 5403641u:goto L5273f9;
default:goto out_flags;}
L527350:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5403472u);r4=p;}
{u32 x=7803848u,p=r4-4;ST(u32,4,p,x,5403474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5403479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5403486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5403487u);r4=p;}
r0=LD(u32,4,(8474856u),5403488u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403495u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5403500u);
r0=LD(u32,4,(32u+r4),5403506u);
{u32 x=r0,y=(4294966687u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5273f9;
L52737d:steps+=2;
{u32 x=r0,y=(150u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5273a4;
L527384:steps+=2;
{u32 x=r0,y=(1958u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5273f9;
L52738b:steps+=8;
r0=2147614723u;
r1=LD(u32,4,(12u+r4),5403536u);
ST(u32,4,(0u+X->fs),r1,5403540u);
{u32 x=LD(u32,4,r4,5403547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5403548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5403549u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5403553u);r4+=40;goto out;}
L5273a4:steps+=3;
r6=LD(u32,4,(48u+r4),5403556u);
{u32 x=LD(u32,4,(8u+r6),5403560u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5273f9;
L5273ae:steps+=3;
r0=LD(u32,4,(0u+r6),5403566u);
{u32 x=LD(u16,2,(0u+r0),5403568u),y=(8u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5273f9;
L5273b6:steps+=2;
{u32 x=LD(u16,2,(16u+r0),5403574u),y=(8u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5273f9;
L5273bd:steps+=6;
r7=LD(u32,4,(8u+r0),5403581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403584u);r4=p;}
r1=r4;
ST(u32,4,(36u+r4),r4,5403587u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403591u);r4=p;}
{u32 t=5402320u,p=r4-4;ST(u32,4,p,5403597u,5403592u);r4=p;pc=t;goto out;}
L5273cd:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403597u);r4=p;}
ST(u32,4,(28u+r4),0u,5403598u);
r2=LD(u32,4,(0u+r6),5403606u);
r7=LD(u32,4,(24u+r2),5403608u);
r0=r4;
ST(u32,4,(56u+r4),r4,5403613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403617u);r4=p;}
{u32 t=5402320u,p=r4-4;ST(u32,4,p,5403623u,5403618u);r4=p;pc=t;goto out;}
L5273e7:steps+=4;
r1=LD(u32,4,(36u+r4),5403623u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403627u);r4=p;}
ST(u32,4,(32u+r4),4294967295u,5403628u);
{u32 t=5403664u,p=r4-4;ST(u32,4,p,5403641u,5403636u);r4=p;pc=t;goto out;}
L5273f9:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5403643u);
ST(u32,4,(0u+X->fs),r1,5403647u);
{u32 x=LD(u32,4,r4,5403654u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5403655u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5403656u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5403660u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5403664u:goto L527410;
case 5403736u:goto L527458;
case 5403744u:goto L527460;
case 5403749u:goto L527465;
case 5403757u:goto L52746d;
case 5403766u:goto L527476;
case 5403771u:goto L52747b;
case 5403773u:goto L52747d;
case 5403794u:goto L527492;
case 5403803u:goto L52749b;
case 5403816u:goto L5274a8;
case 5403825u:goto L5274b1;
case 5403830u:goto L5274b6;
case 5403838u:goto L5274be;
case 5403841u:goto L5274c1;
case 5403846u:goto L5274c6;
case 5403848u:goto L5274c8;
case 5403872u:goto L5274e0;
case 5403881u:goto L5274e9;
case 5403894u:goto L5274f6;
case 5403932u:goto L52751c;
case 5403943u:goto L527527;
case 5403953u:goto L527531;
case 5403956u:goto L527534;
case 5403978u:goto L52754a;
case 5403988u:goto L527554;
case 5403991u:goto L527557;
case 5403995u:goto L52755b;
case 5404000u:goto L527560;
case 5404008u:goto L527568;
case 5404013u:goto L52756d;
default:goto out_flags;}
L527410:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5403664u);r4=p;}
{u32 x=7803808u,p=r4-4;ST(u32,4,p,x,5403666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5403671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403677u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5403681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5403682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5403683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5403684u);r4=p;}
r0=LD(u32,4,(8474856u),5403685u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403692u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5403697u);
r5=LD(u32,4,(92u+r4),5403703u);
ST(u32,4,(84u+r4),1u,5403707u);
r0=LD(u32,4,(16u+r5),5403715u);
r6=LD(u32,4,(96u+r4),5403718u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(144u+r0),5403724u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527557;
L527458:steps+=3;
r0=LD(u32,4,(100u+r4),5403736u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52747b;
L527460:steps+=2;
{u32 x=LD(u32,4,(4u+r0),5403744u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527476;
L527465:steps+=3;
r1=LD(u32,4,(0u+r0),5403749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403751u);r4=p;}
{u32 t=7751520u,p=r4-4;ST(u32,4,p,5403757u,5403752u);r4=p;pc=t;goto out;}
L52746d:steps+=3;
r2=LD(u32,4,(100u+r4),5403757u);
ST(u32,4,(4u+r2),r0,5403761u);
r0=r2;
L527476:steps+=2;
r2=LD(u32,4,(4u+r0),5403766u);
goto L52747d;
L52747b:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L52747d:steps+=5;
r0=r2;
ST(u32,4,(72u+r4),15u,5403775u);
ST(u32,4,(68u+r4),r3,5403783u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5403787u);
r7=(1u+r0);
L527492:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5403794u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5403794u;goto out_flags;}goto L527492;}
L52749b:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403805u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5403806u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5403816u,5403811u);r4=p;pc=t;goto out;}
L5274a8:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(84u+r4),2u,5403818u);
if(zf)goto L5274c6;
L5274b1:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5403825u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5274c1;
L5274b6:steps+=3;
r0=LD(u32,4,(0u+r6),5403830u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403832u);r4=p;}
{u32 t=7751520u,p=r4-4;ST(u32,4,p,5403838u,5403833u);r4=p;pc=t;goto out;}
L5274be:steps+=1;
ST(u32,4,(4u+r6),r0,5403838u);
L5274c1:steps+=2;
r1=LD(u32,4,(4u+r6),5403841u);
goto L5274c8;
L5274c6:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5274c8:steps+=6;
r0=r1;
ST(u32,4,(44u+r4),15u,5403850u);
ST(u32,4,(40u+r4),r3,5403858u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5403862u);
r7=(1u+r0);
r1=(0u+r1);
L5274e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5403872u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5403872u;goto out_flags;}goto L5274e0;}
L5274e9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403883u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403884u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5403894u,5403889u);r4=p;pc=t;goto out;}
L5274f6:steps+=12;
ST(u8,1,(84u+r4),3u,5403894u);
r0=LD(u32,4,(16u+r5),5403899u);
r1=LD(u32,4,(144u+r0),5403902u);
r2=LD(u32,4,(0u+r1),5403908u);
r0=LD(u32,4,(140u+r0),5403910u);
r2=LD(u32,4,(4u+r2),5403916u);
r7=(48u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5403923u);r4=p;}
r7=(24u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5403928u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403929u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5403932u,5403930u);r4=p;pc=t;goto out;}
L52751c:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(44u+r4),5403937u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L527534;
L527527:steps+=3;
r0=LD(u32,4,(24u+r4),5403943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403947u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5403953u,5403948u);r4=p;pc=t;goto out;}
L527531:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L527534:steps+=5;
{u32 x=LD(u32,4,(72u+r4),5403956u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,5403960u);
ST(u32,4,(40u+r4),r3,5403968u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5403972u);
if(cf)goto L527557;
L52754a:steps+=3;
r1=LD(u32,4,(52u+r4),5403978u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403982u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5403988u,5403983u);r4=p;pc=t;goto out;}
L527554:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L527557:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527560;
L52755b:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5404000u,5403995u);r4=p;pc=t;goto out;}
L527560:steps+=3;
r6=LD(u32,4,(100u+r4),5404000u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52756d;
L527568:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5404013u,5404008u);r4=p;pc=t;goto out;}
L52756d:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5404015u);
ST(u32,4,(0u+X->fs),r1,5404019u);
{u32 x=LD(u32,4,r4,5404026u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5404027u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5404028u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5404029u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5404030u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5404034u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404048u:goto L527590;
case 5404074u:goto L5275aa;
case 5404080u:goto L5275b0;
case 5404083u:goto L5275b3;
default:goto out_flags;}
L527590:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5404048u);r4=p;}
r6=r1;
r0=LD(u32,4,(16u+r6),5404051u);
ST(u32,4,(0u+r6),8101460u,5404054u);
{u32 x=LD(u32,4,(172u+r0),5404060u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r0),z,5404060u);}
{u32 x=LD(u8,1,(8u+r4),5404067u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5275b3;
L5275aa:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5404074u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5404080u,5404075u);r4=p;pc=t;goto out;}
L5275b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5275b3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5404085u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5404086u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5275c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404096u:goto L5275c0;
default:goto out_flags;}
L5275c0:steps+=2;
ST(u32,4,(0u+r0),8101956u,5404096u);
{pc=LD(u32,4,r4,5404102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5275f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404144u:goto L5275f0;
case 5404203u:goto L52762b;
default:goto out_flags;}
L5275f0:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8101500u,5404146u);
ST(u32,4,(4u+r0),8101628u,5404152u);
ST(u32,4,(8u+r0),r1,5404159u);
ST(u32,4,(12u+r0),r1,5404162u);
{pc=LD(u32,4,r4,5404165u);r4+=4;goto out;}
L52762b:steps+=1;
{pc=LD(u32,4,r4,5404203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404208u:goto L527630;
default:goto out_flags;}
L527630:steps+=3;
ST(u32,4,(12u+r1),r0,5404208u);
{u32 x=LD(u32,4,(172u+r0),5404211u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r0),z,5404211u);}
{pc=LD(u32,4,r4,5404218u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404224u:goto L527640;
case 5404252u:goto L52765c;
case 5404256u:goto L527660;
case 5404270u:goto L52766e;
case 5404277u:goto L527675;
case 5404289u:goto L527681;
case 5404293u:goto L527685;
case 5404305u:goto L527691;
case 5404309u:goto L527695;
case 5404321u:goto L5276a1;
case 5404325u:goto L5276a5;
case 5404337u:goto L5276b1;
case 5404341u:goto L5276b5;
case 5404353u:goto L5276c1;
case 5404357u:goto L5276c5;
case 5404365u:goto L5276cd;
case 5404378u:goto L5276da;
case 5404385u:goto L5276e1;
case 5404397u:goto L5276ed;
case 5404404u:goto L5276f4;
case 5404416u:goto L527700;
case 5404424u:goto L527708;
default:goto out_flags;}
L527640:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5404224u);r4=p;}
r6=LD(u32,4,(16u+r4),5404225u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5404229u);r4=p;}
r7=LD(u32,4,(16u+r4),5404230u);
r0=7978568u;
r1=r7;
ST(u32,4,(0u+r6),0u,5404241u);
{u32 t=5344496u,p=r4-4;ST(u32,4,p,5404252u,5404247u);r4=p;pc=t;goto out;}
L52765c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527675;
L527660:steps+=6;
r0=LD(u32,4,(12u+r4),5404256u);
ST(u32,4,(0u+r6),r0,5404260u);
r1=LD(u32,4,(0u+r0),5404262u);
r2=LD(u32,4,(4u+r1),5404264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404267u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5404270u,5404268u);r4=p;pc=t;goto out;}
L52766e:steps+=4;
{u32 x=LD(u32,4,r4,5404270u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5404273u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5404274u);r4+=16;goto out;}
L527675:steps+=3;
r0=7978392u;
r1=r7;
{u32 t=5344496u,p=r4-4;ST(u32,4,p,5404289u,5404284u);r4=p;pc=t;goto out;}
L527681:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5404256u;goto out_flags;}goto L527660;}
L527685:steps+=3;
r0=7978280u;
r1=r7;
{u32 t=5344496u,p=r4-4;ST(u32,4,p,5404305u,5404300u);r4=p;pc=t;goto out;}
L527691:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5404256u;goto out_flags;}goto L527660;}
L527695:steps+=3;
r0=7978792u;
r1=r7;
{u32 t=5344496u,p=r4-4;ST(u32,4,p,5404321u,5404316u);r4=p;pc=t;goto out;}
L5276a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5404256u;goto out_flags;}goto L527660;}
L5276a5:steps+=3;
r0=7978776u;
r1=r7;
{u32 t=5344496u,p=r4-4;ST(u32,4,p,5404337u,5404332u);r4=p;pc=t;goto out;}
L5276b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5404256u;goto out_flags;}goto L527660;}
L5276b5:steps+=3;
r0=7978424u;
r1=r7;
{u32 t=5344496u,p=r4-4;ST(u32,4,p,5404353u,5404348u);r4=p;pc=t;goto out;}
L5276c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5276f4;
L5276c5:steps+=3;
r0=LD(u32,4,(12u+r4),5404357u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5276e1;
L5276cd:steps+=6;
r1=(4u+r0);
ST(u32,4,(0u+r6),r1,5404368u);
r1=LD(u32,4,(0u+r0),5404370u);
r2=LD(u32,4,(4u+r1),5404372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404375u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5404378u,5404376u);r4=p;pc=t;goto out;}
L5276da:steps+=4;
{u32 x=LD(u32,4,r4,5404378u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5404381u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5404382u);r4+=16;goto out;}
L5276e1:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,5404387u);
r1=LD(u32,4,(0u+r0),5404389u);
r2=LD(u32,4,(4u+r1),5404391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404394u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5404397u,5404395u);r4=p;pc=t;goto out;}
L5276ed:steps+=4;
{u32 x=LD(u32,4,r4,5404397u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5404400u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5404401u);r4+=16;goto out;}
L5276f4:steps+=3;
r0=8102404u;
r1=r7;
{u32 t=5344496u,p=r4-4;ST(u32,4,p,5404416u,5404411u);r4=p;pc=t;goto out;}
L527700:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5404256u;goto out_flags;}goto L527660;}
L527708:steps+=4;
{u32 x=LD(u32,4,r4,5404424u);r4+=4;r7=x;}
r0=2147500033u;
{u32 x=LD(u32,4,r4,5404430u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5404431u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404448u:goto L527720;
default:goto out_flags;}
L527720:steps+=4;
r0=LD(u32,4,(4u+r4),5404448u);
{u32 x=LD(u32,4,(8u+r0),5404452u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,5404452u);}
r0=LD(u32,4,(8u+r0),5404456u);
{pc=LD(u32,4,r4,5404459u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404464u:goto L527730;
case 5404478u:goto L52773e;
case 5404487u:goto L527747;
default:goto out_flags;}
L527730:steps+=5;
r1=LD(u32,4,(4u+r4),5404464u);
{u32 x=LD(u32,4,(8u+r1),5404468u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,5404468u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5404472u);r4=p;}
r6=LD(u32,4,(8u+r1),5404473u);
if(!zf)goto L527747;
L52773e:steps+=4;
r0=LD(u32,4,(0u+r1),5404478u);
r2=LD(u32,4,(120u+r0),5404480u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5404483u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5404487u,5404485u);r4=p;pc=t;goto out;}
L527747:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5404489u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5404490u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404496u:goto L527750;
default:goto out_flags;}
L527750:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404498u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404512u:goto L527760;
default:goto out_flags;}
L527760:steps+=4;
r0=LD(u32,4,(16u+r4),5404512u);
ST(u32,4,(0u+r0),0u,5404516u);
r0=2147500033u;
{pc=LD(u32,4,r4,5404527u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404544u:goto L527780;
default:goto out_flags;}
L527780:steps+=2;
r0=2147500034u;
{pc=LD(u32,4,r4,5404549u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404560u:goto L527790;
default:goto out_flags;}
L527790:steps+=2;
r0=2147500033u;
{pc=LD(u32,4,r4,5404565u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5277a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404576u:goto L5277a0;
default:goto out_flags;}
L5277a0:steps+=2;
r0=2147500033u;
{pc=LD(u32,4,r4,5404581u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5277b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404592u:goto L5277b0;
default:goto out_flags;}
L5277b0:steps+=2;
r0=2147500033u;
{pc=LD(u32,4,r4,5404597u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5277c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404608u:goto L5277c0;
default:goto out_flags;}
L5277c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404610u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5277d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404624u:goto L5277d0;
default:goto out_flags;}
L5277d0:steps+=2;
r0=2147500037u;
{pc=LD(u32,4,r4,5404629u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5277e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404640u:goto L5277e0;
default:goto out_flags;}
L5277e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404642u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5277f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404656u:goto L5277f0;
default:goto out_flags;}
L5277f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404658u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404672u:goto L527800;
default:goto out_flags;}
L527800:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404674u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404688u:goto L527810;
case 5404713u:goto L527829;
case 5404779u:goto L52786b;
default:goto out_flags;}
L527810:steps+=11;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5404691u);r4=p;}
r3=LD(u32,4,(24u+r4),5404692u);
r1=LD(u32,4,(12u+r3),5404696u);
r0=LD(u32,4,(0u+r1),5404699u);
r0=LD(u32,4,(4u+r0),5404701u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5404704u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5404705u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404710u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5404713u,5404711u);r4=p;pc=t;goto out;}
L527829:steps+=25;
r2=LD(u32,4,(0u+r0),5404713u);
r6=LD(u32,4,(4u+r0),5404715u);
r1=LD(u32,4,(8u+r0),5404718u);
r0=LD(u32,4,(12u+r0),5404721u);
r7=LD(u32,4,(44u+r4),5404724u);
ST(u32,4,(0u+r7),r2,5404728u);
ST(u32,4,(4u+r7),r6,5404730u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r7),r1,5404735u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r7),r0,5404740u);
r7=LD(u32,4,(48u+r4),5404743u);
ST(u32,4,(0u+r7),r2,5404747u);
ST(u32,4,(4u+r7),r6,5404749u);
ST(u32,4,(8u+r7),r1,5404752u);
ST(u32,4,(12u+r7),r0,5404755u);
r0=LD(u32,4,(36u+r4),5404758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404762u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,5404765u);
r1=LD(u32,4,(0u+r3),5404767u);
r2=LD(u32,4,(0u+r1),5404769u);
{u32 x=8102340u,p=r4-4;ST(u32,4,p,x,5404771u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5404776u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5404779u,5404777u);r4=p;pc=t;goto out;}
L52786b:steps+=13;
r0=LD(u32,4,(40u+r4),5404779u);
ST(u32,4,(0u+r0),r6,5404783u);
r0=LD(u32,4,(52u+r4),5404785u);
{u32 x=LD(u32,4,r4,5404789u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,5404790u);
ST(u32,4,(8u+r0),r6,5404793u);
ST(u32,4,(12u+r0),r6,5404796u);
ST(u32,4,(16u+r0),r6,5404799u);
{u32 x=LD(u32,4,r4,5404802u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5404805u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5404809u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404816u:goto L527890;
default:goto out_flags;}
L527890:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404818u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5278a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404832u:goto L5278a0;
default:goto out_flags;}
L5278a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404834u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5278b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404848u:goto L5278b0;
default:goto out_flags;}
L5278b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404850u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5278c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404864u:goto L5278c0;
default:goto out_flags;}
L5278c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404866u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5278d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404880u:goto L5278d0;
default:goto out_flags;}
L5278d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404882u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5278e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404896u:goto L5278e0;
default:goto out_flags;}
L5278e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404898u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5278f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404912u:goto L5278f0;
default:goto out_flags;}
L5278f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404914u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404928u:goto L527900;
default:goto out_flags;}
L527900:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404930u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404944u:goto L527910;
default:goto out_flags;}
L527910:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5404949u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404960u:goto L527920;
default:goto out_flags;}
L527920:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5404962u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404976u:goto L527930;
default:goto out_flags;}
L527930:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5404981u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404992u:goto L527940;
default:goto out_flags;}
L527940:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5404997u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405008u:goto L527950;
default:goto out_flags;}
L527950:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5405010u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405024u:goto L527960;
default:goto out_flags;}
L527960:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5405026u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405040u:goto L527970;
default:goto out_flags;}
L527970:steps+=2;
r0=2147942487u;
{pc=LD(u32,4,r4,5405045u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405056u:goto L527980;
default:goto out_flags;}
L527980:steps+=2;
r0=2147942487u;
{pc=LD(u32,4,r4,5405061u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405072u:goto L527990;
case 5405091u:goto L5279a3;
case 5405109u:goto L5279b5;
case 5405161u:goto L5279e9;
case 5405176u:goto L5279f8;
case 5405236u:goto L527a34;
case 5405286u:goto L527a66;
default:goto out_flags;}
L527990:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5405072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),5405078u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5405086u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5405087u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5405088u);r4=p;}
if(!zf)goto L5279e9;
L5279a3:steps+=7;
r6=LD(u32,4,(8u+r5),5405091u);
r1=LD(u32,4,(12u+r6),5405094u);
r0=LD(u32,4,(0u+r1),5405097u);
r0=LD(u32,4,(4u+r0),5405099u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5405106u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5405109u,5405107u);r4=p;pc=t;goto out;}
L5279b5:steps+=19;
r1=LD(u32,4,(12u+r6),5405109u);
r2=LD(u32,4,(0u+r0),5405112u);
{u32 x=r1,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,5405120u);
r2=LD(u32,4,(4u+r0),5405122u);
ST(u32,4,(4u+r1),r2,5405125u);
r2=LD(u32,4,(8u+r0),5405128u);
ST(u32,4,(8u+r1),r2,5405131u);
r0=LD(u32,4,(12u+r0),5405134u);
ST(u32,4,(12u+r1),r0,5405137u);
r1=LD(u32,4,(12u+r6),5405140u);
ST(u8,1,(204u+r1),1u,5405143u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5405152u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5405153u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5405154u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5405157u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5405158u);r4+=16;goto out;}
L5279e9:steps+=4;
r3=LD(u32,4,(8u+r5),5405161u);
r1=LD(u32,4,(12u+r3),5405164u);
{u32 x=LD(u8,1,(204u+r1),5405167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527a34;
L5279f8:steps+=19;
r6=LD(u32,4,(0u+r0),5405176u);
r2=LD(u32,4,(8u+r0),5405178u);
r7=LD(u32,4,(4u+r0),5405181u);
r0=LD(u32,4,(12u+r0),5405184u);
ST(u32,4,(188u+r1),r6,5405187u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(192u+r1),r7,5405195u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(196u+r1),r2,5405203u);
ST(u32,4,(200u+r1),r0,5405209u);
r2=LD(u32,4,(12u+r3),5405215u);
ST(u8,1,(204u+r2),1u,5405218u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5405227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5405228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5405229u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5405232u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5405233u);r4+=16;goto out;}
L527a34:steps+=14;
r2=LD(u32,4,(0u+r0),5405236u);
r6=LD(u32,4,(4u+r0),5405238u);
r7=LD(u32,4,(8u+r0),5405241u);
r0=LD(u32,4,(12u+r0),5405244u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r7,5405251u);
ST(u32,4,(28u+r4),r0,5405255u);
r7=(188u+r1);
r1=(16u+r4);
r0=(32u+r4);
ST(u32,4,(16u+r4),r2,5405273u);
ST(u32,4,(20u+r4),r6,5405277u);
{u32 t=5435168u,p=r4-4;ST(u32,4,p,5405286u,5405281u);r4=p;pc=t;goto out;}
L527a66:steps+=15;
r1=LD(u32,4,(0u+r0),5405286u);
ST(u32,4,(0u+r7),r1,5405288u);
r2=LD(u32,4,(4u+r0),5405290u);
ST(u32,4,(4u+r7),r2,5405293u);
r1=LD(u32,4,(8u+r0),5405296u);
ST(u32,4,(8u+r7),r1,5405299u);
r2=LD(u32,4,(12u+r0),5405302u);
ST(u32,4,(12u+r7),r2,5405305u);
{u32 x=LD(u32,4,r4,5405308u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5405309u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5405312u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5405315u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5405316u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405328u:goto L527a90;
case 5405351u:goto L527aa7;
default:goto out_flags;}
L527a90:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5405331u);r4=p;}
r6=LD(u32,4,(24u+r4),5405332u);
r1=LD(u32,4,(12u+r6),5405336u);
r0=LD(u32,4,(0u+r1),5405339u);
r0=LD(u32,4,(4u+r0),5405341u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5405348u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5405351u,5405349u);r4=p;pc=t;goto out;}
L527aa7:steps+=16;
r1=LD(u32,4,(12u+r6),5405351u);
r2=LD(u32,4,(0u+r0),5405354u);
{u32 x=r1,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,5405362u);
r2=LD(u32,4,(4u+r0),5405364u);
ST(u32,4,(4u+r1),r2,5405367u);
r2=LD(u32,4,(8u+r0),5405370u);
ST(u32,4,(8u+r1),r2,5405373u);
r0=LD(u32,4,(12u+r0),5405376u);
ST(u32,4,(12u+r1),r0,5405379u);
r1=LD(u32,4,(12u+r6),5405382u);
ST(u8,1,(204u+r1),1u,5405385u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5405394u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5405398u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405408u:goto L527ae0;
default:goto out_flags;}
L527ae0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5405410u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405424u:goto L527af0;
default:goto out_flags;}
L527af0:steps+=6;
r0=LD(u32,4,(8u+r4),5405424u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147024809u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147942487u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5405442u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405456u:goto L527b10;
default:goto out_flags;}
L527b10:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5405461u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405472u:goto L527b20;
case 5405495u:goto L527b37;
case 5405502u:goto L527b3e;
case 5405509u:goto L527b45;
case 5405515u:goto L527b4b;
case 5405518u:goto L527b4e;
default:goto out_flags;}
L527b20:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5405472u);r4=p;}
r6=r1;
r0=LD(u32,4,(12u+r6),5405475u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),8101500u,5405480u);
ST(u32,4,(4u+r6),8101628u,5405486u);
if(zf)goto L527b3e;
L527b37:steps+=1;
{u32 x=LD(u32,4,(172u+r0),5405495u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r0),z,5405495u);}
L527b3e:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5405502u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527b4e;
L527b45:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5405509u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5405515u,5405510u);r4=p;pc=t;goto out;}
L527b4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L527b4e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5405520u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5405521u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405616u:goto L527bb0;
case 5405663u:goto L527bdf;
case 5405734u:goto L527c26;
case 5405874u:goto L527cb2;
case 5405881u:goto L527cb9;
case 5405888u:goto L527cc0;
case 5405909u:goto L527cd5;
case 5405911u:goto L527cd7;
case 5405925u:goto L527ce5;
case 5405952u:goto L527d00;
case 5405962u:goto L527d0a;
case 5405978u:goto L527d1a;
case 5405995u:goto L527d2b;
case 5406014u:goto L527d3e;
case 5406026u:goto L527d4a;
case 5406028u:goto L527d4c;
case 5406048u:goto L527d60;
case 5406075u:goto L527d7b;
case 5406091u:goto L527d8b;
case 5406107u:goto L527d9b;
case 5406121u:goto L527da9;
case 5406134u:goto L527db6;
case 5406138u:goto L527dba;
case 5406140u:goto L527dbc;
case 5406154u:goto L527dca;
case 5406178u:goto L527de2;
case 5406190u:goto L527dee;
case 5406213u:goto L527e05;
case 5406220u:goto L527e0c;
case 5406227u:goto L527e13;
case 5406247u:goto L527e27;
case 5406249u:goto L527e29;
case 5406263u:goto L527e37;
case 5406276u:goto L527e44;
case 5406280u:goto L527e48;
case 5406287u:goto L527e4f;
default:goto out_flags;}
L527bb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5405616u);r4=p;}
{u32 x=7847376u,p=r4-4;ST(u32,4,p,x,5405618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5405623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405629u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5405630u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5405631u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5405632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5405633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5405634u);r4=p;}
r0=LD(u32,4,(8474856u),5405635u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405642u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5405647u);
r7=LD(u32,4,(40u+r4),5405653u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5405657u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,5405663u,5405658u);r4=p;pc=t;goto out;}
L527bdf:steps+=13;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,5405665u);
ST(u32,4,(0u+r7),8101668u,5405669u);
ST(u32,4,(188u+r7),r3,5405675u);
ST(u32,4,(192u+r7),r3,5405681u);
ST(u32,4,(196u+r7),r3,5405687u);
ST(u32,4,(200u+r7),r3,5405693u);
r0=(240u+r7);
ST(u32,4,(224u+r7),r3,5405705u);
ST(u32,4,(228u+r7),r3,5405711u);
ST(u32,4,(232u+r7),r3,5405717u);
ST(u32,4,(236u+r7),r3,5405723u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5405734u,5405729u);r4=p;pc=t;goto out;}
L527c26:steps+=26;
r0=LD(u32,4,(8546724u),5405734u);
r2=LD(u32,4,(44u+r4),5405739u);
ST(u32,4,(136u+r7),r3,5405743u);
ST(u32,4,(208u+r7),r3,5405749u);
ST(u32,4,(212u+r7),r3,5405755u);
ST(u32,4,(172u+r7),r3,5405761u);
ST(u32,4,(180u+r7),r3,5405767u);
ST(u8,1,(216u+r7),1u,5405773u);
{u32 x=LD(u8,1,(1234u+r0),5405780u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(160u+r7);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r5=(164u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5405801u);r4=p;}
ST(u8,1,(184u+r7),((r1>>0)&255u),5405802u);
ST(u8,1,(204u+r7),1u,5405808u);
ST(u32,4,(252u+r7),r3,5405815u);
ST(u32,4,(140u+r7),r3,5405821u);
ST(u32,4,(144u+r7),r2,5405827u);
ST(u32,4,(156u+r7),r3,5405833u);
ST(u32,4,(176u+r7),r3,5405839u);
ST(u32,4,(0u+r6),r3,5405845u);
ST(u32,4,(0u+r5),r3,5405847u);
ST(u32,4,(168u+r7),r3,5405850u);
ST(u32,4,(220u+r7),r3,5405856u);
ST(u32,4,(148u+r7),r3,5405862u);
{u32 t=LD(u32,4,(7963956u),5405868u),p=r4-4;ST(u32,4,p,5405874u,5405868u);r4=p;pc=t;goto out;}
L527cb2:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5405874u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5405881u,5405876u);r4=p;pc=t;goto out;}
L527cb9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527cd5;
L527cc0:steps+=5;
ST(u32,4,(0u+r0),8101500u,5405888u);
ST(u32,4,(4u+r0),8101628u,5405894u);
ST(u32,4,(8u+r0),r3,5405901u);
ST(u32,4,(12u+r0),r3,5405904u);
goto L527cd7;
L527cd5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L527cd7:steps+=5;
ST(u32,4,(152u+r7),r0,5405911u);
r1=LD(u32,4,(0u+r0),5405917u);
r2=LD(u32,4,(4u+r1),5405919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405922u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5405925u,5405923u);r4=p;pc=t;goto out;}
L527ce5:steps+=5;
r0=LD(u32,4,(152u+r7),5405925u);
ST(u32,4,(12u+r0),r7,5405931u);
{u32 x=LD(u32,4,(172u+r7),5405934u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r7),z,5405934u);}
{u32 x=8096040u,p=r4-4;ST(u32,4,p,x,5405941u);r4=p;}
{u32 t=LD(u32,4,(7962948u),5405946u),p=r4-4;ST(u32,4,p,5405952u,5405946u);r4=p;pc=t;goto out;}
L527d00:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r7),r0,5405954u);
if(zf)goto L527d4c;
L527d0a:steps+=4;
{u32 x=8096052u,p=r4-4;ST(u32,4,p,x,5405962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405967u);r4=p;}
ST(u32,4,(52u+r4),r3,5405968u);
{u32 t=LD(u32,4,(7962944u),5405972u),p=r4-4;ST(u32,4,p,5405978u,5405972u);r4=p;pc=t;goto out;}
L527d1a:steps+=5;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5405982u);r4=p;}
{u32 x=7978536u,p=r4-4;ST(u32,4,p,x,5405983u);r4=p;}
{u32 x=8033772u,p=r4-4;ST(u32,4,p,x,5405988u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5405995u,5405993u);r4=p;pc=t;goto out;}
L527d2b:steps+=8;
r0=LD(u32,4,(44u+r4),5405995u);
r2=LD(u32,4,(0u+r0),5405999u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5406001u);r4=p;}
{u32 x=7978408u,p=r4-4;ST(u32,4,p,x,5406002u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406008u);r4=p;}
r0=LD(u32,4,(12u+r2),5406009u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5406014u,5406012u);r4=p;pc=t;goto out;}
L527d3e:steps+=5;
r0=LD(u32,4,(44u+r4),5406014u);
r1=LD(u32,4,(0u+r0),5406018u);
r2=LD(u32,4,(8u+r1),5406020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406023u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406026u,5406024u);r4=p;pc=t;goto out;}
L527d4a:steps+=1;
goto L527d60;
L527d4c:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5406028u);r4=p;}
{u32 x=7978408u,p=r4-4;ST(u32,4,p,x,5406029u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5406034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406036u);r4=p;}
{u32 x=8033772u,p=r4-4;ST(u32,4,p,x,5406037u);r4=p;}
{u32 t=LD(u32,4,(7963952u),5406042u),p=r4-4;ST(u32,4,p,5406048u,5406042u);r4=p;pc=t;goto out;}
L527d60:steps+=9;
r0=LD(u32,4,(152u+r7),5406048u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5406058u);r4=p;}
ST(u32,4,(24u+r4),r3,5406059u);
r1=LD(u32,4,(0u+r0),5406063u);
{u32 x=8102324u,p=r4-4;ST(u32,4,p,x,5406065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406070u);r4=p;}
r0=LD(u32,4,(0u+r1),5406071u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5406075u,5406073u);r4=p;pc=t;goto out;}
L527d7b:steps+=7;
r0=LD(u32,4,(0u+r5),5406075u);
r2=LD(u32,4,(20u+r4),5406078u);
r1=LD(u32,4,(0u+r0),5406082u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5406084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406085u);r4=p;}
r0=LD(u32,4,(12u+r1),5406086u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5406091u,5406089u);r4=p;pc=t;goto out;}
L527d8b:steps+=7;
r0=LD(u32,4,(0u+r5),5406091u);
r1=LD(u32,4,(0u+r0),5406094u);
r2=LD(u32,4,(0u+r1),5406096u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406098u);r4=p;}
{u32 x=8102388u,p=r4-4;ST(u32,4,p,x,5406099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406104u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406107u,5406105u);r4=p;pc=t;goto out;}
L527d9b:steps+=3;
{u32 x=8096072u,p=r4-4;ST(u32,4,p,x,5406107u);r4=p;}
r3=(48u+r4);
{u32 t=5402176u,p=r4-4;ST(u32,4,p,5406121u,5406116u);r4=p;pc=t;goto out;}
L527da9:steps+=4;
ST(u8,1,(32u+r4),1u,5406121u);
r3=LD(u32,4,(44u+r4),5406126u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527dba;
L527db6:steps+=2;
r1=LD(u32,4,(0u+r3),5406134u);
goto L527dbc;
L527dba:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L527dbc:steps+=6;
r0=LD(u32,4,(0u+r6),5406140u);
r2=LD(u32,4,(0u+r0),5406142u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5406144u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406145u);r4=p;}
r0=LD(u32,4,(164u+r2),5406146u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5406154u,5406152u);r4=p;pc=t;goto out;}
L527dca:steps+=13;
r2=LD(u32,4,(20u+r4),5406154u);
r0=LD(u32,4,(0u+r5),5406158u);
r1=LD(u32,4,(0u+r0),5406161u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406167u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5406168u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406169u);r4=p;}
{u32 x=4294967291u,p=r4-4;ST(u32,4,p,x,5406170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406172u);r4=p;}
r0=LD(u32,4,(44u+r1),5406173u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5406178u,5406176u);r4=p;pc=t;goto out;}
L527de2:steps+=5;
r0=LD(u32,4,(20u+r4),5406178u);
r1=LD(u32,4,(0u+r0),5406182u);
r2=LD(u32,4,(8u+r1),5406184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406187u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406190u,5406188u);r4=p;pc=t;goto out;}
L527dee:steps+=8;
r5=LD(u32,4,(0u+r5),5406190u);
r1=LD(u32,4,(0u+r5),5406193u);
r2=LD(u32,4,(0u+r1),5406196u);
r0=(168u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406204u);r4=p;}
{u32 x=8102372u,p=r4-4;ST(u32,4,p,x,5406205u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5406210u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406213u,5406211u);r4=p;pc=t;goto out;}
L527e05:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5406213u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5406220u,5406215u);r4=p;pc=t;goto out;}
L527e0c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527e27;
L527e13:steps+=6;
ST(u32,4,(0u+r0),8101460u,5406227u);
ST(u32,4,(8u+r0),r6,5406233u);
ST(u32,4,(4u+r0),r6,5406236u);
ST(u32,4,(12u+r0),r6,5406239u);
ST(u32,4,(16u+r0),r6,5406242u);
goto L527e29;
L527e27:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L527e29:steps+=5;
ST(u32,4,(156u+r7),r0,5406249u);
r1=LD(u32,4,(0u+r0),5406255u);
r2=LD(u32,4,(4u+r1),5406257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406260u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406263u,5406261u);r4=p;pc=t;goto out;}
L527e37:steps+=3;
r1=LD(u32,4,(156u+r7),5406263u);
r0=r7;
{u32 t=5403040u,p=r4-4;ST(u32,4,p,5406276u,5406271u);r4=p;pc=t;goto out;}
L527e44:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527e4f;
L527e48:steps+=2;
r6=r3;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5406287u,5406282u);r4=p;pc=t;goto out;}
L527e4f:steps+=10;
r0=r7;
r1=LD(u32,4,(24u+r4),5406289u);
ST(u32,4,(0u+X->fs),r1,5406293u);
{u32 x=LD(u32,4,r4,5406300u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5406301u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5406302u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5406303u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5406304u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5406308u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5406320u:goto L527e70;
case 5406329u:goto L527e79;
case 5406336u:goto L527e80;
case 5406342u:goto L527e86;
case 5406345u:goto L527e89;
default:goto out_flags;}
L527e70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406320u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406323u);r4=p;}
{u32 t=5406352u,p=r4-4;ST(u32,4,p,5406329u,5406324u);r4=p;pc=t;goto out;}
L527e79:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5406329u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527e89;
L527e80:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406336u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5406342u,5406337u);r4=p;pc=t;goto out;}
L527e86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L527e89:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5406347u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5406348u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5406352u:goto L527e90;
case 5406409u:goto L527ec9;
case 5406419u:goto L527ed3;
case 5406427u:goto L527edb;
case 5406437u:goto L527ee5;
case 5406445u:goto L527eed;
case 5406455u:goto L527ef7;
case 5406462u:goto L527efe;
case 5406469u:goto L527f05;
case 5406478u:goto L527f0e;
case 5406485u:goto L527f15;
case 5406496u:goto L527f20;
case 5406503u:goto L527f27;
case 5406517u:goto L527f35;
case 5406533u:goto L527f45;
case 5406543u:goto L527f4f;
case 5406551u:goto L527f57;
case 5406561u:goto L527f61;
case 5406569u:goto L527f69;
case 5406579u:goto L527f73;
case 5406586u:goto L527f7a;
case 5406593u:goto L527f81;
default:goto out_flags;}
L527e90:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5406352u);r4=p;}
{u32 x=7789896u,p=r4-4;ST(u32,4,p,x,5406354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5406359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406365u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406366u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5406367u);r4=p;}
r0=LD(u32,4,(8474856u),5406368u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406375u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5406380u);
r6=LD(u32,4,(28u+r4),5406386u);
ST(u32,4,(0u+r6),8101668u,5406390u);
ST(u32,4,(20u+r4),0u,5406396u);
{u32 t=5406784u,p=r4-4;ST(u32,4,p,5406409u,5406404u);r4=p;pc=t;goto out;}
L527ec9:steps+=3;
r0=LD(u32,4,(168u+r6),5406409u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527edb;
L527ed3:steps+=4;
r1=LD(u32,4,(0u+r0),5406419u);
r2=LD(u32,4,(8u+r1),5406421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406424u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406427u,5406425u);r4=p;pc=t;goto out;}
L527edb:steps+=3;
r0=LD(u32,4,(160u+r6),5406427u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527eed;
L527ee5:steps+=4;
r1=LD(u32,4,(0u+r0),5406437u);
r2=LD(u32,4,(8u+r1),5406439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406442u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406445u,5406443u);r4=p;pc=t;goto out;}
L527eed:steps+=3;
r7=LD(u32,4,(156u+r6),5406445u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527f35;
L527ef7:steps+=3;
r0=LD(u32,4,(4u+r7),5406455u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527f27;
L527efe:steps+=3;
r1=LD(u32,4,(8u+r7),5406462u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527f15;
L527f05:steps+=5;
r2=LD(u32,4,(0u+r0),5406469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5406471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406472u);r4=p;}
r0=LD(u32,4,(24u+r2),5406473u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5406478u,5406476u);r4=p;pc=t;goto out;}
L527f0e:steps+=1;
ST(u32,4,(8u+r7),0u,5406478u);
L527f15:steps+=5;
r0=LD(u32,4,(4u+r7),5406485u);
r1=LD(u32,4,(0u+r0),5406488u);
r2=LD(u32,4,(8u+r1),5406490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406493u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406496u,5406494u);r4=p;pc=t;goto out;}
L527f20:steps+=1;
ST(u32,4,(4u+r7),0u,5406496u);
L527f27:steps+=5;
r0=LD(u32,4,(156u+r6),5406503u);
r1=LD(u32,4,(0u+r0),5406509u);
r2=LD(u32,4,(8u+r1),5406511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406514u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406517u,5406515u);r4=p;pc=t;goto out;}
L527f35:steps+=6;
r0=LD(u32,4,(164u+r6),5406517u);
r1=LD(u32,4,(0u+r0),5406523u);
r2=LD(u32,4,(24u+r1),5406525u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5406528u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406530u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406533u,5406531u);r4=p;pc=t;goto out;}
L527f45:steps+=3;
r0=LD(u32,4,(164u+r6),5406533u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527f57;
L527f4f:steps+=4;
r1=LD(u32,4,(0u+r0),5406543u);
r2=LD(u32,4,(8u+r1),5406545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406548u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406551u,5406549u);r4=p;pc=t;goto out;}
L527f57:steps+=3;
r0=LD(u32,4,(152u+r6),5406551u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527f69;
L527f61:steps+=4;
r1=LD(u32,4,(0u+r0),5406561u);
r2=LD(u32,4,(8u+r1),5406563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406566u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406569u,5406567u);r4=p;pc=t;goto out;}
L527f69:steps+=3;
r0=LD(u32,4,(148u+r6),5406569u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527f7a;
L527f73:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406579u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5406580u),p=r4-4;ST(u32,4,p,5406586u,5406580u);r4=p;pc=t;goto out;}
L527f7a:steps+=2;
r1=r6;
{u32 t=5355728u,p=r4-4;ST(u32,4,p,5406593u,5406588u);r4=p;pc=t;goto out;}
L527f81:steps+=7;
r1=LD(u32,4,(12u+r4),5406593u);
ST(u32,4,(0u+X->fs),r1,5406597u);
{u32 x=LD(u32,4,r4,5406604u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5406605u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5406606u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5406610u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f527fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5406624u:goto L527fa0;
case 5406635u:goto L527fab;
case 5406668u:goto L527fcc;
case 5406672u:goto L527fd0;
case 5406678u:goto L527fd6;
case 5406706u:goto L527ff2;
case 5406710u:goto L527ff6;
case 5406737u:goto L528011;
case 5406748u:goto L52801c;
case 5406760u:goto L528028;
default:goto out_flags;}
L527fa0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5406627u);r4=p;}
{u32 t=LD(u32,4,(7963956u),5406629u),p=r4-4;ST(u32,4,p,5406635u,5406629u);r4=p;pc=t;goto out;}
L527fab:steps+=8;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406639u);r4=p;}
{u32 x=7978408u,p=r4-4;ST(u32,4,p,x,5406640u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5406645u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5406647u);r4=p;}
{u32 x=8033772u,p=r4-4;ST(u32,4,p,x,5406649u);r4=p;}
ST(u32,4,(24u+r4),0u,5406654u);
{u32 t=LD(u32,4,(7963952u),5406662u),p=r4-4;ST(u32,4,p,5406668u,5406662u);r4=p;pc=t;goto out;}
L527fcc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L527fd6;
L527fd0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5406672u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5406672u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5406677u);r4+=4;goto out;}
L527fd6:steps+=9;
r0=LD(u32,4,(4u+r4),5406678u);
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5406685u);r4=p;}
ST(u32,4,(4u+r4),0u,5406686u);
r1=LD(u32,4,(0u+r0),5406694u);
{u32 x=8102388u,p=r4-4;ST(u32,4,p,x,5406696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406701u);r4=p;}
r0=LD(u32,4,(0u+r1),5406702u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5406706u,5406704u);r4=p;pc=t;goto out;}
L527ff2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5406672u;goto out_flags;}goto L527fd0;}
L527ff6:steps+=8;
r0=LD(u32,4,(0u+r4),5406710u);
r2=(8u+r4);
ST(u32,4,(8u+r4),0u,5406717u);
r1=LD(u32,4,(0u+r0),5406725u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5406727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406728u);r4=p;}
r0=LD(u32,4,(156u+r1),5406729u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5406737u,5406735u);r4=p;pc=t;goto out;}
L528011:steps+=5;
r0=LD(u32,4,(0u+r4),5406737u);
r1=LD(u32,4,(0u+r0),5406740u);
r2=LD(u32,4,(8u+r1),5406742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406745u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406748u,5406746u);r4=p;pc=t;goto out;}
L52801c:steps+=5;
r0=LD(u32,4,(4u+r4),5406748u);
r1=LD(u32,4,(0u+r0),5406752u);
r2=LD(u32,4,(8u+r1),5406754u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406757u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406760u,5406758u);r4=p;pc=t;goto out;}
L528028:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5406760u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5406760u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5406764u;if(X->exec(X->cpu,27,70239903327960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5406764u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5406773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5406784u:goto L528040;
case 5406794u:goto L52804a;
case 5406802u:goto L528052;
case 5406812u:goto L52805c;
default:goto out_flags;}
L528040:steps+=3;
r1=LD(u32,4,(176u+r6),5406784u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52805c;
L52804a:steps+=4;
r0=LD(u32,4,(0u+r1),5406794u);
r2=LD(u32,4,(0u+r0),5406796u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5406798u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406802u,5406800u);r4=p;pc=t;goto out;}
L528052:steps+=1;
ST(u32,4,(176u+r6),0u,5406802u);
L52805c:steps+=1;
{pc=LD(u32,4,r4,5406812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5406816u:goto L528060;
case 5406858u:goto L52808a;
case 5406868u:goto L528094;
case 5406887u:goto L5280a7;
case 5406904u:goto L5280b8;
case 5406906u:goto L5280ba;
case 5406908u:goto L5280bc;
case 5406939u:goto L5280db;
case 5406959u:goto L5280ef;
default:goto out_flags;}
L528060:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5406816u);r4=p;}
{u32 x=7860171u,p=r4-4;ST(u32,4,p,x,5406818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5406823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406829u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5406830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5406832u);r4=p;}
r0=LD(u32,4,(8474856u),5406833u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406840u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5406845u);
r6=r1;
{u32 t=5406784u,p=r4-4;ST(u32,4,p,5406858u,5406853u);r4=p;pc=t;goto out;}
L52808a:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5406858u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5406868u,5406863u);r4=p;pc=t;goto out;}
L528094:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5406871u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5406877u);
if(zf)goto L5280ba;
L5280a7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406887u);r4=p;}
r0=LD(u32,4,(8546724u),5406888u);
r7=LD(u32,4,(876u+r0),5406893u);
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5406904u,5406899u);r4=p;pc=t;goto out;}
L5280b8:steps+=1;
goto L5280bc;
L5280ba:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5280bc:steps+=10;
ST(u32,4,(24u+r4),4294967295u,5406908u);
r1=LD(u32,4,(60u+r6),5406916u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5406919u);r4=p;}
r1=LD(u32,4,(56u+r6),5406920u);
ST(u32,4,(176u+r6),r0,5406923u);
r2=LD(u32,4,(0u+r0),5406929u);
r2=LD(u32,4,(120u+r2),5406931u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5406934u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5406939u,5406937u);r4=p;pc=t;goto out;}
L5280db:steps+=6;
r1=LD(u32,4,(176u+r6),5406939u);
r0=LD(u32,4,(0u+r1),5406945u);
r2=LD(u32,4,(128u+r0),5406947u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5406953u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5406955u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5406959u,5406957u);r4=p;pc=t;goto out;}
L5280ef:steps+=7;
r1=LD(u32,4,(16u+r4),5406959u);
ST(u32,4,(0u+X->fs),r1,5406963u);
{u32 x=LD(u32,4,r4,5406970u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5406971u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5406972u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5406976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5406992u:goto L528110;
case 5406999u:goto L528117;
case 5407014u:goto L528126;
case 5407018u:goto L52812a;
case 5407056u:goto L528150;
case 5407058u:goto L528152;
case 5407062u:goto L528156;
case 5407091u:goto L528173;
default:goto out_flags;}
L528110:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406992u);r4=p;}
{u32 t=LD(u32,4,(7963508u),5406993u),p=r4-4;ST(u32,4,p,5406999u,5406993u);r4=p;pc=t;goto out;}
L528117:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5406999u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5407004u);r4=p;}
r6=r0;
{u32 t=LD(u32,4,(7963500u),5407008u),p=r4-4;ST(u32,4,p,5407014u,5407008u);r4=p;pc=t;goto out;}
L528126:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L528152;
L52812a:steps+=6;
r1=LD(u32,4,(8546724u),5407018u);
ST(u32,4,(208u+r7),0u,5407024u);
ST(u32,4,(1000u+r1),0u,5407034u);
r0=LD(u32,4,(208u+r7),5407044u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407050u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5407056u,5407051u);r4=p;pc=t;goto out;}
L528150:steps+=2;
{u32 x=LD(u32,4,r4,5407056u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5407057u);r4+=4;goto out;}
L528152:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528173;
L528156:steps+=5;
r1=LD(u32,4,(8546724u),5407062u);
ST(u32,4,(1000u+r1),r6,5407068u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5407074u);r4=p;}
ST(u32,4,(208u+r7),1u,5407076u);
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5407091u,5407086u);r4=p;pc=t;goto out;}
L528173:steps+=2;
{u32 x=LD(u32,4,r4,5407091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5407092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5407104u:goto L528180;
case 5407128u:goto L528198;
case 5407141u:goto L5281a5;
case 5407160u:goto L5281b8;
case 5407170u:goto L5281c2;
case 5407179u:goto L5281cb;
case 5407188u:goto L5281d4;
case 5407206u:goto L5281e6;
case 5407215u:goto L5281ef;
case 5407226u:goto L5281fa;
default:goto out_flags;}
L528180:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5407104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5407110u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5407111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5407112u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(252u+r6),5407115u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5407122u);r4=p;}
r7=LD(u32,4,(8u+r5),5407123u);
if(zf)goto L5281b8;
L528198:steps+=3;
r0=(240u+r6);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5407141u,5407136u);r4=p;pc=t;goto out;}
L5281a5:steps+=8;
r0=LD(u32,4,(60u+r6),5407141u);
r1=LD(u32,4,(56u+r6),5407144u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5407148u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5407149u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5407151u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5407160u,5407155u);r4=p;pc=t;goto out;}
L5281b8:steps+=3;
r3=LD(u32,4,(220u+r6),5407160u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5281fa;
L5281c2:steps+=2;
{u32 x=LD(u32,4,(232u+r6),5407170u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5281ef;
L5281cb:steps+=2;
{u32 x=LD(u32,4,(236u+r6),5407179u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5281ef;
L5281d4:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5407188u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5407190u);r4=p;}
r0=(224u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5407198u);r4=p;}
r1=r7;
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5407206u,5407201u);r4=p;pc=t;goto out;}
L5281e6:steps+=6;
{u32 x=LD(u32,4,r4,5407206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5407207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5407208u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5407211u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5407212u);r4+=8;goto out;}
L5281ef:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5407215u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5407217u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5407226u,5407221u);r4=p;pc=t;goto out;}
L5281fa:steps+=6;
{u32 x=LD(u32,4,r4,5407226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5407227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5407228u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5407231u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5407232u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5407248u:goto L528210;
case 5407316u:goto L528254;
case 5407342u:goto L52826e;
case 5407346u:goto L528272;
case 5407356u:goto L52827c;
case 5407373u:goto L52828d;
case 5407377u:goto L528291;
case 5407379u:goto L528293;
case 5407394u:goto L5282a2;
case 5407403u:goto L5282ab;
case 5407417u:goto L5282b9;
case 5407421u:goto L5282bd;
case 5407425u:goto L5282c1;
case 5407430u:goto L5282c6;
case 5407436u:goto L5282cc;
case 5407446u:goto L5282d6;
case 5407449u:goto L5282d9;
case 5407453u:goto L5282dd;
case 5407460u:goto L5282e4;
case 5407466u:goto L5282ea;
case 5407499u:goto L52830b;
case 5407509u:goto L528315;
case 5407514u:goto L52831a;
case 5407520u:goto L528320;
case 5407530u:goto L52832a;
case 5407533u:goto L52832d;
case 5407535u:goto L52832f;
case 5407562u:goto L52834a;
default:goto out_flags;}
L528210:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5407248u);r4=p;}
{u32 x=7827456u,p=r4-4;ST(u32,4,p,x,5407250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5407255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407261u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5407265u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5407272u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5407276u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5407277u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5407278u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5407279u);r4=p;}
r0=LD(u32,4,(8474856u),5407280u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407287u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,5407292u);
r0=LD(u32,4,(76u+r4),5407298u);
r5=LD(u32,4,(72u+r4),5407302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407306u);r4=p;}
r7=(28u+r4);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5407316u,5407311u);r4=p;pc=t;goto out;}
L528254:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),0u,5407319u);
r0=LD(u32,4,(28u+r4),5407327u);
r7=16u;
{u32 x=LD(u32,4,(48u+r4),5407336u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L528272;
L52826e:steps+=1;
r0=(28u+r4);
L528272:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407346u);r4=p;}
r3=(24u+r4);
{u32 t=5402176u,p=r4-4;ST(u32,4,p,5407356u,5407351u);r4=p;pc=t;goto out;}
L52827c:steps+=5;
r3=1u;
ST(u8,1,(64u+r4),((r3>>0)&255u),5407361u);
r6=LD(u32,4,(20u+r4),5407365u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528291;
L52828d:steps+=2;
r1=LD(u32,4,(0u+r6),5407373u);
goto L528293;
L528291:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L528293:steps+=6;
r0=LD(u32,4,(160u+r5),5407379u);
r2=LD(u32,4,(0u+r0),5407385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5407387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407388u);r4=p;}
r0=LD(u32,4,(88u+r2),5407389u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5407394u,5407392u);r4=p;pc=t;goto out;}
L5282a2:steps+=2;
{u32 x=LD(u32,4,(180u+r5),5407394u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5282dd;
L5282ab:steps+=5;
r0=LD(u32,4,(160u+r5),5407403u);
r1=LD(u32,4,(0u+r0),5407409u);
r2=LD(u32,4,(112u+r1),5407411u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407414u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5407417u,5407415u);r4=p;pc=t;goto out;}
L5282b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5282dd;
L5282bd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5282c6;
L5282c1:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5407430u,5407425u);r4=p;pc=t;goto out;}
L5282c6:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5407430u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5282d9;
L5282cc:steps+=3;
r0=LD(u32,4,(28u+r4),5407436u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407440u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5407446u,5407441u);r4=p;pc=t;goto out;}
L5282d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5282d9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52832f;
L5282dd:steps+=3;
r0=LD(u32,4,(16u+r5),5407453u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52830b;
L5282e4:steps+=2;
{u32 x=LD(u8,1,(89u+r5),5407460u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52830b;
L5282ea:steps+=10;
r1=LD(u32,4,(228u+r0),5407466u);
{u32 x=r1,y=(LD(u32,4,(52u+r5),5407472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(224u+r0),5407475u);
{u32 x=r0,y=(LD(u32,4,(48u+r5),5407481u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r5),5407484u);
r2=LD(u32,4,(208u+r2),5407487u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5407493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407494u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5407499u,5407497u);r4=p;pc=t;goto out;}
L52830b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r5),r3,5407501u);
if(zf)goto L52831a;
L528315:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5407514u,5407509u);r4=p;pc=t;goto out;}
L52831a:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5407514u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52832d;
L528320:steps+=3;
r0=LD(u32,4,(28u+r4),5407520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407524u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5407530u,5407525u);r4=p;pc=t;goto out;}
L52832a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52832d:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L52832f:steps+=10;
r1=LD(u32,4,(56u+r4),5407535u);
ST(u32,4,(0u+X->fs),r1,5407539u);
{u32 x=LD(u32,4,r4,5407546u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5407547u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5407548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5407549u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5407550u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),5407551u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5407562u,5407557u);r4=p;pc=t;goto out;}
L52834a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5407565u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5407568u:goto L528350;
case 5407623u:goto L528387;
case 5407639u:goto L528397;
case 5407643u:goto L52839b;
case 5407645u:goto L52839d;
case 5407667u:goto L5283b3;
case 5407671u:goto L5283b7;
case 5407676u:goto L5283bc;
default:goto out_flags;}
L528350:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5407568u);r4=p;}
{u32 x=7788072u,p=r4-4;ST(u32,4,p,x,5407570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5407575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407581u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5407582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5407583u);r4=p;}
r0=LD(u32,4,(8474856u),5407584u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407591u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5407596u);
r0=LD(u32,4,(32u+r4),5407602u);
r1=LD(u32,4,(8510444u+(r0<<2)),5407606u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5407613u);r4=p;}
r3=(36u+r4);
{u32 t=5402176u,p=r4-4;ST(u32,4,p,5407623u,5407618u);r4=p;pc=t;goto out;}
L528387:steps+=4;
ST(u32,4,(20u+r4),0u,5407623u);
r6=LD(u32,4,(32u+r4),5407631u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52839b;
L528397:steps+=2;
r1=LD(u32,4,(0u+r6),5407639u);
goto L52839d;
L52839b:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L52839d:steps+=7;
r2=LD(u32,4,(28u+r4),5407645u);
r0=LD(u32,4,(160u+r2),5407649u);
r2=LD(u32,4,(0u+r0),5407655u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5407657u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407658u);r4=p;}
r0=LD(u32,4,(228u+r2),5407659u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5407667u,5407665u);r4=p;pc=t;goto out;}
L5283b3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5283bc;
L5283b7:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5407676u,5407671u);r4=p;pc=t;goto out;}
L5283bc:steps+=7;
r1=LD(u32,4,(12u+r4),5407676u);
ST(u32,4,(0u+X->fs),r1,5407680u);
{u32 x=LD(u32,4,r4,5407687u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5407688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5407689u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5407693u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5283d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5407696u:goto L5283d0;
case 5407722u:goto L5283ea;
case 5407732u:goto L5283f4;
case 5407737u:goto L5283f9;
case 5407747u:goto L528403;
case 5407755u:goto L52840b;
case 5407766u:goto L528416;
default:goto out_flags;}
L5283d0:steps+=5;
{u32 x=LD(u32,4,(180u+r0),5407696u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(180u+r0),z,5407696u);}
r1=LD(u32,4,(180u+r0),5407703u);
r2=2u;
{u32 x=LD(u32,4,(136u+r0),5407714u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5283f4;
L5283ea:steps+=1;
ST(u32,4,(136u+r0),0u,5407722u);
L5283f4:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L528416;
L5283f9:steps+=3;
r1=LD(u32,4,(160u+r0),5407737u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528416;
L528403:steps+=2;
{u32 x=LD(u32,4,(136u+r0),5407747u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528416;
L52840b:steps+=4;
r0=LD(u32,4,(0u+r1),5407755u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5407757u);r4=p;}
r1=LD(u32,4,(132u+r0),5407758u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5407766u,5407764u);r4=p;pc=t;goto out;}
L528416:steps+=1;
{pc=LD(u32,4,r4,5407766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5407776u:goto L528420;
case 5407785u:goto L528429;
case 5407795u:goto L528433;
case 5407804u:goto L52843c;
case 5407822u:goto L52844e;
case 5407864u:goto L528478;
case 5407913u:goto L5284a9;
case 5407957u:goto L5284d5;
case 5408005u:goto L528505;
case 5408054u:goto L528536;
case 5408120u:goto L528578;
default:goto out_flags;}
L528420:steps+=2;
{u32 x=LD(u32,4,(180u+r1),5407776u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(180u+r1),z,5407776u);}
if(!zf)goto L52844e;
L528429:steps+=3;
r0=LD(u32,4,(160u+r1),5407785u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52844e;
L528433:steps+=2;
{u32 x=LD(u32,4,(136u+r1),5407795u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52844e;
L52843c:steps+=5;
ST(u32,4,(136u+r1),1u,5407804u);
r1=LD(u32,4,(0u+r0),5407814u);
r2=LD(u32,4,(112u+r1),5407816u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407819u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5407822u,5407820u);r4=p;pc=t;goto out;}
L52844e:steps+=1;
{pc=LD(u32,4,r4,5407822u);r4+=4;goto out;}
L528478:steps+=1;
{pc=LD(u32,4,r4,5407864u);r4+=4;goto out;}
L5284a9:steps+=1;
{pc=LD(u32,4,r4,5407913u);r4+=4;goto out;}
L5284d5:steps+=1;
{pc=LD(u32,4,r4,5407957u);r4+=4;goto out;}
L528505:steps+=1;
{pc=LD(u32,4,r4,5408005u);r4+=4;goto out;}
L528536:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u16,2,(0u+r4),5408056u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5408063u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5408064u);r4+=4;goto out;}
L528578:steps+=2;
{u32 x=LD(u32,4,r4,5408120u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5408121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5408128u:goto L528580;
case 5408200u:goto L5285c8;
case 5408206u:goto L5285ce;
case 5408211u:goto L5285d3;
case 5408214u:goto L5285d6;
case 5408224u:goto L5285e0;
case 5408238u:goto L5285ee;
case 5408242u:goto L5285f2;
case 5408244u:goto L5285f4;
case 5408267u:goto L52860b;
case 5408283u:goto L52861b;
case 5408288u:goto L528620;
case 5408302u:goto L52862e;
case 5408318u:goto L52863e;
case 5408323u:goto L528643;
case 5408331u:goto L52864b;
case 5408334u:goto L52864e;
case 5408339u:goto L528653;
case 5408341u:goto L528655;
case 5408359u:goto L528667;
case 5408368u:goto L528670;
case 5408379u:goto L52867b;
case 5408387u:goto L528683;
case 5408392u:goto L528688;
default:goto out_flags;}
L528580:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5408128u);r4=p;}
{u32 x=7803744u,p=r4-4;ST(u32,4,p,x,5408130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5408135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408141u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5408143u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5408144u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5408145u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5408146u);r4=p;}
r0=LD(u32,4,(8474856u),5408147u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408154u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5408159u);
r0=LD(u32,4,(44u+r4),5408165u);
r5=LD(u32,4,(40u+r4),5408169u);
r6=r1;
ST(u32,4,(44u+r4),0u,5408175u);
{u32 x=LD(u32,4,(160u+r6),5408183u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),8096084u,5408190u);
if(zf)goto L528620;
L5285c8:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5408200u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5285d3;
L5285ce:steps+=2;
r0=LD(u32,4,(4u+r0),5408206u);
goto L5285d6;
L5285d3:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5285d6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408214u);r4=p;}
r3=(44u+r4);
{u32 t=5402176u,p=r4-4;ST(u32,4,p,5408224u,5408219u);r4=p;pc=t;goto out;}
L5285e0:steps+=4;
ST(u32,4,(32u+r4),0u,5408224u);
r0=LD(u32,4,(0u+r0),5408232u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5285f2;
L5285ee:steps+=2;
r1=LD(u32,4,(0u+r0),5408238u);
goto L5285f4;
L5285f2:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5285f4:steps+=8;
r0=LD(u32,4,(160u+r6),5408244u);
r2=LD(u32,4,(0u+r0),5408250u);
r6=(44u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5408256u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408257u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408258u);r4=p;}
r0=LD(u32,4,(248u+r2),5408259u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5408267u,5408265u);r4=p;pc=t;goto out;}
L52860b:steps+=4;
ST(u32,4,(32u+r4),4294967295u,5408267u);
r6=LD(u32,4,(40u+r4),5408275u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528620;
L52861b:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5408288u,5408283u);r4=p;pc=t;goto out;}
L528620:steps+=4;
r7=LD(u32,4,(44u+r4),5408288u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408296u);r4=p;}
{u32 t=5402320u,p=r4-4;ST(u32,4,p,5408302u,5408297u);r4=p;pc=t;goto out;}
L52862e:steps+=5;
ST(u32,4,(32u+r4),1u,5408302u);
r6=LD(u32,4,(0u+r0),5408310u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528653;
L52863e:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5408318u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52864e;
L528643:steps+=3;
r2=LD(u32,4,(0u+r6),5408323u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5408325u);r4=p;}
{u32 t=7751520u,p=r4-4;ST(u32,4,p,5408331u,5408326u);r4=p;pc=t;goto out;}
L52864b:steps+=1;
ST(u32,4,(4u+r6),r0,5408331u);
L52864e:steps+=2;
r6=LD(u32,4,(4u+r6),5408334u);
goto L528655;
L528653:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L528655:steps+=5;
r0=r6;
ST(u32,4,(24u+r5),15u,5408343u);
ST(u32,4,(20u+r5),r3,5408350u);
ST(u8,1,(4u+r5),((r3>>0)&255u),5408353u);
r2=(1u+r0);
L528667:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5408359u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5408359u;goto out_flags;}goto L528667;}
L528670:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5408371u);r4=p;}
r1=r5;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5408379u,5408374u);r4=p;pc=t;goto out;}
L52867b:steps+=3;
r6=LD(u32,4,(20u+r4),5408379u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528688;
L528683:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5408392u,5408387u);r4=p;pc=t;goto out;}
L528688:steps+=10;
r0=r5;
r1=LD(u32,4,(24u+r4),5408394u);
ST(u32,4,(0u+X->fs),r1,5408398u);
{u32 x=LD(u32,4,r4,5408405u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5408406u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5408407u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5408408u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5408409u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5408413u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5286a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5408416u:goto L5286a0;
case 5408465u:goto L5286d1;
case 5408471u:goto L5286d7;
case 5408476u:goto L5286dc;
case 5408479u:goto L5286df;
case 5408489u:goto L5286e9;
case 5408503u:goto L5286f7;
case 5408507u:goto L5286fb;
case 5408509u:goto L5286fd;
case 5408532u:goto L528714;
case 5408540u:goto L52871c;
case 5408545u:goto L528721;
default:goto out_flags;}
L5286a0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5408416u);r4=p;}
{u32 x=7788520u,p=r4-4;ST(u32,4,p,x,5408418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5408423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408429u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5408430u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5408431u);r4=p;}
r0=LD(u32,4,(8474856u),5408432u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408439u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5408444u);
r0=LD(u32,4,(28u+r4),5408450u);
r6=r1;
{u32 x=LD(u32,4,(160u+r6),5408456u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528721;
L5286d1:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5408465u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5286dc;
L5286d7:steps+=2;
r0=LD(u32,4,(4u+r0),5408471u);
goto L5286df;
L5286dc:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5286df:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408479u);r4=p;}
r3=(32u+r4);
{u32 t=5402176u,p=r4-4;ST(u32,4,p,5408489u,5408484u);r4=p;pc=t;goto out;}
L5286e9:steps+=4;
ST(u32,4,(20u+r4),0u,5408489u);
r0=LD(u32,4,(0u+r0),5408497u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5286fb;
L5286f7:steps+=2;
r1=LD(u32,4,(0u+r0),5408503u);
goto L5286fd;
L5286fb:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5286fd:steps+=8;
r0=LD(u32,4,(160u+r6),5408509u);
r6=LD(u32,4,(32u+r4),5408515u);
r2=LD(u32,4,(0u+r0),5408519u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5408521u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408522u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408523u);r4=p;}
r0=LD(u32,4,(276u+r2),5408524u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5408532u,5408530u);r4=p;pc=t;goto out;}
L528714:steps+=3;
r6=LD(u32,4,(28u+r4),5408532u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528721;
L52871c:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5408545u,5408540u);r4=p;pc=t;goto out;}
L528721:steps+=7;
r1=LD(u32,4,(12u+r4),5408545u);
ST(u32,4,(0u+X->fs),r1,5408549u);
{u32 x=LD(u32,4,r4,5408556u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5408557u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5408558u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5408562u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5408576u:goto L528740;
case 5408632u:goto L528778;
case 5408638u:goto L52877e;
case 5408643u:goto L528783;
case 5408646u:goto L528786;
case 5408656u:goto L528790;
case 5408672u:goto L5287a0;
case 5408677u:goto L5287a5;
case 5408680u:goto L5287a8;
case 5408690u:goto L5287b2;
case 5408701u:goto L5287bd;
case 5408705u:goto L5287c1;
case 5408707u:goto L5287c3;
case 5408713u:goto L5287c9;
case 5408717u:goto L5287cd;
case 5408719u:goto L5287cf;
case 5408742u:goto L5287e6;
case 5408750u:goto L5287ee;
case 5408755u:goto L5287f3;
case 5408763u:goto L5287fb;
case 5408771u:goto L528803;
case 5408776u:goto L528808;
default:goto out_flags;}
L528740:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5408576u);r4=p;}
{u32 x=7788480u,p=r4-4;ST(u32,4,p,x,5408578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5408583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408589u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408590u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5408591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5408592u);r4=p;}
r0=LD(u32,4,(8474856u),5408593u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408600u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5408605u);
r0=LD(u32,4,(36u+r4),5408611u);
r1=LD(u32,4,(32u+r4),5408615u);
{u32 x=LD(u32,4,(160u+r1),5408619u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528808;
L528778:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5408632u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L528783;
L52877e:steps+=2;
r0=LD(u32,4,(4u+r0),5408638u);
goto L528786;
L528783:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L528786:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408646u);r4=p;}
r3=(16u+r4);
{u32 t=5402176u,p=r4-4;ST(u32,4,p,5408656u,5408651u);r4=p;pc=t;goto out;}
L528790:steps+=4;
r6=r0;
ST(u32,4,(24u+r4),0u,5408658u);
{u32 x=LD(u32,4,(24u+r7),5408666u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5287a5;
L5287a0:steps+=2;
r0=LD(u32,4,(4u+r7),5408672u);
goto L5287a8;
L5287a5:steps+=1;
r0=(4u+r7);
L5287a8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408680u);r4=p;}
r3=(40u+r4);
{u32 t=5402176u,p=r4-4;ST(u32,4,p,5408690u,5408685u);r4=p;pc=t;goto out;}
L5287b2:steps+=4;
ST(u8,1,(24u+r4),1u,5408690u);
r1=LD(u32,4,(0u+r6),5408695u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5287c1;
L5287bd:steps+=2;
r1=LD(u32,4,(0u+r1),5408701u);
goto L5287c3;
L5287c1:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5287c3:steps+=3;
r0=LD(u32,4,(0u+r0),5408707u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5287cd;
L5287c9:steps+=2;
r2=LD(u32,4,(0u+r0),5408713u);
goto L5287cf;
L5287cd:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5287cf:steps+=8;
r0=LD(u32,4,(32u+r4),5408719u);
r0=LD(u32,4,(160u+r0),5408723u);
r6=LD(u32,4,(0u+r0),5408729u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408731u);r4=p;}
r1=LD(u32,4,(280u+r6),5408732u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5408738u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408739u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5408742u,5408740u);r4=p;pc=t;goto out;}
L5287e6:steps+=3;
r6=LD(u32,4,(36u+r4),5408742u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5287fb;
L5287ee:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5408755u,5408750u);r4=p;pc=t;goto out;}
L5287f3:steps+=1;
ST(u32,4,(36u+r4),0u,5408755u);
L5287fb:steps+=3;
r6=LD(u32,4,(12u+r4),5408763u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528808;
L528803:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5408776u,5408771u);r4=p;pc=t;goto out;}
L528808:steps+=7;
r1=LD(u32,4,(16u+r4),5408776u);
ST(u32,4,(0u+X->fs),r1,5408780u);
{u32 x=LD(u32,4,r4,5408787u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5408788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5408789u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5408793u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5408800u:goto L528820;
case 5408872u:goto L528868;
case 5408878u:goto L52886e;
case 5408883u:goto L528873;
case 5408886u:goto L528876;
case 5408896u:goto L528880;
case 5408910u:goto L52888e;
case 5408914u:goto L528892;
case 5408916u:goto L528894;
case 5408939u:goto L5288ab;
case 5408955u:goto L5288bb;
case 5408960u:goto L5288c0;
case 5408974u:goto L5288ce;
case 5408990u:goto L5288de;
case 5408995u:goto L5288e3;
case 5409003u:goto L5288eb;
case 5409006u:goto L5288ee;
case 5409011u:goto L5288f3;
case 5409013u:goto L5288f5;
case 5409031u:goto L528907;
case 5409040u:goto L528910;
case 5409051u:goto L52891b;
case 5409059u:goto L528923;
case 5409064u:goto L528928;
default:goto out_flags;}
L528820:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5408800u);r4=p;}
{u32 x=7803696u,p=r4-4;ST(u32,4,p,x,5408802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5408807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408813u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408814u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5408815u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5408816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5408817u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5408818u);r4=p;}
r0=LD(u32,4,(8474856u),5408819u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408826u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5408831u);
r0=LD(u32,4,(44u+r4),5408837u);
r5=LD(u32,4,(40u+r4),5408841u);
r6=r1;
ST(u32,4,(44u+r4),0u,5408847u);
{u32 x=LD(u32,4,(160u+r6),5408855u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),8096084u,5408862u);
if(zf)goto L5288c0;
L528868:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5408872u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L528873;
L52886e:steps+=2;
r0=LD(u32,4,(4u+r0),5408878u);
goto L528876;
L528873:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L528876:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408886u);r4=p;}
r3=(44u+r4);
{u32 t=5402176u,p=r4-4;ST(u32,4,p,5408896u,5408891u);r4=p;pc=t;goto out;}
L528880:steps+=4;
ST(u32,4,(32u+r4),0u,5408896u);
r0=LD(u32,4,(0u+r0),5408904u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528892;
L52888e:steps+=2;
r1=LD(u32,4,(0u+r0),5408910u);
goto L528894;
L528892:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L528894:steps+=8;
r0=LD(u32,4,(160u+r6),5408916u);
r2=LD(u32,4,(0u+r0),5408922u);
r6=(44u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5408928u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408930u);r4=p;}
r0=LD(u32,4,(264u+r2),5408931u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5408939u,5408937u);r4=p;pc=t;goto out;}
L5288ab:steps+=4;
ST(u32,4,(32u+r4),4294967295u,5408939u);
r6=LD(u32,4,(40u+r4),5408947u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5288c0;
L5288bb:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5408960u,5408955u);r4=p;pc=t;goto out;}
L5288c0:steps+=4;
r7=LD(u32,4,(44u+r4),5408960u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408968u);r4=p;}
{u32 t=5402320u,p=r4-4;ST(u32,4,p,5408974u,5408969u);r4=p;pc=t;goto out;}
L5288ce:steps+=5;
ST(u32,4,(32u+r4),1u,5408974u);
r6=LD(u32,4,(0u+r0),5408982u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5288f3;
L5288de:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5408990u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5288ee;
L5288e3:steps+=3;
r2=LD(u32,4,(0u+r6),5408995u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5408997u);r4=p;}
{u32 t=7751520u,p=r4-4;ST(u32,4,p,5409003u,5408998u);r4=p;pc=t;goto out;}
L5288eb:steps+=1;
ST(u32,4,(4u+r6),r0,5409003u);
L5288ee:steps+=2;
r6=LD(u32,4,(4u+r6),5409006u);
goto L5288f5;
L5288f3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5288f5:steps+=5;
r0=r6;
ST(u32,4,(24u+r5),15u,5409015u);
ST(u32,4,(20u+r5),r3,5409022u);
ST(u8,1,(4u+r5),((r3>>0)&255u),5409025u);
r2=(1u+r0);
L528907:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5409031u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5409031u;goto out_flags;}goto L528907;}
L528910:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5409043u);r4=p;}
r1=r5;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5409051u,5409046u);r4=p;pc=t;goto out;}
L52891b:steps+=3;
r6=LD(u32,4,(20u+r4),5409051u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528928;
L528923:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5409064u,5409059u);r4=p;pc=t;goto out;}
L528928:steps+=10;
r0=r5;
r1=LD(u32,4,(24u+r4),5409066u);
ST(u32,4,(0u+X->fs),r1,5409070u);
{u32 x=LD(u32,4,r4,5409077u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5409078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5409079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5409080u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5409081u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5409085u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5409088u:goto L528940;
case 5409144u:goto L528978;
case 5409150u:goto L52897e;
case 5409155u:goto L528983;
case 5409158u:goto L528986;
case 5409168u:goto L528990;
case 5409184u:goto L5289a0;
case 5409189u:goto L5289a5;
case 5409192u:goto L5289a8;
case 5409202u:goto L5289b2;
case 5409213u:goto L5289bd;
case 5409217u:goto L5289c1;
case 5409219u:goto L5289c3;
case 5409225u:goto L5289c9;
case 5409229u:goto L5289cd;
case 5409231u:goto L5289cf;
case 5409254u:goto L5289e6;
case 5409262u:goto L5289ee;
case 5409267u:goto L5289f3;
case 5409275u:goto L5289fb;
case 5409283u:goto L528a03;
case 5409288u:goto L528a08;
default:goto out_flags;}
L528940:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5409088u);r4=p;}
{u32 x=7788432u,p=r4-4;ST(u32,4,p,x,5409090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5409095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409102u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5409103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5409104u);r4=p;}
r0=LD(u32,4,(8474856u),5409105u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409112u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5409117u);
r0=LD(u32,4,(36u+r4),5409123u);
r1=LD(u32,4,(32u+r4),5409127u);
{u32 x=LD(u32,4,(160u+r1),5409131u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528a08;
L528978:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5409144u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L528983;
L52897e:steps+=2;
r0=LD(u32,4,(4u+r0),5409150u);
goto L528986;
L528983:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L528986:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409158u);r4=p;}
r3=(16u+r4);
{u32 t=5402176u,p=r4-4;ST(u32,4,p,5409168u,5409163u);r4=p;pc=t;goto out;}
L528990:steps+=4;
r6=r0;
ST(u32,4,(24u+r4),0u,5409170u);
{u32 x=LD(u32,4,(24u+r7),5409178u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5289a5;
L5289a0:steps+=2;
r0=LD(u32,4,(4u+r7),5409184u);
goto L5289a8;
L5289a5:steps+=1;
r0=(4u+r7);
L5289a8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409192u);r4=p;}
r3=(40u+r4);
{u32 t=5402176u,p=r4-4;ST(u32,4,p,5409202u,5409197u);r4=p;pc=t;goto out;}
L5289b2:steps+=4;
ST(u8,1,(24u+r4),1u,5409202u);
r1=LD(u32,4,(0u+r6),5409207u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5289c1;
L5289bd:steps+=2;
r1=LD(u32,4,(0u+r1),5409213u);
goto L5289c3;
L5289c1:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5289c3:steps+=3;
r0=LD(u32,4,(0u+r0),5409219u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5289cd;
L5289c9:steps+=2;
r2=LD(u32,4,(0u+r0),5409225u);
goto L5289cf;
L5289cd:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5289cf:steps+=8;
r0=LD(u32,4,(32u+r4),5409231u);
r0=LD(u32,4,(160u+r0),5409235u);
r6=LD(u32,4,(0u+r0),5409241u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409243u);r4=p;}
r1=LD(u32,4,(260u+r6),5409244u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409250u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409251u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5409254u,5409252u);r4=p;pc=t;goto out;}
L5289e6:steps+=3;
r6=LD(u32,4,(36u+r4),5409254u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5289fb;
L5289ee:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5409267u,5409262u);r4=p;pc=t;goto out;}
L5289f3:steps+=1;
ST(u32,4,(36u+r4),0u,5409267u);
L5289fb:steps+=3;
r6=LD(u32,4,(12u+r4),5409275u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528a08;
L528a03:steps+=1;
{u32 t=5402736u,p=r4-4;ST(u32,4,p,5409288u,5409283u);r4=p;pc=t;goto out;}
L528a08:steps+=7;
r1=LD(u32,4,(16u+r4),5409288u);
ST(u32,4,(0u+X->fs),r1,5409292u);
{u32 x=LD(u32,4,r4,5409299u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5409300u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5409301u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5409305u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5409312u:goto L528a20;
case 5409325u:goto L528a2d;
case 5409339u:goto L528a3b;
case 5409348u:goto L528a44;
case 5409355u:goto L528a4b;
case 5409362u:goto L528a52;
case 5409365u:goto L528a55;
case 5409374u:goto L528a5e;
case 5409379u:goto L528a63;
case 5409386u:goto L528a6a;
case 5409395u:goto L528a73;
case 5409425u:goto L528a91;
case 5409433u:goto L528a99;
case 5409453u:goto L528aad;
case 5409462u:goto L528ab6;
case 5409475u:goto L528ac3;
case 5409484u:goto L528acc;
default:goto out_flags;}
L528a20:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5409313u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(216u+r6),5409316u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528a6a;
L528a2d:steps+=3;
r0=LD(u32,4,(8546724u),5409325u);
{u32 x=LD(u8,1,(1234u+r0),5409330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L528a55;
L528a3b:steps+=2;
{u32 x=LD(u8,1,(184u+r6),5409339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L528a52;
L528a44:steps+=2;
r0=r6;
{u32 t=5407696u,p=r4-4;ST(u32,4,p,5409355u,5409350u);r4=p;pc=t;goto out;}
L528a4b:steps+=1;
ST(u8,1,(184u+r6),1u,5409355u);
L528a52:steps+=3;
{u32 x=LD(u32,4,r4,5409362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5409363u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5409364u);r4+=4;goto out;}
L528a55:steps+=2;
{u32 x=LD(u8,1,(184u+r6),5409365u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528a6a;
L528a5e:steps+=1;
{u32 t=5407776u,p=r4-4;ST(u32,4,p,5409379u,5409374u);r4=p;pc=t;goto out;}
L528a63:steps+=1;
ST(u8,1,(184u+r6),0u,5409379u);
L528a6a:steps+=2;
{u32 x=LD(u32,4,(136u+r6),5409386u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L528ac3;
L528a73:steps+=8;
r0=LD(u32,4,(160u+r6),5409395u);
r2=(4u+r4);
ST(u32,4,(4u+r4),0u,5409405u);
r1=LD(u32,4,(0u+r0),5409413u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409416u);r4=p;}
r0=LD(u32,4,(144u+r1),5409417u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5409425u,5409423u);r4=p;pc=t;goto out;}
L528a91:steps+=2;
{u32 x=LD(u16,2,(4u+r4),5409425u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L528ac3;
L528a99:steps+=4;
r1=LD(u32,4,(144u+r6),5409433u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r6),2u,5409441u);
if(zf)goto L528ac3;
L528aad:steps+=2;
{u32 x=LD(u32,4,(180u+r6),5409453u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L528ac3;
L528ab6:steps+=5;
r2=LD(u32,4,(0u+r1),5409462u);
r0=LD(u32,4,(140u+r6),5409464u);
r2=LD(u32,4,(0u+r2),5409470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409472u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5409475u,5409473u);r4=p;pc=t;goto out;}
L528ac3:steps+=2;
{u32 x=LD(u8,1,(204u+r6),5409475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5409362u;goto out_flags;}goto L528a52;}
L528acc:steps+=6;
r0=LD(u32,4,(0u+r6),5409484u);
r2=LD(u32,4,(68u+r0),5409486u);
r1=r6;
{u32 x=LD(u32,4,r4,5409491u);r4+=4;r6=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5409504u:goto L528ae0;
case 5409541u:goto L528b05;
case 5409578u:goto L528b2a;
case 5409609u:goto L528b49;
case 5409616u:goto L528b50;
case 5409630u:goto L528b5e;
case 5409680u:goto L528b90;
case 5409692u:goto L528b9c;
default:goto out_flags;}
L528ae0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5409504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),5409513u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5409516u);r4=p;}
r3=LD(u32,4,(16u+r5),5409517u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5409520u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5409521u);r4=p;}
r7=LD(u32,4,(20u+r5),5409522u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5409525u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5409526u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r5),5409529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409532u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409533u);r4=p;}
r1=r6;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,5409541u,5409536u);r4=p;pc=t;goto out;}
L528b05:steps+=8;
r2=LD(u32,4,(8u+r5),5409541u);
r0=LD(u32,4,(12u+r5),5409544u);
ST(u32,4,(188u+r6),r2,5409547u);
ST(u32,4,(192u+r6),r0,5409553u);
ST(u32,4,(196u+r6),r3,5409559u);
r1=r6;
ST(u32,4,(200u+r6),r7,5409567u);
{u32 t=5406816u,p=r4-4;ST(u32,4,p,5409578u,5409573u);r4=p;pc=t;goto out;}
L528b2a:steps+=9;
r0=LD(u32,4,(164u+r6),5409578u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409588u);r4=p;}
ST(u32,4,(16u+r4),0u,5409589u);
r1=LD(u32,4,(0u+r0),5409597u);
{u32 x=8102356u,p=r4-4;ST(u32,4,p,x,5409599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409604u);r4=p;}
r0=LD(u32,4,(0u+r1),5409605u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5409609u,5409607u);r4=p;pc=t;goto out;}
L528b49:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5409609u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528b9c;
L528b50:steps+=6;
r2=LD(u32,4,(0u+r6),5409616u);
r2=LD(u32,4,(4u+r2),5409618u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409625u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5409630u,5409628u);r4=p;pc=t;goto out;}
L528b5e:steps+=18;
r1=LD(u32,4,(0u+r0),5409630u);
ST(u32,4,(16u+r4),r1,5409632u);
r2=LD(u32,4,(4u+r0),5409636u);
ST(u32,4,(20u+r4),r2,5409639u);
r1=LD(u32,4,(8u+r0),5409643u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5409646u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5409648u);
r2=LD(u32,4,(12u+r0),5409652u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),5409655u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(12u+r4),5409658u);
ST(u32,4,(28u+r4),r2,5409662u);
r1=LD(u32,4,(0u+r0),5409666u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409673u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409674u);r4=p;}
r0=LD(u32,4,(28u+r1),5409675u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5409680u,5409678u);r4=p;pc=t;goto out;}
L528b90:steps+=5;
r0=LD(u32,4,(12u+r4),5409680u);
r1=LD(u32,4,(0u+r0),5409684u);
r2=LD(u32,4,(8u+r1),5409686u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409689u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5409692u,5409690u);r4=p;pc=t;goto out;}
L528b9c:steps+=6;
{u32 x=LD(u32,4,r4,5409692u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5409693u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5409694u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5409697u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5409698u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5409712u:goto L528bb0;
case 5409778u:goto L528bf2;
case 5409794u:goto L528c02;
case 5409818u:goto L528c1a;
case 5409829u:goto L528c25;
case 5409839u:goto L528c2f;
case 5409848u:goto L528c38;
case 5409872u:goto L528c50;
case 5409889u:goto L528c61;
case 5409893u:goto L528c65;
case 5409920u:goto L528c80;
case 5409930u:goto L528c8a;
case 5409966u:goto L528cae;
case 5410020u:goto L528ce4;
case 5410034u:goto L528cf2;
case 5410041u:goto L528cf9;
case 5410075u:goto L528d1b;
case 5410087u:goto L528d27;
case 5410091u:goto L528d2b;
case 5410104u:goto L528d38;
case 5410130u:goto L528d52;
case 5410146u:goto L528d62;
default:goto out_flags;}
L528bb0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5409712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5409718u);r4=p;}
{u32 x=7794936u,p=r4-4;ST(u32,4,p,x,5409720u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5409725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409731u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5409738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5409739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5409740u);r4=p;}
r0=LD(u32,4,(8474856u),5409741u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409748u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5409756u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(204u+r6),5409766u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528d52;
L528bf2:steps+=4;
r1=LD(u32,4,(176u+r6),5409778u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409788u);r4=p;}
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5409794u,5409789u);r4=p;pc=t;goto out;}
L528c02:steps+=7;
ST(u32,4,(168u+r4),r3,5409794u);
r2=LD(u32,4,(0u+r6),5409801u);
r2=LD(u32,4,(280u+r2),5409803u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409813u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5409818u,5409816u);r4=p;pc=t;goto out;}
L528c1a:steps+=2;
r0=LD(u32,4,(176u+r6),5409818u);
{u32 t=5084112u,p=r4-4;ST(u32,4,p,5409829u,5409824u);r4=p;pc=t;goto out;}
L528c25:steps+=4;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5409833u);
if(!zf)goto L528c50;
L528c2f:steps+=2;
r1=(52u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5409848u,5409843u);r4=p;pc=t;goto out;}
L528c38:steps+=9;
r1=LD(u32,4,(160u+r4),5409848u);
ST(u32,4,(0u+X->fs),r1,5409855u);
{u32 x=LD(u32,4,r4,5409862u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5409863u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5409864u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5409865u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5409868u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5409869u);r4+=8;goto out;}
L528c50:steps+=7;
r1=(20u+r4);
ST(u32,4,(20u+r4),r3,5409876u);
r0=LD(u32,4,(0u+r7),5409880u);
r2=LD(u32,4,(68u+r0),5409882u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5409886u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5409889u,5409887u);r4=p;pc=t;goto out;}
L528c61:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5409839u;goto out_flags;}goto L528c2f;}
L528c65:steps+=9;
r0=LD(u32,4,(160u+r6),5409893u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409903u);r4=p;}
ST(u32,4,(20u+r4),r3,5409904u);
r1=LD(u32,4,(0u+r0),5409908u);
{u32 x=7978248u,p=r4-4;ST(u32,4,p,x,5409910u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409915u);r4=p;}
r0=LD(u32,4,(0u+r1),5409916u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5409920u,5409918u);r4=p;pc=t;goto out;}
L528c80:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5409920u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528d2b;
L528c8a:steps+=12;
r1=LD(u32,4,(56u+r6),5409930u);
r2=LD(u32,4,(60u+r6),5409933u);
r0=LD(u32,4,(0u+r6),5409936u);
ST(u32,4,(44u+r4),r1,5409938u);
r1=(28u+r4);
ST(u32,4,(48u+r4),r2,5409946u);
r2=LD(u32,4,(60u+r0),5409950u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409953u);r4=p;}
r1=r6;
ST(u32,4,(40u+r4),r3,5409956u);
ST(u32,4,(44u+r4),r3,5409960u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5409966u,5409964u);r4=p;pc=t;goto out;}
L528cae:steps+=16;
r2=LD(u32,4,(32u+r4),5409966u);
r7=LD(u32,4,(200u+r6),5409970u);
r0=LD(u32,4,(192u+r6),5409976u);
r1=LD(u32,4,(188u+r6),5409982u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5409992u);r4=p;}
r7=LD(u32,4,(196u+r6),5409993u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),5409999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(32u+r4),5410007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5410011u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410012u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410013u);r4=p;}
{u32 t=LD(u32,4,(7962704u),5410014u),p=r4-4;ST(u32,4,p,5410020u,5410014u);r4=p;pc=t;goto out;}
L528ce4:steps+=5;
r7=r0;
r0=LD(u32,4,(20u+r4),5410022u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5410026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410027u);r4=p;}
{u32 t=LD(u32,4,(7962708u),5410028u),p=r4-4;ST(u32,4,p,5410034u,5410028u);r4=p;pc=t;goto out;}
L528cf2:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5410034u);r4=p;}
{u32 t=LD(u32,4,(7962692u),5410035u),p=r4-4;ST(u32,4,p,5410041u,5410035u);r4=p;pc=t;goto out;}
L528cf9:steps+=18;
r0=LD(u32,4,(16u+r4),5410041u);
r1=LD(u32,4,(0u+r0),5410045u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410049u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410050u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410051u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410056u);r4=p;}
r2=LD(u32,4,(36u+r4),5410057u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410061u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410063u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410064u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5410065u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5410067u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410069u);r4=p;}
r0=LD(u32,4,(12u+r1),5410070u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5410075u,5410073u);r4=p;pc=t;goto out;}
L528d1b:steps+=5;
r0=LD(u32,4,(16u+r4),5410075u);
r1=LD(u32,4,(0u+r0),5410079u);
r2=LD(u32,4,(8u+r1),5410081u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410084u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5410087u,5410085u);r4=p;pc=t;goto out;}
L528d27:steps+=1;
r7=LD(u32,4,(24u+r4),5410087u);
L528d2b:steps+=6;
r1=LD(u32,4,(20u+r4),5410091u);
r0=LD(u32,4,(0u+r7),5410095u);
r2=LD(u32,4,(104u+r0),5410097u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410100u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5410101u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5410104u,5410102u);r4=p;pc=t;goto out;}
L528d38:steps+=4;
r1=(52u+r4);
ST(u8,1,(204u+r6),((r3>>0)&255u),5410108u);
ST(u32,4,(168u+r4),4294967295u,5410114u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5410130u,5410125u);r4=p;pc=t;goto out;}
L528d52:steps+=5;
r0=LD(u32,4,(8u+r5),5410130u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410133u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410134u);r4=p;}
r3=LD(u32,4,(176u+r6),5410135u);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5410146u,5410141u);r4=p;pc=t;goto out;}
L528d62:steps+=9;
r1=LD(u32,4,(160u+r4),5410146u);
ST(u32,4,(0u+X->fs),r1,5410153u);
{u32 x=LD(u32,4,r4,5410160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5410161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5410162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5410163u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5410166u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5410167u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5410176u:goto L528d80;
case 5410198u:goto L528d96;
case 5410256u:goto L528dd0;
case 5410262u:goto L528dd6;
case 5410267u:goto L528ddb;
default:goto out_flags;}
L528d80:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5410180u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5410181u);r4=p;}
r7=r1;
r0=LD(u32,4,(0u+r7),5410184u);
r2=LD(u32,4,(60u+r0),5410186u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410193u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5410198u,5410196u);r4=p;pc=t;goto out;}
L528d96:steps+=20;
r6=LD(u32,4,(20u+r4),5410198u);
r3=LD(u32,4,(16u+r4),5410202u);
r0=LD(u32,4,(168u+r7),5410206u);
r1=LD(u32,4,(0u+r0),5410212u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410218u);r4=p;}
r2=LD(u32,4,(36u+r4),5410219u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(32u+r4),5410225u);
r2=((r2>>0)&65535u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=((r6>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410242u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5410243u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,5410245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410250u);r4=p;}
r0=LD(u32,4,(36u+r1),5410251u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5410256u,5410254u);r4=p;pc=t;goto out;}
L528dd0:steps+=2;
{u32 x=LD(u8,1,(89u+r7),5410256u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528ddb;
L528dd6:steps+=1;
{u32 t=5406992u,p=r4-4;ST(u32,4,p,5410267u,5410262u);r4=p;pc=t;goto out;}
L528ddb:steps+=5;
{u32 x=LD(u32,4,r4,5410267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5410268u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5410269u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5410273u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5410288u:goto L528df0;
case 5410301u:goto L528dfd;
case 5410317u:goto L528e0d;
case 5410375u:goto L528e47;
case 5410380u:goto L528e4c;
case 5410382u:goto L528e4e;
default:goto out_flags;}
L528df0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),5410291u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5410296u);r4=p;}
r7=r1;
if(!zf)goto L528e4e;
L528dfd:steps+=8;
r0=LD(u32,4,(0u+r7),5410301u);
r2=LD(u32,4,(60u+r0),5410303u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5410307u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410312u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5410317u,5410315u);r4=p;pc=t;goto out;}
L528e0d:steps+=20;
r6=LD(u32,4,(16u+r4),5410317u);
r3=LD(u32,4,(12u+r4),5410321u);
r0=LD(u32,4,(168u+r7),5410325u);
r1=LD(u32,4,(0u+r0),5410331u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410337u);r4=p;}
r2=LD(u32,4,(32u+r4),5410338u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),5410344u);
r2=((r2>>0)&65535u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=((r6>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410361u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5410362u);r4=p;}
{u32 x=513u,p=r4-4;ST(u32,4,p,x,5410364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410369u);r4=p;}
r0=LD(u32,4,(36u+r1),5410370u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5410375u,5410373u);r4=p;pc=t;goto out;}
L528e47:steps+=1;
{u32 t=5406992u,p=r4-4;ST(u32,4,p,5410380u,5410375u);r4=p;pc=t;goto out;}
L528e4c:steps+=2;
{u32 x=LD(u32,4,r4,5410380u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5410381u);r4+=4;r3=x;}
L528e4e:steps+=3;
{u32 x=LD(u32,4,r4,5410382u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5410386u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5410400u:goto L528e60;
case 5410413u:goto L528e6d;
case 5410429u:goto L528e7d;
case 5410487u:goto L528eb7;
case 5410492u:goto L528ebc;
case 5410494u:goto L528ebe;
default:goto out_flags;}
L528e60:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),5410403u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5410408u);r4=p;}
r7=r1;
if(!zf)goto L528ebe;
L528e6d:steps+=8;
r0=LD(u32,4,(0u+r7),5410413u);
r2=LD(u32,4,(60u+r0),5410415u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5410419u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410424u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5410429u,5410427u);r4=p;pc=t;goto out;}
L528e7d:steps+=20;
r6=LD(u32,4,(16u+r4),5410429u);
r3=LD(u32,4,(12u+r4),5410433u);
r0=LD(u32,4,(168u+r7),5410437u);
r1=LD(u32,4,(0u+r0),5410443u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410449u);r4=p;}
r2=LD(u32,4,(32u+r4),5410450u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),5410456u);
r2=((r2>>0)&65535u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=((r6>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410473u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5410474u);r4=p;}
{u32 x=514u,p=r4-4;ST(u32,4,p,x,5410476u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410481u);r4=p;}
r0=LD(u32,4,(36u+r1),5410482u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5410487u,5410485u);r4=p;pc=t;goto out;}
L528eb7:steps+=1;
{u32 t=5406992u,p=r4-4;ST(u32,4,p,5410492u,5410487u);r4=p;pc=t;goto out;}
L528ebc:steps+=2;
{u32 x=LD(u32,4,r4,5410492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5410493u);r4+=4;r3=x;}
L528ebe:steps+=3;
{u32 x=LD(u32,4,r4,5410494u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5410498u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5410512u:goto L528ed0;
case 5410526u:goto L528ede;
case 5410530u:goto L528ee2;
case 5410546u:goto L528ef2;
case 5410604u:goto L528f2c;
case 5410609u:goto L528f31;
case 5410611u:goto L528f33;
default:goto out_flags;}
L528ed0:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5410515u);r4=p;}
r7=r1;
r1=LD(u32,4,(16u+r7),5410518u);
{u32 t=5351136u,p=r4-4;ST(u32,4,p,5410526u,5410521u);r4=p;pc=t;goto out;}
L528ede:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528f33;
L528ee2:steps+=8;
r0=LD(u32,4,(0u+r7),5410530u);
r2=LD(u32,4,(60u+r0),5410532u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410535u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5410536u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410541u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5410546u,5410544u);r4=p;pc=t;goto out;}
L528ef2:steps+=20;
r6=LD(u32,4,(20u+r4),5410546u);
r3=LD(u32,4,(16u+r4),5410550u);
r0=LD(u32,4,(168u+r7),5410554u);
r1=LD(u32,4,(0u+r0),5410560u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410566u);r4=p;}
r2=LD(u32,4,(36u+r4),5410567u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(32u+r4),5410573u);
r2=((r2>>0)&65535u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=((r6>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410590u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5410591u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,5410593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410598u);r4=p;}
r0=LD(u32,4,(36u+r1),5410599u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5410604u,5410602u);r4=p;pc=t;goto out;}
L528f2c:steps+=1;
{u32 t=5406992u,p=r4-4;ST(u32,4,p,5410609u,5410604u);r4=p;pc=t;goto out;}
L528f31:steps+=2;
{u32 x=LD(u32,4,r4,5410609u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5410610u);r4+=4;r3=x;}
L528f33:steps+=3;
{u32 x=LD(u32,4,r4,5410611u);r4+=4;r7=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5410615u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5410624u:goto L528f40;
case 5410638u:goto L528f4e;
case 5410661u:goto L528f65;
default:goto out_flags;}
L528f40:steps+=5;
r0=LD(u32,4,(0u+r1),5410624u);
r2=LD(u32,4,(208u+r0),5410626u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5410632u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5410634u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5410638u,5410636u);r4=p;pc=t;goto out;}
L528f4e:steps+=4;
r1=LD(u32,4,(8546724u),5410638u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5410644u);r4=p;}
ST(u32,4,(1000u+r1),0u,5410646u);
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5410661u,5410656u);r4=p;pc=t;goto out;}
L528f65:steps+=1;
{pc=LD(u32,4,r4,5410661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f528f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5410672u:goto L528f70;
case 5410699u:goto L528f8b;
default:goto out_flags;}
L528f70:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5410675u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5410678u);
r2=LD(u32,4,(4u+r0),5410680u);
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410687u);r4=p;}
r1=r6;
ST(u8,1,(204u+r6),1u,5410690u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5410699u,5410697u);r4=p;pc=t;goto out;}
L528f8b:steps+=14;
r1=LD(u32,4,(0u+r0),5410699u);
ST(u32,4,(188u+r6),r1,5410701u);
r2=LD(u32,4,(4u+r0),5410707u);
ST(u32,4,(192u+r6),r2,5410710u);
r1=LD(u32,4,(8u+r0),5410716u);
ST(u32,4,(196u+r6),r1,5410719u);
r2=LD(u32,4,(12u+r0),5410725u);
r0=LD(u32,4,(0u+r6),5410728u);
ST(u32,4,(200u+r6),r2,5410730u);
r2=LD(u32,4,(68u+r0),5410736u);
r1=r6;
{u32 x=LD(u32,4,r4,5410741u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5410816u:goto L529000;
default:goto out_flags;}
L529000:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5410816u);r4=p;}
{u32 x=7827400u,p=r4-4;ST(u32,4,p,x,5410818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5410823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410829u);r4=p;}
r0=LD(u32,4,(8474856u),5410830u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410837u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,5410842u);
r0=LD(u32,4,(20u+r4),5410848u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5410854u);
ST(u32,4,(8u+r0),r1,5410857u);
ST(u32,4,(12u+r0),r1,5410860u);
ST(u32,4,(24u+r0),r1,5410863u);
ST(u32,4,(28u+r0),r1,5410866u);
ST(u32,4,(32u+r0),r1,5410869u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5410872u);
r1=LD(u32,4,(4u+r4),5410875u);
ST(u32,4,(0u+X->fs),r1,5410879u);
{u32 x=LD(u32,4,r4,5410886u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5410890u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5410896u:goto L529050;
default:goto out_flags;}
L529050:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5410898u);
ST(u32,4,(8u+r0),r1,5410900u);
ST(u32,4,(12u+r0),r1,5410903u);
ST(u32,4,(16u+r0),r1,5410906u);
ST(u32,4,(20u+r0),r1,5410909u);
{pc=LD(u32,4,r4,5410912u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5410928u:goto L529070;
case 5410982u:goto L5290a6;
case 5410988u:goto L5290ac;
case 5410994u:goto L5290b2;
case 5410997u:goto L5290b5;
case 5411013u:goto L5290c5;
case 5411062u:goto L5290f6;
default:goto out_flags;}
L529070:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5410928u);r4=p;}
{u32 x=7860123u,p=r4-4;ST(u32,4,p,x,5410930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5410935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410942u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410943u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5410944u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5410945u);r4=p;}
r0=LD(u32,4,(8474856u),5410946u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410953u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5410958u);
r7=LD(u32,4,(36u+r4),5410964u);
ST(u32,4,(28u+r4),0u,5410968u);
r6=LD(u32,4,(0u+r7),5410976u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5290b5;
L5290a6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5410982u);r4=p;}
{u32 t=5411072u,p=r4-4;ST(u32,4,p,5410988u,5410983u);r4=p;pc=t;goto out;}
L5290ac:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5410988u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5410994u,5410989u);r4=p;pc=t;goto out;}
L5290b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5290b5:steps+=3;
r3=(4u+r7);
ST(u32,4,(28u+r4),4294967295u,5411000u);
{u32 t=5446608u,p=r4-4;ST(u32,4,p,5411013u,5411008u);r4=p;pc=t;goto out;}
L5290c5:steps+=8;
r1=LD(u32,4,(20u+r4),5411013u);
ST(u32,4,(0u+X->fs),r1,5411017u);
{u32 x=LD(u32,4,r4,5411024u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5411025u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5411026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5411027u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5411031u);r4+=8;goto out;}
L5290f6:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5411064u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5411072u:goto L529100;
case 5411123u:goto L529133;
case 5411129u:goto L529139;
case 5411132u:goto L52913c;
case 5411149u:goto L52914d;
case 5411156u:goto L529154;
case 5411170u:goto L529162;
case 5411179u:goto L52916b;
case 5411182u:goto L52916e;
default:goto out_flags;}
L529100:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5411072u);r4=p;}
{u32 x=7847320u,p=r4-4;ST(u32,4,p,x,5411074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5411079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411086u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5411087u);r4=p;}
r0=LD(u32,4,(8474856u),5411088u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411095u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5411100u);
r6=LD(u32,4,(28u+r4),5411106u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,5411112u);
r0=LD(u32,4,(32u+r6),5411116u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52913c;
L529133:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411123u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5411129u,5411124u);r4=p;pc=t;goto out;}
L529139:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52913c:steps+=5;
r0=(16u+r6);
ST(u32,4,(32u+r6),r7,5411135u);
ST(u32,4,(36u+r6),r7,5411138u);
ST(u32,4,(40u+r6),r7,5411141u);
{u32 t=4952624u,p=r4-4;ST(u32,4,p,5411149u,5411144u);r4=p;pc=t;goto out;}
L52914d:steps+=3;
r0=LD(u32,4,(4u+r6),5411149u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52916e;
L529154:steps+=5;
r1=LD(u32,4,(28u+r4),5411156u);
r2=LD(u32,4,(8u+r6),5411160u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5411163u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5411164u);r4=p;}
{u32 t=5473584u,p=r4-4;ST(u32,4,p,5411170u,5411165u);r4=p;pc=t;goto out;}
L529162:steps+=3;
r0=LD(u32,4,(4u+r6),5411170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411173u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5411179u,5411174u);r4=p;pc=t;goto out;}
L52916b:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52916e:steps+=10;
ST(u32,4,(4u+r6),r7,5411182u);
ST(u32,4,(8u+r6),r7,5411185u);
ST(u32,4,(12u+r6),r7,5411188u);
r1=LD(u32,4,(12u+r4),5411191u);
ST(u32,4,(0u+X->fs),r1,5411195u);
{u32 x=LD(u32,4,r4,5411202u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5411203u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5411204u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5411208u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5411216u:goto L529190;
case 5411281u:goto L5291d1;
case 5411325u:goto L5291fd;
case 5411328u:goto L529200;
case 5411335u:goto L529207;
case 5411348u:goto L529214;
case 5411353u:goto L529219;
case 5411362u:goto L529222;
case 5411366u:goto L529226;
case 5411368u:goto L529228;
case 5411377u:goto L529231;
case 5411382u:goto L529236;
case 5411397u:goto L529245;
case 5411431u:goto L529267;
case 5411453u:goto L52927d;
case 5411479u:goto L529297;
case 5411486u:goto L52929e;
case 5411495u:goto L5292a7;
case 5411504u:goto L5292b0;
case 5411509u:goto L5292b5;
case 5411522u:goto L5292c2;
case 5411527u:goto L5292c7;
case 5411531u:goto L5292cb;
case 5411537u:goto L5292d1;
case 5411539u:goto L5292d3;
case 5411549u:goto L5292dd;
case 5411564u:goto L5292ec;
case 5411600u:goto L529310;
case 5411634u:goto L529332;
case 5411653u:goto L529345;
case 5411672u:goto L529358;
case 5411698u:goto L529372;
case 5411705u:goto L529379;
case 5411714u:goto L529382;
case 5411726u:goto L52938e;
case 5411735u:goto L529397;
case 5411744u:goto L5293a0;
case 5411749u:goto L5293a5;
case 5411772u:goto L5293bc;
case 5411806u:goto L5293de;
case 5411825u:goto L5293f1;
case 5411851u:goto L52940b;
case 5411858u:goto L529412;
case 5411867u:goto L52941b;
case 5411876u:goto L529424;
case 5411881u:goto L529429;
case 5411894u:goto L529436;
case 5411899u:goto L52943b;
case 5411903u:goto L52943f;
case 5411909u:goto L529445;
case 5411911u:goto L529447;
case 5411923u:goto L529453;
case 5411939u:goto L529463;
case 5411975u:goto L529487;
case 5411997u:goto L52949d;
case 5412023u:goto L5294b7;
case 5412030u:goto L5294be;
case 5412042u:goto L5294ca;
case 5412054u:goto L5294d6;
case 5412056u:goto L5294d8;
case 5412069u:goto L5294e5;
default:goto out_flags;}
L529190:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5411216u);r4=p;}
{u32 x=7803643u,p=r4-4;ST(u32,4,p,x,5411218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5411223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411229u);r4=p;}
{u32 x=r4,y=(228u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5411236u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5411237u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411238u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5411239u);r4=p;}
r0=LD(u32,4,(8474856u),5411240u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411247u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,5411255u);
r7=r1;
r3=r2;
r5=LD(u32,4,(264u+r4),5411265u);
{u32 x=LD(u8,1,(8835448u),5411272u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529200;
L5291d1:steps+=6;
{u32 x=LD(u32,4,(8835448u),5411281u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835448u),z,5411281u);}
{u32 x=7959136u,p=r4-4;ST(u32,4,p,x,5411288u);r4=p;}
ST(u32,4,(8835444u),15u,5411293u);
ST(u32,4,(8835440u),0u,5411303u);
ST(u8,1,(8835424u),0u,5411313u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,5411325u,5411320u);r4=p;pc=t;goto out;}
L5291fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529200:steps+=3;
r1=LD(u32,4,(20u+r7),5411328u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529219;
L529207:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5411335u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5411337u);r4=p;}
r1=8835420u;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5411348u,5411343u);r4=p;pc=t;goto out;}
L529214:steps+=1;
goto L5294e5;
L529219:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5411353u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4u+r7);
if(cf)goto L529226;
L529222:steps+=2;
r0=LD(u32,4,(0u+r6),5411362u);
goto L529228;
L529226:steps+=1;
r0=r6;
L529228:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5411368u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529429;
L529231:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5292b5;
L529236:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5411382u);r4=p;}
r1=r3;
r6=(28u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5411397u,5411392u);r4=p;pc=t;goto out;}
L529245:steps+=8;
r7=r0;
r0=LD(u32,4,(268u+r4),5411399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411406u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(112u+r4);
r2=r5;
ST(u32,4,(260u+r4),0u,5411415u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5411431u,5411426u);r4=p;pc=t;goto out;}
L529267:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5411431u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411432u);r4=p;}
r6=(144u+r4);
ST(u8,1,(264u+r4),1u,5411440u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5411453u,5411448u);r4=p;pc=t;goto out;}
L52927d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5411456u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411460u);r4=p;}
r1=8835420u;
ST(u8,1,(268u+r4),2u,5411466u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5411479u,5411474u);r4=p;pc=t;goto out;}
L529297:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5411486u,5411481u);r4=p;pc=t;goto out;}
L52929e:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5411495u,5411490u);r4=p;pc=t;goto out;}
L5292a7:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5411504u,5411499u);r4=p;pc=t;goto out;}
L5292b0:steps+=1;
goto L5294e5;
L5292b5:steps+=5;
r0=r1;
r1=(4294967295u+r0);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5411516u);
if((cf|zf))goto L5292cb;
L5292c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5411527u,5411522u);r4=p;pc=t;goto out;}
L5292c7:steps+=1;
r1=LD(u32,4,(20u+r4),5411527u);
L5292cb:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5411531u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5292d3;
L5292d1:steps+=1;
r6=LD(u32,4,(0u+r6),5411537u);
L5292d3:steps+=2;
{u32 x=LD(u8,1,(0u+r6+(r1<<0)),5411539u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5293a5;
L5292dd:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5411549u);r4=p;}
r1=r3;
r6=(84u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5411564u,5411559u);r4=p;pc=t;goto out;}
L5292ec:steps+=9;
r3=r0;
ST(u32,4,(256u+r4),3u,5411566u);
r0=LD(u32,4,(20u+r7),5411577u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411583u);r4=p;}
r1=1u;
r6=(56u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5411600u,5411595u);r4=p;pc=t;goto out;}
L529310:steps+=8;
r7=r0;
r1=LD(u32,4,(268u+r4),5411602u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5411609u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(140u+r4);
r2=r5;
ST(u8,1,(260u+r4),4u,5411621u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5411634u,5411629u);r4=p;pc=t;goto out;}
L529332:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5411634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411635u);r4=p;}
r6=(116u+r4);
ST(u8,1,(264u+r4),5u,5411640u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5411653u,5411648u);r4=p;pc=t;goto out;}
L529345:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5411653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411654u);r4=p;}
r6=(40u+r4);
ST(u8,1,(272u+r4),6u,5411659u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5411672u,5411667u);r4=p;pc=t;goto out;}
L529358:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5411675u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411679u);r4=p;}
r1=8835420u;
ST(u8,1,(268u+r4),7u,5411685u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5411698u,5411693u);r4=p;pc=t;goto out;}
L529372:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5411705u,5411700u);r4=p;pc=t;goto out;}
L529379:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5411714u,5411709u);r4=p;pc=t;goto out;}
L529382:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5411726u,5411721u);r4=p;pc=t;goto out;}
L52938e:steps+=2;
r1=(52u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5411735u,5411730u);r4=p;pc=t;goto out;}
L529397:steps+=2;
r1=(80u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5411744u,5411739u);r4=p;pc=t;goto out;}
L5293a0:steps+=1;
goto L5294e5;
L5293a5:steps+=7;
r0=LD(u32,4,(20u+r7),5411749u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411755u);r4=p;}
r1=1u;
r6=(28u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5411772u,5411767u);r4=p;pc=t;goto out;}
L5293bc:steps+=8;
r7=r0;
r2=LD(u32,4,(268u+r4),5411774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5411781u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(56u+r4);
r2=r5;
ST(u32,4,(260u+r4),8u,5411790u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5411806u,5411801u);r4=p;pc=t;goto out;}
L5293de:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5411806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411807u);r4=p;}
r6=(88u+r4);
ST(u8,1,(264u+r4),9u,5411812u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5411825u,5411820u);r4=p;pc=t;goto out;}
L5293f1:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5411828u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411832u);r4=p;}
r1=8835420u;
ST(u8,1,(268u+r4),10u,5411838u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5411851u,5411846u);r4=p;pc=t;goto out;}
L52940b:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5411858u,5411853u);r4=p;pc=t;goto out;}
L529412:steps+=2;
r1=(52u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5411867u,5411862u);r4=p;pc=t;goto out;}
L52941b:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5411876u,5411871u);r4=p;pc=t;goto out;}
L529424:steps+=1;
goto L5294e5;
L529429:steps+=5;
r0=r1;
r1=(4294967295u+r0);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5411888u);
if((cf|zf))goto L52943f;
L529436:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5411899u,5411894u);r4=p;pc=t;goto out;}
L52943b:steps+=1;
r1=LD(u32,4,(20u+r4),5411899u);
L52943f:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5411903u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529447;
L529445:steps+=1;
r6=LD(u32,4,(0u+r6),5411909u);
L529447:steps+=3;
{u32 x=LD(u8,1,(0u+r6+(r1<<0)),5411911u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5411915u);r4=p;}
if(!zf)goto L5294d8;
L529453:steps+=4;
r1=r3;
r6=(224u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5411939u,5411934u);r4=p;pc=t;goto out;}
L529463:steps+=9;
r3=r0;
ST(u32,4,(256u+r4),11u,5411941u);
r0=LD(u32,4,(20u+r7),5411952u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411958u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(196u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5411975u,5411970u);r4=p;pc=t;goto out;}
L529487:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5411975u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411976u);r4=p;}
r6=(172u+r4);
ST(u8,1,(264u+r4),12u,5411984u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5411997u,5411992u);r4=p;pc=t;goto out;}
L52949d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5412000u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412004u);r4=p;}
r1=8835420u;
ST(u8,1,(268u+r4),13u,5412010u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5412023u,5412018u);r4=p;pc=t;goto out;}
L5294b7:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5412030u,5412025u);r4=p;pc=t;goto out;}
L5294be:steps+=2;
r1=(192u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5412042u,5412037u);r4=p;pc=t;goto out;}
L5294ca:steps+=2;
r1=(220u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5412054u,5412049u);r4=p;pc=t;goto out;}
L5294d6:steps+=1;
goto L5294e5;
L5294d8:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412056u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5412058u);r4=p;}
r1=8835420u;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5412069u,5412064u);r4=p;pc=t;goto out;}
L5294e5:steps+=10;
r0=8835420u;
r1=LD(u32,4,(248u+r4),5412074u);
ST(u32,4,(0u+X->fs),r1,5412081u);
{u32 x=LD(u32,4,r4,5412088u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5412089u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5412090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5412091u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5412092u);r4+=4;r3=x;}
{u32 x=r4,y=(240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5412099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5412112u:goto L529510;
case 5412173u:goto L52954d;
case 5412217u:goto L529579;
case 5412220u:goto L52957c;
case 5412238u:goto L52958e;
case 5412244u:goto L529594;
case 5412249u:goto L529599;
case 5412252u:goto L52959c;
case 5412261u:goto L5295a5;
case 5412266u:goto L5295aa;
case 5412269u:goto L5295ad;
case 5412271u:goto L5295af;
case 5412284u:goto L5295bc;
case 5412302u:goto L5295ce;
case 5412309u:goto L5295d5;
case 5412318u:goto L5295de;
case 5412323u:goto L5295e3;
case 5412334u:goto L5295ee;
case 5412338u:goto L5295f2;
case 5412340u:goto L5295f4;
case 5412350u:goto L5295fe;
case 5412384u:goto L529620;
case 5412400u:goto L529630;
case 5412416u:goto L529640;
case 5412423u:goto L529647;
case 5412428u:goto L52964c;
case 5412434u:goto L529652;
case 5412446u:goto L52965e;
case 5412453u:goto L529665;
case 5412458u:goto L52966a;
case 5412463u:goto L52966f;
case 5412469u:goto L529675;
case 5412474u:goto L52967a;
case 5412477u:goto L52967d;
case 5412491u:goto L52968b;
case 5412503u:goto L529697;
case 5412510u:goto L52969e;
case 5412530u:goto L5296b2;
case 5412543u:goto L5296bf;
case 5412564u:goto L5296d4;
case 5412582u:goto L5296e6;
case 5412590u:goto L5296ee;
case 5412599u:goto L5296f7;
case 5412616u:goto L529708;
case 5412622u:goto L52970e;
case 5412627u:goto L529713;
case 5412630u:goto L529716;
case 5412635u:goto L52971b;
case 5412637u:goto L52971d;
case 5412653u:goto L52972d;
case 5412664u:goto L529738;
case 5412683u:goto L52974b;
case 5412692u:goto L529754;
case 5412697u:goto L529759;
case 5412708u:goto L529764;
case 5412712u:goto L529768;
case 5412714u:goto L52976a;
case 5412720u:goto L529770;
case 5412735u:goto L52977f;
case 5412741u:goto L529785;
case 5412746u:goto L52978a;
case 5412749u:goto L52978d;
case 5412754u:goto L529792;
case 5412756u:goto L529794;
case 5412767u:goto L52979f;
case 5412778u:goto L5297aa;
case 5412789u:goto L5297b5;
case 5412795u:goto L5297bb;
case 5412800u:goto L5297c0;
case 5412803u:goto L5297c3;
case 5412808u:goto L5297c8;
case 5412810u:goto L5297ca;
case 5412817u:goto L5297d1;
case 5412828u:goto L5297dc;
case 5412844u:goto L5297ec;
case 5412853u:goto L5297f5;
case 5412858u:goto L5297fa;
case 5412876u:goto L52980c;
case 5412894u:goto L52981e;
case 5412919u:goto L529837;
case 5412926u:goto L52983e;
case 5412935u:goto L529847;
case 5412942u:goto L52984e;
case 5412955u:goto L52985b;
case 5412960u:goto L529860;
case 5412983u:goto L529877;
case 5413005u:goto L52988d;
case 5413031u:goto L5298a7;
case 5413038u:goto L5298ae;
case 5413050u:goto L5298ba;
case 5413054u:goto L5298be;
case 5413069u:goto L5298cd;
case 5413073u:goto L5298d1;
case 5413075u:goto L5298d3;
default:goto out_flags;}
L529510:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5412112u);r4=p;}
{u32 x=7827344u,p=r4-4;ST(u32,4,p,x,5412114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5412119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412125u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412132u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5412133u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5412134u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5412135u);r4=p;}
r0=LD(u32,4,(8474856u),5412136u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412143u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,5412151u);
r5=LD(u32,4,(172u+r4),5412157u);
{u32 x=LD(u8,1,(8835512u),5412164u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52957c;
L52954d:steps+=6;
{u32 x=LD(u32,4,(8835512u),5412173u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835512u),z,5412173u);}
{u32 x=7959184u,p=r4-4;ST(u32,4,p,x,5412180u);r4=p;}
ST(u32,4,(8835508u),15u,5412185u);
ST(u32,4,(8835504u),0u,5412195u);
ST(u8,1,(8835488u),0u,5412205u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,5412217u,5412212u);r4=p;pc=t;goto out;}
L529579:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52957c:steps+=4;
r7=LD(u32,4,(176u+r4),5412220u);
r1=LD(u32,4,(20u+r7),5412227u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5298d1;
L52958e:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5412238u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529599;
L529594:steps+=2;
r0=LD(u32,4,(4u+r7),5412244u);
goto L52959c;
L529599:steps+=1;
r0=(4u+r7);
L52959c:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5412252u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52974b;
L5295a5:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5295d5;
L5295aa:steps+=1;
r2=LD(u32,4,(20u+r5),5412266u);
L5295ad:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412269u);r4=p;}
L5295af:steps+=3;
r1=LD(u32,4,(184u+r4),5412271u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5412278u);r4=p;}
{u32 t=5411216u,p=r4-4;ST(u32,4,p,5412284u,5412279u);r4=p;pc=t;goto out;}
L5295bc:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5412287u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412289u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412291u);r4=p;}
r1=8835456u;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5412302u,5412297u);r4=p;pc=t;goto out;}
L5295ce:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L5298d3;
L5295d5:steps+=4;
r0=r1;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5295e3;
L5295de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5412323u,5412318u);r4=p;pc=t;goto out;}
L5295e3:steps+=4;
r3=LD(u32,4,(24u+r7),5412323u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r7);
if(cf)goto L5295f2;
L5295ee:steps+=2;
r0=LD(u32,4,(0u+r1),5412334u);
goto L5295f4;
L5295f2:steps+=1;
r0=r1;
L5295f4:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5412340u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5296f7;
L5295fe:steps+=9;
r0=LD(u32,4,(20u+r7),5412350u);
r1=LD(u32,4,(20u+r5),5412353u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=0u;
ST(u32,4,(24u+r4),r0,5412366u);
ST(u32,4,(40u+r4),r1,5412370u);
ST(u32,4,(20u+r4),r6,5412374u);
if(sf)goto L5298d1;
L529620:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,5412386u);
if(((sf^of)|zf))goto L5296ee;
L529630:steps+=4;
r3=1u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,5412407u);
goto L529640;
L529640:steps+=3;
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r7),5412418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52964c;
L529647:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5412428u,5412423u);r4=p;pc=t;goto out;}
L52964c:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5412428u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52965e;
L529652:steps+=4;
r0=LD(u32,4,(4u+r7),5412434u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r0,5412440u);
goto L529665;
L52965e:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r7,5412449u);
L529665:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),5412453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52966f;
L52966a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5412463u,5412458u);r4=p;pc=t;goto out;}
L52966f:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5412463u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52967a;
L529675:steps+=2;
r7=LD(u32,4,(4u+r5),5412469u);
goto L52967d;
L52967a:steps+=1;
r7=(4u+r5);
L52967d:steps+=4;
r1=LD(u32,4,(28u+r4),5412477u);
r2=LD(u8,1,(0u+r3+(r1<<0)),5412481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5412485u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,5412491u,5412486u);r4=p;pc=t;goto out;}
L52968b:steps+=4;
r3=r0;
r0=LD(u8,1,(0u+r6+(r7<<0)),5412493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412497u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,5412503u,5412498u);r4=p;pc=t;goto out;}
L529697:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5296bf;
L52969e:steps+=6;
r0=LD(u32,4,(32u+r4),5412510u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5412520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5412524u);
if(!(sf^of))goto L5296e6;
L5296b2:steps+=3;
r3=LD(u32,4,(36u+r4),5412530u);
r7=LD(u32,4,(176u+r4),5412534u);
{if(steps>=X->end){pc=5412416u;goto out_flags;}goto L529640;}
L5296bf:steps+=5;
r0=LD(u32,4,(20u+r4),5412543u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),5412550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5412554u);
if(!((sf^of)|zf))goto L5298d1;
L5296d4:steps+=4;
r7=LD(u32,4,(176u+r4),5412564u);
r6=r0;
r0=LD(u32,4,(24u+r4),5412573u);
{if(steps>=X->end){pc=5412384u;goto out_flags;}goto L529620;}
L5296e6:steps+=2;
r6=LD(u32,4,(20u+r4),5412582u);
r0=LD(u32,4,(24u+r4),5412586u);
L5296ee:steps+=3;
r2=(0u+r6+(r0<<0));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5412593u);r4=p;}
{if(steps>=X->end){pc=5412271u;goto out_flags;}goto L5295af;}
L5296f7:steps+=5;
r2=LD(u32,4,(20u+r7),5412599u);
r6=LD(u32,4,(20u+r5),5412602u);
r0=(4294967295u+r2);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5298d1;
L529708:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5412616u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529713;
L52970e:steps+=2;
r0=LD(u32,4,(4u+r5),5412622u);
goto L529716;
L529713:steps+=1;
r0=(4u+r5);
L529716:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52971d;
L52971b:steps+=1;
r1=LD(u32,4,(0u+r1),5412635u);
L52971d:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(1u+r0+(r6<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5412643u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5412647u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5412653u,5412648u);r4=p;pc=t;goto out;}
L52972d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5298d1;
L529738:steps+=7;
r2=LD(u32,4,(20u+r5),5412664u);
r7=LD(u32,4,(20u+r7),5412667u);
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412677u);r4=p;}
{if(steps>=X->end){pc=5412271u;goto out_flags;}goto L5295af;}
L52974b:steps+=4;
r0=r1;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L529759;
L529754:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5412697u,5412692u);r4=p;pc=t;goto out;}
L529759:steps+=4;
r3=LD(u32,4,(24u+r7),5412697u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
if(cf)goto L529768;
L529764:steps+=2;
r1=LD(u32,4,(0u+r0),5412708u);
goto L52976a;
L529768:steps+=1;
r1=r0;
L52976a:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),5412714u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5297b5;
L529770:steps+=4;
r2=LD(u32,4,(20u+r7),5412720u);
r1=(4294967295u+r2);
{u32 x=LD(u32,4,(20u+r5),5412726u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5298d1;
L52977f:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5412735u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52978a;
L529785:steps+=2;
r1=LD(u32,4,(4u+r5),5412741u);
goto L52978d;
L52978a:steps+=1;
r1=(4u+r5);
L52978d:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529794;
L529792:steps+=1;
r0=LD(u32,4,(0u+r0),5412754u);
L529794:steps+=5;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5412759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5412760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412761u);r4=p;}
{u32 t=7573304u,p=r4-4;ST(u32,4,p,5412767u,5412762u);r4=p;pc=t;goto out;}
L52979f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5298d1;
L5297aa:steps+=3;
r7=LD(u32,4,(20u+r7),5412778u);
r2=(4294967295u+r7);
{if(steps>=X->end){pc=5412269u;goto out_flags;}goto L5295ad;}
L5297b5:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5412789u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5297c0;
L5297bb:steps+=2;
r1=LD(u32,4,(4u+r5),5412795u);
goto L5297c3;
L5297c0:steps+=1;
r1=(4u+r5);
L5297c3:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5297ca;
L5297c8:steps+=1;
r0=LD(u32,4,(0u+r0),5412808u);
L5297ca:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5412810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412811u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5412817u,5412812u);r4=p;pc=t;goto out;}
L5297d1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5298d1;
L5297dc:steps+=3;
r3=LD(u32,4,(180u+r4),5412828u);
{u32 x=LD(u32,4,(20u+r3),5412835u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5298be;
L5297ec:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
{u32 t=4733344u,p=r4-4;ST(u32,4,p,5412853u,5412848u);r4=p;pc=t;goto out;}
L5297f5:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5412853u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52984e;
L5297fa:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5412858u);r4=p;}
r1=1u;
r6=(48u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5412876u,5412871u);r4=p;pc=t;goto out;}
L52980c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412876u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5412877u);r4=p;}
r6=(108u+r4);
ST(u32,4,(172u+r4),r7,5412882u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5412894u,5412889u);r4=p;pc=t;goto out;}
L52981e:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5412897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5412899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412900u);r4=p;}
r1=8835456u;
ST(u8,1,(176u+r4),1u,5412906u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5412919u,5412914u);r4=p;pc=t;goto out;}
L529837:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5412926u,5412921u);r4=p;pc=t;goto out;}
L52983e:steps+=2;
r1=(44u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5412935u,5412930u);r4=p;pc=t;goto out;}
L529847:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L5298d3;
L52984e:steps+=4;
r0=LD(u32,4,(20u+r3),5412942u);
r7=(4294967295u+r0);
r0=r3;
{u32 t=4733344u,p=r4-4;ST(u32,4,p,5412955u,5412950u);r4=p;pc=t;goto out;}
L52985b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5412955u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5298be;
L529860:steps+=7;
r0=LD(u32,4,(20u+r3),5412960u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412966u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(132u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5412983u,5412978u);r4=p;pc=t;goto out;}
L529877:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5412983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412984u);r4=p;}
r6=(80u+r4);
ST(u32,4,(172u+r4),2u,5412989u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5413005u,5413000u);r4=p;pc=t;goto out;}
L52988d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5413008u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5413010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413012u);r4=p;}
r1=8835456u;
ST(u8,1,(176u+r4),3u,5413018u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5413031u,5413026u);r4=p;pc=t;goto out;}
L5298a7:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5413038u,5413033u);r4=p;pc=t;goto out;}
L5298ae:steps+=2;
r1=(128u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5413050u,5413045u);r4=p;pc=t;goto out;}
L5298ba:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L5298d3;
L5298be:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5413054u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5413056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413058u);r4=p;}
r1=8835456u;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5413069u,5413064u);r4=p;pc=t;goto out;}
L5298cd:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L5298d3;
L5298d1:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L5298d3:steps+=9;
r1=LD(u32,4,(156u+r4),5413075u);
ST(u32,4,(0u+X->fs),r1,5413082u);
{u32 x=LD(u32,4,r4,5413089u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5413090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5413091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5413092u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5413093u);r4+=4;r3=x;}
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5413100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
