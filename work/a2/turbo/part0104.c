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
u32 a2_f5d30e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6107360u:goto L5d30e0;
default:goto out_flags;}
L5d30e0:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),1732584193u,6107362u);
ST(u32,4,(4u+r0),4023233417u,6107368u);
ST(u32,4,(8u+r0),2562383102u,6107375u);
ST(u32,4,(12u+r0),271733878u,6107382u);
ST(u32,4,(16u+r0),r1,6107389u);
ST(u32,4,(20u+r0),r1,6107392u);
{pc=LD(u32,4,r4,6107395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d3110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6107408u:goto L5d3110;
case 6107431u:goto L5d3127;
case 6107435u:goto L5d312b;
case 6107451u:goto L5d313b;
case 6107466u:goto L5d314a;
case 6107478u:goto L5d3156;
case 6107486u:goto L5d315e;
case 6107498u:goto L5d316a;
case 6107507u:goto L5d3173;
case 6107518u:goto L5d317e;
case 6107523u:goto L5d3183;
case 6107536u:goto L5d3190;
case 6107558u:goto L5d31a6;
case 6107576u:goto L5d31b8;
case 6107591u:goto L5d31c7;
default:goto out_flags;}
L5d3110:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107408u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6107409u);r4=p;}
r5=LD(u32,4,(16u+r4),6107410u);
r3=r0;
r0=LD(u32,4,(16u+r3),6107416u);
r1=(0u+r0+(r5<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6107424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6107425u);r4=p;}
ST(u32,4,(16u+r3),r1,6107426u);
if(!cf)goto L5d312b;
L5d3127:steps+=1;
{u32 x=LD(u32,4,(20u+r3),6107431u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r3),z,6107431u);}
L5d312b:steps+=6;
r1=r5;
{u32 k=(29u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(20u+r3),6107440u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r3),z,6107440u);}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5d317e;
L5d313b:steps+=5;
r6=64u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(24u+r0+(r3<<0));
if(!cf)goto L5d315e;
L5d314a:steps+=5;
r2=LD(u32,4,(20u+r4),6107466u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6107470u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107471u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107472u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6107478u,6107473u);r4=p;pc=t;goto out;}
L5d3156:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6107481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6107482u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6107483u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6107484u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6107485u);r4+=4;goto out;}
L5d315e:steps+=5;
r7=LD(u32,4,(20u+r4),6107486u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6107490u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6107491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107492u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6107498u,6107493u);r4=p;pc=t;goto out;}
L5d316a:steps+=3;
r0=(24u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107501u);r4=p;}
{u32 t=6107744u,p=r4-4;ST(u32,4,p,6107507u,6107502u);r4=p;pc=t;goto out;}
L5d3173:steps+=4;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r7,6107512u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5d317e:steps+=2;
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d31b8;
L5d3183:steps+=4;
r0=r5;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r0,6107528u);
r4=(0u+r4);
L5d3190:steps+=7;
r6=LD(u32,4,(20u+r4),6107536u);
r0=(24u+r3);
r7=r0;
r1=16u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107550u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6107551u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6107551u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6107744u,p=r4-4;ST(u32,4,p,6107558u,6107553u);r4=p;pc=t;goto out;}
L5d31a6:steps+=5;
{u32 x=LD(u32,4,(24u+r4),6107558u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6107558u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r4),6107569u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6107569u);}
if(!zf){if(steps>=X->end){pc=6107536u;goto out_flags;}goto L5d3190;}
L5d31b8:steps+=6;
r0=LD(u32,4,(20u+r4),6107576u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6107580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6107581u);r4=p;}
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107585u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6107591u,6107586u);r4=p;pc=t;goto out;}
L5d31c7:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6107594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6107595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6107596u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6107597u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6107598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d31d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6107600u:goto L5d31d0;
case 6107631u:goto L5d31ef;
case 6107641u:goto L5d31f9;
case 6107652u:goto L5d3204;
case 6107662u:goto L5d320e;
case 6107668u:goto L5d3214;
case 6107680u:goto L5d3220;
case 6107683u:goto L5d3223;
case 6107704u:goto L5d3238;
default:goto out_flags;}
L5d31d0:steps+=10;
r0=LD(u32,4,(16u+r6),6107600u);
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(24u+r0+(r6<<0));
r1=63u;
ST(u8,1,(0u+r2),128u,6107618u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d3214;
L5d31ef:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6107631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107632u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6107633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107635u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6107641u,6107636u);r4=p;pc=t;goto out;}
L5d31f9:steps+=4;
r7=(24u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6107644u);r4=p;}
r0=r7;
{u32 t=6107744u,p=r4-4;ST(u32,4,p,6107652u,6107647u);r4=p;pc=t;goto out;}
L5d3204:steps+=4;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6107652u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6107654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6107656u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6107662u,6107657u);r4=p;pc=t;goto out;}
L5d320e:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6107665u);r4+=4;r7=x;}
goto L5d3223;
L5d3214:steps+=5;
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6107671u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6107672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6107674u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6107680u,6107675u);r4=p;pc=t;goto out;}
L5d3220:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d3223:steps+=7;
r0=LD(u32,4,(16u+r6),6107683u);
r1=LD(u32,4,(20u+r6),6107686u);
ST(u32,4,(80u+r6),r0,6107689u);
r0=(24u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6107695u);r4=p;}
ST(u32,4,(84u+r6),r1,6107696u);
{u32 t=6107744u,p=r4-4;ST(u32,4,p,6107704u,6107699u);r4=p;pc=t;goto out;}
L5d3238:steps+=11;
r2=LD(u32,4,(0u+r6),6107704u);
ST(u32,4,(0u+r3),r2,6107706u);
r0=LD(u32,4,(4u+r6),6107708u);
ST(u32,4,(4u+r3),r0,6107711u);
r1=LD(u32,4,(8u+r6),6107714u);
ST(u32,4,(8u+r3),r1,6107717u);
r2=LD(u32,4,(12u+r6),6107720u);
ST(u32,4,(12u+r3),r2,6107723u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),0u,6107729u);
{pc=LD(u32,4,r4,6107735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d3260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6107744u:goto L5d3260;
case 6107916u:goto L5d330c;
case 6108095u:goto L5d33bf;
case 6108271u:goto L5d346f;
case 6108455u:goto L5d3527;
case 6108649u:goto L5d35e9;
case 6108754u:goto L5d3652;
case 6108844u:goto L5d36ac;
case 6108951u:goto L5d3717;
case 6109036u:goto L5d376c;
case 6109140u:goto L5d37d4;
case 6109226u:goto L5d382a;
case 6109329u:goto L5d3891;
default:goto out_flags;}
L5d3260:steps+=64;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(64u+r4),6107747u);
r2=LD(u32,4,(12u+r1),6107751u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6107754u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6107755u);r4=p;}
r3=LD(u32,4,(0u+r0),6107756u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6107758u);r4=p;}
r6=LD(u32,4,(8u+r1),6107759u);
r5=r2;
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6107766u);r4=p;}
r7=LD(u32,4,(4u+r1),6107767u);
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(0u+r1),6107776u);
r1=(3614090360u+r1+(r5<<0));
r3=LD(u32,4,(4u+r0),6107785u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6107788u;if(X->exec(X->cpu,34,347892350976ull,17179869191ull,0ull)){X->fault=3;*X->steps=steps;return 6107788u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r6;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(3905402710u+r2+(r5<<0));
r3=LD(u32,4,(8u+r0),6107810u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6107813u;if(X->exec(X->cpu,34,622770257920ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6107813u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r7;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(606105819u+r6+(r5<<0));
r3=LD(u32,4,(12u+r0),6107835u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6107838u;if(X->exec(X->cpu,33,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6107838u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(16u+r0),6107853u);
r7=(3250441966u+r7+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6107863u;if(X->exec(X->cpu,33,1997159792640ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6107863u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(20u+r0),6107878u);
r1=(4118548399u+r1+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6107888u;if(X->exec(X->cpu,34,347892350976ull,17179869191ull,0ull)){X->fault=3;*X->steps=steps;return 6107888u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r6;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(24u+r0),6107903u);
r2=(1200080426u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6107913u;if(X->exec(X->cpu,34,622770257920ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6107913u;}LOAD_REGS;LOAD_FLAGS;
L5d330c:steps+=64;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r7;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(28u+r0),6107928u);
r6=(2821735955u+r6+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6107938u;if(X->exec(X->cpu,33,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6107938u;}LOAD_REGS;LOAD_FLAGS;
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(4249261313u+r7+(r5<<0));
ST(u32,4,(28u+r4),r3,6107960u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6107964u;if(X->exec(X->cpu,33,1997159792640ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6107964u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(32u+r0),6107967u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(1770035416u+r1+(r5<<0));
r3=LD(u32,4,(36u+r0),6107989u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6107992u;if(X->exec(X->cpu,34,347892350976ull,17179869191ull,0ull)){X->fault=3;*X->steps=steps;return 6107992u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r6;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(2336552879u+r2+(r5<<0));
r3=LD(u32,4,(40u+r0),6108014u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108017u;if(X->exec(X->cpu,34,622770257920ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6108017u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r7;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(4294925233u+r6+(r5<<0));
r3=LD(u32,4,(44u+r0),6108039u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108042u;if(X->exec(X->cpu,33,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6108042u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(48u+r0),6108057u);
r7=(2304563134u+r7+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108067u;if(X->exec(X->cpu,33,1997159792640ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6108067u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(52u+r0),6108082u);
r1=(1804603682u+r1+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108092u;if(X->exec(X->cpu,34,347892350976ull,17179869191ull,0ull)){X->fault=3;*X->steps=steps;return 6108092u;}LOAD_REGS;LOAD_FLAGS;
L5d33bf:steps+=64;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r6;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(56u+r0),6108107u);
r2=(4254626195u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108117u;if(X->exec(X->cpu,34,622770257920ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6108117u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r7;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(60u+r0),6108132u);
r6=(2792965006u+r6+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108142u;if(X->exec(X->cpu,33,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6108142u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(1236535329u+r7+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108164u;if(X->exec(X->cpu,33,1997159792640ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6108164u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r0),6108177u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(4129170786u+r3+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108187u;if(X->exec(X->cpu,34,347892350976ull,17179869189ull,0ull)){X->fault=3;*X->steps=steps;return 6108187u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(24u+r0),6108200u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(3225465664u+r3+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108210u;if(X->exec(X->cpu,34,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6108210u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(44u+r0),6108223u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(643717713u+r3+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108233u;if(X->exec(X->cpu,34,1722281885696ull,17179869198ull,0ull)){X->fault=3;*X->steps=steps;return 6108233u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r2;
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(0u+r0),6108246u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(3921069994u+r3+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108255u;if(X->exec(X->cpu,33,1997159792640ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6108255u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r0),6108268u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d346f:steps+=64;
r1=(3593408605u+r3+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108278u;if(X->exec(X->cpu,34,347892350976ull,17179869189ull,0ull)){X->fault=3;*X->steps=steps;return 6108278u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r0),6108291u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(38016083u+r3+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108301u;if(X->exec(X->cpu,34,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6108301u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(60u+r0),6108314u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(3634488961u+r3+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108324u;if(X->exec(X->cpu,34,1722281885696ull,17179869198ull,0ull)){X->fault=3;*X->steps=steps;return 6108324u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r2;
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r0),6108337u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(3889429448u+r3+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108347u;if(X->exec(X->cpu,33,1997159792640ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6108347u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r0),6108360u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(568446438u+r3+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108370u;if(X->exec(X->cpu,34,347892350976ull,17179869189ull,0ull)){X->fault=3;*X->steps=steps;return 6108370u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(56u+r0),6108383u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(3275163606u+r3+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108393u;if(X->exec(X->cpu,34,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6108393u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r0),6108406u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(4107603335u+r3+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108416u;if(X->exec(X->cpu,34,1722281885696ull,17179869198ull,0ull)){X->fault=3;*X->steps=steps;return 6108416u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r2;
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(32u+r0),6108429u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(1163531501u+r3+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108439u;if(X->exec(X->cpu,33,1997159792640ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6108439u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(52u+r0),6108452u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d3527:steps+=64;
r5=r7;
r1=(2850285829u+r3+(r1<<0));
r3=LD(u32,4,(8u+r0),6108464u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108467u;if(X->exec(X->cpu,34,347892350976ull,17179869189ull,0ull)){X->fault=3;*X->steps=steps;return 6108467u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(4243563512u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108487u;if(X->exec(X->cpu,34,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6108487u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r3,6108492u);
r3=LD(u32,4,(28u+r0),6108496u);
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(1735328473u+r6+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108516u;if(X->exec(X->cpu,34,1722281885696ull,17179869198ull,0ull)){X->fault=3;*X->steps=steps;return 6108516u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r2;
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r3;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(48u+r0),6108531u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(2368359562u+r7+(r5<<0));
r5=LD(u32,4,(20u+r0),6108541u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108544u;if(X->exec(X->cpu,33,1997159792640ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6108544u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r5,6108553u);
r1=(4294588738u+r3+(r1<<0));
r3=LD(u32,4,(32u+r0),6108564u);
r5=r6;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6108571u;if(X->exec(X->cpu,34,347892350976ull,17179869188ull,0ull)){X->fault=3;*X->steps=steps;return 6108571u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(2272392833u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108587u;if(X->exec(X->cpu,34,622770257920ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6108587u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r3,6108592u);
r3=LD(u32,4,(44u+r0),6108596u);
r5=r2;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(68u+r4),r3,6108607u);
r3=(1839030562u+r6+(r5<<0));
r5=LD(u32,4,(56u+r0),6108618u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108621u;if(X->exec(X->cpu,34,897648164864ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6108621u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r2;
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,6108630u);
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=(4259657740u+r6+(r7<<0));
r7=LD(u32,4,(16u+r4),6108645u);
L5d35e9:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=6108649u;if(X->exec(X->cpu,33,1722281885696ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6108649u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r5,6108654u);
r5=LD(u32,4,(4u+r0),6108658u);
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(48u+r4),r5,6108665u);
r1=(2763975236u+r7+(r1<<0));
r7=LD(u32,4,(16u+r0),6108676u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108679u;if(X->exec(X->cpu,34,347892350976ull,17179869188ull,0ull)){X->fault=3;*X->steps=steps;return 6108679u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r3;
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(64u+r4),r7,6108692u);
r7=(1272893353u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108703u;if(X->exec(X->cpu,34,1997159792640ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6108703u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r0),6108714u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(4139469664u+r2+(r3<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108724u;if(X->exec(X->cpu,34,897648164864ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6108724u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r7;
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6108733u);
r5=r2;
r2=LD(u32,4,(40u+r0),6108739u);
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(44u+r4),r2,6108746u);
r2=(3200236656u+r6+(r5<<0));
r6=LD(u32,4,(16u+r4),6108757u);
r5=LD(u32,4,(52u+r0),6108761u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108764u;if(X->exec(X->cpu,33,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6108764u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(681279174u+r6+(r1<<0));
r6=LD(u32,4,(0u+r0),6108780u);
ST(u32,4,(60u+r4),r5,6108782u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108786u;if(X->exec(X->cpu,34,347892350976ull,17179869188ull,0ull)){X->fault=3;*X->steps=steps;return 6108786u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r3;
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(3936430074u+r7+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108806u;if(X->exec(X->cpu,34,1997159792640ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6108806u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r6,6108811u);
r6=LD(u32,4,(12u+r0),6108815u);
r5=r7;
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(3572445317u+r3+(r5<<0));
ST(u32,4,(40u+r4),r6,6108833u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108837u;if(X->exec(X->cpu,34,897648164864ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6108837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r7;
goto L5d36ac;
L5d3652:steps+=30;
r4=1955315391u;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r5=LD(u32,4,(52u+r0),6108761u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108764u;if(X->exec(X->cpu,33,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6108764u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(681279174u+r6+(r1<<0));
r6=LD(u32,4,(0u+r0),6108780u);
ST(u32,4,(60u+r4),r5,6108782u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108786u;if(X->exec(X->cpu,34,347892350976ull,17179869188ull,0ull)){X->fault=3;*X->steps=steps;return 6108786u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r3;
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(3936430074u+r7+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108806u;if(X->exec(X->cpu,34,1997159792640ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6108806u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r6,6108811u);
r6=LD(u32,4,(12u+r0),6108815u);
r5=r7;
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(3572445317u+r3+(r5<<0));
ST(u32,4,(40u+r4),r6,6108833u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108837u;if(X->exec(X->cpu,34,897648164864ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6108837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r7;
L5d36ac:steps+=34;
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r6;
ST(u32,4,(16u+r4),r6,6108848u);
r6=LD(u32,4,(24u+r0),6108852u);
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(76029189u+r2+(r5<<0));
r5=LD(u32,4,(36u+r0),6108866u);
ST(u32,4,(56u+r4),r6,6108869u);
r6=LD(u32,4,(16u+r4),6108873u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6108877u;if(X->exec(X->cpu,33,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6108877u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(3654602809u+r6+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108893u;if(X->exec(X->cpu,34,347892350976ull,17179869188ull,0ull)){X->fault=3;*X->steps=steps;return 6108893u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(72u+r4),r5,6108902u);
r5=LD(u32,4,(48u+r0),6108906u);
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(60u+r0),6108911u);
ST(u32,4,(16u+r4),r0,6108914u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=(3873151461u+r6+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108927u;if(X->exec(X->cpu,34,1722281885696ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6108927u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=(530742520u+r7+(r3<<0));
r3=LD(u32,4,(20u+r4),6108947u);
L5d3717:steps+=30;
SAVE_REGS;SAVE_FLAGS;*X->eip=6108951u;if(X->exec(X->cpu,34,1997159792640ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6108951u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(3299628645u+r0+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108971u;if(X->exec(X->cpu,33,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6108971u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r0=~(r0);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6108984u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4096336452u+r0+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6108995u;if(X->exec(X->cpu,34,347892350976ull,17179869190ull,0ull)){X->fault=3;*X->steps=steps;return 6108995u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r0=~(r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6109008u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(1126891415u+r0+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6109019u;if(X->exec(X->cpu,34,1722281885696ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6109019u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r2;
r0=~(r0);
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6109032u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5d376c:steps+=34;
r7=(2878612391u+r0+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6109043u;if(X->exec(X->cpu,34,1997159792640ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6109043u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r1;
r0=~(r0);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),6109056u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4237533241u+r0+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6109067u;if(X->exec(X->cpu,33,622770257920ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6109067u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r0=~(r0);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(1700485571u+r0+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6109089u;if(X->exec(X->cpu,34,347892350976ull,17179869190ull,0ull)){X->fault=3;*X->steps=steps;return 6109089u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r0=~(r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),6109102u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(2399980690u+r0+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6109113u;if(X->exec(X->cpu,34,1722281885696ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6109113u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r2;
r0=~(r0);
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),6109126u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4293915773u+r0+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6109137u;if(X->exec(X->cpu,34,1997159792640ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6109137u;}LOAD_REGS;LOAD_FLAGS;
L5d37d4:steps+=30;
r0=r1;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=~(r0);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),6109150u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(2240044497u+r0+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6109161u;if(X->exec(X->cpu,33,622770257920ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6109161u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r0=~(r0);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r4),6109174u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(1873313359u+r0+(r1<<0));
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6109187u;if(X->exec(X->cpu,34,347892350976ull,17179869190ull,0ull)){X->fault=3;*X->steps=steps;return 6109187u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=~(r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6109198u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(4264355552u+r0+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6109209u;if(X->exec(X->cpu,34,73014444032ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6109209u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r2;
r6=~(r6);
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(56u+r4),6109222u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5d382a:steps+=34;
r6=(2734768916u+r6+(r7<<0));
r7=r1;
r7=~(r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=6109237u;if(X->exec(X->cpu,34,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6109237u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r4),6109246u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(1309151649u+r7+(r2<<0));
r7=r0;
r7=~(r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=6109261u;if(X->exec(X->cpu,33,622770257920ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6109261u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(64u+r4),6109270u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(4149444226u+r7+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6109281u;if(X->exec(X->cpu,34,347892350976ull,17179869190ull,0ull)){X->fault=3;*X->steps=steps;return 6109281u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r6;
r7=~(r7);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(68u+r4),6109294u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=(3174756917u+r7+(r0<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6109305u;if(X->exec(X->cpu,34,1997159792640ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6109305u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
r0=~(r0);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(718787259u+r0+(r6<<0));
r0=r1;
L5d3891:steps+=28;
SAVE_REGS;SAVE_FLAGS;*X->eip=6109329u;if(X->exec(X->cpu,34,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6109329u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=~(r0);
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(72u+r4),6109340u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(3951481745u+r0+(r2<<0));
r0=LD(u32,4,(80u+r4),6109351u);
r3=LD(u32,4,(0u+r0),6109355u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(4u+r0),6109359u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6109362u;if(X->exec(X->cpu,33,622770257920ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6109362u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6109369u);
r1=LD(u32,4,(8u+r0),6109372u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,6109377u);
r1=LD(u32,4,(12u+r0),6109380u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r3,6109385u);
ST(u32,4,(12u+r0),r1,6109387u);
{u32 x=LD(u32,4,r4,6109390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6109391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6109392u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6109393u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6109397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d38e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6109408u:goto L5d38e0;
default:goto out_flags;}
L5d38e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6109410u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d38f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6109424u:goto L5d38f0;
default:goto out_flags;}
L5d38f0:steps+=2;
r0=LD(u32,4,(4u+r4),6109424u);
{pc=LD(u32,4,r4,6109428u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d3900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6109440u:goto L5d3900;
case 6109469u:goto L5d391d;
case 6109475u:goto L5d3923;
case 6109491u:goto L5d3933;
case 6109514u:goto L5d394a;
case 6109537u:goto L5d3961;
case 6109558u:goto L5d3976;
case 6109565u:goto L5d397d;
case 6109587u:goto L5d3993;
default:goto out_flags;}
L5d3900:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6109446u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6109453u);
{u32 x=LD(u32,4,(7893948u),6109460u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d397d;
L5d391d:steps+=1;
{u32 t=LD(u32,4,(7229572u),6109469u),p=r4-4;ST(u32,4,p,6109475u,6109469u);r4=p;pc=t;goto out;}
L5d3923:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6109475u);r4=p;}
r0=(4u+r4);
{u32 x=7353032u,p=r4-4;ST(u32,4,p,x,6109480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6109485u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6109491u,6109486u);r4=p;pc=t;goto out;}
L5d3933:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6109497u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6109498u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6109500u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6109502u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6109504u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6109506u);r4=p;}
{u32 t=LD(u32,4,(7229624u),6109508u),p=r4-4;ST(u32,4,p,6109514u,6109508u);r4=p;pc=t;goto out;}
L5d394a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6109514u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6109516u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6109518u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6109520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6109525u);r4=p;}
ST(u32,4,(7893948u),r0,6109526u);
{u32 t=LD(u32,4,(7229588u),6109531u),p=r4-4;ST(u32,4,p,6109537u,6109531u);r4=p;pc=t;goto out;}
L5d3961:steps+=5;
ST(u32,4,(7893952u),r0,6109537u);
r0=LD(u32,4,(0u+r0),6109542u);
r1=LD(u32,4,(256u+r4),6109544u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6109558u,6109553u);r4=p;pc=t;goto out;}
L5d3976:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6109564u);r4+=4;goto out;}
L5d397d:steps+=5;
r1=LD(u32,4,(256u+r4),6109565u);
r2=LD(u32,4,(7893952u),6109572u);
r0=LD(u32,4,(0u+r2),6109578u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6109587u,6109582u);r4=p;pc=t;goto out;}
L5d3993:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6109593u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d39a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6109600u:goto L5d39a0;
case 6109681u:goto L5d39f1;
case 6109688u:goto L5d39f8;
case 6109693u:goto L5d39fd;
case 6109699u:goto L5d3a03;
case 6109704u:goto L5d3a08;
case 6109706u:goto L5d3a0a;
case 6109716u:goto L5d3a14;
case 6109737u:goto L5d3a29;
case 6109747u:goto L5d3a33;
default:goto out_flags;}
L5d39a0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6109600u);r4=p;}
{u32 x=7071849u,p=r4-4;ST(u32,4,p,x,6109602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6109607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6109613u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6109617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6109618u);r4=p;}
r0=LD(u32,4,(7721152u),6109619u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6109626u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6109631u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6109639u);
ST(u32,4,(24u+r7),15u,6109643u);
ST(u32,4,(20u+r7),r1,6109650u);
ST(u32,4,(20u+r4),r7,6109653u);
ST(u8,1,(4u+r7),((r1>>0)&255u),6109657u);
ST(u32,4,(32u+r4),r1,6109660u);
r0=LD(u32,4,(20u+r3),6109664u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,6109671u);
if((cf|zf))goto L5d3a33;
L5d39f1:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r3);
if((cf|zf))goto L5d39fd;
L5d39f8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6109693u,6109688u);r4=p;pc=t;goto out;}
L5d39fd:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6109693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d3a08;
L5d3a03:steps+=2;
r0=LD(u32,4,(0u+r5),6109699u);
goto L5d3a0a;
L5d3a08:steps+=1;
r0=r5;
L5d3a0a:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),6109706u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6109710u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,6109716u,6109711u);r4=p;pc=t;goto out;}
L5d3a14:steps+=7;
ST(u8,1,(16u+r4),((r0>>0)&255u),6109716u);
r1=LD(u32,4,(16u+r4),6109720u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6109727u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6109728u);r4=p;}
r1=r7;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,6109737u,6109732u);r4=p;pc=t;goto out;}
L5d3a29:steps+=4;
r0=LD(u32,4,(20u+r3),6109737u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6109693u;goto out_flags;}goto L5d39fd;}
L5d3a33:steps+=8;
r0=r7;
r1=LD(u32,4,(24u+r4),6109749u);
ST(u32,4,(0u+X->fs),r1,6109753u);
{u32 x=LD(u32,4,r4,6109760u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6109761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6109762u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6109766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d3a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6109776u:goto L5d3a50;
case 6109832u:goto L5d3a88;
case 6109860u:goto L5d3aa4;
case 6109907u:goto L5d3ad3;
case 6109911u:goto L5d3ad7;
case 6109922u:goto L5d3ae2;
default:goto out_flags;}
L5d3a50:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6109776u);r4=p;}
{u32 x=7088267u,p=r4-4;ST(u32,4,p,x,6109778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6109783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6109789u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6109790u);r4=p;}
r0=LD(u32,4,(7721152u),6109791u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6109798u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6109803u);
ST(u32,4,(4u+r4),8127876u,6109809u);
ST(u32,4,(8127876u),7390040u,6109817u);
{u32 t=6115184u,p=r4-4;ST(u32,4,p,6109832u,6109827u);r4=p;pc=t;goto out;}
L5d3a88:steps+=4;
ST(u32,4,(8127884u),r0,6109832u);
ST(u32,4,(8127888u),0u,6109837u);
ST(u32,4,(16u+r4),0u,6109847u);
{u32 t=6117584u,p=r4-4;ST(u32,4,p,6109860u,6109855u);r4=p;pc=t;goto out;}
L5d3aa4:steps+=10;
ST(u32,4,(8127896u),r0,6109860u);
ST(u8,1,(89u+r0),1u,6109865u);
r0=LD(u32,4,(8127896u),6109869u);
ST(u32,4,(4u+r0),r0,6109874u);
r0=LD(u32,4,(8127896u),6109877u);
ST(u32,4,(0u+r0),r0,6109882u);
r0=LD(u32,4,(8127896u),6109884u);
ST(u32,4,(8u+r0),r0,6109889u);
ST(u32,4,(8127900u),0u,6109892u);
{u32 t=6109440u,p=r4-4;ST(u32,4,p,6109907u,6109902u);r4=p;pc=t;goto out;}
L5d3ad3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d3ae2;
L5d3ad7:steps+=2;
r0=LD(u32,4,(7893952u),6109911u);
ST(u32,4,(0u+r0),8127876u,6109916u);
L5d3ae2:steps+=6;
r0=8127876u;
r1=LD(u32,4,(8u+r4),6109927u);
ST(u32,4,(0u+X->fs),r1,6109931u);
{u32 x=LD(u32,4,r4,6109938u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6109942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d3b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6109952u:goto L5d3b00;
case 6110022u:goto L5d3b46;
case 6110032u:goto L5d3b50;
case 6110043u:goto L5d3b5b;
default:goto out_flags;}
L5d3b00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6109952u);r4=p;}
{u32 x=7109003u,p=r4-4;ST(u32,4,p,x,6109954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6109959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6109965u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6109966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6109967u);r4=p;}
r0=LD(u32,4,(7721152u),6109968u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6109975u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6109980u);
ST(u32,4,(8u+r4),8127876u,6109986u);
ST(u32,4,(8127876u),7390040u,6109994u);
r0=8127892u;
ST(u32,4,(20u+r4),0u,6110009u);
{u32 t=6115712u,p=r4-4;ST(u32,4,p,6110022u,6110017u);r4=p;pc=t;goto out;}
L5d3b46:steps+=2;
r6=8127880u;
{u32 t=5339776u,p=r4-4;ST(u32,4,p,6110032u,6110027u);r4=p;pc=t;goto out;}
L5d3b50:steps+=3;
r0=LD(u32,4,(8127884u),6110032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110037u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6110043u,6110038u);r4=p;pc=t;goto out;}
L5d3b5b:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8127884u),0u,6110046u);
r1=LD(u32,4,(12u+r4),6110056u);
ST(u32,4,(0u+X->fs),r1,6110060u);
{u32 x=LD(u32,4,r4,6110067u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6110068u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6110072u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d3b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6110080u:goto L5d3b80;
case 6110155u:goto L5d3bcb;
case 6110167u:goto L5d3bd7;
case 6110176u:goto L5d3be0;
case 6110198u:goto L5d3bf6;
case 6110211u:goto L5d3c03;
case 6110217u:goto L5d3c09;
case 6110224u:goto L5d3c10;
case 6110228u:goto L5d3c14;
case 6110230u:goto L5d3c16;
case 6110243u:goto L5d3c23;
case 6110253u:goto L5d3c2d;
case 6110261u:goto L5d3c35;
case 6110273u:goto L5d3c41;
case 6110277u:goto L5d3c45;
case 6110284u:goto L5d3c4c;
case 6110290u:goto L5d3c52;
case 6110318u:goto L5d3c6e;
case 6110325u:goto L5d3c75;
case 6110346u:goto L5d3c8a;
case 6110353u:goto L5d3c91;
case 6110375u:goto L5d3ca7;
case 6110381u:goto L5d3cad;
case 6110388u:goto L5d3cb4;
case 6110395u:goto L5d3cbb;
case 6110409u:goto L5d3cc9;
case 6110417u:goto L5d3cd1;
case 6110426u:goto L5d3cda;
case 6110429u:goto L5d3cdd;
case 6110436u:goto L5d3ce4;
case 6110472u:goto L5d3d08;
case 6110484u:goto L5d3d14;
case 6110503u:goto L5d3d27;
case 6110508u:goto L5d3d2c;
case 6110516u:goto L5d3d34;
case 6110521u:goto L5d3d39;
case 6110534u:goto L5d3d46;
case 6110546u:goto L5d3d52;
case 6110551u:goto L5d3d57;
case 6110559u:goto L5d3d5f;
case 6110564u:goto L5d3d64;
case 6110617u:goto L5d3d99;
case 6110643u:goto L5d3db3;
case 6110666u:goto L5d3dca;
case 6110687u:goto L5d3ddf;
case 6110698u:goto L5d3dea;
case 6110708u:goto L5d3df4;
case 6110711u:goto L5d3df7;
case 6110749u:goto L5d3e1d;
case 6110759u:goto L5d3e27;
case 6110762u:goto L5d3e2a;
case 6110768u:goto L5d3e30;
case 6110773u:goto L5d3e35;
case 6110782u:goto L5d3e3e;
case 6110787u:goto L5d3e43;
case 6110806u:goto L5d3e56;
case 6110821u:goto L5d3e65;
case 6110829u:goto L5d3e6d;
case 6110833u:goto L5d3e71;
case 6110855u:goto L5d3e87;
case 6110865u:goto L5d3e91;
case 6110895u:goto L5d3eaf;
case 6110912u:goto L5d3ec0;
case 6110922u:goto L5d3eca;
case 6110929u:goto L5d3ed1;
case 6110952u:goto L5d3ee8;
case 6110965u:goto L5d3ef5;
case 6110992u:goto L5d3f10;
case 6111003u:goto L5d3f1b;
case 6111008u:goto L5d3f20;
case 6111016u:goto L5d3f28;
case 6111046u:goto L5d3f46;
case 6111078u:goto L5d3f66;
case 6111120u:goto L5d3f90;
case 6111146u:goto L5d3faa;
case 6111163u:goto L5d3fbb;
case 6111220u:goto L5d3ff4;
case 6111246u:goto L5d400e;
case 6111272u:goto L5d4028;
case 6111289u:goto L5d4039;
case 6111303u:goto L5d4047;
case 6111316u:goto L5d4054;
case 6111319u:goto L5d4057;
case 6111358u:goto L5d407e;
case 6111368u:goto L5d4088;
case 6111371u:goto L5d408b;
case 6111415u:goto L5d40b7;
case 6111425u:goto L5d40c1;
case 6111428u:goto L5d40c4;
case 6111453u:goto L5d40dd;
case 6111458u:goto L5d40e2;
case 6111463u:goto L5d40e7;
case 6111468u:goto L5d40ec;
case 6111488u:goto L5d4100;
case 6111497u:goto L5d4109;
case 6111516u:goto L5d411c;
case 6111583u:goto L5d415f;
case 6111596u:goto L5d416c;
case 6111613u:goto L5d417d;
case 6111648u:goto L5d41a0;
case 6111662u:goto L5d41ae;
case 6111670u:goto L5d41b6;
case 6111675u:goto L5d41bb;
case 6111681u:goto L5d41c1;
case 6111685u:goto L5d41c5;
case 6111690u:goto L5d41ca;
case 6111695u:goto L5d41cf;
case 6111700u:goto L5d41d4;
case 6111709u:goto L5d41dd;
case 6111716u:goto L5d41e4;
case 6111725u:goto L5d41ed;
case 6111735u:goto L5d41f7;
case 6111752u:goto L5d4208;
case 6111754u:goto L5d420a;
case 6111787u:goto L5d422b;
default:goto out_flags;}
L5d3b80:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6110080u);r4=p;}
{u32 x=7088205u,p=r4-4;ST(u32,4,p,x,6110082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6110087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110093u);r4=p;}
{u32 x=r4,y=(508u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6110100u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(504u+r4),r0,6110107u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6110114u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6110115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6110116u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110117u);r4=p;}
r0=LD(u32,4,(7721152u),6110118u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110125u);r4=p;}
r0=(528u+r4);
ST(u32,4,(0u+X->fs),r0,6110133u);
r6=r1;
r5=16u;
{u32 x=LD(u32,4,(24u+r6),6110146u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,6110149u);
if(cf)goto L5d3bd7;
L5d3bcb:steps+=4;
r0=LD(u32,4,(4u+r6),6110155u);
r3=(4u+r6);
ST(u32,4,(24u+r4),r3,6110161u);
goto L5d3be0;
L5d3bd7:steps+=3;
r0=(4u+r6);
ST(u32,4,(24u+r4),r0,6110170u);
r3=r0;
L5d3be0:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6110176u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6110178u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6110180u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6110182u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6110184u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,6110186u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110191u);r4=p;}
{u32 t=LD(u32,4,(7229780u),6110192u),p=r4-4;ST(u32,4,p,6110198u,6110192u);r4=p;pc=t;goto out;}
L5d3bf6:steps+=4;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6110203u);r4=p;}
if(!zf)goto L5d3c8a;
L5d3c03:steps+=1;
{u32 t=LD(u32,4,(7229584u),6110211u),p=r4-4;ST(u32,4,p,6110217u,6110211u);r4=p;pc=t;goto out;}
L5d3c09:steps+=3;
{u32 x=LD(u32,4,(24u+r6),6110217u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L5d3c14;
L5d3c10:steps+=2;
r0=LD(u32,4,(0u+r3),6110224u);
goto L5d3c16;
L5d3c14:steps+=1;
r0=r3;
L5d3c16:steps+=4;
{u32 x=7390032u,p=r4-4;ST(u32,4,p,x,6110230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110236u);r4=p;}
{u32 t=LD(u32,4,(7229912u),6110237u),p=r4-4;ST(u32,4,p,6110243u,6110237u);r4=p;pc=t;goto out;}
L5d3c23:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d3cb4;
L5d3c2d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6110253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110254u);r4=p;}
{u32 t=LD(u32,4,(7229900u),6110255u),p=r4-4;ST(u32,4,p,6110261u,6110255u);r4=p;pc=t;goto out;}
L5d3c35:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6110261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110262u);r4=p;}
ST(u32,4,(56u+r4),r0,6110263u);
{u32 t=LD(u32,4,(7229904u),6110267u),p=r4-4;ST(u32,4,p,6110273u,6110267u);r4=p;pc=t;goto out;}
L5d3c41:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d3cb4;
L5d3c45:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110277u);r4=p;}
{u32 t=LD(u32,4,(7229916u),6110278u),p=r4-4;ST(u32,4,p,6110284u,6110278u);r4=p;pc=t;goto out;}
L5d3c4c:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d3cb4;
L5d3c52:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(32u+r4);
r3=8127880u;
ST(u32,4,(32u+r4),r0,6110301u);
ST(u32,4,(36u+r4),r0,6110305u);
ST(u32,4,(40u+r4),r0,6110309u);
{u32 t=6114496u,p=r4-4;ST(u32,4,p,6110318u,6110313u);r4=p;pc=t;goto out;}
L5d3c6e:steps+=2;
r7=r3;
{u32 t=6114464u,p=r4-4;ST(u32,4,p,6110325u,6110320u);r4=p;pc=t;goto out;}
L5d3c75:steps+=4;
ST(u32,4,(0u+r0),0u,6110325u);
ST(u32,4,(4u+r0),0u,6110331u);
ST(u32,4,(8u+r0),r6,6110338u);
goto L5d3d46;
L5d3c8a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110346u);r4=p;}
{u32 t=LD(u32,4,(7229908u),6110347u),p=r4-4;ST(u32,4,p,6110353u,6110347u);r4=p;pc=t;goto out;}
L5d3c91:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6110353u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6110357u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6110358u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6110360u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6110362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110364u);r4=p;}
ST(u32,4,(72u+r4),r6,6110365u);
{u32 t=LD(u32,4,(7229624u),6110369u),p=r4-4;ST(u32,4,p,6110375u,6110369u);r4=p;pc=t;goto out;}
L5d3ca7:steps+=3;
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d3cbb;
L5d3cad:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110381u);r4=p;}
{u32 t=LD(u32,4,(7229592u),6110382u),p=r4-4;ST(u32,4,p,6110388u,6110382u);r4=p;pc=t;goto out;}
L5d3cb4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5d420a;
L5d3cbb:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6110395u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6110396u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6110398u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6110400u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6110402u);r4=p;}
{u32 t=LD(u32,4,(7229588u),6110403u),p=r4-4;ST(u32,4,p,6110409u,6110403u);r4=p;pc=t;goto out;}
L5d3cc9:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6110411u);
if(!zf)goto L5d3ce4;
L5d3cd1:steps+=3;
r6=LD(u32,4,(7229592u),6110417u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6110423u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6110426u,6110424u);r4=p;pc=t;goto out;}
L5d3cda:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6110426u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6110429u,6110427u);r4=p;pc=t;goto out;}
L5d3cdd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5d420a;
L5d3ce4:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6110438u);
ST(u32,4,(36u+r4),r0,6110442u);
ST(u32,4,(40u+r4),r0,6110446u);
r0=LD(u32,4,(8127884u),6110450u);
r1=LD(u32,4,(4u+r0),6110455u);
r3=(4u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6110461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110462u);r4=p;}
r6=(40u+r4);
{u32 t=6115776u,p=r4-4;ST(u32,4,p,6110472u,6110467u);r4=p;pc=t;goto out;}
L5d3d08:steps+=3;
r1=8127880u;
r6=r0;
{u32 t=6115840u,p=r4-4;ST(u32,4,p,6110484u,6110479u);r4=p;pc=t;goto out;}
L5d3d14:steps+=7;
ST(u32,4,(0u+r3),r6,6110484u);
r0=LD(u32,4,(4u+r6),6110486u);
ST(u32,4,(0u+r0),r6,6110489u);
r0=LD(u32,4,(8127884u),6110491u);
r6=LD(u32,4,(4u+r0),6110496u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d3d39;
L5d3d27:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6110508u,6110503u);r4=p;pc=t;goto out;}
L5d3d2c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8127884u),6110508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d3d39;
L5d3d34:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6110521u,6110516u);r4=p;pc=t;goto out;}
L5d3d39:steps+=4;
r2=LD(u32,4,(28u+r4),6110521u);
ST(u32,4,(8u+r6),r7,6110525u);
ST(u32,4,(12u+r6),r5,6110528u);
ST(u32,4,(16u+r6),r2,6110531u);
L5d3d46:steps+=4;
r0=LD(u32,4,(8127884u),6110534u);
r6=LD(u32,4,(4u+r0),6110539u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d3d64;
L5d3d52:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6110551u,6110546u);r4=p;pc=t;goto out;}
L5d3d57:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8127884u),6110551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d3d64;
L5d3d5f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6110564u,6110559u);r4=p;pc=t;goto out;}
L5d3d64:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,6110569u);
ST(u32,4,(132u+r4),15u,6110573u);
ST(u32,4,(128u+r4),r0,6110584u);
ST(u8,1,(112u+r4),((r0>>0)&255u),6110591u);
r5=LD(u32,4,(44u+r4),6110595u);
r3=r5;
r7=(64u+r4);
ST(u32,4,(536u+r4),r0,6110605u);
{u32 t=6109600u,p=r4-4;ST(u32,4,p,6110617u,6110612u);r4=p;pc=t;goto out;}
L5d3d99:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110617u);r4=p;}
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110625u);r4=p;}
r7=(112u+r4);
ST(u8,1,(544u+r4),1u,6110630u);
{u32 t=6115024u,p=r4-4;ST(u32,4,p,6110643u,6110638u);r4=p;pc=t;goto out;}
L5d3db3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110643u);r4=p;}
{u32 x=8127892u,p=r4-4;ST(u32,4,p,x,6110644u);r4=p;}
r3=(100u+r4);
ST(u8,1,(544u+r4),2u,6110653u);
{u32 t=6114544u,p=r4-4;ST(u32,4,p,6110666u,6110661u);r4=p;pc=t;goto out;}
L5d3dca:steps+=5;
r1=LD(u32,4,(0u+r0),6110666u);
r7=LD(u32,4,(4u+r0),6110668u);
r6=(192u+r4);
ST(u32,4,(32u+r4),r1,6110678u);
{u32 t=6111808u,p=r4-4;ST(u32,4,p,6110687u,6110682u);r4=p;pc=t;goto out;}
L5d3ddf:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),6110692u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d3df7;
L5d3dea:steps+=3;
r2=LD(u32,4,(68u+r4),6110698u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6110702u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6110708u,6110703u);r4=p;pc=t;goto out;}
L5d3df4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d3df7:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(536u+r4),4294967295u,6110713u);
{u32 x=LD(u32,4,(132u+r4),6110724u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,6110731u);
ST(u32,4,(84u+r4),r3,6110739u);
ST(u8,1,(68u+r4),((r3>>0)&255u),6110743u);
if(cf)goto L5d3e2a;
L5d3e1d:steps+=3;
r0=LD(u32,4,(112u+r4),6110749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110753u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6110759u,6110754u);r4=p;pc=t;goto out;}
L5d3e27:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d3e2a:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6110762u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d3e35;
L5d3e30:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6110773u,6110768u);r4=p;pc=t;goto out;}
L5d3e35:steps+=3;
r1=LD(u32,4,(32u+r4),6110773u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6110777u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d3e43;
L5d3e3e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6110787u,6110782u);r4=p;pc=t;goto out;}
L5d3e43:steps+=7;
r2=LD(u32,4,(28u+r4),6110787u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6110791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6110793u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6110794u);r4=p;}
r1=(44u+r7);
ST(u32,4,(40u+r7),r2,6110798u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6110806u,6110801u);r4=p;pc=t;goto out;}
L5d3e56:steps+=5;
r0=LD(u32,4,(48u+r4),6110806u);
ST(u32,4,(80u+r7),r3,6110810u);
ST(u32,4,(84u+r7),r0,6110813u);
{u32 x=LD(u32,4,(24u+r5),6110816u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d3e6d;
L5d3e65:steps+=3;
r1=LD(u32,4,(24u+r4),6110821u);
r0=LD(u32,4,(0u+r1),6110825u);
goto L5d3e71;
L5d3e6d:steps+=1;
r0=LD(u32,4,(24u+r4),6110829u);
L5d3e71:steps+=6;
r2=LD(u32,4,(8127876u),6110833u);
{u32 x=7353056u,p=r4-4;ST(u32,4,p,x,6110839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6110844u);r4=p;}
r0=LD(u32,4,(4u+r2),6110845u);
r1=8127876u;
{u32 t=r0,p=r4-4;ST(u32,4,p,6110855u,6110853u);r4=p;pc=t;goto out;}
L5d3e87:steps+=3;
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6110388u;goto out_flags;}goto L5d3cb4;}
L5d3e91:steps+=10;
r2=LD(u32,4,(8127876u),6110865u);
r0=LD(u32,4,(20u+r2),6110871u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6110874u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6110875u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6110877u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6110883u);r4=p;}
r1=8127876u;
ST(u32,4,(72u+r4),r3,6110889u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6110895u,6110893u);r4=p;pc=t;goto out;}
L5d3eaf:steps+=4;
{u32 x=LD(u32,4,(56u+r4),6110895u),y=(3133164224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8127876u),6110903u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6110909u);r4=p;}
if(zf)goto L5d3ed1;
L5d3ec0:steps+=3;
r0=LD(u32,4,(8u+r2),6110912u);
r1=8127876u;
{u32 t=r0,p=r4-4;ST(u32,4,p,6110922u,6110920u);r4=p;pc=t;goto out;}
L5d3eca:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5d420a;
L5d3ed1:steps+=8;
r0=LD(u32,4,(20u+r2),6110929u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6110932u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6110934u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6110940u);r4=p;}
r1=8127876u;
ST(u32,4,(76u+r4),r3,6110946u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6110952u,6110950u);r4=p;pc=t;goto out;}
L5d3ee8:steps+=4;
{u32 x=LD(u32,4,(60u+r4),6110952u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8127876u),6110956u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6110962u);r4=p;}
if(!(cf|zf)){if(steps>=X->end){pc=6110912u;goto out_flags;}goto L5d3ec0;}
L5d3ef5:steps+=9;
r0=LD(u32,4,(20u+r2),6110965u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6110968u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6110970u);r4=p;}
r1=(34u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6110976u);r4=p;}
r1=8127876u;
ST(u32,4,(64u+r4),r3,6110982u);
ST(u8,1,(38u+r4),((r3>>0)&255u),6110986u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6110992u,6110990u);r4=p;pc=t;goto out;}
L5d3f10:steps+=2;
{u32 x=LD(u8,1,(22u+r4),6110992u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d416c;
L5d3f1b:steps+=1;
goto L5d3f20;
L5d3f20:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d416c;
L5d3f28:steps+=10;
r2=LD(u32,4,(8127876u),6111016u);
r0=LD(u32,4,(20u+r2),6111022u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6111025u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6111026u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6111028u);r4=p;}
r1=(35u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111034u);r4=p;}
r1=8127876u;
ST(u8,1,(39u+r4),((r3>>0)&255u),6111040u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6111046u,6111044u);r4=p;pc=t;goto out;}
L5d3f46:steps+=10;
r1=LD(u8,1,(23u+r4),6111046u);
r0=LD(u32,4,(8127876u),6111051u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6111056u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111057u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6111058u);r4=p;}
r2=(280u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6111067u);r4=p;}
r2=LD(u32,4,(20u+r0),6111068u);
r1=8127876u;
{u32 t=r2,p=r4-4;ST(u32,4,p,6111078u,6111076u);r4=p;pc=t;goto out;}
L5d3f66:steps+=12;
r0=LD(u8,1,(23u+r4),6111078u);
r2=LD(u32,4,(8127876u),6111083u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6111089u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6111090u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6111092u);r4=p;}
r1=(36u+r4);
ST(u8,1,(280u+r4+(r0<<0)),((r3>>0)&255u),6111098u);
r0=LD(u32,4,(20u+r2),6111105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111108u);r4=p;}
r1=8127876u;
ST(u32,4,(40u+r4),r3,6111114u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6111120u,6111118u);r4=p;pc=t;goto out;}
L5d3f90:steps+=9;
r2=LD(u32,4,(8127876u),6111120u);
r0=LD(u32,4,(20u+r2),6111126u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6111129u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6111130u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6111132u);r4=p;}
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111138u);r4=p;}
r1=8127876u;
{u32 t=r0,p=r4-4;ST(u32,4,p,6111146u,6111144u);r4=p;pc=t;goto out;}
L5d3faa:steps+=4;
r1=(268u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111153u);r4=p;}
r1=(68u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6111163u,6111158u);r4=p;pc=t;goto out;}
L5d3fbb:steps+=8;
ST(u32,4,(536u+r4),3u,6111163u);
ST(u32,4,(132u+r4),15u,6111174u);
ST(u32,4,(128u+r4),r3,6111185u);
ST(u8,1,(112u+r4),((r3>>0)&255u),6111192u);
r3=(64u+r4);
r7=(152u+r4);
ST(u8,1,(536u+r4),4u,6111207u);
{u32 t=6109600u,p=r4-4;ST(u32,4,p,6111220u,6111215u);r4=p;pc=t;goto out;}
L5d3ff4:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111220u);r4=p;}
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6111228u);r4=p;}
r7=(112u+r4);
ST(u8,1,(544u+r4),5u,6111233u);
{u32 t=6115024u,p=r4-4;ST(u32,4,p,6111246u,6111241u);r4=p;pc=t;goto out;}
L5d400e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111246u);r4=p;}
{u32 x=8127892u,p=r4-4;ST(u32,4,p,x,6111247u);r4=p;}
r3=(188u+r4);
ST(u8,1,(544u+r4),6u,6111259u);
{u32 t=6114544u,p=r4-4;ST(u32,4,p,6111272u,6111267u);r4=p;pc=t;goto out;}
L5d4028:steps+=4;
r3=LD(u32,4,(0u+r0),6111272u);
r7=LD(u32,4,(4u+r0),6111274u);
r6=(192u+r4);
{u32 t=6111808u,p=r4-4;ST(u32,4,p,6111289u,6111284u);r4=p;pc=t;goto out;}
L5d4039:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(176u+r4),6111294u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d4057;
L5d4047:steps+=3;
r0=LD(u32,4,(156u+r4),6111303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111310u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6111316u,6111311u);r4=p;pc=t;goto out;}
L5d4054:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d4057:steps+=5;
{u32 x=LD(u32,4,(132u+r4),6111319u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),15u,6111326u);
ST(u32,4,(172u+r4),0u,6111337u);
ST(u8,1,(156u+r4),0u,6111348u);
if(cf)goto L5d408b;
L5d407e:steps+=3;
r1=LD(u32,4,(112u+r4),6111358u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111362u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6111368u,6111363u);r4=p;pc=t;goto out;}
L5d4088:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d408b:steps+=6;
ST(u32,4,(536u+r4),4294967295u,6111371u);
{u32 x=LD(u32,4,(88u+r4),6111382u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),15u,6111386u);
ST(u32,4,(128u+r4),0u,6111397u);
ST(u8,1,(112u+r4),0u,6111408u);
if(cf)goto L5d40c4;
L5d40b7:steps+=3;
r2=LD(u32,4,(68u+r4),6111415u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6111419u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6111425u,6111420u);r4=p;pc=t;goto out;}
L5d40c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d40c4:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,6111430u);
ST(u32,4,(84u+r4),0u,6111438u);
ST(u8,1,(68u+r4),0u,6111446u);
if(!zf)goto L5d40e2;
L5d40dd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6111458u,6111453u);r4=p;pc=t;goto out;}
L5d40e2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6111458u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d40ec;
L5d40e7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6111468u,6111463u);r4=p;pc=t;goto out;}
L5d40ec:steps+=5;
r0=LD(u32,4,(28u+r4),6111468u);
ST(u32,4,(40u+r7),r0,6111472u);
r0=(268u+r4);
r2=(1u+r0);
r1=(0u+r1);
L5d4100:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6111488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6111488u;goto out_flags;}goto L5d4100;}
L5d4109:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111499u);r4=p;}
r1=(272u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111507u);r4=p;}
r1=(44u+r7);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6111516u,6111511u);r4=p;pc=t;goto out;}
L5d411c:steps+=20;
r0=LD(u32,4,(48u+r4),6111516u);
ST(u32,4,(80u+r7),r0,6111520u);
r2=LD(u32,4,(24u+r4),6111523u);
ST(u32,4,(84u+r7),r2,6111527u);
r1=LD(u32,4,(92u+r4),6111530u);
ST(u32,4,(72u+r7),r1,6111534u);
r2=LD(u32,4,(96u+r4),6111537u);
ST(u32,4,(76u+r7),r2,6111541u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6111544u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8127876u),6111548u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6111554u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6111555u);r4=p;}
ST(u32,4,(56u+r4),r0,6111557u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6111561u);r4=p;}
r0=(34u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111567u);r4=p;}
r0=LD(u32,4,(20u+r2),6111568u);
r1=8127876u;
ST(u8,1,(38u+r4),0u,6111576u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6111583u,6111581u);r4=p;pc=t;goto out;}
L5d415f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(22u+r4),6111585u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6111008u;goto out_flags;}goto L5d3f20;}
L5d416c:steps+=5;
r2=LD(u32,4,(8127876u),6111596u);
r0=LD(u32,4,(16u+r2),6111602u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6111605u);r4=p;}
r1=8127876u;
{u32 t=r0,p=r4-4;ST(u32,4,p,6111613u,6111611u);r4=p;pc=t;goto out;}
L5d417d:steps+=7;
r1=LD(u32,4,(8127896u),6111613u);
r7=LD(u32,4,(0u+r1),6111619u);
r6=8127892u;
ST(u32,4,(44u+r4),r0,6111626u);
ST(u32,4,(32u+r4),r6,6111630u);
ST(u32,4,(36u+r4),r7,6111634u);
goto L5d41a0;
L5d41a0:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8127896u),6111650u);
ST(u32,4,(52u+r4),r2,6111656u);
if(zf)goto L5d41b6;
L5d41ae:steps+=2;
{u32 x=r6,y=(8127892u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d41bb;
L5d41b6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6111675u,6111670u);r4=p;pc=t;goto out;}
L5d41bb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(52u+r4),6111675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d41f7;
L5d41c1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d41ca;
L5d41c5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6111690u,6111685u);r4=p;pc=t;goto out;}
L5d41ca:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6111690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d41d4;
L5d41cf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6111700u,6111695u);r4=p;pc=t;goto out;}
L5d41d4:steps+=3;
r0=LD(u32,4,(28u+r4),6111700u);
{u32 x=LD(u32,4,(40u+r7),6111704u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d41e4;
L5d41dd:steps+=2;
r1=LD(u32,4,(44u+r4),6111709u);
{u32 x=LD(u32,4,(80u+r7),6111713u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r7),z,6111713u);}
L5d41e4:steps+=2;
r6=(32u+r4);
{u32 t=6116672u,p=r4-4;ST(u32,4,p,6111725u,6111720u);r4=p;pc=t;goto out;}
L5d41ed:steps+=3;
r7=LD(u32,4,(36u+r4),6111725u);
r6=LD(u32,4,(32u+r4),6111729u);
{if(steps>=X->end){pc=6111648u;goto out_flags;}goto L5d41a0;}
L5d41f7:steps+=5;
r2=LD(u32,4,(8127876u),6111735u);
r0=LD(u32,4,(8u+r2),6111741u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6111744u);r4=p;}
r1=8127876u;
{u32 t=r0,p=r4-4;ST(u32,4,p,6111752u,6111750u);r4=p;pc=t;goto out;}
L5d4208:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L5d420a:steps+=10;
r1=LD(u32,4,(528u+r4),6111754u);
ST(u32,4,(0u+X->fs),r1,6111761u);
{u32 x=LD(u32,4,r4,6111768u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6111769u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6111770u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6111771u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6111772u);r4+=4;r3=x;}
r1=LD(u32,4,(504u+r4),6111773u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6111787u,6111782u);r4=p;pc=t;goto out;}
L5d422b:steps+=2;
{u32 x=r4,y=(520u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6111793u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6111808u:goto L5d4240;
case 6111814u:goto L5d4246;
case 6111823u:goto L5d424f;
case 6111826u:goto L5d4252;
case 6111848u:goto L5d4268;
case 6111857u:goto L5d4271;
case 6111860u:goto L5d4274;
default:goto out_flags;}
L5d4240:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6111808u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d4252;
L5d4246:steps+=3;
r0=LD(u32,4,(36u+r6),6111814u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111817u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6111823u,6111818u);r4=p;pc=t;goto out;}
L5d424f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d4252:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6111826u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r6),15u,6111829u);
ST(u32,4,(52u+r6),r3,6111836u);
ST(u8,1,(36u+r6),((r3>>0)&255u),6111839u);
{u32 x=LD(u32,4,(24u+r6),6111842u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d4274;
L5d4268:steps+=3;
r1=LD(u32,4,(4u+r6),6111848u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111851u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6111857u,6111852u);r4=p;pc=t;goto out;}
L5d4271:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d4274:steps+=5;
ST(u32,4,(20u+r6),r3,6111860u);
ST(u32,4,(24u+r6),15u,6111863u);
ST(u8,1,(4u+r6),((r3>>0)&255u),6111870u);
{u32 x=LD(u32,4,r4,6111873u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6111874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6111888u:goto L5d4290;
case 6111926u:goto L5d42b6;
case 6111932u:goto L5d42bc;
case 6111947u:goto L5d42cb;
case 6111957u:goto L5d42d5;
case 6111966u:goto L5d42de;
case 6111992u:goto L5d42f8;
case 6111999u:goto L5d42ff;
case 6112001u:goto L5d4301;
case 6112003u:goto L5d4303;
case 6112005u:goto L5d4305;
case 6112015u:goto L5d430f;
case 6112020u:goto L5d4314;
case 6112025u:goto L5d4319;
case 6112029u:goto L5d431d;
case 6112033u:goto L5d4321;
case 6112043u:goto L5d432b;
case 6112048u:goto L5d4330;
case 6112054u:goto L5d4336;
case 6112061u:goto L5d433d;
case 6112066u:goto L5d4342;
case 6112075u:goto L5d434b;
case 6112087u:goto L5d4357;
case 6112105u:goto L5d4369;
case 6112112u:goto L5d4370;
case 6112116u:goto L5d4374;
case 6112122u:goto L5d437a;
default:goto out_flags;}
L5d4290:steps+=12;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6111894u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6111901u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6111908u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6111909u);r4=p;}
r5=LD(u32,4,(272u+r4),6111910u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6111917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6111918u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(0u+r7),6111921u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4301;
L5d42b6:steps+=2;
{u32 x=LD(u8,1,(1u+r7),6111926u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4301;
L5d42bc:steps+=4;
r0=(16u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6111936u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6111941u);r4=p;}
{u32 t=6916529u,p=r4-4;ST(u32,4,p,6111947u,6111942u);r4=p;pc=t;goto out;}
L5d42cb:steps+=3;
r6=(24u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1u+r6);
L5d42d5:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6111957u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6111957u;goto out_flags;}goto L5d42d5;}
L5d42de:steps+=9;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(16u+r4+(r6<<0)),92u,6111968u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6111976u);r4=p;}
r1=(20u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6111981u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6111982u);r4=p;}
ST(u8,1,(28u+r4+(r6<<0)),((r0>>0)&255u),6111983u);
{u32 t=6910973u,p=r4-4;ST(u32,4,p,6111992u,6111987u);r4=p;pc=t;goto out;}
L5d42f8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4301;
L5d42ff:steps+=1;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5d4301:steps+=1;
r6=r5;
L5d4303:steps+=1;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
L5d4305:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6112005u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4370;
L5d430f:steps+=2;
{u32 x=((r3>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4370;
L5d4314:steps+=2;
{u32 x=((r3>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4342;
L5d4319:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4342;
L5d431d:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6112029u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4342;
L5d4321:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(1u+r5);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d433d;
L5d432b:steps+=1;
goto L5d4330;
L5d4330:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r6),6112048u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d433d;
L5d4336:steps+=3;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6112048u;goto out_flags;}goto L5d4330;}
L5d433d:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6112005u;goto out_flags;}goto L5d4305;}
L5d4342:steps+=3;
r2=((r3>>0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6112069u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,6112075u,6112070u);r4=p;pc=t;goto out;}
L5d434b:steps+=5;
ST(u8,1,(0u+r6),((r0>>0)&255u),6112075u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6112003u;goto out_flags;}goto L5d4303;}
L5d4357:steps+=7;
r1=LD(u32,4,(272u+r4),6112087u);
{u32 x=LD(u32,4,r4,6112094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6112095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6112096u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6112097u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6112105u,6112100u);r4=p;pc=t;goto out;}
L5d4369:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6112111u);r4+=4;goto out;}
L5d4370:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d437a;
L5d4374:steps+=2;
ST(u8,1,(0u+r6),92u,6112116u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5d437a:steps+=2;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{if(steps>=X->end){pc=6112005u;goto out_flags;}goto L5d4305;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6112128u:goto L5d4380;
case 6112219u:goto L5d43db;
case 6112226u:goto L5d43e2;
case 6112237u:goto L5d43ed;
case 6112244u:goto L5d43f4;
case 6112255u:goto L5d43ff;
case 6112266u:goto L5d440a;
case 6112278u:goto L5d4416;
case 6112307u:goto L5d4433;
case 6112316u:goto L5d443c;
case 6112333u:goto L5d444d;
case 6112357u:goto L5d4465;
case 6112375u:goto L5d4477;
case 6112385u:goto L5d4481;
case 6112388u:goto L5d4484;
case 6112416u:goto L5d44a0;
case 6112420u:goto L5d44a4;
case 6112425u:goto L5d44a9;
case 6112433u:goto L5d44b1;
case 6112440u:goto L5d44b8;
case 6112449u:goto L5d44c1;
case 6112454u:goto L5d44c6;
case 6112459u:goto L5d44cb;
case 6112464u:goto L5d44d0;
case 6112481u:goto L5d44e1;
case 6112489u:goto L5d44e9;
case 6112496u:goto L5d44f0;
case 6112505u:goto L5d44f9;
case 6112512u:goto L5d4500;
case 6112531u:goto L5d4513;
case 6112563u:goto L5d4533;
default:goto out_flags;}
L5d4380:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6112128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6112134u);r4=p;}
{u32 x=7071771u,p=r4-4;ST(u32,4,p,x,6112136u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6112141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6112147u);r4=p;}
{u32 x=r4,y=(312u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6112154u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(304u+r4),r0,6112161u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6112168u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6112169u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6112170u);r4=p;}
r0=LD(u32,4,(7721152u),6112171u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6112178u);r4=p;}
r0=(328u+r4);
ST(u32,4,(0u+X->fs),r0,6112186u);
r6=LD(u32,4,(12u+r5),6112192u);
r3=LD(u32,4,(8u+r5),6112195u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,6112198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6112203u);r4=p;}
r7=r1;
ST(u32,4,(24u+r4),r3,6112206u);
ST(u32,4,(28u+r4),r6,6112210u);
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6112219u,6112214u);r4=p;pc=t;goto out;}
L5d43db:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d440a;
L5d43e2:steps+=3;
{u32 x=7353056u,p=r4-4;ST(u32,4,p,x,6112226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6112231u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6112237u,6112232u);r4=p;pc=t;goto out;}
L5d43ed:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d440a;
L5d43f4:steps+=3;
{u32 x=7322780u,p=r4-4;ST(u32,4,p,x,6112244u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6112249u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6112255u,6112250u);r4=p;pc=t;goto out;}
L5d43ff:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d44e9;
L5d440a:steps+=4;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6112270u);r4=p;}
r1=r3;
{u32 t=6111888u,p=r4-4;ST(u32,4,p,6112278u,6112273u);r4=p;pc=t;goto out;}
L5d4416:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
r0=(60u+r4);
ST(u32,4,(56u+r4),r6,6112292u);
ST(u32,4,(52u+r4),r3,6112296u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6112300u);
r2=(1u+r0);
L5d4433:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6112307u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6112307u;goto out_flags;}goto L5d4433;}
L5d443c:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6112318u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6112323u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6112333u,6112328u);r4=p;pc=t;goto out;}
L5d444d:steps+=6;
r2=(24u+r4);
ST(u32,4,(336u+r4),r3,6112337u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6112347u);r4=p;}
r3=(36u+r4);
{u32 t=6114896u,p=r4-4;ST(u32,4,p,6112357u,6112352u);r4=p;pc=t;goto out;}
L5d4465:steps+=3;
ST(u32,4,(336u+r4),4294967295u,6112357u);
{u32 x=LD(u32,4,(56u+r4),6112368u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d4484;
L5d4477:steps+=3;
r0=LD(u32,4,(36u+r4),6112375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6112379u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6112385u,6112380u);r4=p;pc=t;goto out;}
L5d4481:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d4484:steps+=7;
r3=LD(u32,4,(24u+r4),6112388u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r6,6112394u);
r6=LD(u32,4,(4u+r7),6112398u);
ST(u32,4,(52u+r4),0u,6112401u);
ST(u8,1,(36u+r4),0u,6112409u);
if(zf)goto L5d44a4;
L5d44a0:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d44a9;
L5d44a4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6112425u,6112420u);r4=p;pc=t;goto out;}
L5d44a9:steps+=3;
r7=LD(u32,4,(28u+r4),6112425u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d44e1;
L5d44b1:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6112433u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6112440u,6112435u);r4=p;pc=t;goto out;}
L5d44b8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L5d44c6;
L5d44c1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6112454u,6112449u);r4=p;pc=t;goto out;}
L5d44c6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6112454u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d44d0;
L5d44cb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6112464u,6112459u);r4=p;pc=t;goto out;}
L5d44d0:steps+=7;
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6112469u);
ST(u32,4,(8u+r6),r0,6112472u);
ST(u32,4,(0u+r6),r7,6112475u);
r0=r6;
goto L5d4513;
L5d44e1:steps+=2;
r3=LD(u32,4,(16u+r4),6112481u);
r6=LD(u32,4,(20u+r4),6112485u);
L5d44e9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6112489u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6112490u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,6112496u,6112491u);r4=p;pc=t;goto out;}
L5d44f0:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4513;
L5d44f9:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6112505u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6112512u,6112507u);r4=p;pc=t;goto out;}
L5d4500:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),0u,6112515u);
ST(u32,4,(4u+r0),0u,6112521u);
ST(u32,4,(8u+r0),r6,6112528u);
L5d4513:steps+=9;
r1=LD(u32,4,(328u+r4),6112531u);
ST(u32,4,(0u+X->fs),r1,6112538u);
{u32 x=LD(u32,4,r4,6112545u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6112546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6112547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6112548u);r4+=4;r3=x;}
r1=LD(u32,4,(304u+r4),6112549u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6112563u,6112558u);r4=p;pc=t;goto out;}
L5d4533:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6112565u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6112566u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6112576u:goto L5d4540;
case 6112586u:goto L5d454a;
case 6112595u:goto L5d4553;
case 6112598u:goto L5d4556;
case 6112604u:goto L5d455c;
default:goto out_flags;}
L5d4540:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6112576u);r4=p;}
r6=LD(u32,4,(8u+r4),6112577u);
{u32 x=LD(u32,4,(0u+r6),6112581u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4556;
L5d454a:steps+=3;
r0=LD(u32,4,(8u+r6),6112586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6112589u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6112595u,6112590u);r4=p;pc=t;goto out;}
L5d4553:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d4556:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6112598u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6112604u,6112599u);r4=p;pc=t;goto out;}
L5d455c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6112609u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6112610u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6112624u:goto L5d4570;
case 6112635u:goto L5d457b;
case 6112643u:goto L5d4583;
case 6112652u:goto L5d458c;
case 6112657u:goto L5d4591;
case 6112669u:goto L5d459d;
case 6112674u:goto L5d45a2;
case 6112681u:goto L5d45a9;
case 6112693u:goto L5d45b5;
case 6112695u:goto L5d45b7;
case 6112699u:goto L5d45bb;
case 6112703u:goto L5d45bf;
case 6112714u:goto L5d45ca;
case 6112716u:goto L5d45cc;
case 6112725u:goto L5d45d5;
case 6112744u:goto L5d45e8;
default:goto out_flags;}
L5d4570:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6112624u);r4=p;}
r6=LD(u32,4,(8u+r4),6112625u);
r1=LD(u32,4,(0u+r6),6112629u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d45d5;
L5d457b:steps+=3;
r0=LD(u32,4,(16u+r4),6112635u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d458c;
L5d4583:steps+=3;
r0=LD(u32,4,(12u+r4),6112643u);
ST(u32,4,(4u+r6),r0,6112647u);
goto L5d45a9;
L5d458c:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d459d;
L5d4591:steps+=4;
r2=LD(u32,4,(44u+r1),6112657u);
{u32 x=r2,y=(LD(u32,4,(12u+r4),6112660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r6),r2,6112664u);
goto L5d45a9;
L5d459d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d45a9;
L5d45a2:steps+=2;
r0=LD(u32,4,(12u+r4),6112674u);
{u32 x=LD(u32,4,(4u+r6),6112678u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6112678u);}
L5d45a9:steps+=5;
r0=LD(u32,4,(4u+r6),6112681u);
r1=LD(u32,4,(44u+r1),6112684u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if((sf^of))goto L5d45b7;
L5d45b5:steps+=1;
r2=r1;
L5d45b7:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d45ca;
L5d45bb:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d45cc;
L5d45bf:steps+=5;
r0=r1;
ST(u32,4,(4u+r6),r0,6112705u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6112710u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6112711u);r4+=16;goto out;}
L5d45ca:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5d45cc:steps+=4;
ST(u32,4,(4u+r6),r0,6112716u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6112721u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6112722u);r4+=16;goto out;}
L5d45d5:steps+=7;
r1=LD(u32,4,(16u+r4),6112725u);
r2=LD(u32,4,(12u+r4),6112729u);
r0=LD(u32,4,(8u+r6),6112733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6112736u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6112737u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6112738u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,6112744u,6112739u);r4=p;pc=t;goto out;}
L5d45e8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6112747u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6112748u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d45f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6112752u:goto L5d45f0;
case 6112761u:goto L5d45f9;
case 6112767u:goto L5d45ff;
case 6112776u:goto L5d4608;
default:goto out_flags;}
L5d45f0:steps+=3;
r0=LD(u32,4,(4u+r4),6112752u);
{u32 x=LD(u32,4,(0u+r0),6112756u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d45ff;
L5d45f9:steps+=2;
r0=LD(u32,4,(4u+r0),6112761u);
{pc=LD(u32,4,r4,6112764u);r4+=8;goto out;}
L5d45ff:steps+=3;
r0=LD(u32,4,(8u+r0),6112767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6112770u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,6112776u,6112771u);r4=p;pc=t;goto out;}
L5d4608:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6112779u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6112784u:goto L5d4610;
case 6112796u:goto L5d461c;
case 6112824u:goto L5d4638;
case 6112826u:goto L5d463a;
case 6112844u:goto L5d464c;
case 6112848u:goto L5d4650;
case 6112865u:goto L5d4661;
case 6112880u:goto L5d4670;
case 6112904u:goto L5d4688;
default:goto out_flags;}
L5d4610:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6112784u);r4=p;}
r5=LD(u32,4,(20u+r4),6112785u);
r2=LD(u32,4,(0u+r5),6112789u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4670;
L5d461c:steps+=12;
r1=LD(u32,4,(44u+r2),6112796u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6112799u);r4=p;}
r3=LD(u32,4,(16u+r4),6112800u);
r0=r3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),6112806u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6112811u);r4=p;}
r6=LD(u32,4,(4u+r5),6112812u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6112819u);r4=p;}
r7=r0;
if((sf^of))goto L5d463a;
L5d4638:steps+=1;
r7=r1;
L5d463a:steps+=7;
r0=LD(u32,4,(0u+r2),6112826u);
r1=LD(u32,4,(8u+r0),6112828u);
{u32 x=r1,y=(LD(u32,4,(40u+r2),6112831u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(20u+r4),6112834u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d4661;
L5d464c:steps+=2;
r6=r7;
r7=r7;
L5d4650:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6112848u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(247u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r2),((r0>>0)&255u),6112852u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6112848u;goto out_flags;}goto L5d4650;}
L5d4661:steps+=9;
{u32 x=LD(u32,4,(4u+r5),6112865u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r5),z,6112865u);}
r0=r7;
{u32 x=LD(u32,4,r4,6112870u);r4+=4;r7=x;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6112872u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6112873u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6112873u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6112875u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6112876u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6112877u);r4+=20;goto out;}
L5d4670:steps+=9;
r1=LD(u32,4,(8u+r5),6112880u);
r2=LD(u32,4,(16u+r4),6112883u);
r0=LD(u32,4,(12u+r4),6112887u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6112891u);r4=p;}
r1=LD(u32,4,(12u+r4),6112892u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6112896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6112897u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6112898u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,6112904u,6112899u);r4=p;pc=t;goto out;}
L5d4688:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6112907u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6112908u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6112912u:goto L5d4690;
case 6112923u:goto L5d469b;
case 6112931u:goto L5d46a3;
case 6112957u:goto L5d46bd;
case 6112967u:goto L5d46c7;
case 6112974u:goto L5d46ce;
case 6112981u:goto L5d46d5;
case 6112990u:goto L5d46de;
default:goto out_flags;}
L5d4690:steps+=5;
r2=LD(u32,4,(4u+r4),6112912u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6112916u);r4=p;}
r6=LD(u32,4,(0u+r2),6112917u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d46d5;
L5d469b:steps+=3;
r0=LD(u32,4,(4u+r2),6112923u);
{u32 x=r0,y=(LD(u32,4,(44u+r6),6112926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d46c7;
L5d46a3:steps+=10;
r0=LD(u32,4,(0u+r6),6112931u);
r0=LD(u32,4,(8u+r0),6112933u);
{u32 x=r0,y=(LD(u32,4,(40u+r6),6112936u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r2),6112939u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),6112942u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(247u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r2),r1,6112952u);
if(!zf)goto L5d46ce;
L5d46bd:steps+=4;
r0=LD(u32,4,(4u+r2),6112957u);
r1=r6;
{u32 x=r0,y=(LD(u32,4,(44u+r1),6112962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6112931u;goto out_flags;}goto L5d46a3;}
L5d46c7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6112970u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6112971u);r4+=8;goto out;}
L5d46ce:steps+=3;
r0=((r0>>0)&255u);
{u32 x=LD(u32,4,r4,6112977u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6112978u);r4+=8;goto out;}
L5d46d5:steps+=3;
r1=LD(u32,4,(8u+r2),6112981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6112984u);r4=p;}
{u32 t=6903972u,p=r4-4;ST(u32,4,p,6112990u,6112985u);r4=p;pc=t;goto out;}
L5d46de:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6112993u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6112994u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d46f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6113008u:goto L5d46f0;
case 6113017u:goto L5d46f9;
case 6113045u:goto L5d4715;
case 6113059u:goto L5d4723;
default:goto out_flags;}
L5d46f0:steps+=3;
r1=LD(u32,4,(8u+r4),6113008u);
{u32 x=LD(u32,4,(0u+r1),6113012u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4715;
L5d46f9:steps+=10;
r0=LD(u32,4,(4u+r1),6113017u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r1),r0,6113035u);
r0=LD(u32,4,(4u+r4),6113038u);
{pc=LD(u32,4,r4,6113042u);r4+=12;goto out;}
L5d4715:steps+=5;
r0=LD(u32,4,(8u+r1),6113045u);
r1=LD(u32,4,(4u+r4),6113048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6113052u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6113053u);r4=p;}
{u32 t=6913345u,p=r4-4;ST(u32,4,p,6113059u,6113054u);r4=p;pc=t;goto out;}
L5d4723:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6113062u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6113072u:goto L5d4730;
case 6113082u:goto L5d473a;
case 6113099u:goto L5d474b;
case 6113104u:goto L5d4750;
case 6113114u:goto L5d475a;
case 6113140u:goto L5d4774;
case 6113146u:goto L5d477a;
case 6113151u:goto L5d477f;
case 6113155u:goto L5d4783;
case 6113166u:goto L5d478e;
case 6113170u:goto L5d4792;
case 6113179u:goto L5d479b;
case 6113198u:goto L5d47ae;
default:goto out_flags;}
L5d4730:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6113072u);r4=p;}
r7=LD(u32,4,(16u+r4),6113073u);
{u32 x=LD(u32,4,(0u+r7),6113077u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d479b;
L5d473a:steps+=8;
r0=LD(u32,4,(8u+r4),6113082u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6113086u);r4=p;}
r3=LD(u32,4,(16u+r4),6113087u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6113091u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6113092u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d4783;
L5d474b:steps+=1;
goto L5d4750;
L5d4750:steps+=4;
r1=LD(u32,4,(0u+r7),6113104u);
r2=LD(u32,4,(4u+r7),6113106u);
{u32 x=r2,y=(LD(u32,4,(44u+r1),6113109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d478e;
L5d475a:steps+=9;
r5=LD(u32,4,(0u+r1),6113114u);
r5=LD(u32,4,(8u+r5),6113116u);
{u32 x=r5,y=(LD(u32,4,(40u+r1),6113119u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r2+(r5<<0)),6113125u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(247u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r2,6113135u);
if(zf)goto L5d477a;
L5d4774:steps+=2;
ST(u8,1,(0u+r6+(r0<<0)),((r1>>0)&255u),6113140u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5d477a:steps+=2;
{u32 x=((r1>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4783;
L5d477f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6113104u;goto out_flags;}goto L5d4750;}
L5d4783:steps+=6;
ST(u8,1,(0u+r6+(r0<<0)),0u,6113155u);
{u32 x=LD(u32,4,r4,6113159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6113160u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6113161u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6113162u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6113163u);r4+=16;goto out;}
L5d478e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6113155u;goto out_flags;}goto L5d4783;}
L5d4792:steps+=6;
{u32 x=LD(u32,4,r4,6113170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6113171u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6113172u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6113175u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6113176u);r4+=16;goto out;}
L5d479b:steps+=7;
r0=LD(u32,4,(8u+r7),6113179u);
r1=LD(u32,4,(12u+r4),6113182u);
r2=LD(u32,4,(8u+r4),6113186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6113190u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6113191u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6113192u);r4=p;}
{u32 t=6901296u,p=r4-4;ST(u32,4,p,6113198u,6113193u);r4=p;pc=t;goto out;}
L5d47ae:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6113201u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6113202u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d47c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6113216u:goto L5d47c0;
case 6113226u:goto L5d47ca;
case 6113242u:goto L5d47da;
case 6113251u:goto L5d47e3;
default:goto out_flags;}
L5d47c0:steps+=4;
r1=LD(u32,4,(4u+r4),6113216u);
r0=LD(u32,4,(0u+r1),6113220u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d47da;
L5d47ca:steps+=6;
r1=LD(u32,4,(4u+r1),6113226u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(44u+r0),6113231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r0=r2;
{pc=LD(u32,4,r4,6113239u);r4+=8;goto out;}
L5d47da:steps+=3;
r0=LD(u32,4,(8u+r1),6113242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6113245u);r4=p;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,6113251u,6113246u);r4=p;pc=t;goto out;}
L5d47e3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6113254u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d47f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6113264u:goto L5d47f0;
case 6113294u:goto L5d480e;
case 6113311u:goto L5d481f;
case 6113324u:goto L5d482c;
case 6113344u:goto L5d4840;
case 6113348u:goto L5d4844;
case 6113353u:goto L5d4849;
case 6113357u:goto L5d484d;
case 6113366u:goto L5d4856;
case 6113376u:goto L5d4860;
case 6113387u:goto L5d486b;
case 6113391u:goto L5d486f;
case 6113396u:goto L5d4874;
case 6113406u:goto L5d487e;
case 6113410u:goto L5d4882;
case 6113415u:goto L5d4887;
case 6113420u:goto L5d488c;
case 6113425u:goto L5d4891;
case 6113431u:goto L5d4897;
case 6113440u:goto L5d48a0;
case 6113447u:goto L5d48a7;
case 6113452u:goto L5d48ac;
case 6113457u:goto L5d48b1;
case 6113483u:goto L5d48cb;
case 6113498u:goto L5d48da;
case 6113504u:goto L5d48e0;
case 6113509u:goto L5d48e5;
case 6113512u:goto L5d48e8;
case 6113524u:goto L5d48f4;
case 6113535u:goto L5d48ff;
case 6113541u:goto L5d4905;
case 6113546u:goto L5d490a;
case 6113549u:goto L5d490d;
case 6113564u:goto L5d491c;
case 6113582u:goto L5d492e;
case 6113591u:goto L5d4937;
case 6113600u:goto L5d4940;
case 6113614u:goto L5d494e;
case 6113619u:goto L5d4953;
case 6113622u:goto L5d4956;
case 6113638u:goto L5d4966;
case 6113644u:goto L5d496c;
case 6113648u:goto L5d4970;
case 6113656u:goto L5d4978;
case 6113666u:goto L5d4982;
case 6113670u:goto L5d4986;
case 6113675u:goto L5d498b;
case 6113679u:goto L5d498f;
case 6113688u:goto L5d4998;
case 6113697u:goto L5d49a1;
case 6113701u:goto L5d49a5;
case 6113719u:goto L5d49b7;
case 6113724u:goto L5d49bc;
case 6113742u:goto L5d49ce;
case 6113751u:goto L5d49d7;
case 6113760u:goto L5d49e0;
case 6113765u:goto L5d49e5;
case 6113771u:goto L5d49eb;
case 6113776u:goto L5d49f0;
case 6113779u:goto L5d49f3;
case 6113782u:goto L5d49f6;
case 6113796u:goto L5d4a04;
case 6113798u:goto L5d4a06;
case 6113807u:goto L5d4a0f;
case 6113812u:goto L5d4a14;
case 6113816u:goto L5d4a18;
case 6113822u:goto L5d4a1e;
case 6113827u:goto L5d4a23;
case 6113830u:goto L5d4a26;
case 6113840u:goto L5d4a30;
case 6113852u:goto L5d4a3c;
case 6113861u:goto L5d4a45;
case 6113870u:goto L5d4a4e;
case 6113896u:goto L5d4a68;
case 6113903u:goto L5d4a6f;
case 6113906u:goto L5d4a72;
case 6113953u:goto L5d4aa1;
case 6113962u:goto L5d4aaa;
case 6113977u:goto L5d4ab9;
case 6113988u:goto L5d4ac4;
default:goto out_flags;}
L5d47f0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6113264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6113273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6113274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6113275u);r4=p;}
r7=r0;
r0=LD(u32,4,(8u+r5),6113278u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(24u+r0),6113284u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6113288u);
if(!zf)goto L5d481f;
L5d480e:steps+=6;
r0=LD(u32,4,(4u+r7),6113294u);
r6=LD(u32,4,(0u+r0),6113297u);
r3=r7;
ST(u32,4,(32u+r4),r3,6113301u);
ST(u32,4,(36u+r4),r6,6113305u);
goto L5d4860;
L5d481f:steps+=4;
r1=(40u+r4);
r3=(4u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6113318u);r4=p;}
{u32 t=6114896u,p=r4-4;ST(u32,4,p,6113324u,6113319u);r4=p;pc=t;goto out;}
L5d482c:steps+=7;
r1=LD(u32,4,(0u+r0),6113324u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),6113328u);
r6=LD(u32,4,(4u+r7),6113331u);
ST(u32,4,(32u+r4),r1,6113334u);
ST(u32,4,(36u+r4),r3,6113338u);
if(zf)goto L5d4844;
L5d4840:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4849;
L5d4844:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6113353u,6113348u);r4=p;pc=t;goto out;}
L5d4849:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4856;
L5d484d:steps+=2;
r6=(32u+r4);
{u32 t=6116672u,p=r4-4;ST(u32,4,p,6113366u,6113361u);r4=p;pc=t;goto out;}
L5d4856:steps+=3;
r6=LD(u32,4,(36u+r4),6113366u);
r3=LD(u32,4,(32u+r4),6113370u);
r7=r7;
L5d4860:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),6113378u);
ST(u32,4,(44u+r4),r2,6113381u);
if(zf)goto L5d486f;
L5d486b:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4874;
L5d486f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6113396u,6113391u);r4=p;pc=t;goto out;}
L5d4874:steps+=2;
{u32 x=r6,y=(LD(u32,4,(44u+r4),6113396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4ac4;
L5d487e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4887;
L5d4882:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6113415u,6113410u);r4=p;pc=t;goto out;}
L5d4887:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6113415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4891;
L5d488c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6113425u,6113420u);r4=p;pc=t;goto out;}
L5d4891:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6113425u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d48a0;
L5d4897:steps+=3;
r0=LD(u32,4,(16u+r6),6113431u);
ST(u32,4,(24u+r4),r0,6113434u);
goto L5d48a7;
L5d48a0:steps+=2;
r1=(16u+r6);
ST(u32,4,(24u+r4),r1,6113443u);
L5d48a7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6113447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d48b1;
L5d48ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6113457u,6113452u);r4=p;pc=t;goto out;}
L5d48b1:steps+=9;
r3=LD(u32,4,(8u+r5),6113457u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6113460u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6113466u);r4=p;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6113470u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(28u+r4),42u,6113473u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,6113483u,6113478u);r4=p;pc=t;goto out;}
L5d48cb:steps+=4;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6113488u);
if(zf)goto L5d498f;
L5d48da:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6113498u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d48e5;
L5d48e0:steps+=2;
r0=LD(u32,4,(4u+r3),6113504u);
goto L5d48e8;
L5d48e5:steps+=1;
r0=(4u+r3);
L5d48e8:steps+=5;
r1=LD(u32,4,(24u+r4),6113512u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6113516u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6113517u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6113518u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,6113524u,6113519u);r4=p;pc=t;goto out;}
L5d48f4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d498f;
L5d48ff:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6113535u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d490a;
L5d4905:steps+=2;
r0=LD(u32,4,(4u+r3),6113541u);
goto L5d490d;
L5d490a:steps+=1;
r0=(4u+r3);
L5d490d:steps+=3;
{u32 x=LD(u8,1,(1u+r0+(r7<<0)),6113549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r0+(r7<<0));
if(zf)goto L5d49a5;
L5d491c:steps+=6;
r7=7360872u;
r6=r0;
r1=3u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6113578u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6113578u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L5d49a1;
L5d492e:steps+=3;
r6=LD(u32,4,(24u+r4),6113582u);
r0=r6;
r2=(1u+r0);
L5d4937:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6113591u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6113591u;goto out_flags;}goto L5d4937;}
L5d4940:steps+=5;
r1=LD(u32,4,(8u+r5),6113600u);
r1=LD(u32,4,(52u+r1),6113603u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r3),6113608u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d4953;
L5d494e:steps+=2;
r3=LD(u32,4,(4u+r3),6113614u);
goto L5d4956;
L5d4953:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d4956:steps+=5;
r2=LD(u32,4,(28u+r4),6113622u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(1u+r0+(r6<<0));
r0=(1u+r3+(r2<<0));
L5d4966:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6113638u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6113640u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4986;
L5d496c:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4982;
L5d4970:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6113648u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),6113651u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4986;
L5d4978:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6113638u;goto out_flags;}goto L5d4966;}
L5d4982:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5d498b;
L5d4986:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5d498b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d49a1;
L5d498f:steps+=2;
r6=(32u+r4);
{u32 t=6116672u,p=r4-4;ST(u32,4,p,6113688u,6113683u);r4=p;pc=t;goto out;}
L5d4998:steps+=2;
r7=LD(u32,4,(20u+r4),6113688u);
{if(steps>=X->end){pc=6113366u;goto out_flags;}goto L5d4856;}
L5d49a1:steps+=1;
r6=LD(u32,4,(36u+r4),6113697u);
L5d49a5:steps+=5;
r3=LD(u32,4,(12u+r5),6113701u);
r2=LD(u32,4,(32u+r4),6113704u);
ST(u32,4,(0u+r3),0u,6113708u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),6113714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d49bc;
L5d49b7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6113724u,6113719u);r4=p;pc=t;goto out;}
L5d49bc:steps+=5;
r0=(16u+r4);
r7=(44u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6113731u);r4=p;}
ST(u8,1,(20u+r4),92u,6113732u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,6113742u,6113737u);r4=p;pc=t;goto out;}
L5d49ce:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6113745u);
if(!zf)goto L5d4a06;
L5d49d7:steps+=3;
r1=LD(u32,4,(32u+r4),6113751u);
{u32 x=r6,y=(LD(u32,4,(4u+r1),6113755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d49e5;
L5d49e0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6113765u,6113760u);r4=p;pc=t;goto out;}
L5d49e5:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6113765u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d49f0;
L5d49eb:steps+=2;
r1=LD(u32,4,(4u+r7),6113771u);
goto L5d49f3;
L5d49f0:steps+=1;
r1=(4u+r7);
L5d49f3:steps+=1;
r2=(44u+r3);
L5d49f6:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6113782u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6113784u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6113782u;goto out_flags;}goto L5d49f6;}
L5d4a04:steps+=1;
goto L5d4a3c;
L5d4a06:steps+=3;
r2=LD(u32,4,(32u+r4),6113798u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),6113802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4a18;
L5d4a0f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6113812u,6113807u);r4=p;pc=t;goto out;}
L5d4a14:steps+=1;
r0=LD(u32,4,(20u+r4),6113812u);
L5d4a18:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6113816u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d4a23;
L5d4a1e:steps+=2;
r7=LD(u32,4,(4u+r7),6113822u);
goto L5d4a26;
L5d4a23:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5d4a26:steps+=4;
r0=(1u+r7+(r0<<0));
r2=(44u+r3);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}

L5d4a30:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6113840u)))<<0)&255u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),6113842u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6113840u;goto out_flags;}goto L5d4a30;}
L5d4a3c:steps+=3;
r7=LD(u32,4,(24u+r4),6113852u);
r0=r7;
r2=(1u+r0);
L5d4a45:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6113861u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6113861u;goto out_flags;}goto L5d4a45;}
L5d4a4e:steps+=9;
r1=LD(u32,4,(8u+r5),6113870u);
r1=LD(u32,4,(52u+r1),6113873u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6113880u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,6113884u);r4=p;}
r2=(1u+r0+(r7<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6113890u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6113896u,6113891u);r4=p;pc=t;goto out;}
L5d4a68:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4a72;
L5d4a6f:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6113903u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6113903u);}
L5d4a72:steps+=16;
r0=LD(u32,4,(84u+r6),6113906u);
ST(u32,4,(32u+r3),r0,6113909u);
r1=LD(u32,4,(72u+r6),6113912u);
ST(u32,4,(4u+r3),r1,6113915u);
r2=LD(u32,4,(76u+r6),6113918u);
ST(u32,4,(8u+r3),r2,6113921u);
r0=LD(u32,4,(72u+r6),6113924u);
ST(u32,4,(20u+r3),r0,6113927u);
r1=LD(u32,4,(76u+r6),6113930u);
ST(u32,4,(24u+r3),r1,6113933u);
r2=LD(u32,4,(72u+r6),6113936u);
ST(u32,4,(12u+r3),r2,6113939u);
r0=LD(u32,4,(76u+r6),6113942u);
ST(u32,4,(16u+r3),r0,6113945u);
r0=r7;
r2=(1u+r0);
L5d4aa1:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6113953u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6113953u;goto out_flags;}goto L5d4aa1;}
L5d4aaa:steps+=6;
r1=LD(u32,4,(8u+r5),6113962u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6113967u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6113968u);r4=p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6113977u,6113972u);r4=p;pc=t;goto out;}
L5d4ab9:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6113979u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6113980u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6113981u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6113984u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6113985u);r4+=12;goto out;}
L5d4ac4:steps+=7;
{u32 x=LD(u32,4,r4,6113988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6113989u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6113992u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6113995u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6113996u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6114000u:goto L5d4ad0;
case 6114047u:goto L5d4aff;
case 6114056u:goto L5d4b08;
case 6114083u:goto L5d4b23;
case 6114095u:goto L5d4b2f;
case 6114112u:goto L5d4b40;
case 6114121u:goto L5d4b49;
case 6114139u:goto L5d4b5b;
case 6114154u:goto L5d4b6a;
case 6114158u:goto L5d4b6e;
case 6114162u:goto L5d4b72;
case 6114168u:goto L5d4b78;
case 6114173u:goto L5d4b7d;
case 6114176u:goto L5d4b80;
case 6114184u:goto L5d4b88;
case 6114191u:goto L5d4b8f;
case 6114196u:goto L5d4b94;
case 6114199u:goto L5d4b97;
case 6114217u:goto L5d4ba9;
default:goto out_flags;}
L5d4ad0:steps+=13;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6114006u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6114013u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6114020u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6114021u);r4=p;}
r5=LD(u32,4,(276u+r4),6114022u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6114029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6114030u);r4=p;}
r7=LD(u32,4,(280u+r4),6114031u);
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6114038u);r4=p;}
r3=r1;
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6114047u,6114042u);r4=p;pc=t;goto out;}
L5d4aff:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4b23;
L5d4b08:steps+=8;
ST(u32,4,(24u+r0),r6,6114056u);
r1=15u;
ST(u32,4,(28u+r0),r1,6114064u);
ST(u8,1,(8u+r0),0u,6114067u);
ST(u32,4,(52u+r0),r6,6114071u);
ST(u32,4,(56u+r0),r1,6114074u);
ST(u8,1,(36u+r0),0u,6114077u);
r6=r0;
L5d4b23:steps+=4;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6114087u);r4=p;}
r1=r7;
{u32 t=6111888u,p=r4-4;ST(u32,4,p,6114095u,6114090u);r4=p;pc=t;goto out;}
L5d4b2f:steps+=4;
r0=(20u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r4=(0u+r4);
L5d4b40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6114112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6114112u;goto out_flags;}goto L5d4b40;}
L5d4b49:steps+=7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6114123u);r4=p;}
r1=(20u+r4);
r7=(32u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6114131u);r4=p;}
r1=r7;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6114139u,6114134u);r4=p;pc=t;goto out;}
L5d4b5b:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6114139u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6114140u);r4=p;}
r0=r3;
ST(u32,4,(0u+r6),4294967295u,6114143u);
{u32 t=6113264u,p=r4-4;ST(u32,4,p,6114154u,6114149u);r4=p;pc=t;goto out;}
L5d4b6a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4b72;
L5d4b6e:steps+=2;
r0=r6;
goto L5d4b97;
L5d4b72:steps+=2;
{u32 x=LD(u32,4,(24u+r7),6114162u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d4b7d;
L5d4b78:steps+=2;
r7=LD(u32,4,(4u+r7),6114168u);
goto L5d4b80;
L5d4b7d:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5d4b80:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6114176u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6114177u);r4=p;}
{u32 t=LD(u32,4,(7229664u),6114178u),p=r4-4;ST(u32,4,p,6114184u,6114178u);r4=p;pc=t;goto out;}
L5d4b88:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,6114187u);
if(!zf){if(steps>=X->end){pc=6114158u;goto out_flags;}goto L5d4b6e;}
L5d4b8f:steps+=1;
{u32 t=6114240u,p=r4-4;ST(u32,4,p,6114196u,6114191u);r4=p;pc=t;goto out;}
L5d4b94:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5d4b97:steps+=7;
r1=LD(u32,4,(272u+r4),6114199u);
{u32 x=LD(u32,4,r4,6114206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6114207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6114208u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6114209u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6114217u,6114212u);r4=p;pc=t;goto out;}
L5d4ba9:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6114223u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6114240u:goto L5d4bc0;
case 6114246u:goto L5d4bc6;
case 6114255u:goto L5d4bcf;
case 6114258u:goto L5d4bd2;
case 6114280u:goto L5d4be8;
case 6114289u:goto L5d4bf1;
case 6114292u:goto L5d4bf4;
case 6114311u:goto L5d4c07;
default:goto out_flags;}
L5d4bc0:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6114240u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d4bd2;
L5d4bc6:steps+=3;
r0=LD(u32,4,(36u+r6),6114246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6114249u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6114255u,6114250u);r4=p;pc=t;goto out;}
L5d4bcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d4bd2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6114258u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r6),15u,6114261u);
ST(u32,4,(52u+r6),r3,6114268u);
ST(u8,1,(36u+r6),((r3>>0)&255u),6114271u);
{u32 x=LD(u32,4,(28u+r6),6114274u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d4bf4;
L5d4be8:steps+=3;
r1=LD(u32,4,(8u+r6),6114280u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6114283u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6114289u,6114284u);r4=p;pc=t;goto out;}
L5d4bf1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d4bf4:steps+=5;
ST(u32,4,(28u+r6),15u,6114292u);
ST(u32,4,(24u+r6),r3,6114299u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6114302u);r4=p;}
ST(u8,1,(8u+r6),((r3>>0)&255u),6114303u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6114311u,6114306u);r4=p;pc=t;goto out;}
L5d4c07:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,6114316u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6114317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6114320u:goto L5d4c10;
case 6114334u:goto L5d4c1e;
case 6114346u:goto L5d4c2a;
case 6114350u:goto L5d4c2e;
case 6114360u:goto L5d4c38;
case 6114366u:goto L5d4c3e;
case 6114371u:goto L5d4c43;
case 6114374u:goto L5d4c46;
case 6114382u:goto L5d4c4e;
case 6114399u:goto L5d4c5f;
default:goto out_flags;}
L5d4c10:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6114320u);r4=p;}
r6=LD(u32,4,(8u+r4),6114321u);
r2=LD(u32,4,(0u+r6),6114325u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!zf)goto L5d4c5f;
L5d4c1e:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6114334u);r4=p;}
r7=LD(u32,4,(16u+r4),6114335u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6114339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6114340u);r4=p;}
{u32 t=6113264u,p=r4-4;ST(u32,4,p,6114346u,6114341u);r4=p;pc=t;goto out;}
L5d4c2a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4c38;
L5d4c2e:steps+=4;
{u32 x=LD(u32,4,r4,6114350u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6114356u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6114357u);r4+=12;goto out;}
L5d4c38:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6114360u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d4c43;
L5d4c3e:steps+=2;
r0=LD(u32,4,(36u+r6),6114366u);
goto L5d4c46;
L5d4c43:steps+=1;
r0=(36u+r6);
L5d4c46:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6114374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6114375u);r4=p;}
{u32 t=LD(u32,4,(7229664u),6114376u),p=r4-4;ST(u32,4,p,6114382u,6114376u);r4=p;pc=t;goto out;}
L5d4c4e:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),r0,6114390u);
{u32 x=LD(u32,4,r4,6114392u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6114393u);r4+=4;r6=x;}
r0=r1;
{pc=LD(u32,4,r4,6114396u);r4+=12;goto out;}
L5d4c5f:steps+=3;
{u32 x=LD(u32,4,r4,6114399u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),r2,6114400u);
{pc=LD(u32,4,(7229756u),6114404u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6114416u:goto L5d4c70;
case 6114428u:goto L5d4c7c;
case 6114435u:goto L5d4c83;
case 6114440u:goto L5d4c88;
default:goto out_flags;}
L5d4c70:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6114416u);r4=p;}
r6=LD(u32,4,(8u+r4),6114417u);
r0=LD(u32,4,(0u+r6),6114421u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4c83;
L5d4c7c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6114428u);r4=p;}
{u32 t=LD(u32,4,(7229760u),6114429u),p=r4-4;ST(u32,4,p,6114435u,6114429u);r4=p;pc=t;goto out;}
L5d4c83:steps+=1;
{u32 t=6114240u,p=r4-4;ST(u32,4,p,6114440u,6114435u);r4=p;pc=t;goto out;}
L5d4c88:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,6114445u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6114446u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6114464u:goto L5d4ca0;
case 6114475u:goto L5d4cab;
case 6114480u:goto L5d4cb0;
case 6114485u:goto L5d4cb5;
case 6114490u:goto L5d4cba;
default:goto out_flags;}
L5d4ca0:steps+=5;
r0=LD(u32,4,(4u+r7),6114464u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6114467u);r4=p;}
r6=LD(u32,4,(4u+r0),6114468u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4cb0;
L5d4cab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6114480u,6114475u);r4=p;pc=t;goto out;}
L5d4cb0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6114480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4cba;
L5d4cb5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6114490u,6114485u);r4=p;pc=t;goto out;}
L5d4cba:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,6114493u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6114494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6114496u:goto L5d4cc0;
case 6114514u:goto L5d4cd2;
case 6114523u:goto L5d4cdb;
default:goto out_flags;}
L5d4cc0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6114496u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6114497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6114498u);r4=p;}
r7=LD(u32,4,(4u+r3),6114499u);
r0=LD(u32,4,(4u+r7),6114502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6114505u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6114506u);r4=p;}
r6=r1;
{u32 t=6115776u,p=r4-4;ST(u32,4,p,6114514u,6114509u);r4=p;pc=t;goto out;}
L5d4cd2:steps+=3;
r1=r3;
r6=r0;
{u32 t=6115840u,p=r4-4;ST(u32,4,p,6114523u,6114518u);r4=p;pc=t;goto out;}
L5d4cdb:steps+=7;
ST(u32,4,(4u+r7),r6,6114523u);
r1=LD(u32,4,(4u+r6),6114526u);
{u32 x=LD(u32,4,r4,6114529u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,6114530u);
{u32 x=LD(u32,4,r4,6114532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6114533u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6114534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6114544u:goto L5d4cf0;
case 6114578u:goto L5d4d12;
case 6114608u:goto L5d4d30;
case 6114616u:goto L5d4d38;
case 6114629u:goto L5d4d45;
case 6114634u:goto L5d4d4a;
case 6114637u:goto L5d4d4d;
case 6114649u:goto L5d4d59;
case 6114651u:goto L5d4d5b;
case 6114657u:goto L5d4d61;
case 6114659u:goto L5d4d63;
case 6114669u:goto L5d4d6d;
case 6114671u:goto L5d4d6f;
case 6114683u:goto L5d4d7b;
case 6114690u:goto L5d4d82;
case 6114694u:goto L5d4d86;
case 6114699u:goto L5d4d8b;
case 6114706u:goto L5d4d92;
case 6114708u:goto L5d4d94;
case 6114719u:goto L5d4d9f;
case 6114723u:goto L5d4da3;
case 6114726u:goto L5d4da6;
case 6114732u:goto L5d4dac;
case 6114740u:goto L5d4db4;
case 6114754u:goto L5d4dc2;
case 6114761u:goto L5d4dc9;
case 6114768u:goto L5d4dd0;
case 6114780u:goto L5d4ddc;
case 6114805u:goto L5d4df5;
case 6114814u:goto L5d4dfe;
case 6114818u:goto L5d4e02;
case 6114834u:goto L5d4e12;
case 6114839u:goto L5d4e17;
case 6114842u:goto L5d4e1a;
case 6114855u:goto L5d4e27;
case 6114859u:goto L5d4e2b;
case 6114871u:goto L5d4e37;
default:goto out_flags;}
L5d4cf0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6114547u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6114548u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6114549u);r4=p;}
r7=LD(u32,4,(48u+r4),6114550u);
r0=LD(u32,4,(4u+r7),6114554u);
r6=LD(u32,4,(4u+r0),6114557u);
{u32 x=LD(u8,1,(89u+r6),6114560u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6114568u);
if(!zf)goto L5d4db4;
L5d4d12:steps+=7;
r2=LD(u32,4,(52u+r4),6114578u);
r0=LD(u32,4,(20u+r2),6114582u);
r1=LD(u32,4,(24u+r2),6114585u);
ST(u32,4,(24u+r4),r0,6114588u);
ST(u32,4,(20u+r4),r0,6114592u);
ST(u32,4,(28u+r4),r1,6114596u);
goto L5d4d38;
L5d4d30:steps+=2;
r2=LD(u32,4,(52u+r4),6114608u);
r0=LD(u32,4,(20u+r4),6114612u);
L5d4d38:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6114616u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),6114620u);
ST(u32,4,(32u+r4),r6,6114623u);
if(cf)goto L5d4d4a;
L5d4d45:steps+=2;
r1=LD(u32,4,(16u+r6),6114629u);
goto L5d4d4d;
L5d4d4a:steps+=1;
r1=(16u+r6);
L5d4d4d:steps+=4;
r5=LD(u32,4,(24u+r4),6114637u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6114643u);
if(!cf)goto L5d4d5b;
L5d4d59:steps+=1;
r5=r0;
L5d4d5b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L5d4d63;
L5d4d61:steps+=1;
r1=r7;
L5d4d63:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6114659u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L5d4d6f;
L5d4d6d:steps+=1;
r0=LD(u32,4,(0u+r0),6114669u);
L5d4d6f:steps+=5;
r2=LD(u32,4,(12u+r4),6114671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6114675u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6114676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6114677u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6114683u,6114678u);r4=p;pc=t;goto out;}
L5d4d7b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4d94;
L5d4d82:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d4d8b;
L5d4d86:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5d4d92;
L5d4d8b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L5d4d92:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5d4d94:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6114713u);
if(zf)goto L5d4da3;
L5d4d9f:steps+=2;
r6=LD(u32,4,(0u+r6),6114719u);
goto L5d4da6;
L5d4da3:steps+=1;
r6=LD(u32,4,(8u+r6),6114723u);
L5d4da6:steps+=2;
{u32 x=LD(u8,1,(89u+r6),6114726u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6114608u;goto out_flags;}goto L5d4d30;}
L5d4dac:steps+=2;
r5=LD(u32,4,(32u+r4),6114732u);
r7=LD(u32,4,(48u+r4),6114736u);
L5d4db4:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,6114744u);
ST(u32,4,(32u+r4),r7,6114748u);
if(zf)goto L5d4e02;
L5d4dc2:steps+=3;
r0=LD(u32,4,(4u+r7),6114754u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6114757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d4df5;
L5d4dc9:steps+=3;
r1=LD(u32,4,(52u+r4),6114761u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6114765u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6114766u);r4=p;}
L5d4dd0:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6114774u);r4=p;}
{u32 t=6115216u,p=r4-4;ST(u32,4,p,6114780u,6114775u);r4=p;pc=t;goto out;}
L5d4ddc:steps+=11;
r1=LD(u32,4,(0u+r0),6114780u);
r2=LD(u32,4,(4u+r0),6114782u);
ST(u32,4,(0u+r3),r1,6114785u);
ST(u32,4,(4u+r3),r2,6114787u);
ST(u8,1,(8u+r3),1u,6114790u);
r0=r3;
{u32 x=LD(u32,4,r4,6114796u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6114797u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6114798u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6114802u);r4+=12;goto out;}
L5d4df5:steps+=2;
r6=(32u+r4);
{u32 t=6117648u,p=r4-4;ST(u32,4,p,6114814u,6114809u);r4=p;pc=t;goto out;}
L5d4dfe:steps+=1;
r6=LD(u32,4,(36u+r4),6114814u);
L5d4e02:steps+=5;
r7=LD(u32,4,(52u+r4),6114818u);
{u32 x=LD(u32,4,(24u+r7),6114822u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6114826u);
r1=(12u+r6);
if(cf)goto L5d4e17;
L5d4e12:steps+=2;
r0=LD(u32,4,(4u+r7),6114834u);
goto L5d4e1a;
L5d4e17:steps+=1;
r0=(4u+r7);
L5d4e1a:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6114842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6114843u);r4=p;}
r0=LD(u32,4,(20u+r1),6114844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6114847u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6114848u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6114855u,6114850u);r4=p;pc=t;goto out;}
L5d4e27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d4e37;
L5d4e2b:steps+=5;
r1=LD(u32,4,(16u+r4),6114859u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6114863u);r4=p;}
r7=LD(u32,4,(52u+r4),6114864u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6114868u);r4=p;}
{if(steps>=X->end){pc=6114768u;goto out_flags;}goto L5d4dd0;}
L5d4e37:steps+=10;
r0=LD(u32,4,(32u+r4),6114871u);
{u32 x=LD(u32,4,r4,6114875u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6114876u);
{u32 x=LD(u32,4,r4,6114879u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,6114880u);
ST(u8,1,(8u+r3),0u,6114882u);
r0=r3;
{u32 x=LD(u32,4,r4,6114888u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6114892u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6114896u:goto L5d4e50;
case 6114914u:goto L5d4e62;
case 6114924u:goto L5d4e6c;
case 6114929u:goto L5d4e71;
case 6114938u:goto L5d4e7a;
case 6114947u:goto L5d4e83;
case 6114952u:goto L5d4e88;
case 6114955u:goto L5d4e8b;
case 6114970u:goto L5d4e9a;
case 6114974u:goto L5d4e9e;
case 6114980u:goto L5d4ea4;
case 6114995u:goto L5d4eb3;
default:goto out_flags;}
L5d4e50:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6114899u);r4=p;}
r5=LD(u32,4,(24u+r4),6114900u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6114904u);r4=p;}
r1=r3;
r0=r7;
{u32 t=6116208u,p=r4-4;ST(u32,4,p,6114914u,6114909u);r4=p;pc=t;goto out;}
L5d4e62:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(12u+r4),r6,6114918u);
if(!zf)goto L5d4e71;
L5d4e6c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6114929u,6114924u);r4=p;pc=t;goto out;}
L5d4e71:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6114929u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,6114932u);
if(zf)goto L5d4ea4;
L5d4e7a:steps+=3;
{u32 x=LD(u32,4,(36u+r6),6114938u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),6114942u);
if(cf)goto L5d4e88;
L5d4e83:steps+=2;
r6=LD(u32,4,(16u+r6),6114947u);
goto L5d4e8b;
L5d4e88:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5d4e8b:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6114955u);r4=p;}
r0=LD(u32,4,(20u+r3),6114956u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6114959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6114960u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6114961u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6114970u,6114965u);r4=p;pc=t;goto out;}
L5d4e9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d4ea4;
L5d4e9e:steps+=2;
r0=(8u+r4);
goto L5d4eb3;
L5d4ea4:steps+=4;
r1=LD(u32,4,(4u+r7),6114980u);
ST(u32,4,(20u+r4),r1,6114983u);
ST(u32,4,(16u+r4),r7,6114987u);
r0=(16u+r4);
L5d4eb3:steps+=9;
r2=LD(u32,4,(0u+r0),6114995u);
r0=LD(u32,4,(4u+r0),6114997u);
ST(u32,4,(4u+r5),r0,6115000u);
{u32 x=LD(u32,4,r4,6115003u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,6115004u);
r0=r5;
{u32 x=LD(u32,4,r4,6115009u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6115013u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6115024u:goto L5d4ed0;
case 6115092u:goto L5d4f14;
case 6115129u:goto L5d4f39;
default:goto out_flags;}
L5d4ed0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6115024u);r4=p;}
{u32 x=7066280u,p=r4-4;ST(u32,4,p,x,6115026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6115031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115037u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6115038u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6115039u);r4=p;}
r0=LD(u32,4,(7721152u),6115040u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115047u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6115052u);
r6=LD(u32,4,(28u+r4),6115058u);
r0=LD(u32,4,(32u+r4),6115062u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6115068u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6115070u);r4=p;}
ST(u32,4,(24u+r6),15u,6115071u);
ST(u32,4,(20u+r6),r3,6115078u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115081u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6115084u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6115092u,6115087u);r4=p;pc=t;goto out;}
L5d4f14:steps+=12;
ST(u32,4,(20u+r4),r3,6115092u);
r1=LD(u32,4,(0u+r7),6115096u);
ST(u32,4,(28u+r6),r1,6115098u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6115101u);r4=p;}
r1=(32u+r6);
r0=(4u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6115109u);r4=p;}
ST(u32,4,(24u+r1),15u,6115110u);
ST(u32,4,(20u+r1),r3,6115117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115120u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6115121u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6115129u,6115124u);r4=p;pc=t;goto out;}
L5d4f39:steps+=16;
r2=LD(u32,4,(32u+r7),6115129u);
ST(u32,4,(60u+r6),r2,6115132u);
r0=LD(u32,4,(36u+r7),6115135u);
ST(u32,4,(64u+r6),r0,6115138u);
r1=LD(u32,4,(40u+r7),6115141u);
ST(u32,4,(68u+r6),r1,6115144u);
r2=LD(u32,4,(44u+r7),6115147u);
ST(u32,4,(72u+r6),r2,6115150u);
r0=r6;
r1=LD(u32,4,(12u+r4),6115155u);
ST(u32,4,(0u+X->fs),r1,6115159u);
{u32 x=LD(u32,4,r4,6115166u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6115167u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6115168u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6115172u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6115184u:goto L5d4f70;
case 6115194u:goto L5d4f7a;
case 6115198u:goto L5d4f7e;
case 6115200u:goto L5d4f80;
case 6115207u:goto L5d4f87;
case 6115209u:goto L5d4f89;
default:goto out_flags;}
L5d4f70:steps+=2;
r1=1u;
{u32 t=6647008u,p=r4-4;ST(u32,4,p,6115194u,6115189u);r4=p;pc=t;goto out;}
L5d4f7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4f80;
L5d4f7e:steps+=1;
ST(u32,4,(0u+r0),r0,6115198u);
L5d4f80:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d4f89;
L5d4f87:steps+=1;
ST(u32,4,(0u+r1),r0,6115207u);
L5d4f89:steps+=1;
{pc=LD(u32,4,r4,6115209u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d4f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6115216u:goto L5d4f90;
case 6115265u:goto L5d4fc1;
case 6115300u:goto L5d4fe4;
case 6115318u:goto L5d4ff6;
case 6115341u:goto L5d500d;
case 6115357u:goto L5d501d;
case 6115374u:goto L5d502e;
case 6115390u:goto L5d503e;
case 6115397u:goto L5d5045;
case 6115406u:goto L5d504e;
case 6115410u:goto L5d5052;
case 6115421u:goto L5d505d;
case 6115424u:goto L5d5060;
case 6115442u:goto L5d5072;
case 6115451u:goto L5d507b;
case 6115460u:goto L5d5084;
case 6115485u:goto L5d509d;
case 6115490u:goto L5d50a2;
case 6115498u:goto L5d50aa;
case 6115526u:goto L5d50c6;
case 6115528u:goto L5d50c8;
case 6115536u:goto L5d50d0;
case 6115558u:goto L5d50e6;
case 6115562u:goto L5d50ea;
case 6115570u:goto L5d50f2;
case 6115608u:goto L5d5118;
case 6115611u:goto L5d511b;
case 6115625u:goto L5d5129;
case 6115630u:goto L5d512e;
case 6115637u:goto L5d5135;
case 6115641u:goto L5d5139;
case 6115644u:goto L5d513c;
case 6115649u:goto L5d5141;
case 6115665u:goto L5d5151;
default:goto out_flags;}
L5d4f90:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6115216u);r4=p;}
{u32 x=7088088u,p=r4-4;ST(u32,4,p,x,6115218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6115223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115229u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6115233u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6115234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6115235u);r4=p;}
r0=LD(u32,4,(7721152u),6115236u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115243u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6115248u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6115256u),y=(56512726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d500d;
L5d4fc1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6115265u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6115269u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6115278u);
ST(u32,4,(48u+r4),r6,6115286u);
ST(u8,1,(32u+r4),0u,6115290u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6115300u,6115295u);r4=p;pc=t;goto out;}
L5d4fe4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115304u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6115309u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6115318u,6115313u);r4=p;pc=t;goto out;}
L5d4ff6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6115318u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6115327u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6115328u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6115341u,6115336u);r4=p;pc=t;goto out;}
L5d500d:steps+=7;
r2=LD(u32,4,(116u+r4),6115341u);
r0=LD(u32,4,(4u+r7),6115345u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6115348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115349u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6115350u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115351u);r4=p;}
{u32 t=6116512u,p=r4-4;ST(u32,4,p,6115357u,6115352u);r4=p;pc=t;goto out;}
L5d501d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6115359u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6115367u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6115367u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d503e;
L5d502e:steps+=6;
ST(u32,4,(4u+r0),r5,6115374u);
r0=LD(u32,4,(4u+r7),6115377u);
ST(u32,4,(0u+r0),r5,6115380u);
r1=LD(u32,4,(4u+r7),6115382u);
ST(u32,4,(8u+r1),r5,6115385u);
goto L5d5060;
L5d503e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6115390u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5052;
L5d5045:steps+=4;
ST(u32,4,(0u+r6),r5,6115397u);
r0=LD(u32,4,(4u+r7),6115399u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6115402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5060;
L5d504e:steps+=2;
ST(u32,4,(0u+r0),r5,6115406u);
goto L5d5060;
L5d5052:steps+=4;
ST(u32,4,(8u+r6),r5,6115410u);
r0=LD(u32,4,(4u+r7),6115413u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6115416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5060;
L5d505d:steps+=1;
ST(u32,4,(8u+r0),r5,6115421u);
L5d5060:steps+=5;
r2=LD(u32,4,(4u+r5),6115424u);
{u32 x=LD(u8,1,(88u+r2),6115427u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L5d5151;
L5d5072:steps+=4;
r1=LD(u32,4,(0u+r0),6115442u);
r2=LD(u32,4,(4u+r1),6115444u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6115447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d50c8;
L5d507b:steps+=3;
r2=LD(u32,4,(8u+r2),6115451u);
{u32 x=LD(u8,1,(88u+r2),6115454u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d509d;
L5d5084:steps+=8;
ST(u8,1,(88u+r1),((r3>>0)&255u),6115460u);
ST(u8,1,(88u+r2),((r3>>0)&255u),6115463u);
r2=LD(u32,4,(0u+r0),6115466u);
r1=LD(u32,4,(4u+r2),6115468u);
ST(u8,1,(88u+r1),0u,6115471u);
r2=LD(u32,4,(0u+r0),6115475u);
r6=LD(u32,4,(4u+r2),6115477u);
goto L5d5141;
L5d509d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6115485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d50aa;
L5d50a2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6115490u);r4=p;}
r6=r1;
{u32 t=6116352u,p=r4-4;ST(u32,4,p,6115498u,6115493u);r4=p;pc=t;goto out;}
L5d50aa:steps+=9;
r0=LD(u32,4,(4u+r6),6115498u);
ST(u8,1,(88u+r0),((r3>>0)&255u),6115501u);
r1=LD(u32,4,(4u+r6),6115504u);
r2=LD(u32,4,(4u+r1),6115507u);
ST(u8,1,(88u+r2),0u,6115510u);
r0=LD(u32,4,(4u+r6),6115514u);
r1=LD(u32,4,(4u+r0),6115517u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6115520u);r4=p;}
{u32 t=6116432u,p=r4-4;ST(u32,4,p,6115526u,6115521u);r4=p;pc=t;goto out;}
L5d50c6:steps+=1;
goto L5d5141;
L5d50c8:steps+=3;
r2=LD(u32,4,(0u+r2),6115528u);
{u32 x=LD(u8,1,(88u+r2),6115530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d50e6;
L5d50d0:steps+=8;
ST(u8,1,(88u+r1),((r3>>0)&255u),6115536u);
ST(u8,1,(88u+r2),((r3>>0)&255u),6115539u);
r2=LD(u32,4,(0u+r0),6115542u);
r1=LD(u32,4,(4u+r2),6115544u);
ST(u8,1,(88u+r1),0u,6115547u);
r2=LD(u32,4,(0u+r0),6115551u);
r6=LD(u32,4,(4u+r2),6115553u);
goto L5d5141;
L5d50e6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6115558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d50f2;
L5d50ea:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6115562u);r4=p;}
r6=r1;
{u32 t=6116432u,p=r4-4;ST(u32,4,p,6115570u,6115565u);r4=p;pc=t;goto out;}
L5d50f2:steps+=13;
r0=LD(u32,4,(4u+r6),6115570u);
ST(u8,1,(88u+r0),((r3>>0)&255u),6115573u);
r1=LD(u32,4,(4u+r6),6115576u);
r2=LD(u32,4,(4u+r1),6115579u);
ST(u8,1,(88u+r2),0u,6115582u);
r0=LD(u32,4,(4u+r6),6115586u);
r0=LD(u32,4,(4u+r0),6115589u);
r1=LD(u32,4,(8u+r0),6115592u);
r2=LD(u32,4,(0u+r1),6115595u);
ST(u32,4,(8u+r0),r2,6115597u);
r2=LD(u32,4,(0u+r1),6115600u);
{u32 x=LD(u8,1,(89u+r2),6115602u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d511b;
L5d5118:steps+=1;
ST(u32,4,(4u+r2),r0,6115608u);
L5d511b:steps+=5;
r2=LD(u32,4,(4u+r0),6115611u);
ST(u32,4,(4u+r1),r2,6115614u);
r2=LD(u32,4,(4u+r7),6115617u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6115620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d512e;
L5d5129:steps+=2;
ST(u32,4,(4u+r2),r1,6115625u);
goto L5d513c;
L5d512e:steps+=3;
r2=LD(u32,4,(4u+r0),6115630u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6115633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5139;
L5d5135:steps+=2;
ST(u32,4,(0u+r2),r1,6115637u);
goto L5d513c;
L5d5139:steps+=1;
ST(u32,4,(8u+r2),r1,6115641u);
L5d513c:steps+=2;
ST(u32,4,(0u+r1),r0,6115644u);
ST(u32,4,(4u+r0),r1,6115646u);
L5d5141:steps+=4;
r1=LD(u32,4,(4u+r6),6115649u);
{u32 x=LD(u8,1,(88u+r1),6115652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6115442u;goto out_flags;}goto L5d5072;}
L5d5151:steps+=14;
r2=LD(u32,4,(4u+r7),6115665u);
r0=LD(u32,4,(4u+r2),6115668u);
ST(u8,1,(88u+r0),((r3>>0)&255u),6115671u);
r0=LD(u32,4,(108u+r4),6115674u);
ST(u32,4,(4u+r0),r5,6115678u);
ST(u32,4,(0u+r0),r7,6115681u);
r1=LD(u32,4,(92u+r4),6115683u);
ST(u32,4,(0u+X->fs),r1,6115687u);
{u32 x=LD(u32,4,r4,6115694u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6115695u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6115696u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6115697u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6115701u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6115712u:goto L5d5180;
case 6115743u:goto L5d519f;
case 6115752u:goto L5d51a8;
default:goto out_flags;}
L5d5180:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6115712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6115721u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6115724u);
r1=LD(u32,4,(0u+r0),6115727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6115730u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6115731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6115732u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115737u);r4=p;}
{u32 t=6116000u,p=r4-4;ST(u32,4,p,6115743u,6115738u);r4=p;pc=t;goto out;}
L5d519f:steps+=3;
r1=LD(u32,4,(4u+r7),6115743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6115746u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6115752u,6115747u);r4=p;pc=t;goto out;}
L5d51a8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6115757u);
ST(u32,4,(8u+r7),r0,6115760u);
{u32 x=LD(u32,4,r4,6115763u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6115766u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6115767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d51c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6115776u:goto L5d51c0;
case 6115786u:goto L5d51ca;
case 6115790u:goto L5d51ce;
case 6115796u:goto L5d51d4;
case 6115803u:goto L5d51db;
case 6115809u:goto L5d51e1;
case 6115816u:goto L5d51e8;
case 6115832u:goto L5d51f8;
default:goto out_flags;}
L5d51c0:steps+=2;
r1=1u;
{u32 t=6647008u,p=r4-4;ST(u32,4,p,6115786u,6115781u);r4=p;pc=t;goto out;}
L5d51ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d51d4;
L5d51ce:steps+=2;
r1=LD(u32,4,(4u+r4),6115790u);
ST(u32,4,(0u+r0),r1,6115794u);
L5d51d4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d51e1;
L5d51db:steps+=2;
r2=LD(u32,4,(8u+r4),6115803u);
ST(u32,4,(0u+r1),r2,6115807u);
L5d51e1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d51f8;
L5d51e8:steps+=6;
r2=LD(u32,4,(0u+r6),6115816u);
ST(u32,4,(0u+r1),r2,6115818u);
r2=LD(u32,4,(4u+r6),6115820u);
ST(u32,4,(4u+r1),r2,6115823u);
r2=LD(u32,4,(8u+r6),6115826u);
ST(u32,4,(8u+r1),r2,6115829u);
L5d51f8:steps+=1;
{pc=LD(u32,4,r4,6115832u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6115840u:goto L5d5200;
case 6115890u:goto L5d5232;
case 6115927u:goto L5d5257;
case 6115949u:goto L5d526d;
case 6115972u:goto L5d5284;
default:goto out_flags;}
L5d5200:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6115840u);r4=p;}
{u32 x=7088040u,p=r4-4;ST(u32,4,p,x,6115842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6115847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115853u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6115857u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115864u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6115869u);
r0=LD(u32,4,(8u+r1),6115875u);
r2=357913941u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d5284;
L5d5232:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6115890u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,6115892u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6115901u);
ST(u32,4,(32u+r4),0u,6115909u);
ST(u8,1,(16u+r4),0u,6115917u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6115927u,6115922u);r4=p;pc=t;goto out;}
L5d5257:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6115931u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6115936u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6115949u,6115944u);r4=p;pc=t;goto out;}
L5d526d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6115949u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6115958u);r4=p;}
ST(u32,4,(40u+r4),7231132u,6115959u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6115972u,6115967u);r4=p;pc=t;goto out;}
L5d5284:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6115975u);
r1=LD(u32,4,(72u+r4),6115978u);
ST(u32,4,(0u+X->fs),r1,6115982u);
{u32 x=LD(u32,4,r4,6115989u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6115993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d52a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6116000u:goto L5d52a0;
case 6116019u:goto L5d52b3;
case 6116023u:goto L5d52b7;
case 6116028u:goto L5d52bc;
case 6116036u:goto L5d52c4;
case 6116047u:goto L5d52cf;
case 6116051u:goto L5d52d3;
case 6116056u:goto L5d52d8;
case 6116062u:goto L5d52de;
case 6116076u:goto L5d52ec;
case 6116128u:goto L5d5320;
case 6116132u:goto L5d5324;
case 6116138u:goto L5d532a;
case 6116143u:goto L5d532f;
case 6116149u:goto L5d5335;
case 6116158u:goto L5d533e;
case 6116171u:goto L5d534b;
case 6116181u:goto L5d5355;
default:goto out_flags;}
L5d52a0:steps+=9;
r0=LD(u32,4,(4u+r7),6116000u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6116006u);r4=p;}
r3=LD(u32,4,(24u+r4),6116007u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6116013u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6116014u);r4=p;}
r6=LD(u32,4,(0u+r0),6116015u);
if(zf)goto L5d52b7;
L5d52b3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d52bc;
L5d52b7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6116028u,6116023u);r4=p;pc=t;goto out;}
L5d52bc:steps+=3;
r5=LD(u32,4,(36u+r4),6116028u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5320;
L5d52c4:steps+=4;
r0=LD(u32,4,(40u+r4),6116036u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6116042u);
if(zf)goto L5d52d3;
L5d52cf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d52d8;
L5d52d3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6116056u,6116051u);r4=p;pc=t;goto out;}
L5d52d8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6116056u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5320;
L5d52de:steps+=5;
r1=LD(u32,4,(4u+r7),6116062u);
r2=LD(u32,4,(4u+r1),6116065u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6116068u);r4=p;}
r1=r7;
{u32 t=6117936u,p=r4-4;ST(u32,4,p,6116076u,6116071u);r4=p;pc=t;goto out;}
L5d52ec:steps+=17;
r0=LD(u32,4,(4u+r7),6116076u);
ST(u32,4,(4u+r0),r0,6116079u);
r0=LD(u32,4,(4u+r7),6116082u);
ST(u32,4,(8u+r7),0u,6116085u);
ST(u32,4,(0u+r0),r0,6116092u);
r0=LD(u32,4,(4u+r7),6116094u);
ST(u32,4,(8u+r0),r0,6116097u);
r0=LD(u32,4,(4u+r7),6116100u);
r1=LD(u32,4,(0u+r0),6116103u);
r0=LD(u32,4,(28u+r4),6116105u);
ST(u32,4,(4u+r0),r1,6116109u);
ST(u32,4,(0u+r0),r7,6116112u);
{u32 x=LD(u32,4,r4,6116114u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6116115u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6116116u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6116120u);r4+=24;goto out;}
L5d5320:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d532a;
L5d5324:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6116132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d532f;
L5d532a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6116143u,6116138u);r4=p;pc=t;goto out;}
L5d532f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6116143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5355;
L5d5335:steps+=2;
r6=(32u+r4);
{u32 t=6116672u,p=r4-4;ST(u32,4,p,6116158u,6116153u);r4=p;pc=t;goto out;}
L5d533e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6116158u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6116159u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6116164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6116165u);r4=p;}
{u32 t=6116784u,p=r4-4;ST(u32,4,p,6116171u,6116166u);r4=p;pc=t;goto out;}
L5d534b:steps+=3;
r5=LD(u32,4,(36u+r4),6116171u);
r3=LD(u32,4,(32u+r4),6116175u);
{if(steps>=X->end){pc=6116128u;goto out_flags;}goto L5d5320;}
L5d5355:steps+=8;
r0=LD(u32,4,(28u+r4),6116181u);
{u32 x=LD(u32,4,r4,6116185u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6116186u);
{u32 x=LD(u32,4,r4,6116189u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6116190u);
{u32 x=LD(u32,4,r4,6116192u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6116196u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6116208u:goto L5d5370;
case 6116228u:goto L5d5384;
case 6116244u:goto L5d5394;
case 6116251u:goto L5d539b;
case 6116256u:goto L5d53a0;
case 6116258u:goto L5d53a2;
case 6116267u:goto L5d53ab;
case 6116273u:goto L5d53b1;
case 6116275u:goto L5d53b3;
case 6116281u:goto L5d53b9;
case 6116286u:goto L5d53be;
case 6116289u:goto L5d53c1;
case 6116297u:goto L5d53c9;
case 6116304u:goto L5d53d0;
case 6116308u:goto L5d53d4;
case 6116315u:goto L5d53db;
case 6116317u:goto L5d53dd;
case 6116322u:goto L5d53e2;
case 6116328u:goto L5d53e8;
case 6116334u:goto L5d53ee;
case 6116341u:goto L5d53f5;
default:goto out_flags;}
L5d5370:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r0),6116211u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6116214u);r4=p;}
r6=LD(u32,4,(4u+r0),6116215u);
{u32 x=LD(u8,1,(89u+r6),6116218u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,6116222u);
if(!zf)goto L5d53f5;
L5d5384:steps+=7;
r2=LD(u32,4,(24u+r1),6116228u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6116231u);r4=p;}
r3=LD(u32,4,(20u+r1),6116232u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6116235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6116236u);r4=p;}
ST(u32,4,(20u+r4),r2,6116237u);
r5=(4u+r1);
L5d5394:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6116244u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d53a0;
L5d539b:steps+=2;
r2=LD(u32,4,(0u+r5),6116251u);
goto L5d53a2;
L5d53a0:steps+=1;
r2=r5;
L5d53a2:steps+=4;
r7=LD(u32,4,(32u+r6),6116258u);
r0=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d53ab;
L5d53ab:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L5d53b3;
L5d53b1:steps+=1;
r1=r3;
L5d53b3:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6116275u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d53be;
L5d53b9:steps+=2;
r0=LD(u32,4,(16u+r6),6116281u);
goto L5d53c1;
L5d53be:steps+=1;
r0=(16u+r6);
L5d53c1:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6116289u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6116290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6116291u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6116297u,6116292u);r4=p;pc=t;goto out;}
L5d53c9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d53db;
L5d53d0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d53dd;
L5d53d4:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5d53db:steps+=1;
if(!(sf^of))goto L5d53e2;
L5d53dd:steps+=2;
r6=LD(u32,4,(8u+r6),6116317u);
goto L5d53e8;
L5d53e2:steps+=2;
ST(u32,4,(16u+r4),r6,6116322u);
r6=LD(u32,4,(0u+r6),6116326u);
L5d53e8:steps+=2;
{u32 x=LD(u8,1,(89u+r6),6116328u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6116244u;goto out_flags;}goto L5d5394;}
L5d53ee:steps+=4;
r0=LD(u32,4,(16u+r4),6116334u);
{u32 x=LD(u32,4,r4,6116338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6116339u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6116340u);r4+=4;r3=x;}
L5d53f5:steps+=3;
{u32 x=LD(u32,4,r4,6116341u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6116345u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6116352u:goto L5d5400;
case 6116368u:goto L5d5410;
case 6116371u:goto L5d5413;
case 6116389u:goto L5d5425;
case 6116400u:goto L5d5430;
case 6116407u:goto L5d5437;
case 6116417u:goto L5d5441;
default:goto out_flags;}
L5d5400:steps+=6;
r0=LD(u32,4,(8u+r1),6116352u);
r2=LD(u32,4,(0u+r0),6116355u);
ST(u32,4,(8u+r1),r2,6116357u);
r2=LD(u32,4,(0u+r0),6116360u);
{u32 x=LD(u8,1,(89u+r2),6116362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5413;
L5d5410:steps+=1;
ST(u32,4,(4u+r2),r1,6116368u);
L5d5413:steps+=6;
r2=LD(u32,4,(4u+r1),6116371u);
ST(u32,4,(4u+r0),r2,6116374u);
r2=LD(u32,4,(4u+r4),6116377u);
r2=LD(u32,4,(4u+r2),6116381u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6116384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5430;
L5d5425:steps+=4;
ST(u32,4,(4u+r2),r0,6116389u);
ST(u32,4,(0u+r0),r1,6116392u);
ST(u32,4,(4u+r1),r0,6116394u);
{pc=LD(u32,4,r4,6116397u);r4+=8;goto out;}
L5d5430:steps+=3;
r2=LD(u32,4,(4u+r1),6116400u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6116403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5441;
L5d5437:steps+=4;
ST(u32,4,(0u+r2),r0,6116407u);
ST(u32,4,(0u+r0),r1,6116409u);
ST(u32,4,(4u+r1),r0,6116411u);
{pc=LD(u32,4,r4,6116414u);r4+=8;goto out;}
L5d5441:steps+=4;
ST(u32,4,(8u+r2),r0,6116417u);
ST(u32,4,(0u+r0),r1,6116420u);
ST(u32,4,(4u+r1),r0,6116422u);
{pc=LD(u32,4,r4,6116425u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6116432u:goto L5d5450;
case 6116448u:goto L5d5460;
case 6116451u:goto L5d5463;
case 6116469u:goto L5d5475;
case 6116481u:goto L5d5481;
case 6116489u:goto L5d5489;
case 6116501u:goto L5d5495;
default:goto out_flags;}
L5d5450:steps+=6;
r0=LD(u32,4,(0u+r1),6116432u);
r2=LD(u32,4,(8u+r0),6116434u);
ST(u32,4,(0u+r1),r2,6116437u);
r2=LD(u32,4,(8u+r0),6116439u);
{u32 x=LD(u8,1,(89u+r2),6116442u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5463;
L5d5460:steps+=1;
ST(u32,4,(4u+r2),r1,6116448u);
L5d5463:steps+=6;
r2=LD(u32,4,(4u+r1),6116451u);
ST(u32,4,(4u+r0),r2,6116454u);
r2=LD(u32,4,(4u+r4),6116457u);
r2=LD(u32,4,(4u+r2),6116461u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6116464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5481;
L5d5475:steps+=4;
ST(u32,4,(4u+r2),r0,6116469u);
ST(u32,4,(8u+r0),r1,6116472u);
ST(u32,4,(4u+r1),r0,6116475u);
{pc=LD(u32,4,r4,6116478u);r4+=8;goto out;}
L5d5481:steps+=3;
r2=LD(u32,4,(4u+r1),6116481u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6116484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5495;
L5d5489:steps+=4;
ST(u32,4,(8u+r2),r0,6116489u);
ST(u32,4,(8u+r0),r1,6116492u);
ST(u32,4,(4u+r1),r0,6116495u);
{pc=LD(u32,4,r4,6116498u);r4+=8;goto out;}
L5d5495:steps+=4;
ST(u32,4,(0u+r2),r0,6116501u);
ST(u32,4,(8u+r0),r1,6116503u);
ST(u32,4,(4u+r1),r0,6116506u);
{pc=LD(u32,4,r4,6116509u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d54a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6116512u:goto L5d54a0;
case 6116565u:goto L5d54d5;
case 6116589u:goto L5d54ed;
case 6116618u:goto L5d550a;
case 6116624u:goto L5d5510;
case 6116646u:goto L5d5526;
case 6116655u:goto L5d552f;
case 6116667u:goto L5d553b;
default:goto out_flags;}
L5d54a0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6116512u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6116515u);r4=p;}
{u32 x=7071729u,p=r4-4;ST(u32,4,p,x,6116517u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6116522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6116528u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6116532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6116533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6116534u);r4=p;}
r0=LD(u32,4,(7721152u),6116535u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6116542u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6116546u);
ST(u32,4,(4294967280u+r5),r4,6116552u);
r1=1u;
{u32 t=6118096u,p=r4-4;ST(u32,4,p,6116565u,6116560u);r4=p;pc=t;goto out;}
L5d54d5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6116569u);
ST(u32,4,(4294967276u+r5),r6,6116572u);
ST(u32,4,(4294967272u+r5),r6,6116575u);
ST(u32,4,(4294967268u+r5),r6,6116578u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6116583u);
if(zf)goto L5d5510;
L5d54ed:steps+=10;
r0=LD(u32,4,(8u+r5),6116589u);
r1=LD(u32,4,(12u+r5),6116592u);
r2=LD(u32,4,(16u+r5),6116595u);
r7=LD(u32,4,(20u+r5),6116598u);
ST(u32,4,(0u+r6),r0,6116601u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6116606u);r4=p;}
ST(u32,4,(4u+r6),r1,6116607u);
ST(u32,4,(8u+r6),r2,6116610u);
{u32 t=6117776u,p=r4-4;ST(u32,4,p,6116618u,6116613u);r4=p;pc=t;goto out;}
L5d550a:steps+=2;
ST(u8,1,(88u+r6),((r3>>0)&255u),6116618u);
ST(u8,1,(89u+r6),((r3>>0)&255u),6116621u);
L5d5510:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6116626u);
ST(u32,4,(0u+X->fs),r1,6116629u);
{u32 x=LD(u32,4,r4,6116636u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6116637u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6116638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6116639u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6116642u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6116643u);r4+=20;goto out;}
L5d5526:steps+=3;
r1=LD(u32,4,(4294967276u+r5),6116646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6116649u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6116655u,6116650u);r4=p;pc=t;goto out;}
L5d552f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6116660u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6116661u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6116667u,6116662u);r4=p;pc=t;goto out;}
L5d553b:steps+=1;
X->fpc=6116667u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6116672u:goto L5d5540;
case 6116677u:goto L5d5545;
case 6116682u:goto L5d554a;
case 6116691u:goto L5d5553;
case 6116696u:goto L5d5558;
case 6116705u:goto L5d5561;
case 6116713u:goto L5d5569;
case 6116720u:goto L5d5570;
case 6116730u:goto L5d557a;
case 6116734u:goto L5d557e;
case 6116743u:goto L5d5587;
case 6116751u:goto L5d558f;
case 6116765u:goto L5d559d;
default:goto out_flags;}
L5d5540:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6116672u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d554a;
L5d5545:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6116682u,6116677u);r4=p;pc=t;goto out;}
L5d554a:steps+=3;
r0=LD(u32,4,(4u+r6),6116682u);
{u32 x=LD(u8,1,(89u+r0),6116685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5558;
L5d5553:steps+=1;
{pc=6897735u;goto out_flags;}
L5d5558:steps+=3;
r1=LD(u32,4,(8u+r0),6116696u);
{u32 x=LD(u8,1,(89u+r1),6116699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d557e;
L5d5561:steps+=3;
r0=LD(u32,4,(0u+r1),6116705u);
{u32 x=LD(u8,1,(89u+r0),6116707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d557a;
L5d5569:steps+=1;
r4=(0u+r4);
L5d5570:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6116722u);
{u32 x=LD(u8,1,(89u+r0),6116724u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6116720u;goto out_flags;}goto L5d5570;}
L5d557a:steps+=2;
ST(u32,4,(4u+r6),r1,6116730u);
{pc=LD(u32,4,r4,6116733u);r4+=4;goto out;}
L5d557e:steps+=3;
r0=LD(u32,4,(4u+r0),6116734u);
{u32 x=LD(u8,1,(89u+r0),6116737u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d559d;
L5d5587:steps+=3;
r1=LD(u32,4,(4u+r6),6116743u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6116746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d559d;
L5d558f:steps+=5;
ST(u32,4,(4u+r6),r0,6116751u);
r2=r0;
r0=LD(u32,4,(4u+r2),6116756u);
{u32 x=LD(u8,1,(89u+r0),6116759u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6116743u;goto out_flags;}goto L5d5587;}
L5d559d:steps+=2;
ST(u32,4,(4u+r6),r0,6116765u);
{pc=LD(u32,4,r4,6116768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d55b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6116784u:goto L5d55b0;
case 6116833u:goto L5d55e1;
case 6116868u:goto L5d5604;
case 6116886u:goto L5d5616;
case 6116909u:goto L5d562d;
case 6116918u:goto L5d5636;
case 6116927u:goto L5d563f;
case 6116932u:goto L5d5644;
case 6116941u:goto L5d564d;
case 6116945u:goto L5d5651;
case 6116956u:goto L5d565c;
case 6116965u:goto L5d5665;
case 6116968u:goto L5d5668;
case 6116980u:goto L5d5674;
case 6116985u:goto L5d5679;
case 6116989u:goto L5d567d;
case 6116993u:goto L5d5681;
case 6116996u:goto L5d5684;
case 6117003u:goto L5d568b;
case 6117009u:goto L5d5691;
case 6117013u:goto L5d5695;
case 6117023u:goto L5d569f;
case 6117024u:goto L5d56a0;
case 6117034u:goto L5d56aa;
case 6117036u:goto L5d56ac;
case 6117044u:goto L5d56b4;
case 6117050u:goto L5d56ba;
case 6117057u:goto L5d56c1;
case 6117064u:goto L5d56c8;
case 6117073u:goto L5d56d1;
case 6117086u:goto L5d56de;
case 6117090u:goto L5d56e2;
case 6117099u:goto L5d56eb;
case 6117102u:goto L5d56ee;
case 6117116u:goto L5d56fc;
case 6117128u:goto L5d5708;
case 6117133u:goto L5d570d;
case 6117140u:goto L5d5714;
case 6117144u:goto L5d5718;
case 6117147u:goto L5d571b;
case 6117169u:goto L5d5731;
case 6117180u:goto L5d573c;
case 6117192u:goto L5d5748;
case 6117200u:goto L5d5750;
case 6117209u:goto L5d5759;
case 6117215u:goto L5d575f;
case 6117224u:goto L5d5768;
case 6117239u:goto L5d5777;
case 6117246u:goto L5d577e;
case 6117252u:goto L5d5784;
case 6117259u:goto L5d578b;
case 6117267u:goto L5d5793;
case 6117275u:goto L5d579b;
case 6117290u:goto L5d57aa;
case 6117297u:goto L5d57b1;
case 6117320u:goto L5d57c8;
case 6117322u:goto L5d57ca;
case 6117328u:goto L5d57d0;
case 6117343u:goto L5d57df;
case 6117349u:goto L5d57e5;
case 6117355u:goto L5d57eb;
case 6117363u:goto L5d57f3;
case 6117370u:goto L5d57fa;
case 6117374u:goto L5d57fe;
case 6117391u:goto L5d580f;
case 6117393u:goto L5d5811;
case 6117400u:goto L5d5818;
case 6117416u:goto L5d5828;
case 6117422u:goto L5d582e;
case 6117444u:goto L5d5844;
case 6117447u:goto L5d5847;
case 6117457u:goto L5d5851;
case 6117466u:goto L5d585a;
case 6117469u:goto L5d585d;
case 6117491u:goto L5d5873;
case 6117500u:goto L5d587c;
case 6117503u:goto L5d587f;
case 6117519u:goto L5d588f;
case 6117533u:goto L5d589d;
case 6117539u:goto L5d58a3;
default:goto out_flags;}
L5d55b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6116784u);r4=p;}
{u32 x=7087992u,p=r4-4;ST(u32,4,p,x,6116786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6116791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6116797u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6116801u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6116802u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6116803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6116804u);r4=p;}
r0=LD(u32,4,(7721152u),6116805u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6116812u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6116817u);
r5=LD(u32,4,(116u+r4),6116823u);
{u32 x=LD(u8,1,(89u+r5),6116827u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d562d;
L5d55e1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6116833u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6116837u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6116846u);
ST(u32,4,(48u+r4),r6,6116854u);
ST(u8,1,(32u+r4),0u,6116858u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6116868u,6116863u);r4=p;pc=t;goto out;}
L5d5604:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6116872u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6116877u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6116886u,6116881u);r4=p;pc=t;goto out;}
L5d5616:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6116886u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6116895u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6116896u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6116909u,6116904u);r4=p;pc=t;goto out;}
L5d562d:steps+=2;
r6=(112u+r4);
{u32 t=6116672u,p=r4-4;ST(u32,4,p,6116918u,6116913u);r4=p;pc=t;goto out;}
L5d5636:steps+=3;
r0=LD(u32,4,(0u+r5),6116918u);
{u32 x=LD(u8,1,(89u+r0),6116921u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5644;
L5d563f:steps+=2;
r7=LD(u32,4,(8u+r5),6116927u);
goto L5d565c;
L5d5644:steps+=3;
r2=LD(u32,4,(8u+r5),6116932u);
{u32 x=LD(u8,1,(89u+r2),6116935u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5651;
L5d564d:steps+=2;
r7=r0;
goto L5d565c;
L5d5651:steps+=4;
r1=LD(u32,4,(116u+r4),6116945u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6116951u);
if(!zf)goto L5d56d1;
L5d565c:steps+=3;
{u32 x=LD(u8,1,(89u+r7),6116956u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),6116960u);
if(!zf)goto L5d5668;
L5d5665:steps+=1;
ST(u32,4,(4u+r7),r6,6116965u);
L5d5668:steps+=4;
r2=LD(u32,4,(104u+r4),6116968u);
r0=LD(u32,4,(4u+r2),6116972u);
{u32 x=LD(u32,4,(4u+r0),6116975u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5679;
L5d5674:steps+=2;
ST(u32,4,(4u+r0),r7,6116980u);
goto L5d5684;
L5d5679:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6116985u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5681;
L5d567d:steps+=2;
ST(u32,4,(0u+r6),r7,6116989u);
goto L5d5684;
L5d5681:steps+=1;
ST(u32,4,(8u+r6),r7,6116993u);
L5d5684:steps+=3;
r3=LD(u32,4,(4u+r2),6116996u);
{u32 x=LD(u32,4,(0u+r3),6116999u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d56ac;
L5d568b:steps+=2;
{u32 x=LD(u8,1,(89u+r7),6117003u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5695;
L5d5691:steps+=2;
r1=r6;
goto L5d56aa;
L5d5695:steps+=4;
r0=LD(u32,4,(0u+r7),6117013u);
{u32 x=LD(u8,1,(89u+r0),6117015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L5d56aa;
L5d569f:steps+=1;

L5d56a0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6117026u);
{u32 x=LD(u8,1,(89u+r0),6117028u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6117024u;goto out_flags;}goto L5d56a0;}
L5d56aa:steps+=1;
ST(u32,4,(0u+r3),r1,6117034u);
L5d56ac:steps+=3;
r3=LD(u32,4,(4u+r2),6117036u);
{u32 x=LD(u32,4,(8u+r3),6117039u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5731;
L5d56b4:steps+=2;
{u32 x=LD(u8,1,(89u+r7),6117044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d56c1;
L5d56ba:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6117052u);
goto L5d5731;
L5d56c1:steps+=2;
r0=r7;
{u32 t=6118064u,p=r4-4;ST(u32,4,p,6117064u,6117059u);r4=p;pc=t;goto out;}
L5d56c8:steps+=3;
r2=LD(u32,4,(104u+r4),6117064u);
ST(u32,4,(8u+r3),r0,6117068u);
goto L5d5731;
L5d56d1:steps+=5;
ST(u32,4,(4u+r0),r1,6117073u);
r0=LD(u32,4,(0u+r5),6117076u);
ST(u32,4,(0u+r1),r0,6117079u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),6117081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d56e2;
L5d56de:steps+=2;
r6=r1;
goto L5d56fc;
L5d56e2:steps+=3;
{u32 x=LD(u8,1,(89u+r7),6117090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6117094u);
if(!zf)goto L5d56ee;
L5d56eb:steps+=1;
ST(u32,4,(4u+r7),r6,6117099u);
L5d56ee:steps+=5;
ST(u32,4,(0u+r6),r7,6117102u);
r2=LD(u32,4,(8u+r5),6117104u);
ST(u32,4,(8u+r1),r2,6117107u);
r0=LD(u32,4,(8u+r5),6117110u);
ST(u32,4,(4u+r0),r1,6117113u);
L5d56fc:steps+=4;
r2=LD(u32,4,(104u+r4),6117116u);
r0=LD(u32,4,(4u+r2),6117120u);
{u32 x=LD(u32,4,(4u+r0),6117123u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d570d;
L5d5708:steps+=2;
ST(u32,4,(4u+r0),r1,6117128u);
goto L5d571b;
L5d570d:steps+=3;
r0=LD(u32,4,(4u+r5),6117133u);
{u32 x=LD(u32,4,(0u+r0),6117136u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5718;
L5d5714:steps+=2;
ST(u32,4,(0u+r0),r1,6117140u);
goto L5d571b;
L5d5718:steps+=1;
ST(u32,4,(8u+r0),r1,6117144u);
L5d571b:steps+=7;
r0=LD(u32,4,(4u+r5),6117147u);
ST(u32,4,(4u+r1),r0,6117150u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(88u+r5),6117153u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(88u+r1),6117156u)))<<0)&255u);
ST(u8,1,(88u+r1),((r2>>0)&255u),6117159u);
r2=LD(u32,4,(104u+r4),6117162u);
ST(u8,1,(88u+r5),((r0>>0)&255u),6117166u);
L5d5731:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(88u+r5),6117171u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5847;
L5d573c:steps+=3;
r0=LD(u32,4,(4u+r2),6117180u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),6117183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5844;
L5d5748:steps+=1;
goto L5d5750;
L5d5750:steps+=2;
{u32 x=LD(u8,1,(88u+r7),6117200u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5844;
L5d5759:steps+=3;
r1=LD(u32,4,(0u+r6),6117209u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d57ca;
L5d575f:steps+=3;
r1=LD(u32,4,(8u+r6),6117215u);
{u32 x=LD(u8,1,(88u+r1),6117218u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d577e;
L5d5768:steps+=5;
ST(u8,1,(88u+r1),((r3>>0)&255u),6117224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6117227u);r4=p;}
r1=r6;
ST(u8,1,(88u+r6),0u,6117230u);
{u32 t=6116352u,p=r4-4;ST(u32,4,p,6117239u,6117234u);r4=p;pc=t;goto out;}
L5d5777:steps+=2;
r1=LD(u32,4,(8u+r6),6117239u);
r2=LD(u32,4,(104u+r4),6117242u);
L5d577e:steps+=2;
{u32 x=LD(u8,1,(89u+r1),6117246u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d57fe;
L5d5784:steps+=3;
r0=LD(u32,4,(0u+r1),6117252u);
{u32 x=LD(u8,1,(88u+r0),6117254u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5793;
L5d578b:steps+=3;
r0=LD(u32,4,(8u+r1),6117259u);
{u32 x=LD(u8,1,(88u+r0),6117262u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d57fa;
L5d5793:steps+=3;
r0=LD(u32,4,(8u+r1),6117267u);
{u32 x=LD(u8,1,(88u+r0),6117270u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d57b1;
L5d579b:steps+=5;
r0=LD(u32,4,(0u+r1),6117275u);
ST(u8,1,(88u+r0),((r3>>0)&255u),6117277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6117280u);r4=p;}
ST(u8,1,(88u+r1),0u,6117281u);
{u32 t=6116432u,p=r4-4;ST(u32,4,p,6117290u,6117285u);r4=p;pc=t;goto out;}
L5d57aa:steps+=2;
r1=LD(u32,4,(8u+r6),6117290u);
r2=LD(u32,4,(104u+r4),6117293u);
L5d57b1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(88u+r6),6117297u)))<<0)&255u);
ST(u8,1,(88u+r1),((r0>>0)&255u),6117300u);
ST(u8,1,(88u+r6),((r3>>0)&255u),6117303u);
r1=LD(u32,4,(8u+r1),6117306u);
ST(u8,1,(88u+r1),((r3>>0)&255u),6117309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6117312u);r4=p;}
r1=r6;
{u32 t=6116352u,p=r4-4;ST(u32,4,p,6117320u,6117315u);r4=p;pc=t;goto out;}
L5d57c8:steps+=1;
goto L5d5844;
L5d57ca:steps+=2;
{u32 x=LD(u8,1,(88u+r1),6117322u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d57e5;
L5d57d0:steps+=5;
ST(u8,1,(88u+r1),((r3>>0)&255u),6117328u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6117331u);r4=p;}
r1=r6;
ST(u8,1,(88u+r6),0u,6117334u);
{u32 t=6116432u,p=r4-4;ST(u32,4,p,6117343u,6117338u);r4=p;pc=t;goto out;}
L5d57df:steps+=2;
r1=LD(u32,4,(0u+r6),6117343u);
r2=LD(u32,4,(104u+r4),6117345u);
L5d57e5:steps+=2;
{u32 x=LD(u8,1,(89u+r1),6117349u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d57fe;
L5d57eb:steps+=3;
r0=LD(u32,4,(8u+r1),6117355u);
{u32 x=LD(u8,1,(88u+r0),6117358u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5811;
L5d57f3:steps+=3;
r0=LD(u32,4,(0u+r1),6117363u);
{u32 x=LD(u8,1,(88u+r0),6117365u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5811;
L5d57fa:steps+=1;
ST(u8,1,(88u+r1),0u,6117370u);
L5d57fe:steps+=5;
r1=LD(u32,4,(4u+r2),6117374u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6117379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6117382u);
if(!zf){if(steps>=X->end){pc=6117200u;goto out_flags;}goto L5d5750;}
L5d580f:steps+=1;
goto L5d5844;
L5d5811:steps+=3;
r0=LD(u32,4,(0u+r1),6117393u);
{u32 x=LD(u8,1,(88u+r0),6117395u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d582e;
L5d5818:steps+=5;
r0=LD(u32,4,(8u+r1),6117400u);
ST(u8,1,(88u+r0),((r3>>0)&255u),6117403u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6117406u);r4=p;}
ST(u8,1,(88u+r1),0u,6117407u);
{u32 t=6116352u,p=r4-4;ST(u32,4,p,6117416u,6117411u);r4=p;pc=t;goto out;}
L5d5828:steps+=2;
r1=LD(u32,4,(0u+r6),6117416u);
r2=LD(u32,4,(104u+r4),6117418u);
L5d582e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(88u+r6),6117422u)))<<0)&255u);
ST(u8,1,(88u+r1),((r0>>0)&255u),6117425u);
ST(u8,1,(88u+r6),((r3>>0)&255u),6117428u);
r1=LD(u32,4,(0u+r1),6117431u);
ST(u8,1,(88u+r1),((r3>>0)&255u),6117433u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6117436u);r4=p;}
r1=r6;
{u32 t=6116432u,p=r4-4;ST(u32,4,p,6117444u,6117439u);r4=p;pc=t;goto out;}
L5d5844:steps+=1;
ST(u8,1,(88u+r7),((r3>>0)&255u),6117444u);
L5d5847:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(68u+r5),6117452u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d585d;
L5d5851:steps+=3;
r2=LD(u32,4,(48u+r5),6117457u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6117460u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6117466u,6117461u);r4=p;pc=t;goto out;}
L5d585a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d585d:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=15u;
ST(u32,4,(68u+r5),r7,6117476u);
ST(u32,4,(64u+r5),r6,6117479u);
ST(u8,1,(48u+r5),0u,6117482u);
{u32 x=LD(u32,4,(36u+r5),6117486u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d587f;
L5d5873:steps+=3;
r0=LD(u32,4,(16u+r5),6117491u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6117494u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6117500u,6117495u);r4=p;pc=t;goto out;}
L5d587c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d587f:steps+=5;
ST(u32,4,(36u+r5),r7,6117503u);
ST(u32,4,(32u+r5),r6,6117506u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6117509u);r4=p;}
ST(u8,1,(16u+r5),0u,6117510u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6117519u,6117514u);r4=p;pc=t;goto out;}
L5d588f:steps+=5;
r1=LD(u32,4,(108u+r4),6117519u);
r0=LD(u32,4,(8u+r1),6117523u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d58a3;
L5d589d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6117536u);
L5d58a3:steps+=14;
r0=LD(u32,4,(108u+r4),6117539u);
r1=LD(u32,4,(112u+r4),6117543u);
r2=LD(u32,4,(116u+r4),6117547u);
ST(u32,4,(0u+r0),r1,6117551u);
ST(u32,4,(4u+r0),r2,6117553u);
r1=LD(u32,4,(88u+r4),6117556u);
ST(u32,4,(0u+X->fs),r1,6117560u);
{u32 x=LD(u32,4,r4,6117567u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6117568u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6117569u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6117570u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6117571u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6117575u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d58d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6117584u:goto L5d58d0;
case 6117594u:goto L5d58da;
case 6117598u:goto L5d58de;
case 6117604u:goto L5d58e4;
case 6117611u:goto L5d58eb;
case 6117617u:goto L5d58f1;
case 6117624u:goto L5d58f8;
case 6117630u:goto L5d58fe;
default:goto out_flags;}
L5d58d0:steps+=2;
r1=1u;
{u32 t=6118096u,p=r4-4;ST(u32,4,p,6117594u,6117589u);r4=p;pc=t;goto out;}
L5d58da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d58e4;
L5d58de:steps+=1;
ST(u32,4,(0u+r0),0u,6117598u);
L5d58e4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d58f1;
L5d58eb:steps+=1;
ST(u32,4,(0u+r1),0u,6117611u);
L5d58f1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d58fe;
L5d58f8:steps+=1;
ST(u32,4,(0u+r1),0u,6117624u);
L5d58fe:steps+=3;
ST(u8,1,(88u+r0),1u,6117630u);
ST(u8,1,(89u+r0),0u,6117634u);
{pc=LD(u32,4,r4,6117638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6117648u:goto L5d5910;
case 6117653u:goto L5d5915;
case 6117658u:goto L5d591a;
case 6117667u:goto L5d5923;
case 6117679u:goto L5d592f;
case 6117684u:goto L5d5934;
case 6117692u:goto L5d593c;
case 6117701u:goto L5d5945;
case 6117712u:goto L5d5950;
case 6117716u:goto L5d5954;
case 6117725u:goto L5d595d;
case 6117728u:goto L5d5960;
case 6117735u:goto L5d5967;
case 6117749u:goto L5d5975;
case 6117758u:goto L5d597e;
case 6117763u:goto L5d5983;
case 6117766u:goto L5d5986;
default:goto out_flags;}
L5d5910:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6117648u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d591a;
L5d5915:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6117658u,6117653u);r4=p;pc=t;goto out;}
L5d591a:steps+=3;
r0=LD(u32,4,(4u+r6),6117658u);
{u32 x=LD(u8,1,(89u+r0),6117661u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5934;
L5d5923:steps+=4;
r0=LD(u32,4,(8u+r0),6117667u);
ST(u32,4,(4u+r6),r0,6117670u);
{u32 x=LD(u8,1,(89u+r0),6117673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5986;
L5d592f:steps+=1;
{pc=6897735u;goto out_flags;}
L5d5934:steps+=3;
r1=LD(u32,4,(0u+r0),6117684u);
{u32 x=LD(u8,1,(89u+r1),6117686u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5954;
L5d593c:steps+=3;
r0=LD(u32,4,(8u+r1),6117692u);
{u32 x=LD(u8,1,(89u+r0),6117695u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5950;
L5d5945:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6117703u);
{u32 x=LD(u8,1,(89u+r0),6117706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6117701u;goto out_flags;}goto L5d5945;}
L5d5950:steps+=2;
ST(u32,4,(4u+r6),r1,6117712u);
{pc=LD(u32,4,r4,6117715u);r4+=4;goto out;}
L5d5954:steps+=3;
r0=LD(u32,4,(4u+r0),6117716u);
{u32 x=LD(u8,1,(89u+r0),6117719u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5975;
L5d595d:steps+=1;
r1=(0u+r1);
L5d5960:steps+=3;
r1=LD(u32,4,(4u+r6),6117728u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6117731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5975;
L5d5967:steps+=5;
ST(u32,4,(4u+r6),r0,6117735u);
r2=r0;
r0=LD(u32,4,(4u+r2),6117740u);
{u32 x=LD(u8,1,(89u+r0),6117743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6117728u;goto out_flags;}goto L5d5960;}
L5d5975:steps+=3;
r1=LD(u32,4,(4u+r6),6117749u);
{u32 x=LD(u8,1,(89u+r1),6117752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5983;
L5d597e:steps+=1;
{pc=6897735u;goto out_flags;}
L5d5983:steps+=1;
ST(u32,4,(4u+r6),r0,6117763u);
L5d5986:steps+=1;
{pc=LD(u32,4,r4,6117766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6117776u:goto L5d5990;
case 6117840u:goto L5d59d0;
case 6117878u:goto L5d59f6;
default:goto out_flags;}
L5d5990:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6117776u);r4=p;}
{u32 x=7071672u,p=r4-4;ST(u32,4,p,x,6117778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6117783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6117789u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6117790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6117791u);r4=p;}
r0=LD(u32,4,(7721152u),6117792u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6117799u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6117804u);
r6=LD(u32,4,(28u+r4),6117810u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6117816u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6117818u);r4=p;}
ST(u32,4,(24u+r6),15u,6117819u);
ST(u32,4,(20u+r6),r3,6117826u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6117829u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6117832u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6117840u,6117835u);r4=p;pc=t;goto out;}
L5d59d0:steps+=12;
ST(u32,4,(20u+r4),r3,6117840u);
r0=LD(u32,4,(28u+r7),6117844u);
ST(u32,4,(28u+r6),r0,6117847u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6117850u);r4=p;}
r1=(32u+r6);
r0=(32u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6117858u);r4=p;}
ST(u32,4,(24u+r1),15u,6117859u);
ST(u32,4,(20u+r1),r3,6117866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6117869u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6117870u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6117878u,6117873u);r4=p;pc=t;goto out;}
L5d59f6:steps+=16;
r1=LD(u32,4,(60u+r7),6117878u);
ST(u32,4,(60u+r6),r1,6117881u);
r2=LD(u32,4,(64u+r7),6117884u);
ST(u32,4,(64u+r6),r2,6117887u);
r0=LD(u32,4,(68u+r7),6117890u);
ST(u32,4,(68u+r6),r0,6117893u);
r1=LD(u32,4,(72u+r7),6117896u);
ST(u32,4,(72u+r6),r1,6117899u);
r0=r6;
r1=LD(u32,4,(12u+r4),6117904u);
ST(u32,4,(0u+X->fs),r1,6117908u);
{u32 x=LD(u32,4,r4,6117915u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6117916u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6117917u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6117921u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6117936u:goto L5d5a30;
case 6117957u:goto L5d5a45;
case 6117968u:goto L5d5a50;
case 6117981u:goto L5d5a5d;
case 6117989u:goto L5d5a65;
case 6117998u:goto L5d5a6e;
case 6118001u:goto L5d5a71;
case 6118016u:goto L5d5a80;
case 6118025u:goto L5d5a89;
case 6118028u:goto L5d5a8c;
case 6118043u:goto L5d5a9b;
case 6118053u:goto L5d5aa5;
case 6118054u:goto L5d5aa6;
default:goto out_flags;}
L5d5a30:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6117936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6117937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6117938u);r4=p;}
r6=LD(u32,4,(16u+r4),6117939u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(89u+r6),6117945u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6117948u);r4=p;}
ST(u32,4,(12u+r4),r1,6117949u);
r7=r6;
if(!zf)goto L5d5aa6;
L5d5a45:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6117957u);r4=p;}
r5=(15u+r3);
r4=(0u+r4);
L5d5a50:steps+=4;
r0=LD(u32,4,(8u+r7),6117968u);
r1=LD(u32,4,(16u+r4),6117971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6117975u);r4=p;}
{u32 t=6117936u,p=r4-4;ST(u32,4,p,6117981u,6117976u);r4=p;pc=t;goto out;}
L5d5a5d:steps+=3;
{u32 x=LD(u32,4,(68u+r6),6117981u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),6117985u);
if(cf)goto L5d5a71;
L5d5a65:steps+=3;
r1=LD(u32,4,(48u+r6),6117989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6117992u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6117998u,6117993u);r4=p;pc=t;goto out;}
L5d5a6e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d5a71:steps+=5;
ST(u32,4,(68u+r6),r5,6118001u);
ST(u32,4,(64u+r6),r3,6118004u);
ST(u8,1,(48u+r6),((r3>>0)&255u),6118007u);
{u32 x=LD(u32,4,(36u+r6),6118010u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d5a8c;
L5d5a80:steps+=3;
r2=LD(u32,4,(16u+r6),6118016u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6118019u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6118025u,6118020u);r4=p;pc=t;goto out;}
L5d5a89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d5a8c:steps+=5;
ST(u32,4,(36u+r6),r5,6118028u);
ST(u32,4,(32u+r6),r3,6118031u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6118034u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),6118035u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6118043u,6118038u);r4=p;pc=t;goto out;}
L5d5a9b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(89u+r7),6118046u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=6117968u;goto out_flags;}goto L5d5a50;}
L5d5aa5:steps+=1;
{u32 x=LD(u32,4,r4,6118053u);r4+=4;r5=x;}
L5d5aa6:steps+=5;
{u32 x=LD(u32,4,r4,6118054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6118055u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6118056u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6118057u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6118058u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6118064u:goto L5d5ab0;
case 6118073u:goto L5d5ab9;
case 6118080u:goto L5d5ac0;
case 6118091u:goto L5d5acb;
default:goto out_flags;}
L5d5ab0:steps+=3;
r1=LD(u32,4,(8u+r0),6118064u);
{u32 x=LD(u8,1,(89u+r1),6118067u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5acb;
L5d5ab9:steps+=1;
r4=(0u+r4);
L5d5ac0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),6118082u);
{u32 x=LD(u8,1,(89u+r1),6118085u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6118080u;goto out_flags;}goto L5d5ac0;}
L5d5acb:steps+=1;
{pc=LD(u32,4,r4,6118091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6118096u:goto L5d5ad0;
case 6118111u:goto L5d5adf;
case 6118132u:goto L5d5af4;
case 6118155u:goto L5d5b0b;
case 6118164u:goto L5d5b14;
default:goto out_flags;}
L5d5ad0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6118101u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6118101u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d5b0b;
L5d5adf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6118114u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6118119u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,6118132u,6118127u);r4=p;pc=t;goto out;}
L5d5af4:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,6118132u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6118141u);r4=p;}
ST(u32,4,(12u+r4),7231108u,6118142u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6118155u,6118150u);r4=p;pc=t;goto out;}
L5d5b0b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(92u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6118158u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6118164u,6118159u);r4=p;pc=t;goto out;}
L5d5b14:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6118170u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6118176u:goto L5d5b20;
case 6118181u:goto L5d5b25;
case 6118192u:goto L5d5b30;
case 6118206u:goto L5d5b3e;
case 6118225u:goto L5d5b51;
case 6118234u:goto L5d5b5a;
case 6118244u:goto L5d5b64;
case 6118246u:goto L5d5b66;
case 6118248u:goto L5d5b68;
case 6118253u:goto L5d5b6d;
case 6118258u:goto L5d5b72;
case 6118263u:goto L5d5b77;
case 6118267u:goto L5d5b7b;
default:goto out_flags;}
L5d5b20:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6118181u,6118176u);r4=p;pc=t;goto out;}
L5d5b25:steps+=3;
ST(u32,4,(0u+r0),0u,6118181u);
{u32 x=LD(u32,4,(0u+r6),6118187u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5b7b;
L5d5b30:steps+=4;
r1=LD(u32,4,(24u+r6),6118192u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6118195u);r4=p;}
r0=1024u;
{u32 t=6173792u,p=r4-4;ST(u32,4,p,6118206u,6118201u);r4=p;pc=t;goto out;}
L5d5b3e:steps+=7;
r1=LD(u32,4,(0u+r6),6118206u);
r2=LD(u32,4,(280u+r6),6118208u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6118214u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6118215u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6118220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6118222u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6118225u,6118223u);r4=p;pc=t;goto out;}
L5d5b51:steps+=4;
r7=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d5b66;
L5d5b5a:steps+=3;
r2=LD(u32,4,(24u+r6),6118234u);
r1=r7;
{u32 t=6173920u,p=r4-4;ST(u32,4,p,6118244u,6118239u);r4=p;pc=t;goto out;}
L5d5b64:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5d5b66:steps+=1;
if(!zf)goto L5d5b77;
L5d5b68:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6118253u,6118248u);r4=p;pc=t;goto out;}
L5d5b6d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6118253u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5b77;
L5d5b72:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6118261u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6118262u);r4+=4;goto out;}
L5d5b77:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,6118265u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6118266u);r4+=4;goto out;}
L5d5b7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6118269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6118272u:goto L5d5b80;
case 6118283u:goto L5d5b8b;
case 6118304u:goto L5d5ba0;
case 6118321u:goto L5d5bb1;
default:goto out_flags;}
L5d5b80:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6118272u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6118273u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),6118276u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6118280u);r4=p;}
if(zf)goto L5d5bb1;
L5d5b8b:steps+=8;
r7=LD(u32,4,(20u+r4),6118283u);
r3=LD(u32,4,(16u+r4),6118287u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6118291u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6118293u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6118294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6118295u);r4=p;}
r0=LD(u32,4,(284u+r6),6118296u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6118304u,6118302u);r4=p;pc=t;goto out;}
L5d5ba0:steps+=5;
ST(u32,4,(8u+r6),r3,6118304u);
ST(u32,4,(12u+r6),r7,6118307u);
r6=LD(u32,4,(24u+r6),6118310u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6174608u,p=r4-4;ST(u32,4,p,6118321u,6118316u);r4=p;pc=t;goto out;}
L5d5bb1:steps+=4;
{u32 x=LD(u32,4,r4,6118321u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6118322u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6118323u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6118324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6118336u:goto L5d5bc0;
case 6118354u:goto L5d5bd2;
case 6118356u:goto L5d5bd4;
case 6118360u:goto L5d5bd8;
case 6118370u:goto L5d5be2;
case 6118374u:goto L5d5be6;
case 6118376u:goto L5d5be8;
case 6118380u:goto L5d5bec;
case 6118387u:goto L5d5bf3;
case 6118389u:goto L5d5bf5;
case 6118396u:goto L5d5bfc;
case 6118409u:goto L5d5c09;
case 6118416u:goto L5d5c10;
case 6118425u:goto L5d5c19;
case 6118427u:goto L5d5c1b;
case 6118433u:goto L5d5c21;
case 6118438u:goto L5d5c26;
case 6118442u:goto L5d5c2a;
case 6118444u:goto L5d5c2c;
case 6118457u:goto L5d5c39;
case 6118467u:goto L5d5c43;
case 6118480u:goto L5d5c50;
default:goto out_flags;}
L5d5bc0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6118336u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6118337u);r4=p;}
r5=LD(u32,4,(20u+r4),6118338u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6118344u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6118345u);r4=p;}
r7=LD(u32,4,(24u+r4),6118346u);
r6=r0;
if((sf^of))goto L5d5bfc;
L5d5bd2:steps+=1;
if(!((sf^of)|zf))goto L5d5bd8;
L5d5bd4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d5be2;
L5d5bd8:steps+=4;
r0=LD(u32,4,(8u+r6),6118360u);
r1=LD(u32,4,(12u+r6),6118363u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5d5be2:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d5bfc;
L5d5be6:steps+=1;
if(!((sf^of)|zf))goto L5d5bec;
L5d5be8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d5bfc;
L5d5bec:steps+=3;
r2=LD(u32,4,(12u+r6),6118380u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5d5c39;
L5d5bf3:steps+=1;
if((sf^of))goto L5d5bfc;
L5d5bf5:steps+=3;
r0=LD(u32,4,(8u+r6),6118389u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d5c39;
L5d5bfc:steps+=4;
r1=LD(u32,4,(20u+r4),6118396u);
r3=LD(u32,4,(24u+r6),6118400u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6118403u);r4=p;}
{u32 t=6174064u,p=r4-4;ST(u32,4,p,6118409u,6118404u);r4=p;pc=t;goto out;}
L5d5c09:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d5c19;
L5d5c10:steps+=4;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(8u+r6),6118417u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6118417u);}
{u32 x=LD(u32,4,(12u+r6),6118420u),y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6118420u);}
{if(steps>=X->end){pc=6118370u;goto out_flags;}goto L5d5be2;}
L5d5c19:steps+=1;
if(!zf)goto L5d5c50;
L5d5c1b:steps+=3;
r2=r7;
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L5d5c39;
L5d5c21:steps+=1;
{u32 t=6118176u,p=r4-4;ST(u32,4,p,6118438u,6118433u);r4=p;pc=t;goto out;}
L5d5c26:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5c43;
L5d5c2a:steps+=1;
if(!(sf^of)){if(steps>=X->end){pc=6118370u;goto out_flags;}goto L5d5be2;}
L5d5c2c:steps+=7;
r0=4294967168u;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6118452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6118453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6118454u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6118455u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6118456u);r4+=4;goto out;}
L5d5c39:steps+=7;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6118462u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6118463u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6118464u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6118465u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6118466u);r4+=4;goto out;}
L5d5c43:steps+=7;
r0=4294967294u;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6118475u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6118476u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6118477u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6118478u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6118479u);r4+=4;goto out;}
L5d5c50:steps+=14;
r1=LD(u32,4,(8u+r6),6118480u);
r7=LD(u32,4,(12u+r6),6118483u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r6),r2,6118491u);
r2=r7;
{u32 x=LD(u32,4,r4,6118496u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,6118497u);
{u32 x=LD(u32,4,r4,6118500u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6118501u);r4+=4;r5=x;}
r0=r1;
{u32 x=LD(u32,4,r4,6118504u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6118505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6118512u:goto L5d5c70;
case 6118544u:goto L5d5c90;
case 6118552u:goto L5d5c98;
case 6118575u:goto L5d5caf;
case 6118577u:goto L5d5cb1;
case 6118581u:goto L5d5cb5;
case 6118593u:goto L5d5cc1;
case 6118602u:goto L5d5cca;
case 6118615u:goto L5d5cd7;
case 6118617u:goto L5d5cd9;
case 6118621u:goto L5d5cdd;
case 6118624u:goto L5d5ce0;
case 6118646u:goto L5d5cf6;
case 6118654u:goto L5d5cfe;
case 6118659u:goto L5d5d03;
case 6118663u:goto L5d5d07;
case 6118665u:goto L5d5d09;
case 6118669u:goto L5d5d0d;
case 6118685u:goto L5d5d1d;
case 6118687u:goto L5d5d1f;
case 6118691u:goto L5d5d23;
case 6118706u:goto L5d5d32;
case 6118719u:goto L5d5d3f;
case 6118738u:goto L5d5d52;
case 6118745u:goto L5d5d59;
case 6118747u:goto L5d5d5b;
case 6118751u:goto L5d5d5f;
case 6118766u:goto L5d5d6e;
case 6118781u:goto L5d5d7d;
default:goto out_flags;}
L5d5c70:steps+=11;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r6),6118515u);
r0=LD(u32,4,(12u+r6),6118518u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6118521u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6118522u);r4=p;}
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6118526u);r4=p;}
r3=r1;
r7=r0;
ST(u32,4,(28u+r4),r5,6118531u);
goto L5d5c98;
L5d5c90:steps+=2;
r1=LD(u32,4,(16u+r4),6118544u);
r0=LD(u32,4,(20u+r4),6118548u);
L5d5c98:steps+=7;
{u32 x=r1,y=(4294966272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6118565u);
ST(u32,4,(20u+r4),r0,6118569u);
if(!((sf^of)|zf))goto L5d5cc1;
L5d5caf:steps+=1;
if((sf^of))goto L5d5cb5;
L5d5cb1:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d5cc1;
L5d5cb5:steps+=4;
ST(u32,4,(16u+r4),r2,6118581u);
ST(u32,4,(20u+r4),r2,6118585u);
r1=r2;
r0=r2;
L5d5cc1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6118593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6118594u);r4=p;}
r0=r6;
{u32 t=6118272u,p=r4-4;ST(u32,4,p,6118602u,6118597u);r4=p;pc=t;goto out;}
L5d5cca:steps+=5;
r0=LD(u32,4,(12u+r6),6118602u);
r1=LD(u32,4,(8u+r6),6118605u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5d5d23;
L5d5cd7:steps+=1;
if((sf^of))goto L5d5ce0;
L5d5cd9:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d5d23;
L5d5cdd:steps+=1;
r1=(0u+r1);
L5d5ce0:steps+=10;
r2=r3;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6118632u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6118633u);r4=p;}
r2=LD(u32,4,(44u+r4),6118634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6118638u);r4=p;}
r0=r6;
{u32 t=6118336u,p=r4-4;ST(u32,4,p,6118646u,6118641u);r4=p;pc=t;goto out;}
L5d5cf6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5d03;
L5d5cfe:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5d6e;
L5d5d03:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d5d23;
L5d5d07:steps+=1;
if(!((sf^of)|zf))goto L5d5d0d;
L5d5d09:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d5d23;
L5d5d0d:steps+=6;
r1=LD(u32,4,(8u+r6),6118669u);
r5=r0;
r0=LD(u32,4,(12u+r6),6118674u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6118679u);
if((sf^of)){if(steps>=X->end){pc=6118624u;goto out_flags;}goto L5d5ce0;}
L5d5d1d:steps+=1;
if(!((sf^of)|zf))goto L5d5d23;
L5d5d1f:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6118624u;goto out_flags;}goto L5d5ce0;}
L5d5d23:steps+=4;
r0=r5;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6118693u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6118544u;goto out_flags;}goto L5d5c90;}
L5d5d32:steps+=5;
r7=LD(u32,4,(28u+r4),6118706u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6118710u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6118711u);r4=p;}
r0=r6;
{u32 t=6118272u,p=r4-4;ST(u32,4,p,6118719u,6118714u);r4=p;pc=t;goto out;}
L5d5d3f:steps+=6;
r1=LD(u32,4,(44u+r4),6118719u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6118723u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6118725u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6118730u);r4=p;}
r0=r6;
{u32 t=6118336u,p=r4-4;ST(u32,4,p,6118738u,6118733u);r4=p;pc=t;goto out;}
L5d5d52:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5d5d7d;
L5d5d59:steps+=1;
if((sf^of))goto L5d5d5f;
L5d5d5b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d5d7d;
L5d5d5f:steps+=7;
r0=4294967167u;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6118759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6118760u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6118761u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6118765u);r4+=4;goto out;}
L5d5d6e:steps+=7;
r0=4294967168u;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6118774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6118775u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6118776u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6118780u);r4+=4;goto out;}
L5d5d7d:steps+=7;
r2=r7;
{u32 x=LD(u32,4,r4,6118783u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6118786u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6118787u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6118791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6118800u:goto L5d5d90;
case 6118869u:goto L5d5dd5;
case 6118871u:goto L5d5dd7;
case 6118879u:goto L5d5ddf;
case 6118881u:goto L5d5de1;
case 6118889u:goto L5d5de9;
case 6118901u:goto L5d5df5;
case 6118903u:goto L5d5df7;
case 6118911u:goto L5d5dff;
case 6118921u:goto L5d5e09;
case 6118936u:goto L5d5e18;
case 6118944u:goto L5d5e20;
case 6118961u:goto L5d5e31;
case 6118977u:goto L5d5e41;
case 6118991u:goto L5d5e4f;
case 6119000u:goto L5d5e58;
case 6119004u:goto L5d5e5c;
case 6119006u:goto L5d5e5e;
case 6119010u:goto L5d5e62;
case 6119019u:goto L5d5e6b;
case 6119025u:goto L5d5e71;
case 6119051u:goto L5d5e8b;
case 6119055u:goto L5d5e8f;
case 6119075u:goto L5d5ea3;
case 6119077u:goto L5d5ea5;
case 6119081u:goto L5d5ea9;
case 6119089u:goto L5d5eb1;
case 6119098u:goto L5d5eba;
case 6119108u:goto L5d5ec4;
case 6119110u:goto L5d5ec6;
case 6119120u:goto L5d5ed0;
case 6119124u:goto L5d5ed4;
case 6119141u:goto L5d5ee5;
case 6119157u:goto L5d5ef5;
case 6119165u:goto L5d5efd;
case 6119170u:goto L5d5f02;
case 6119174u:goto L5d5f06;
case 6119176u:goto L5d5f08;
case 6119182u:goto L5d5f0e;
case 6119186u:goto L5d5f12;
case 6119188u:goto L5d5f14;
case 6119192u:goto L5d5f18;
case 6119209u:goto L5d5f29;
case 6119240u:goto L5d5f48;
case 6119259u:goto L5d5f5b;
case 6119264u:goto L5d5f60;
case 6119271u:goto L5d5f67;
case 6119284u:goto L5d5f74;
case 6119293u:goto L5d5f7d;
case 6119316u:goto L5d5f94;
case 6119335u:goto L5d5fa7;
case 6119354u:goto L5d5fba;
default:goto out_flags;}
L5d5d90:steps+=21;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(64u+r4),6118803u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6118807u);r4=p;}
r3=LD(u32,4,(48u+r4),6118808u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6118812u);r4=p;}
r5=LD(u32,4,(64u+r4),6118813u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6118817u);r4=p;}
r6=LD(u32,4,(80u+r4),6118818u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6118824u);r4=p;}
r7=LD(u32,4,(76u+r4),6118825u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6118831u);
ST(u32,4,(20u+r4),r6,6118835u);
ST(u32,4,(24u+r4),r2,6118839u);
ST(u32,4,(28u+r4),r6,6118843u);
ST(u32,4,(40u+r4),r0,6118847u);
ST(u32,4,(44u+r4),r0,6118851u);
ST(u32,4,(48u+r4),r0,6118855u);
ST(u32,4,(52u+r4),r0,6118859u);
if(!((sf^of)|zf))goto L5d5ed4;
L5d5dd5:steps+=1;
if((sf^of))goto L5d5de9;
L5d5dd7:steps+=2;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d5ed4;
L5d5ddf:steps+=1;
goto L5d5de9;
L5d5de1:steps+=2;
r2=LD(u32,4,(16u+r4),6118881u);
r6=LD(u32,4,(20u+r4),6118885u);
L5d5de9:steps+=6;
r1=r2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5d5e09;
L5d5df5:steps+=1;
if((sf^of))goto L5d5dff;
L5d5df7:steps+=2;
{u32 x=r1,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d5e09;
L5d5dff:steps+=3;
ST(u32,4,(72u+r4),r5,6118911u);
ST(u32,4,(76u+r4),r7,6118915u);
goto L5d5e20;
L5d5e09:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6118921u);r4=p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6118925u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6118929u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6118930u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6118936u,6118931u);r4=p;pc=t;goto out;}
L5d5e18:steps+=2;
ST(u32,4,(72u+r4),r0,6118936u);
ST(u32,4,(76u+r4),r2,6118940u);
L5d5e20:steps+=6;
r0=LD(u32,4,(76u+r4),6118944u);
r1=LD(u32,4,(72u+r4),6118948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6118952u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6118953u);r4=p;}
r0=r3;
{u32 t=6118272u,p=r4-4;ST(u32,4,p,6118961u,6118956u);r4=p;pc=t;goto out;}
L5d5e31:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6118961u);r4=p;}
r2=(52u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6118967u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6118969u);r4=p;}
r0=r3;
{u32 t=6118336u,p=r4-4;ST(u32,4,p,6118977u,6118972u);r4=p;pc=t;goto out;}
L5d5e41:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6118983u);
r6=r2;
if(!zf)goto L5d5e58;
L5d5e4f:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5f67;
L5d5e58:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d5e8f;
L5d5e5c:steps+=1;
if(!((sf^of)|zf))goto L5d5e62;
L5d5e5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d5e8f;
L5d5e62:steps+=2;
r0=(40u+r4);
{u32 t=6173616u,p=r4-4;ST(u32,4,p,6119019u,6119014u);r4=p;pc=t;goto out;}
L5d5e6b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6119019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5e8b;
L5d5e71:steps+=11;
r0=LD(u32,4,(52u+r4),6119025u);
r2=(u32)((i32)r0>>31);
r5=r0;
r0=LD(u32,4,(44u+r4),6119032u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(32u+r4),6119043u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5d5eb1;
L5d5e8b:steps+=1;
r0=LD(u32,4,(32u+r4),6119051u);
L5d5e8f:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(72u+r4),6119057u);
r2=LD(u32,4,(76u+r4),6119061u);
ST(u32,4,(16u+r4),r1,6119065u);
ST(u32,4,(20u+r4),r2,6119069u);
if((sf^of))goto L5d5eb1;
L5d5ea3:steps+=1;
if(!((sf^of)|zf))goto L5d5ea9;
L5d5ea5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d5eb1;
L5d5ea9:steps+=2;
ST(u32,4,(24u+r4),r0,6119081u);
ST(u32,4,(28u+r4),r6,6119085u);
L5d5eb1:steps+=2;
r6=(40u+r4);
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6119098u,6119093u);r4=p;pc=t;goto out;}
L5d5eba:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),6119098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6118881u;goto out_flags;}goto L5d5de1;}
L5d5ec4:steps+=1;
if(!((sf^of)|zf))goto L5d5ed0;
L5d5ec6:steps+=2;
{u32 x=r5,y=(LD(u32,4,(16u+r4),6119110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6118881u;goto out_flags;}goto L5d5de1;}
L5d5ed0:steps+=1;
r6=LD(u32,4,(84u+r4),6119120u);
L5d5ed4:steps+=6;
r0=LD(u32,4,(28u+r4),6119124u);
r1=LD(u32,4,(24u+r4),6119128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6119132u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6119133u);r4=p;}
r0=r3;
{u32 t=6118272u,p=r4-4;ST(u32,4,p,6119141u,6119136u);r4=p;pc=t;goto out;}
L5d5ee5:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6119141u);r4=p;}
r2=(52u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6119147u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6119149u);r4=p;}
r0=r3;
{u32 t=6118336u,p=r4-4;ST(u32,4,p,6119157u,6119152u);r4=p;pc=t;goto out;}
L5d5ef5:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5f02;
L5d5efd:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d5f67;
L5d5f02:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5d5f74;
L5d5f06:steps+=1;
if((sf^of))goto L5d5f0e;
L5d5f08:steps+=2;
{u32 x=r5,y=(LD(u32,4,(80u+r4),6119176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d5f74;
L5d5f0e:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d5f74;
L5d5f12:steps+=1;
if(!((sf^of)|zf))goto L5d5f18;
L5d5f14:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d5f74;
L5d5f18:steps+=5;
r5=LD(u32,4,(92u+r4),6119192u);
r0=(1u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6119199u);r4=p;}
r0=(44u+r4);
{u32 t=6173616u,p=r4-4;ST(u32,4,p,6119209u,6119204u);r4=p;pc=t;goto out;}
L5d5f29:steps+=14;
r1=LD(u32,4,(84u+r4),6119209u);
r2=LD(u32,4,(12u+r3),6119213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6119216u);r4=p;}
r0=LD(u32,4,(8u+r3),6119217u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6119220u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6119221u);r4=p;}
r1=LD(u32,4,(44u+r4),6119222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6119226u);r4=p;}
r2=LD(u32,4,(44u+r4),6119227u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6119231u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6119232u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6119233u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6119234u);r4=p;}
{u32 t=6118800u,p=r4-4;ST(u32,4,p,6119240u,6119235u);r4=p;pc=t;goto out;}
L5d5f48:steps+=6;
r2=(u32)((i32)r0>>31);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(40u+r4);
r7=r0;
ST(u32,4,(36u+r4),r2,6119250u);
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6119259u,6119254u);r4=p;pc=t;goto out;}
L5d5f5b:steps+=2;
{u32 x=r7,y=(4294967168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5fba;
L5d5f60:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6119264u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d5fba;
L5d5f67:steps+=7;
r0=4294967168u;
{u32 x=LD(u32,4,r4,6119276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6119277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6119278u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6119279u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6119283u);r4+=4;goto out;}
L5d5f74:steps+=2;
r6=(40u+r4);
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6119293u,6119288u);r4=p;pc=t;goto out;}
L5d5f7d:steps+=6;
r6=LD(u32,4,(92u+r4),6119293u);
r0=(1u+r6);
ST(u32,4,(28u+r3),r0,6119300u);
r0=(8u+(r0<<3));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6119310u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6119316u,6119311u);r4=p;pc=t;goto out;}
L5d5f94:steps+=7;
r1=LD(u32,4,(28u+r3),6119316u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6119326u);r4=p;}
ST(u32,4,(32u+r3),r0,6119327u);
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6119335u,6119330u);r4=p;pc=t;goto out;}
L5d5fa7:steps+=6;
ST(u32,4,(40u+r3),r0,6119335u);
r0=LD(u32,4,(32u+r3),6119338u);
ST(u32,4,(8u+r0+(r6<<3)),r5,6119341u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r0+(r6<<3)),r7,6119348u);
r5=r6;
L5d5fba:steps+=15;
r0=LD(u32,4,(32u+r3),6119354u);
r2=LD(u32,4,(64u+r4),6119357u);
r1=LD(u32,4,(68u+r4),6119361u);
ST(u32,4,(0u+r0+(r5<<3)),r2,6119365u);
ST(u32,4,(4u+r0+(r5<<3)),r1,6119368u);
r2=LD(u32,4,(40u+r3),6119372u);
r0=LD(u32,4,(88u+r4),6119375u);
{u32 x=LD(u32,4,r4,6119379u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6119380u);r4+=4;r6=x;}
ST(u32,4,(0u+r2+(r5<<2)),r0,6119381u);
{u32 x=LD(u32,4,r4,6119384u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6119387u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6119391u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d5fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6119392u:goto L5d5fe0;
case 6119461u:goto L5d6025;
case 6119479u:goto L5d6037;
case 6119487u:goto L5d603f;
case 6119492u:goto L5d6044;
case 6119500u:goto L5d604c;
case 6119504u:goto L5d6050;
case 6119506u:goto L5d6052;
case 6119510u:goto L5d6056;
case 6119523u:goto L5d6063;
case 6119531u:goto L5d606b;
case 6119540u:goto L5d6074;
case 6119549u:goto L5d607d;
case 6119556u:goto L5d6084;
case 6119564u:goto L5d608c;
case 6119580u:goto L5d609c;
case 6119589u:goto L5d60a5;
case 6119600u:goto L5d60b0;
case 6119612u:goto L5d60bc;
case 6119621u:goto L5d60c5;
case 6119632u:goto L5d60d0;
case 6119644u:goto L5d60dc;
case 6119648u:goto L5d60e0;
case 6119653u:goto L5d60e5;
case 6119671u:goto L5d60f7;
case 6119680u:goto L5d6100;
case 6119688u:goto L5d6108;
case 6119694u:goto L5d610e;
case 6119699u:goto L5d6113;
case 6119719u:goto L5d6127;
case 6119726u:goto L5d612e;
case 6119728u:goto L5d6130;
case 6119732u:goto L5d6134;
case 6119741u:goto L5d613d;
case 6119746u:goto L5d6142;
case 6119755u:goto L5d614b;
case 6119764u:goto L5d6154;
case 6119774u:goto L5d615e;
case 6119786u:goto L5d616a;
case 6119807u:goto L5d617f;
case 6119816u:goto L5d6188;
case 6119825u:goto L5d6191;
default:goto out_flags;}
L5d5fe0:steps+=22;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6119395u);r4=p;}
r3=LD(u32,4,(60u+r4),6119396u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6119400u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(76u+r4),6119403u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6119407u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6119408u);r4=p;}
r6=r0;
ST(u32,4,(16u+r4),r5,6119411u);
ST(u32,4,(20u+r4),r5,6119415u);
ST(u32,4,(24u+r4),r5,6119419u);
ST(u32,4,(28u+r4),r5,6119423u);
ST(u32,4,(32u+r4),r5,6119427u);
ST(u32,4,(36u+r4),r5,6119431u);
ST(u32,4,(40u+r4),r5,6119435u);
ST(u32,4,(44u+r4),r5,6119439u);
ST(u32,4,(48u+r4),r5,6119443u);
ST(u32,4,(52u+r4),r5,6119447u);
ST(u32,4,(56u+r4),r5,6119451u);
ST(u32,4,(60u+r4),r5,6119455u);
if(!zf)goto L5d606b;
L5d6025:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6119461u);r4=p;}
r0=(20u+r4);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6119466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6119471u);r4=p;}
r0=r3;
{u32 t=6118336u,p=r4-4;ST(u32,4,p,6119479u,6119474u);r4=p;pc=t;goto out;}
L5d6037:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d604c;
L5d603f:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d604c;
L5d6044:steps+=6;
{u32 x=LD(u32,4,r4,6119492u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6119493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6119494u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6119495u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6119499u);r4+=4;goto out;}
L5d604c:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5d6063;
L5d6050:steps+=1;
if((sf^of))goto L5d6056;
L5d6052:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d6063;
L5d6056:steps+=7;
r0=4294967164u;
{u32 x=LD(u32,4,r4,6119515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6119516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6119517u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6119518u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6119522u);r4+=4;goto out;}
L5d6063:steps+=2;
r1=(16u+r4);
ST(u32,4,(84u+r4),r1,6119527u);
L5d606b:steps+=2;
r0=LD(u32,4,(84u+r4),6119531u);
{u32 t=6173616u,p=r4-4;ST(u32,4,p,6119540u,6119535u);r4=p;pc=t;goto out;}
L5d6074:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6119540u);r4=p;}
r0=LD(u32,4,(96u+r3),6119541u);
{u32 t=6175424u,p=r4-4;ST(u32,4,p,6119549u,6119544u);r4=p;pc=t;goto out;}
L5d607d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d608c;
L5d6084:steps+=3;
r2=LD(u32,4,(96u+r3),6119556u);
r0=LD(u32,4,(24u+r2),6119559u);
ST(u32,4,(0u+r6),r0,6119562u);
L5d608c:steps+=3;
r6=LD(u32,4,(76u+r4),6119564u);
ST(u32,4,(64u+r3),3u,6119568u);
{u32 t=6167632u,p=r4-4;ST(u32,4,p,6119580u,6119575u);r4=p;pc=t;goto out;}
L5d609c:steps+=2;
r1=LD(u32,4,(80u+r4),6119580u);
{u32 t=6167504u,p=r4-4;ST(u32,4,p,6119589u,6119584u);r4=p;pc=t;goto out;}
L5d60a5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5d60b0;
L5d60b0:steps+=3;
r0=LD(u32,4,(84u+r4),6119600u);
r7=LD(u32,4,(96u+r3),6119604u);
{u32 t=6175184u,p=r4-4;ST(u32,4,p,6119612u,6119607u);r4=p;pc=t;goto out;}
L5d60bc:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d617f;
L5d60c5:steps+=1;
goto L5d60d0;
L5d60d0:steps+=3;
r3=LD(u32,4,(96u+r3),6119632u);
r0=(32u+r4);
{u32 t=6175776u,p=r4-4;ST(u32,4,p,6119644u,6119639u);r4=p;pc=t;goto out;}
L5d60dc:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d610e;
L5d60e0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d613d;
L5d60e5:steps+=5;
r1=LD(u32,4,(80u+r4),6119653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6119657u);r4=p;}
r1=LD(u32,4,(80u+r4),6119658u);
r3=(36u+r4);
{u32 t=6169168u,p=r4-4;ST(u32,4,p,6119671u,6119666u);r4=p;pc=t;goto out;}
L5d60f7:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6142;
L5d6100:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d617f;
L5d6108:steps+=2;
r3=LD(u32,4,(72u+r4),6119688u);
{if(steps>=X->end){pc=6119632u;goto out_flags;}goto L5d60d0;}
L5d610e:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d617f;
L5d6113:steps+=6;
r2=LD(u32,4,(84u+r4),6119699u);
r0=LD(u32,4,(72u+r4),6119703u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6119707u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6119708u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6119713u);r4=p;}
{u32 t=6118336u,p=r4-4;ST(u32,4,p,6119719u,6119714u);r4=p;pc=t;goto out;}
L5d6127:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d613d;
L5d612e:steps+=1;
if(!((sf^of)|zf))goto L5d6134;
L5d6130:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d613d;
L5d6134:steps+=2;
r3=LD(u32,4,(72u+r4),6119732u);
{if(steps>=X->end){pc=6119600u;goto out_flags;}goto L5d60b0;}
L5d613d:steps+=1;
r7=4294967163u;
L5d6142:steps+=2;
r6=(32u+r4);
{u32 t=6175792u,p=r4-4;ST(u32,4,p,6119755u,6119750u);r4=p;pc=t;goto out;}
L5d614b:steps+=2;
r6=(16u+r4);
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6119764u,6119759u);r4=p;pc=t;goto out;}
L5d6154:steps+=3;
r0=LD(u32,4,(76u+r4),6119764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6119768u);r4=p;}
{u32 t=6167680u,p=r4-4;ST(u32,4,p,6119774u,6119769u);r4=p;pc=t;goto out;}
L5d615e:steps+=3;
r6=LD(u32,4,(84u+r4),6119774u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6167520u,p=r4-4;ST(u32,4,p,6119786u,6119781u);r4=p;pc=t;goto out;}
L5d616a:steps+=9;
r1=LD(u32,4,(72u+r4),6119786u);
ST(u32,4,(64u+r1),2u,6119790u);
r0=r7;
{u32 x=LD(u32,4,r4,6119799u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6119800u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6119801u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6119802u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6119806u);r4+=4;goto out;}
L5d617f:steps+=2;
r6=(32u+r4);
{u32 t=6175792u,p=r4-4;ST(u32,4,p,6119816u,6119811u);r4=p;pc=t;goto out;}
L5d6188:steps+=2;
r6=(16u+r4);
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6119825u,6119820u);r4=p;pc=t;goto out;}
L5d6191:steps+=7;
{u32 x=LD(u32,4,r4,6119825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6119826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6119827u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6119830u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6119834u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d61a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6119840u:goto L5d61a0;
case 6119885u:goto L5d61cd;
case 6119904u:goto L5d61e0;
case 6119922u:goto L5d61f2;
case 6119940u:goto L5d6204;
case 6119961u:goto L5d6219;
case 6119968u:goto L5d6220;
case 6119970u:goto L5d6222;
case 6119974u:goto L5d6226;
case 6119999u:goto L5d623f;
case 6120004u:goto L5d6244;
case 6120023u:goto L5d6257;
case 6120050u:goto L5d6272;
case 6120060u:goto L5d627c;
case 6120077u:goto L5d628d;
case 6120090u:goto L5d629a;
case 6120109u:goto L5d62ad;
case 6120139u:goto L5d62cb;
case 6120188u:goto L5d62fc;
case 6120199u:goto L5d6307;
case 6120201u:goto L5d6309;
case 6120209u:goto L5d6311;
case 6120211u:goto L5d6313;
case 6120221u:goto L5d631d;
case 6120230u:goto L5d6326;
case 6120242u:goto L5d6332;
case 6120251u:goto L5d633b;
case 6120271u:goto L5d634f;
case 6120283u:goto L5d635b;
case 6120289u:goto L5d6361;
case 6120291u:goto L5d6363;
case 6120310u:goto L5d6376;
case 6120317u:goto L5d637d;
case 6120332u:goto L5d638c;
case 6120338u:goto L5d6392;
case 6120350u:goto L5d639e;
case 6120354u:goto L5d63a2;
case 6120363u:goto L5d63ab;
case 6120380u:goto L5d63bc;
case 6120426u:goto L5d63ea;
case 6120437u:goto L5d63f5;
case 6120439u:goto L5d63f7;
case 6120447u:goto L5d63ff;
case 6120449u:goto L5d6401;
case 6120465u:goto L5d6411;
case 6120471u:goto L5d6417;
case 6120477u:goto L5d641d;
case 6120479u:goto L5d641f;
case 6120485u:goto L5d6425;
case 6120493u:goto L5d642d;
case 6120516u:goto L5d6444;
case 6120536u:goto L5d6458;
case 6120548u:goto L5d6464;
case 6120559u:goto L5d646f;
case 6120561u:goto L5d6471;
case 6120565u:goto L5d6475;
case 6120574u:goto L5d647e;
case 6120581u:goto L5d6485;
case 6120599u:goto L5d6497;
case 6120610u:goto L5d64a2;
case 6120612u:goto L5d64a4;
case 6120616u:goto L5d64a8;
case 6120630u:goto L5d64b6;
case 6120646u:goto L5d64c6;
case 6120648u:goto L5d64c8;
case 6120668u:goto L5d64dc;
case 6120679u:goto L5d64e7;
case 6120695u:goto L5d64f7;
case 6120704u:goto L5d6500;
default:goto out_flags;}
L5d61a0:steps+=17;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6119843u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6119844u);r4=p;}
r5=LD(u32,4,(84u+r4),6119845u);
r0=LD(u32,4,(28u+r5),6119849u);
r1=LD(u32,4,(48u+r5),6119852u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6119855u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6119856u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6119862u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6119863u);r4=p;}
ST(u32,4,(48u+r4),r3,6119864u);
ST(u32,4,(52u+r4),r3,6119868u);
ST(u32,4,(56u+r4),r3,6119872u);
ST(u32,4,(60u+r4),r3,6119876u);
{u32 t=6903028u,p=r4-4;ST(u32,4,p,6119885u,6119880u);r4=p;pc=t;goto out;}
L5d61cd:steps+=7;
r2=LD(u32,4,(28u+r5),6119885u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(48u+r5),r0,6119891u);
r0=LD(u32,4,(52u+r5),6119894u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6119897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6119898u);r4=p;}
{u32 t=6903028u,p=r4-4;ST(u32,4,p,6119904u,6119899u);r4=p;pc=t;goto out;}
L5d61e0:steps+=7;
r1=LD(u32,4,(28u+r5),6119904u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6119913u);r4=p;}
ST(u32,4,(52u+r5),r0,6119914u);
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6119922u,6119917u);r4=p;pc=t;goto out;}
L5d61f2:steps+=6;
r2=LD(u32,4,(28u+r5),6119922u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6119931u);r4=p;}
ST(u32,4,(36u+r5),r0,6119932u);
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6119940u,6119935u);r4=p;pc=t;goto out;}
L5d6204:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r5),6119945u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r5),r0,6119948u);
ST(u32,4,(92u+r4),r7,6119951u);
if(((sf^of)|zf))goto L5d64f7;
L5d6219:steps+=1;
goto L5d6222;
L5d6220:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d6222:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6244;
L5d6226:steps+=9;
r0=LD(u32,4,(36u+r5),6119974u);
r2=LD(u32,4,(96u+r4),6119977u);
r1=LD(u32,4,(100u+r4),6119981u);
ST(u32,4,(0u+r0),r2,6119985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6119987u);r4=p;}
ST(u32,4,(4u+r0),r1,6119988u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6119991u);r4=p;}
r0=r5;
{u32 t=6118272u,p=r4-4;ST(u32,4,p,6119999u,6119994u);r4=p;pc=t;goto out;}
L5d623f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5d629a;
L5d6244:steps+=7;
r0=LD(u32,4,(32u+r5),6120004u);
r1=LD(u32,4,(4u+r0+(r7<<3)),6120007u);
r2=LD(u32,4,(0u+r0+(r7<<3)),6120011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6120014u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6120015u);r4=p;}
r0=r5;
{u32 t=6118272u,p=r4-4;ST(u32,4,p,6120023u,6120018u);r4=p;pc=t;goto out;}
L5d6257:steps+=12;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(52u+r5),6120028u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6120033u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(48u+r5),6120037u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6120040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6120041u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6120042u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6119392u,p=r4-4;ST(u32,4,p,6120050u,6120045u);r4=p;pc=t;goto out;}
L5d6272:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r5),6120055u);
if(!(sf^of))goto L5d628d;
L5d627c:steps+=3;
ST(u32,4,(0u+r0+(r7<<3)),4294967295u,6120060u);
ST(u32,4,(4u+r0+(r7<<3)),4294967295u,6120067u);
goto L5d629a;
L5d628d:steps+=4;
r2=LD(u32,4,(8u+r5),6120077u);
ST(u32,4,(0u+r0+(r7<<3)),r2,6120080u);
r1=LD(u32,4,(12u+r5),6120083u);
ST(u32,4,(4u+r0+(r7<<3)),r1,6120086u);
L5d629a:steps+=5;
r0=LD(u32,4,(36u+r5),6120090u);
r2=LD(u32,4,(0u+r0+(r7<<3)),6120093u);
{u32 x=r2,y=(LD(u32,4,(4u+r0+(r7<<3)),6120096u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6444;
L5d62ad:steps+=9;
r0=LD(u32,4,(40u+r5),6120109u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6120112u);
r0=LD(u32,4,(96u+r5),6120115u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6120121u);r4=p;}
ST(u32,4,(28u+r4),r3,6120122u);
ST(u32,4,(32u+r4),r3,6120126u);
ST(u32,4,(24u+r4),r6,6120130u);
{u32 t=6175424u,p=r4-4;ST(u32,4,p,6120139u,6120134u);r4=p;pc=t;goto out;}
L5d62cb:steps+=15;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6120142u);r4=p;}
r2=(44u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6120147u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6120148u);r4=p;}
r0=r5;
ST(u32,4,(68u+r4),r3,6120151u);
ST(u32,4,(72u+r4),r3,6120155u);
ST(u32,4,(76u+r4),r3,6120159u);
ST(u32,4,(80u+r4),r3,6120163u);
ST(u32,4,(84u+r4),r3,6120167u);
ST(u32,4,(88u+r4),r3,6120171u);
ST(u32,4,(92u+r4),r3,6120175u);
ST(u32,4,(96u+r4),r3,6120179u);
{u32 t=6118336u,p=r4-4;ST(u32,4,p,6120188u,6120183u);r4=p;pc=t;goto out;}
L5d62fc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d642d;
L5d6307:steps+=1;
if(!((sf^of)|zf))goto L5d631d;
L5d6309:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d642d;
L5d6311:steps+=1;
goto L5d631d;
L5d6313:steps+=3;
r6=LD(u32,4,(20u+r4),6120211u);
r7=LD(u32,4,(92u+r4),6120215u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d631d:steps+=2;
r0=(40u+r4);
{u32 t=6173616u,p=r4-4;ST(u32,4,p,6120230u,6120225u);r4=p;pc=t;goto out;}
L5d6326:steps+=3;
r1=LD(u32,4,(40u+r5),6120230u);
{u32 x=r0,y=(LD(u32,4,(0u+r1+(r7<<2)),6120233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6417;
L5d6332:steps+=2;
r0=(40u+r4);
{u32 t=6173584u,p=r4-4;ST(u32,4,p,6120251u,6120246u);r4=p;pc=t;goto out;}
L5d633b:steps+=5;
r7=LD(u32,4,(96u+r5),6120251u);
ST(u32,4,(32u+r4),r0,6120254u);
r0=(40u+r4);
ST(u32,4,(36u+r4),r2,6120262u);
{u32 t=6175184u,p=r4-4;ST(u32,4,p,6120271u,6120266u);r4=p;pc=t;goto out;}
L5d634f:steps+=3;
r3=LD(u32,4,(96u+r5),6120271u);
r0=(56u+r4);
{u32 t=6175776u,p=r4-4;ST(u32,4,p,6120283u,6120278u);r4=p;pc=t;goto out;}
L5d635b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d63a2;
L5d6361:steps+=1;
if(((sf^of)|zf))goto L5d6392;
L5d6363:steps+=5;
r0=LD(u32,4,(92u+r4),6120291u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(48u+r5),6120298u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(56u+r4);
{u32 t=6176272u,p=r4-4;ST(u32,4,p,6120310u,6120305u);r4=p;pc=t;goto out;}
L5d6376:steps+=3;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(zf)goto L5d638c;
L5d637d:steps+=5;
r0=(0u+r1+(r6<<0));
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(24u+r4),6120324u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6120324u);}
{u32 x=LD(u32,4,(28u+r4),6120328u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6120328u);}
L5d638c:steps+=2;
ST(u32,4,(20u+r4),r1,6120332u);
r6=r1;
L5d6392:steps+=3;
r3=LD(u32,4,(96u+r5),6120338u);
r0=(56u+r4);
{u32 t=6175776u,p=r4-4;ST(u32,4,p,6120350u,6120345u);r4=p;pc=t;goto out;}
L5d639e:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6120289u;goto out_flags;}goto L5d6361;}
L5d63a2:steps+=2;
r6=(56u+r4);
{u32 t=6175792u,p=r4-4;ST(u32,4,p,6120363u,6120358u);r4=p;pc=t;goto out;}
L5d63ab:steps+=6;
r0=LD(u32,4,(32u+r4),6120363u);
r1=LD(u32,4,(36u+r4),6120367u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6401;
L5d63bc:steps+=14;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6120380u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6120381u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6120386u);r4=p;}
r0=r5;
ST(u32,4,(68u+r4),r7,6120389u);
ST(u32,4,(72u+r4),r7,6120393u);
ST(u32,4,(76u+r4),r7,6120397u);
ST(u32,4,(80u+r4),r7,6120401u);
ST(u32,4,(84u+r4),r7,6120405u);
ST(u32,4,(88u+r4),r7,6120409u);
ST(u32,4,(92u+r4),r7,6120413u);
ST(u32,4,(96u+r4),r7,6120417u);
{u32 t=6118336u,p=r4-4;ST(u32,4,p,6120426u,6120421u);r4=p;pc=t;goto out;}
L5d63ea:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6120211u;goto out_flags;}goto L5d6313;}
L5d63f5:steps+=1;
if((sf^of))goto L5d6411;
L5d63f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6120211u;goto out_flags;}goto L5d6313;}
L5d63ff:steps+=1;
goto L5d6411;
L5d6401:steps+=4;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6120449u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6120453u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,6120457u);
ST(u32,4,(28u+r4),r1,6120461u);
L5d6411:steps+=2;
r7=LD(u32,4,(92u+r4),6120465u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d6417:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6120471u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5d642d;
L5d641d:steps+=1;
if((sf^of))goto L5d6425;
L5d641f:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6120479u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d642d;
L5d6425:steps+=2;
ST(u32,4,(24u+r4),r3,6120485u);
ST(u32,4,(28u+r4),r3,6120489u);
L5d642d:steps+=7;
r1=LD(u32,4,(44u+r5),6120493u);
r2=LD(u32,4,(24u+r4),6120496u);
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r0+(r1<<0)),r2,6120505u);
r2=LD(u32,4,(28u+r4),6120508u);
ST(u32,4,(4u+r0+(r1<<0)),r2,6120512u);
L5d6444:steps+=7;
r0=LD(u32,4,(32u+r5),6120516u);
r1=LD(u32,4,(12u+r0+(r7<<3)),6120519u);
r2=LD(u32,4,(8u+r0+(r7<<3)),6120523u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6120527u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6120528u);r4=p;}
r0=r5;
{u32 t=6118272u,p=r4-4;ST(u32,4,p,6120536u,6120531u);r4=p;pc=t;goto out;}
L5d6458:steps+=4;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6120540u);r4=p;}
r6=r5;
{u32 t=6118512u,p=r4-4;ST(u32,4,p,6120548u,6120543u);r4=p;pc=t;goto out;}
L5d6464:steps+=5;
r6=r2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((sf^of))goto L5d64a8;
L5d646f:steps+=1;
if(!((sf^of)|zf))goto L5d6475;
L5d6471:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d64a8;
L5d6475:steps+=2;
r0=(40u+r4);
{u32 t=6173584u,p=r4-4;ST(u32,4,p,6120574u,6120569u);r4=p;pc=t;goto out;}
L5d647e:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d64c8;
L5d6485:steps+=6;
r1=(40u+r4);
ST(u32,4,(12u+r5),r6,6120585u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6120588u);r4=p;}
r6=r5;
ST(u32,4,(8u+r5),r3,6120591u);
{u32 t=6118512u,p=r4-4;ST(u32,4,p,6120599u,6120594u);r4=p;pc=t;goto out;}
L5d6497:steps+=5;
r6=r2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!((sf^of)|zf)){if(steps>=X->end){pc=6120565u;goto out_flags;}goto L5d6475;}
L5d64a2:steps+=1;
if((sf^of))goto L5d64a8;
L5d64a4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6120565u;goto out_flags;}goto L5d6475;}
L5d64a8:steps+=5;
r2=r7;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(48u+r5),6120621u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6120624u);r4=p;}
{u32 t=6167680u,p=r4-4;ST(u32,4,p,6120630u,6120625u);r4=p;pc=t;goto out;}
L5d64b6:steps+=5;
r6=r7;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(52u+r5),6120635u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6167520u,p=r4-4;ST(u32,4,p,6120646u,6120641u);r4=p;pc=t;goto out;}
L5d64c6:steps+=1;
goto L5d64e7;
L5d64c8:steps+=6;
r1=LD(u32,4,(44u+r5),6120648u);
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r0+(r1<<0));
r0=(40u+r4);
{u32 t=6173584u,p=r4-4;ST(u32,4,p,6120668u,6120663u);r4=p;pc=t;goto out;}
L5d64dc:steps+=4;
{u32 x=r0,y=(LD(u32,4,(0u+r6),6120668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r6),6120670u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r6),r0,6120673u);
ST(u32,4,(12u+r6),r2,6120676u);
L5d64e7:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(28u+r5),6120682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r7,6120685u);
if((sf^of)){if(steps>=X->end){pc=6119968u;goto out_flags;}goto L5d6220;}
L5d64f7:steps+=2;
r6=(40u+r4);
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6120704u,6120699u);r4=p;pc=t;goto out;}
L5d6500:steps+=6;
{u32 x=LD(u32,4,r4,6120704u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6120705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6120706u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6120707u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6120711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d6510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6120720u:goto L5d6510;
case 6120726u:goto L5d6516;
case 6120741u:goto L5d6525;
case 6120752u:goto L5d6530;
case 6120755u:goto L5d6533;
case 6120760u:goto L5d6538;
case 6120772u:goto L5d6544;
case 6120797u:goto L5d655d;
default:goto out_flags;}
L5d6510:steps+=2;
{u32 x=LD(u32,4,(64u+r7),6120720u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d655d;
L5d6516:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6120726u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6120727u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(4u+r7),6120730u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(104u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6120736u);r4=p;}
r1=r3;
if(zf)goto L5d6530;
L5d6525:steps+=4;
r0=LD(u32,4,(72u+r7),6120741u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(48u+r7),6120747u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5d6533;
L5d6530:steps+=1;
r0=LD(u32,4,(48u+r7),6120752u);
L5d6533:steps+=1;
{u32 t=6170416u,p=r4-4;ST(u32,4,p,6120760u,6120755u);r4=p;pc=t;goto out;}
L5d6538:steps+=3;
r6=(184u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6120766u);r4=p;}
{u32 t=6169632u,p=r4-4;ST(u32,4,p,6120772u,6120767u);r4=p;pc=t;goto out;}
L5d6544:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6120775u);r4+=4;r6=x;}
ST(u32,4,(80u+r7),r5,6120776u);
ST(u32,4,(84u+r7),r5,6120779u);
ST(u32,4,(88u+r7),r5,6120782u);
ST(u32,4,(92u+r7),r5,6120785u);
{u32 x=LD(u32,4,r4,6120788u);r4+=4;r5=x;}
ST(u32,4,(64u+r7),4u,6120789u);
{u32 x=LD(u32,4,r4,6120796u);r4+=4;r3=x;}
L5d655d:steps+=1;
{pc=LD(u32,4,r4,6120797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d6560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6120800u:goto L5d6560;
case 6120860u:goto L5d659c;
case 6120871u:goto L5d65a7;
case 6120901u:goto L5d65c5;
case 6120912u:goto L5d65d0;
case 6120918u:goto L5d65d6;
case 6120926u:goto L5d65de;
case 6120935u:goto L5d65e7;
case 6120948u:goto L5d65f4;
case 6120961u:goto L5d6601;
case 6120983u:goto L5d6617;
case 6120990u:goto L5d661e;
case 6121002u:goto L5d662a;
case 6121026u:goto L5d6642;
case 6121033u:goto L5d6649;
case 6121049u:goto L5d6659;
case 6121058u:goto L5d6662;
case 6121061u:goto L5d6665;
default:goto out_flags;}
L5d6560:steps+=22;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(68u+r7),6120803u);
r1=LD(u32,4,(8u+r7),6120806u);
r2=LD(u32,4,(12u+r7),6120809u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6120812u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6120813u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6120814u);r4=p;}
ST(u32,4,(16u+r4),r0,6120815u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6120821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6120823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6120824u);r4=p;}
ST(u32,4,(44u+r4),r0,6120825u);
ST(u32,4,(48u+r4),r0,6120829u);
ST(u32,4,(52u+r4),r0,6120833u);
ST(u32,4,(56u+r4),r0,6120837u);
r0=LD(u32,4,(0u+r7),6120841u);
ST(u32,4,(36u+r4),r1,6120843u);
r1=LD(u32,4,(284u+r7),6120847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6120853u);r4=p;}
ST(u32,4,(44u+r4),r2,6120854u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6120860u,6120858u);r4=p;pc=t;goto out;}
L5d659c:steps+=4;
r2=LD(u32,4,(0u+r7),6120860u);
r0=LD(u32,4,(292u+r7),6120862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6120868u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6120871u,6120869u);r4=p;pc=t;goto out;}
L5d65a7:steps+=11;
r2=(u32)((i32)r0>>31);
r1=r0;
ST(u32,4,(16u+r7),r0,6120874u);
r0=(52u+r4);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6120884u);r4=p;}
r6=r7;
ST(u32,4,(20u+r7),r2,6120887u);
ST(u32,4,(8u+r7),r1,6120890u);
ST(u32,4,(12u+r7),r2,6120893u);
{u32 t=6118512u,p=r4-4;ST(u32,4,p,6120901u,6120896u);r4=p;pc=t;goto out;}
L5d65c5:steps+=5;
r3=r2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!((sf^of)|zf))goto L5d65de;
L5d65d0:steps+=1;
if((sf^of))goto L5d6665;
L5d65d6:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d6665;
L5d65de:steps+=2;
r0=(32u+r4);
{u32 t=6173616u,p=r4-4;ST(u32,4,p,6120935u,6120930u);r4=p;pc=t;goto out;}
L5d65e7:steps+=3;
r6=(32u+r4);
ST(u32,4,(20u+r4),r0,6120939u);
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6120948u,6120943u);r4=p;pc=t;goto out;}
L5d65f4:steps+=5;
r0=LD(u32,4,(16u+r4),6120948u);
{u32 x=LD(u32,4,(20u+r4),6120952u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6120956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6120958u);r4=p;}
if(zf)goto L5d662a;
L5d6601:steps+=10;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6120967u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6120968u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6120969u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6120971u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6120973u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6120975u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6120977u);r4=p;}
{u32 t=6118800u,p=r4-4;ST(u32,4,p,6120983u,6120978u);r4=p;pc=t;goto out;}
L5d6617:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d6649;
L5d661e:steps+=6;
r0=4294967168u;
{u32 x=LD(u32,4,r4,6120995u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6120996u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6120997u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6121001u);r4+=4;goto out;}
L5d662a:steps+=12;
r1=r5;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 x=r2,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6121012u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6121013u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6121014u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6121015u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6121016u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6121018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6121020u);r4=p;}
{u32 t=6118800u,p=r4-4;ST(u32,4,p,6121026u,6121021u);r4=p;pc=t;goto out;}
L5d6642:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6120990u;goto out_flags;}goto L5d661e;}
L5d6649:steps+=6;
r0=LD(u32,4,(28u+r4),6121033u);
r1=LD(u32,4,(24u+r4),6121037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6121041u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6121042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6121043u);r4=p;}
{u32 t=6119840u,p=r4-4;ST(u32,4,p,6121049u,6121044u);r4=p;pc=t;goto out;}
L5d6659:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6121052u);r4=p;}
{u32 t=6122496u,p=r4-4;ST(u32,4,p,6121058u,6121053u);r4=p;pc=t;goto out;}
L5d6662:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d6665:steps+=5;
{u32 x=LD(u32,4,r4,6121061u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6121062u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6121063u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6121067u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d6670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6121072u:goto L5d6670;
case 6121081u:goto L5d6679;
case 6121095u:goto L5d6687;
default:goto out_flags;}
L5d6670:steps+=3;
r0=(104u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6121075u);r4=p;}
{u32 t=6170448u,p=r4-4;ST(u32,4,p,6121081u,6121076u);r4=p;pc=t;goto out;}
L5d6679:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(184u+r6);
{u32 t=6169872u,p=r4-4;ST(u32,4,p,6121095u,6121090u);r4=p;pc=t;goto out;}
L5d6687:steps+=2;
ST(u32,4,(64u+r6),2u,6121095u);
{pc=LD(u32,4,r4,6121102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d6690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6121104u:goto L5d6690;
case 6121169u:goto L5d66d1;
case 6121175u:goto L5d66d7;
case 6121184u:goto L5d66e0;
case 6121196u:goto L5d66ec;
case 6121204u:goto L5d66f4;
case 6121206u:goto L5d66f6;
case 6121229u:goto L5d670d;
case 6121233u:goto L5d6711;
case 6121243u:goto L5d671b;
case 6121251u:goto L5d6723;
case 6121264u:goto L5d6730;
case 6121270u:goto L5d6736;
case 6121286u:goto L5d6746;
case 6121297u:goto L5d6751;
case 6121322u:goto L5d676a;
case 6121331u:goto L5d6773;
case 6121336u:goto L5d6778;
case 6121343u:goto L5d677f;
case 6121349u:goto L5d6785;
case 6121358u:goto L5d678e;
case 6121369u:goto L5d6799;
case 6121371u:goto L5d679b;
case 6121379u:goto L5d67a3;
case 6121384u:goto L5d67a8;
case 6121393u:goto L5d67b1;
case 6121398u:goto L5d67b6;
case 6121410u:goto L5d67c2;
case 6121413u:goto L5d67c5;
case 6121417u:goto L5d67c9;
case 6121427u:goto L5d67d3;
case 6121435u:goto L5d67db;
case 6121449u:goto L5d67e9;
case 6121461u:goto L5d67f5;
case 6121479u:goto L5d6807;
case 6121490u:goto L5d6812;
case 6121494u:goto L5d6816;
case 6121501u:goto L5d681d;
case 6121513u:goto L5d6829;
case 6121518u:goto L5d682e;
case 6121531u:goto L5d683b;
case 6121543u:goto L5d6847;
case 6121553u:goto L5d6851;
case 6121586u:goto L5d6872;
case 6121592u:goto L5d6878;
case 6121599u:goto L5d687f;
case 6121608u:goto L5d6888;
case 6121620u:goto L5d6894;
case 6121624u:goto L5d6898;
case 6121628u:goto L5d689c;
case 6121645u:goto L5d68ad;
case 6121649u:goto L5d68b1;
case 6121651u:goto L5d68b3;
case 6121655u:goto L5d68b7;
case 6121659u:goto L5d68bb;
case 6121666u:goto L5d68c2;
case 6121679u:goto L5d68cf;
case 6121685u:goto L5d68d5;
case 6121702u:goto L5d68e6;
case 6121708u:goto L5d68ec;
case 6121718u:goto L5d68f6;
case 6121726u:goto L5d68fe;
case 6121735u:goto L5d6907;
case 6121744u:goto L5d6910;
default:goto out_flags;}
L5d6690:steps+=20;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6121107u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6121108u);r4=p;}
r5=LD(u32,4,(60u+r4),6121109u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6121113u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6121116u);r4=p;}
ST(u32,4,(16u+r4),r6,6121117u);
ST(u32,4,(20u+r4),r6,6121121u);
ST(u32,4,(24u+r4),r6,6121125u);
ST(u32,4,(28u+r4),r6,6121129u);
ST(u32,4,(32u+r4),r6,6121133u);
ST(u32,4,(36u+r4),r6,6121137u);
ST(u32,4,(40u+r4),r6,6121141u);
ST(u32,4,(44u+r4),r6,6121145u);
ST(u32,4,(48u+r4),r6,6121149u);
ST(u32,4,(52u+r4),r6,6121153u);
ST(u32,4,(56u+r4),r6,6121157u);
ST(u32,4,(60u+r4),r6,6121161u);
ST(u32,4,(68u+r4),r6,6121165u);
L5d66d1:steps+=2;
{u32 x=LD(u32,4,(64u+r5),6121169u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6730;
L5d66d7:steps+=1;
goto L5d66e0;
L5d66e0:steps+=3;
r3=LD(u32,4,(96u+r5),6121184u);
r0=(32u+r4);
{u32 t=6175776u,p=r4-4;ST(u32,4,p,6121196u,6121191u);r4=p;pc=t;goto out;}
L5d66ec:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d682e;
L5d66f4:steps+=1;
if(((sf^of)|zf))goto L5d6730;
L5d66f6:steps+=5;
r7=LD(u32,4,(48u+r4),6121206u);
r3=LD(u32,4,(52u+r4),6121210u);
r1=(184u+r5);
r0=(32u+r4);
{u32 t=6175936u,p=r4-4;ST(u32,4,p,6121229u,6121224u);r4=p;pc=t;goto out;}
L5d670d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6121184u;goto out_flags;}goto L5d66e0;}
L5d6711:steps+=3;
r1=(104u+r5);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6171760u,p=r4-4;ST(u32,4,p,6121243u,6121238u);r4=p;pc=t;goto out;}
L5d671b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d683b;
L5d6723:steps+=2;
ST(u32,4,(68u+r4),4294967167u,6121251u);
goto L5d68fe;
L5d6730:steps+=2;
{u32 x=LD(u32,4,(64u+r5),6121264u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d679b;
L5d6736:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6121270u);r4=p;}
r0=(20u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6121276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6121278u);r4=p;}
r0=r5;
{u32 t=6118336u,p=r4-4;ST(u32,4,p,6121286u,6121281u);r4=p;pc=t;goto out;}
L5d6746:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d68fe;
L5d6751:steps+=10;
r0=LD(u32,4,(20u+r4),6121297u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(80u+r5),6121308u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r5),z,6121308u);}
r0=LD(u32,4,(64u+r5),6121311u);
{u32 x=LD(u32,4,(84u+r5),6121314u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r5),z,6121314u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d67a3;
L5d676a:steps+=2;
r0=(16u+r4);
{u32 t=6173616u,p=r4-4;ST(u32,4,p,6121331u,6121326u);r4=p;pc=t;goto out;}
L5d6773:steps+=2;
{u32 x=LD(u32,4,(68u+r5),6121331u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d679b;
L5d6778:steps+=2;
r6=r5;
{u32 t=6121072u,p=r4-4;ST(u32,4,p,6121343u,6121338u);r4=p;pc=t;goto out;}
L5d677f:steps+=2;
{u32 x=LD(u32,4,(4u+r5),6121343u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6799;
L5d6785:steps+=3;
r1=LD(u32,4,(48u+r5),6121349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6121352u);r4=p;}
{u32 t=6167680u,p=r4-4;ST(u32,4,p,6121358u,6121353u);r4=p;pc=t;goto out;}
L5d678e:steps+=3;
r6=LD(u32,4,(52u+r5),6121358u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6167520u,p=r4-4;ST(u32,4,p,6121369u,6121364u);r4=p;pc=t;goto out;}
L5d6799:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5d679b:steps+=3;
r0=LD(u32,4,(64u+r5),6121371u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d681d;
L5d67a3:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d6816;
L5d67a8:steps+=3;
{u32 x=LD(u32,4,(4u+r5),6121384u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r4);
if(zf)goto L5d67f5;
L5d67b1:steps+=1;
{u32 t=6173616u,p=r4-4;ST(u32,4,p,6121398u,6121393u);r4=p;pc=t;goto out;}
L5d67b6:steps+=5;
r7=LD(u32,4,(28u+r5),6121398u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r5),r0,6121405u);
if(((sf^of)|zf))goto L5d67d3;
L5d67c2:steps+=1;
r2=LD(u32,4,(40u+r5),6121410u);
L5d67c5:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6121413u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d67d3;
L5d67c9:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6121413u;goto out_flags;}goto L5d67c5;}
L5d67d3:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d68f6;
L5d67db:steps+=5;
r2=r0;
r0=LD(u32,4,(96u+r5),6121437u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6121440u);r4=p;}
ST(u32,4,(72u+r5),r1,6121441u);
{u32 t=6175424u,p=r4-4;ST(u32,4,p,6121449u,6121444u);r4=p;pc=t;goto out;}
L5d67e9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r5),3u,6121452u);
goto L5d6816;
L5d67f5:steps+=8;
r1=LD(u32,4,(52u+r5),6121461u);
r2=LD(u32,4,(48u+r5),6121464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6121467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6121468u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6121469u);r4=p;}
r0=(68u+r5);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6121473u);r4=p;}
{u32 t=6119392u,p=r4-4;ST(u32,4,p,6121479u,6121474u);r4=p;pc=t;goto out;}
L5d6807:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d68fe;
L5d6812:steps+=1;
{u32 x=LD(u32,4,(72u+r5),6121490u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r5),z,6121490u);}
L5d6816:steps+=2;
r7=r5;
{u32 t=6120720u,p=r4-4;ST(u32,4,p,6121501u,6121496u);r4=p;pc=t;goto out;}
L5d681d:steps+=3;
r7=LD(u32,4,(96u+r5),6121501u);
r0=(16u+r4);
{u32 t=6175184u,p=r4-4;ST(u32,4,p,6121513u,6121508u);r4=p;pc=t;goto out;}
L5d6829:steps+=1;
{if(steps>=X->end){pc=6121169u;goto out_flags;}goto L5d66d1;}
L5d682e:steps+=2;
ST(u32,4,(68u+r4),4294967293u,6121518u);
goto L5d68fe;
L5d683b:steps+=3;
r0=(184u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6121537u);r4=p;}
{u32 t=6170688u,p=r4-4;ST(u32,4,p,6121543u,6121538u);r4=p;pc=t;goto out;}
L5d6847:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6171760u,p=r4-4;ST(u32,4,p,6121553u,6121548u);r4=p;pc=t;goto out;}
L5d6851:steps+=14;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(88u+r5),6121554u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r5),z,6121554u);}
r0=LD(u32,4,(36u+r4),6121557u);
{u32 x=LD(u32,4,(92u+r5),6121561u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r5),z,6121561u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(80u+r5),6121571u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r5),z,6121571u);}
{u32 x=LD(u32,4,(84u+r5),6121574u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r5),z,6121574u);}
r2=r7;
{u32 x=r2,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d68ec;
L5d6872:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6121586u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d68ec;
L5d6878:steps+=3;
r2=LD(u32,4,(4u+r5),6121592u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6888;
L5d687f:steps+=3;
r0=LD(u32,4,(72u+r5),6121599u);
ST(u32,4,(68u+r4),r0,6121602u);
goto L5d6894;
L5d6888:steps+=2;
ST(u32,4,(68u+r4),0u,6121608u);
r0=LD(u32,4,(68u+r4),6121616u);
L5d6894:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d68ad;
L5d6898:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d68ad;
L5d689c:steps+=6;
r2=LD(u32,4,(44u+r5),6121628u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=LD(u32,4,(0u+r0+(r2<<0)),6121634u);
r0=LD(u32,4,(4u+r0+(r2<<0)),6121637u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d68ad:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5d68bb;
L5d68b1:steps+=1;
if((sf^of))goto L5d68b7;
L5d68b3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d68bb;
L5d68b7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d68bb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6171760u,p=r4-4;ST(u32,4,p,6121666u,6121661u);r4=p;pc=t;goto out;}
L5d68c2:steps+=6;
r1=LD(u32,4,(68u+r4),6121666u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d68e6;
L5d68cf:steps+=2;
r0=LD(u32,4,(44u+r5),6121679u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5d68d5:steps+=7;
r2=LD(u32,4,(0u+r0),6121685u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(4u+r0),6121689u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6121685u;goto out_flags;}goto L5d68d5;}
L5d68e6:steps+=2;
ST(u32,4,(56u+r5),r7,6121702u);
ST(u32,4,(60u+r5),r3,6121705u);
L5d68ec:steps+=2;
ST(u32,4,(68u+r4),1u,6121708u);
goto L5d68fe;
L5d68f6:steps+=1;
ST(u32,4,(68u+r4),4294967159u,6121718u);
L5d68fe:steps+=2;
r6=(32u+r4);
{u32 t=6175792u,p=r4-4;ST(u32,4,p,6121735u,6121730u);r4=p;pc=t;goto out;}
L5d6907:steps+=2;
r6=(16u+r4);
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6121744u,6121739u);r4=p;pc=t;goto out;}
L5d6910:steps+=7;
r0=LD(u32,4,(68u+r4),6121744u);
{u32 x=LD(u32,4,r4,6121748u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6121749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6121750u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6121751u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6121755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d6920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6121760u:goto L5d6920;
case 6121777u:goto L5d6931;
case 6121786u:goto L5d693a;
case 6121793u:goto L5d6941;
case 6121796u:goto L5d6944;
case 6121809u:goto L5d6951;
case 6121855u:goto L5d697f;
case 6121868u:goto L5d698c;
case 6121871u:goto L5d698f;
case 6121882u:goto L5d699a;
case 6121896u:goto L5d69a8;
case 6121906u:goto L5d69b2;
case 6121931u:goto L5d69cb;
case 6121940u:goto L5d69d4;
case 6121951u:goto L5d69df;
case 6121959u:goto L5d69e7;
case 6121964u:goto L5d69ec;
case 6121967u:goto L5d69ef;
default:goto out_flags;}
L5d6920:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6121760u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6121761u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6121762u);r4=p;}
r5=LD(u32,4,(20u+r4),6121763u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6121767u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6121772u);r4=p;}
r7=r0;
if(zf)goto L5d6941;
L5d6931:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6121777u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6121779u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6121781u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6121783u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6121786u,6121784u);r4=p;pc=t;goto out;}
L5d693a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
goto L5d6944;
L5d6941:steps+=1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d6944:steps+=4;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,6121796u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6121801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6121803u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6121809u,6121804u);r4=p;pc=t;goto out;}
L5d6951:steps+=10;
r0=LD(u32,4,(36u+r4),6121809u);
r1=LD(u32,4,(44u+r4),6121813u);
r2=LD(u32,4,(48u+r4),6121817u);
ST(u32,4,(280u+r7),r0,6121821u);
ST(u32,4,(284u+r7),r5,6121827u);
ST(u32,4,(288u+r7),r1,6121833u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,6121842u);
ST(u32,4,(292u+r7),r2,6121844u);
{u32 t=6173680u,p=r4-4;ST(u32,4,p,6121855u,6121850u);r4=p;pc=t;goto out;}
L5d697f:steps+=4;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r7),r0,6121858u);
r3=1u;
if(zf)goto L5d698f;
L5d698c:steps+=1;
ST(u32,4,(4u+r7),r3,6121868u);
L5d698f:steps+=4;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6121871u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6121873u);r4=p;}
ST(u32,4,(28u+r7),r3,6121874u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6121882u,6121877u);r4=p;pc=t;goto out;}
L5d699a:steps+=5;
ST(u32,4,(48u+r7),r0,6121882u);
r0=LD(u32,4,(28u+r7),6121885u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6121888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6121890u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6121896u,6121891u);r4=p;pc=t;goto out;}
L5d69a8:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6121896u);r4=p;}
ST(u32,4,(52u+r7),r0,6121898u);
{u32 t=6174640u,p=r4-4;ST(u32,4,p,6121906u,6121901u);r4=p;pc=t;goto out;}
L5d69b2:steps+=10;
r1=LD(u32,4,(52u+r7),6121906u);
r2=LD(u32,4,(48u+r7),6121909u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6121915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6121917u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6121918u);r4=p;}
ST(u32,4,(96u+r7),r0,6121919u);
r0=(68u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6121925u);r4=p;}
{u32 t=6119392u,p=r4-4;ST(u32,4,p,6121931u,6121926u);r4=p;pc=t;goto out;}
L5d69cb:steps+=4;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d69e7;
L5d69d4:steps+=2;
ST(u32,4,(0u+r7),0u,6121940u);
{u32 t=6122048u,p=r4-4;ST(u32,4,p,6121951u,6121946u);r4=p;pc=t;goto out;}
L5d69df:steps+=7;
r0=r6;
{u32 x=LD(u32,4,r4,6121953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6121954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6121955u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6121956u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6121957u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6121958u);r4+=4;goto out;}
L5d69e7:steps+=2;
{u32 x=LD(u32,4,(64u+r7),6121959u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d69ef;
L5d69ec:steps+=1;
ST(u32,4,(64u+r7),r3,6121964u);
L5d69ef:steps+=7;
{u32 x=LD(u32,4,r4,6121967u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6121970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6121971u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6121972u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6121973u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6121974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
