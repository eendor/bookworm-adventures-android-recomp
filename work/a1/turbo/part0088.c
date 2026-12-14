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
u32 a1_f5938f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5847280u:goto L5938f0;
case 5847295u:goto L5938ff;
case 5847316u:goto L593914;
case 5847339u:goto L59392b;
case 5847351u:goto L593937;
case 5847400u:goto L593968;
default:goto out_flags;}
L5938f0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5847285u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5847285u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59392b;
L5938ff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5847298u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5847303u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5847316u,5847311u);r4=p;pc=t;goto out;}
L593914:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5847316u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5847325u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5847326u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5847339u,5847334u);r4=p;pc=t;goto out;}
L59392b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5847345u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5847351u,5847346u);r4=p;pc=t;goto out;}
L593937:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5847357u);r4+=4;goto out;}
L593968:steps+=1;
{pc=LD(u32,4,r4,5847400u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5847408u:goto L593970;
case 5847423u:goto L59397f;
case 5847444u:goto L593994;
case 5847467u:goto L5939ab;
case 5847480u:goto L5939b8;
case 5847496u:goto L5939c8;
default:goto out_flags;}
L593970:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5847413u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5847413u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5939ab;
L59397f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5847426u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5847431u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5847444u,5847439u);r4=p;pc=t;goto out;}
L593994:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5847444u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5847453u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5847454u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5847467u,5847462u);r4=p;pc=t;goto out;}
L5939ab:steps+=5;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5847474u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5847480u,5847475u);r4=p;pc=t;goto out;}
L5939b8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5847486u);r4+=4;goto out;}
L5939c8:steps+=1;
{pc=LD(u32,4,r4,5847496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5847584u:goto L593a20;
case 5847599u:goto L593a2f;
case 5847620u:goto L593a44;
case 5847643u:goto L593a5b;
case 5847658u:goto L593a6a;
default:goto out_flags;}
L593a20:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5847589u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5847589u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L593a5b;
L593a2f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5847602u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5847607u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5847620u,5847615u);r4=p;pc=t;goto out;}
L593a44:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5847620u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5847629u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5847630u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5847643u,5847638u);r4=p;pc=t;goto out;}
L593a5b:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5847652u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5847658u,5847653u);r4=p;pc=t;goto out;}
L593a6a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5847664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5847696u:goto L593a90;
case 5847753u:goto L593ac9;
case 5847759u:goto L593acf;
default:goto out_flags;}
L593a90:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5847696u);r4=p;}
{u32 x=7794033u,p=r4-4;ST(u32,4,p,x,5847698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5847703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5847709u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5847710u);r4=p;}
r0=LD(u32,4,(8474856u),5847711u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5847718u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5847723u);
r0=LD(u32,4,(24u+r4),5847729u);
ST(u32,4,(24u+r4),r0,5847733u);
ST(u32,4,(4u+r4),r0,5847737u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5847743u);
if(zf)goto L593acf;
L593ac9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5847753u);r4=p;}
{u32 t=5849248u,p=r4-4;ST(u32,4,p,5847759u,5847754u);r4=p;pc=t;goto out;}
L593acf:steps+=5;
r1=LD(u32,4,(8u+r4),5847759u);
ST(u32,4,(0u+X->fs),r1,5847763u);
{u32 x=LD(u32,4,r4,5847770u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5847774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5847808u:goto L593b00;
case 5847823u:goto L593b0f;
case 5847844u:goto L593b24;
case 5847867u:goto L593b3b;
case 5847876u:goto L593b44;
case 5847906u:goto L593b62;
case 5847944u:goto L593b88;
default:goto out_flags;}
L593b00:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5847813u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5847813u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L593b3b;
L593b0f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5847826u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5847831u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5847844u,5847839u);r4=p;pc=t;goto out;}
L593b24:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5847844u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5847853u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5847854u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5847867u,5847862u);r4=p;pc=t;goto out;}
L593b3b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5847870u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5847876u,5847871u);r4=p;pc=t;goto out;}
L593b44:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5847882u);r4+=4;goto out;}
L593b62:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,5847908u);
ST(u32,4,(40u+r6),r0,5847915u);
ST(u8,1,(24u+r6),((r0>>0)&255u),5847918u);
{pc=LD(u32,4,r4,5847921u);r4+=4;goto out;}
L593b88:steps+=1;
{pc=LD(u32,4,r4,5847944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5847968u:goto L593ba0;
case 5847983u:goto L593baf;
case 5848004u:goto L593bc4;
case 5848027u:goto L593bdb;
case 5848048u:goto L593bf0;
case 5848082u:goto L593c12;
case 5848120u:goto L593c38;
case 5848152u:goto L593c58;
case 5848184u:goto L593c78;
default:goto out_flags;}
L593ba0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5847973u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5847973u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L593bdb;
L593baf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5847986u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5847991u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5848004u,5847999u);r4=p;pc=t;goto out;}
L593bc4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5848004u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5848013u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5848014u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5848027u,5848022u);r4=p;pc=t;goto out;}
L593bdb:steps+=7;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5848042u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5848048u,5848043u);r4=p;pc=t;goto out;}
L593bf0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5848054u);r4+=4;goto out;}
L593c12:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,5848084u);
ST(u32,4,(40u+r6),r0,5848091u);
ST(u8,1,(24u+r6),((r0>>0)&255u),5848094u);
{pc=LD(u32,4,r4,5848097u);r4+=4;goto out;}
L593c38:steps+=1;
{pc=LD(u32,4,r4,5848120u);r4+=4;goto out;}
L593c58:steps+=1;
{pc=LD(u32,4,r4,5848152u);r4+=4;goto out;}
L593c78:steps+=1;
{pc=LD(u32,4,r4,5848184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5848208u:goto L593c90;
case 5848225u:goto L593ca1;
case 5848246u:goto L593cb6;
case 5848269u:goto L593ccd;
case 5848281u:goto L593cd9;
case 5848296u:goto L593ce8;
case 5848346u:goto L593d1a;
case 5848376u:goto L593d38;
case 5848408u:goto L593d58;
default:goto out_flags;}
L593c90:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5848213u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5848213u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L593ccd;
L593ca1:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5848228u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5848233u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5848246u,5848241u);r4=p;pc=t;goto out;}
L593cb6:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5848246u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5848255u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5848256u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5848269u,5848264u);r4=p;pc=t;goto out;}
L593ccd:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(292u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5848275u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5848281u,5848276u);r4=p;pc=t;goto out;}
L593cd9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5848287u);r4+=4;goto out;}
L593ce8:steps+=1;
{pc=LD(u32,4,r4,5848296u);r4+=4;goto out;}
L593d1a:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5848348u);
ST(u32,4,(32u+r6),r0,5848355u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5848358u);
{pc=LD(u32,4,r4,5848361u);r4+=4;goto out;}
L593d38:steps+=1;
{pc=LD(u32,4,r4,5848376u);r4+=4;goto out;}
L593d58:steps+=1;
{pc=LD(u32,4,r4,5848408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5848432u:goto L593d70;
case 5848447u:goto L593d7f;
case 5848468u:goto L593d94;
case 5848491u:goto L593dab;
case 5848512u:goto L593dc0;
case 5848552u:goto L593de8;
case 5848616u:goto L593e28;
default:goto out_flags;}
L593d70:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5848437u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5848437u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L593dab;
L593d7f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5848450u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5848455u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5848468u,5848463u);r4=p;pc=t;goto out;}
L593d94:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5848468u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5848477u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5848478u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5848491u,5848486u);r4=p;pc=t;goto out;}
L593dab:steps+=7;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5848506u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5848512u,5848507u);r4=p;pc=t;goto out;}
L593dc0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5848518u);r4+=4;goto out;}
L593de8:steps+=1;
{pc=LD(u32,4,r4,5848552u);r4+=4;goto out;}
L593e28:steps+=1;
{pc=LD(u32,4,r4,5848616u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5848640u:goto L593e40;
case 5848655u:goto L593e4f;
case 5848676u:goto L593e64;
case 5848699u:goto L593e7b;
case 5848718u:goto L593e8e;
case 5848760u:goto L593eb8;
default:goto out_flags;}
L593e40:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5848645u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5848645u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L593e7b;
L593e4f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5848658u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5848663u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5848676u,5848671u);r4=p;pc=t;goto out;}
L593e64:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5848676u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5848685u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5848686u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5848699u,5848694u);r4=p;pc=t;goto out;}
L593e7b:steps+=6;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5848712u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5848718u,5848713u);r4=p;pc=t;goto out;}
L593e8e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5848724u);r4+=4;goto out;}
L593eb8:steps+=1;
{pc=LD(u32,4,r4,5848760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5848784u:goto L593ed0;
case 5848799u:goto L593edf;
case 5848820u:goto L593ef4;
case 5848843u:goto L593f0b;
case 5848860u:goto L593f1c;
case 5848904u:goto L593f48;
case 5848936u:goto L593f68;
case 5848978u:goto L593f92;
default:goto out_flags;}
L593ed0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5848789u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5848789u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L593f0b;
L593edf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5848802u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5848807u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5848820u,5848815u);r4=p;pc=t;goto out;}
L593ef4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5848820u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5848829u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5848830u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5848843u,5848838u);r4=p;pc=t;goto out;}
L593f0b:steps+=7;
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5848854u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5848860u,5848855u);r4=p;pc=t;goto out;}
L593f1c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5848866u);r4+=4;goto out;}
L593f48:steps+=1;
{pc=LD(u32,4,r4,5848904u);r4+=4;goto out;}
L593f68:steps+=1;
{pc=LD(u32,4,r4,5848936u);r4+=4;goto out;}
L593f92:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,5848980u);
ST(u32,4,(36u+r6),15u,5848983u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5848990u);
r0=r6;
{pc=LD(u32,4,r4,5848995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f593fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5849008u:goto L593fb0;
case 5849078u:goto L593ff6;
case 5849138u:goto L594032;
case 5849171u:goto L594053;
case 5849218u:goto L594082;
default:goto out_flags;}
L593fb0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5849008u);r4=p;}
{u32 x=7842790u,p=r4-4;ST(u32,4,p,x,5849010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5849015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5849021u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5849022u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5849023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5849024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5849025u);r4=p;}
r0=LD(u32,4,(8474856u),5849026u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5849033u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5849038u);
r7=r1;
r6=LD(u32,4,(36u+r4),5849046u);
r0=LD(u32,4,(0u+r7),5849050u);
ST(u32,4,(0u+r6),r0,5849052u);
r1=LD(u32,4,(4u+r7),5849054u);
ST(u32,4,(4u+r6),r1,5849057u);
r2=LD(u32,4,(8u+r7),5849060u);
r0=(12u+r6);
r1=(12u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5849069u);r4=p;}
ST(u32,4,(8u+r6),r2,5849070u);
{u32 t=5850464u,p=r4-4;ST(u32,4,p,5849078u,5849073u);r4=p;pc=t;goto out;}
L593ff6:steps+=19;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5849080u);
r1=LD(u8,1,(24u+r7),5849084u);
ST(u8,1,(24u+r6),((r1>>0)&255u),5849088u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(25u+r7),5849091u)))<<0)&255u);
ST(u8,1,(25u+r6),((r2>>0)&255u),5849094u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(26u+r7),5849097u)))<<0)&255u);
ST(u8,1,(26u+r6),((r0>>0)&255u),5849100u);
r1=LD(u8,1,(27u+r7),5849103u);
ST(u8,1,(27u+r6),((r1>>0)&255u),5849107u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5849110u);r4=p;}
r1=(28u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5849115u);r4=p;}
r2=(28u+r7);
ST(u32,4,(24u+r1),15u,5849119u);
ST(u32,4,(20u+r1),r3,5849126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5849129u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5849130u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5849138u,5849133u);r4=p;pc=t;goto out;}
L594032:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5849138u);r4=p;}
r1=(56u+r6);
ST(u8,1,(32u+r4),1u,5849143u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5849148u);r4=p;}
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,5849152u);
ST(u32,4,(20u+r1),r3,5849159u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5849162u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5849163u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5849171u,5849166u);r4=p;pc=t;goto out;}
L594053:steps+=9;
r0=r6;
r1=LD(u32,4,(20u+r4),5849173u);
ST(u32,4,(0u+X->fs),r1,5849177u);
{u32 x=LD(u32,4,r4,5849184u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5849185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5849186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5849187u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5849191u);r4+=8;goto out;}
L594082:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,5849220u);
ST(u32,4,(36u+r6),15u,5849223u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5849230u);
r0=r6;
{pc=LD(u32,4,r4,5849235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5940a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5849248u:goto L5940a0;
case 5849315u:goto L5940e3;
case 5849347u:goto L594103;
case 5849410u:goto L594142;
case 5849458u:goto L594172;
case 5849514u:goto L5941aa;
case 5849536u:goto L5941c0;
case 5849545u:goto L5941c9;
case 5849554u:goto L5941d2;
case 5849571u:goto L5941e3;
case 5849580u:goto L5941ec;
case 5849583u:goto L5941ef;
default:goto out_flags;}
L5940a0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5849248u);r4=p;}
{u32 x=7793976u,p=r4-4;ST(u32,4,p,x,5849250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5849255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5849261u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5849262u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5849263u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5849264u);r4=p;}
r0=LD(u32,4,(8474856u),5849265u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5849272u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5849277u);
r7=r1;
r6=LD(u32,4,(32u+r4),5849285u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5849291u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5849293u);r4=p;}
ST(u32,4,(24u+r6),15u,5849294u);
ST(u32,4,(20u+r6),r3,5849301u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5849304u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5849307u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5849315u,5849310u);r4=p;pc=t;goto out;}
L5940e3:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5849315u);r4=p;}
r1=(28u+r6);
ST(u32,4,(28u+r4),r3,5849320u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5849324u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,5849328u);
ST(u32,4,(20u+r1),r3,5849335u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5849338u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5849339u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5849347u,5849342u);r4=p;pc=t;goto out;}
L594103:steps+=9;
r0=r6;
r1=LD(u32,4,(16u+r4),5849349u);
ST(u32,4,(0u+X->fs),r1,5849353u);
{u32 x=LD(u32,4,r4,5849360u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5849361u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5849362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5849363u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5849367u);r4+=8;goto out;}
L594142:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r6),r0,5849412u);
ST(u32,4,(44u+r6),15u,5849415u);
ST(u8,1,(24u+r6),((r0>>0)&255u),5849422u);
r0=r6;
{pc=LD(u32,4,r4,5849427u);r4+=4;goto out;}
L594172:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r6),r0,5849460u);
ST(u32,4,(44u+r6),15u,5849463u);
ST(u8,1,(24u+r6),((r0>>0)&255u),5849470u);
r0=r6;
{pc=LD(u32,4,r4,5849475u);r4+=4;goto out;}
L5941aa:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,5849516u);
ST(u32,4,(36u+r6),15u,5849519u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5849526u);
r0=r6;
{pc=LD(u32,4,r4,5849531u);r4+=4;goto out;}
L5941c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5849536u);r4=p;}
r6=(40u+r7);
{u32 t=5827680u,p=r4-4;ST(u32,4,p,5849545u,5849540u);r4=p;pc=t;goto out;}
L5941c9:steps+=3;
r0=LD(u32,4,(4u+r6),5849545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5849548u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5849554u,5849549u);r4=p;pc=t;goto out;}
L5941d2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5849557u);
{u32 x=LD(u32,4,(36u+r7),5849564u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5849568u);r4+=4;r6=x;}
if(cf)goto L5941ef;
L5941e3:steps+=3;
r1=LD(u32,4,(16u+r7),5849571u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5849574u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5849580u,5849575u);r4=p;pc=t;goto out;}
L5941ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5941ef:steps+=5;
ST(u32,4,(36u+r7),15u,5849583u);
ST(u32,4,(32u+r7),0u,5849590u);
ST(u8,1,(16u+r7),0u,5849597u);
r0=r7;
{pc=LD(u32,4,r4,5849603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5849632u:goto L594220;
case 5849666u:goto L594242;
case 5849714u:goto L594272;
case 5849778u:goto L5942b2;
case 5849826u:goto L5942e2;
case 5849882u:goto L59431a;
case 5849951u:goto L59435f;
default:goto out_flags;}
L594220:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=5668752u;goto out_flags;}
L594242:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5849668u);
ST(u32,4,(32u+r6),r0,5849675u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5849678u);
{pc=LD(u32,4,r4,5849681u);r4+=4;goto out;}
L594272:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5849716u);
ST(u32,4,(32u+r6),r0,5849723u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5849726u);
{pc=LD(u32,4,r4,5849729u);r4+=4;goto out;}
L5942b2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,5849780u);
ST(u32,4,(40u+r6),r0,5849787u);
ST(u8,1,(24u+r6),((r0>>0)&255u),5849790u);
{pc=LD(u32,4,r4,5849793u);r4+=4;goto out;}
L5942e2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,5849828u);
ST(u32,4,(40u+r6),r0,5849835u);
ST(u8,1,(24u+r6),((r0>>0)&255u),5849838u);
{pc=LD(u32,4,r4,5849841u);r4+=4;goto out;}
L59431a:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5849884u);
ST(u32,4,(32u+r6),r0,5849891u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5849894u);
{pc=LD(u32,4,r4,5849897u);r4+=4;goto out;}
L59435f:steps+=4;
ST(u32,4,(36u+r7),15u,5849951u);
ST(u32,4,(32u+r7),0u,5849958u);
ST(u8,1,(16u+r7),0u,5849965u);
{pc=LD(u32,4,r4,5849969u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5850000u:goto L594390;
case 5850006u:goto L594396;
case 5850019u:goto L5943a3;
case 5850028u:goto L5943ac;
case 5850032u:goto L5943b0;
case 5850034u:goto L5943b2;
case 5850053u:goto L5943c5;
case 5850055u:goto L5943c7;
default:goto out_flags;}
L594390:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5850000u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5943a3;
L594396:steps+=5;
r0=LD(u32,4,(20u+r6),5850006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5850009u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5850010u);r4=p;}
r1=r6;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,5850019u,5850014u);r4=p;pc=t;goto out;}
L5943a3:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5850019u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L5943b0;
L5943ac:steps+=2;
r1=LD(u32,4,(0u+r0),5850028u);
goto L5943b2;
L5943b0:steps+=1;
r1=r0;
L5943b2:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5850034u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5850038u);
{u32 x=LD(u32,4,(24u+r6),5850040u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),1u,5850044u);
if(cf)goto L5943c7;
L5943c5:steps+=1;
r0=LD(u32,4,(0u+r0),5850053u);
L5943c7:steps+=3;
ST(u8,1,(1u+r0),0u,5850055u);
r0=r6;
{pc=LD(u32,4,r4,5850061u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5943d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5850064u:goto L5943d0;
case 5850070u:goto L5943d6;
case 5850083u:goto L5943e3;
case 5850096u:goto L5943f0;
case 5850100u:goto L5943f4;
case 5850102u:goto L5943f6;
case 5850117u:goto L594405;
case 5850119u:goto L594407;
default:goto out_flags;}
L5943d0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5850064u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5943e3;
L5943d6:steps+=5;
r0=LD(u32,4,(20u+r6),5850070u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5850073u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5850074u);r4=p;}
r1=r6;
{u32 t=5342864u,p=r4-4;ST(u32,4,p,5850083u,5850078u);r4=p;pc=t;goto out;}
L5943e3:steps+=4;
r2=8u;
{u32 x=LD(u32,4,(24u+r6),5850088u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L5943f4;
L5943f0:steps+=2;
r1=LD(u32,4,(0u+r0),5850096u);
goto L5943f6;
L5943f4:steps+=1;
r1=r0;
L5943f6:steps+=4;
ST(u16,2,(0u+r1),((r3>>0)&65535u),5850102u);
{u32 x=LD(u32,4,(24u+r6),5850105u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),1u,5850108u);
if(cf)goto L594407;
L594405:steps+=1;
r0=LD(u32,4,(0u+r0),5850117u);
L594407:steps+=3;
ST(u16,2,(2u+r0),0u,5850119u);
r0=r6;
{pc=LD(u32,4,r4,5850127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5850160u:goto L594430;
case 5850173u:goto L59443d;
case 5850178u:goto L594442;
case 5850181u:goto L594445;
case 5850191u:goto L59444f;
case 5850194u:goto L594452;
case 5850206u:goto L59445e;
case 5850210u:goto L594462;
case 5850215u:goto L594467;
case 5850219u:goto L59446b;
case 5850225u:goto L594471;
case 5850230u:goto L594476;
case 5850234u:goto L59447a;
case 5850242u:goto L594482;
case 5850250u:goto L59448a;
case 5850259u:goto L594493;
case 5850263u:goto L594497;
case 5850267u:goto L59449b;
case 5850272u:goto L5944a0;
case 5850276u:goto L5944a4;
case 5850285u:goto L5944ad;
case 5850293u:goto L5944b5;
case 5850298u:goto L5944ba;
case 5850301u:goto L5944bd;
case 5850317u:goto L5944cd;
case 5850358u:goto L5944f6;
case 5850369u:goto L594501;
case 5850384u:goto L594510;
default:goto out_flags;}
L594430:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5850163u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(24u+r6),5850166u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5850170u);r4=p;}
if(cf)goto L594442;
L59443d:steps+=2;
r0=LD(u32,4,(4u+r6),5850173u);
goto L594445;
L594442:steps+=1;
r0=(4u+r6);
L594445:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5850181u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5850182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5850183u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5850184u);r4=p;}
r1=(24u+r4);
{u32 t=5796944u,p=r4-4;ST(u32,4,p,5850194u,5850189u);r4=p;pc=t;goto out;}
L59444f:steps+=1;
X->fpc=5850191u;X->fault=2;goto fault;
L594452:steps+=4;
r5=LD(u32,4,(36u+r4),5850194u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),5850200u);
if(!zf)goto L594462;
L59445e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L594482;
L594462:steps+=2;
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59447a;
L594467:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L594471;
L59446b:steps+=2;
{u32 x=r1,y=(LD(u32,4,(16u+r4),5850219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59447a;
L594471:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5850230u,5850225u);r4=p;pc=t;goto out;}
L594476:steps+=1;
r1=LD(u32,4,(32u+r4),5850230u);
L59447a:steps+=3;
r7=r5;
{u32 x=r7,y=(LD(u32,4,(20u+r4),5850236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L594482:steps+=3;
r3=LD(u32,4,(44u+r4),5850242u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5944a4;
L59448a:steps+=3;
r0=LD(u32,4,(40u+r4),5850250u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5944a0;
L594493:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59449b;
L594497:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5944a0;
L59449b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5850272u,5850267u);r4=p;pc=t;goto out;}
L5944a0:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L5944a4:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5850276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5850277u);r4=p;}
r1=r6;
{u32 t=5333968u,p=r4-4;ST(u32,4,p,5850285u,5850280u);r4=p;pc=t;goto out;}
L5944ad:steps+=4;
{u32 x=LD(u32,4,(24u+r6),5850285u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5850289u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5850290u);r4+=4;r3=x;}
if(cf)goto L5944ba;
L5944b5:steps+=2;
r0=LD(u32,4,(4u+r6),5850293u);
goto L5944bd;
L5944ba:steps+=1;
r0=(4u+r6);
L5944bd:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5850301u);r4=p;}
r6=LD(u32,4,(24u+r4),5850302u);
r0=(0u+r0+(r7<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5850309u);r4=p;}
r1=r6;
{u32 t=5796944u,p=r4-4;ST(u32,4,p,5850317u,5850312u);r4=p;pc=t;goto out;}
L5944cd:steps+=5;
{u32 x=LD(u32,4,r4,5850317u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5850320u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5850324u);r4+=24;goto out;}
L5944f6:steps+=4;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5850358u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5850358u;goto out_flags;}goto L5944f6;}
L594501:steps+=6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r0;
r0=LD(u32,4,(20u+r1),5850375u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5850378u);r4=p;}
{u32 t=5850992u,p=r4-4;ST(u32,4,p,5850384u,5850379u);r4=p;pc=t;goto out;}
L594510:steps+=2;
{u32 x=LD(u32,4,r4,5850384u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5850385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5850400u:goto L594520;
case 5850430u:goto L59453e;
case 5850446u:goto L59454e;
default:goto out_flags;}
L594520:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r1),5850403u);
r1=LD(u32,4,(4u+r1),5850405u);
r2=LD(u32,4,(16u+r4),5850408u);
ST(u32,4,(4u+r4),r1,5850412u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5850416u);r4=p;}
r1=(4u+r4);
ST(u32,4,(4u+r4),r0,5850421u);
{u32 t=5851200u,p=r4-4;ST(u32,4,p,5850430u,5850425u);r4=p;pc=t;goto out;}
L59453e:steps+=5;
r0=LD(u32,4,(12u+r4),5850430u);
r1=LD(u32,4,(0u+r4),5850434u);
r2=LD(u32,4,(4u+r4),5850437u);
ST(u32,4,(0u+r0),r1,5850441u);
ST(u32,4,(4u+r0),r2,5850443u);
L59454e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5850449u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5850464u:goto L594560;
case 5850517u:goto L594595;
case 5850557u:goto L5945bd;
case 5850579u:goto L5945d3;
case 5850587u:goto L5945db;
case 5850596u:goto L5945e4;
default:goto out_flags;}
L594560:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5850464u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5850467u);r4=p;}
{u32 x=7842736u,p=r4-4;ST(u32,4,p,x,5850469u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5850474u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5850480u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5850484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5850485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5850486u);r4=p;}
r0=LD(u32,4,(8474856u),5850487u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5850494u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5850498u);
ST(u32,4,(4294967280u+r5),r4,5850504u);
r7=r1;
r6=LD(u32,4,(8u+r5),5850509u);
{u32 t=4968256u,p=r4-4;ST(u32,4,p,5850517u,5850512u);r4=p;pc=t;goto out;}
L594595:steps+=16;
ST(u32,4,(4u+r6),r0,5850517u);
ST(u32,4,(4294967292u+r5),0u,5850520u);
ST(u32,4,(8u+r6),0u,5850527u);
r1=LD(u32,4,(4u+r7),5850534u);
r2=LD(u32,4,(0u+r1),5850537u);
r0=LD(u32,4,(0u+r0),5850539u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5850541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5850542u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5850543u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5850544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5850545u);r4=p;}
r0=LD(u32,4,(8u+r5),5850546u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5850549u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5850550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5850551u);r4=p;}
{u32 t=5857136u,p=r4-4;ST(u32,4,p,5850557u,5850552u);r4=p;pc=t;goto out;}
L5945bd:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5850559u);
ST(u32,4,(0u+X->fs),r1,5850562u);
{u32 x=LD(u32,4,r4,5850569u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5850570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5850571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5850572u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5850575u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5850576u);r4+=8;goto out;}
L5945d3:steps+=2;
r6=LD(u32,4,(8u+r5),5850579u);
{u32 t=4966608u,p=r4-4;ST(u32,4,p,5850587u,5850582u);r4=p;pc=t;goto out;}
L5945db:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5850587u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5850589u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5850596u,5850591u);r4=p;pc=t;goto out;}
L5945e4:steps+=1;
X->fpc=5850596u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5850640u:goto L594610;
case 5850653u:goto L59461d;
case 5850658u:goto L594622;
case 5850660u:goto L594624;
case 5850668u:goto L59462c;
case 5850673u:goto L594631;
case 5850680u:goto L594638;
case 5850692u:goto L594644;
case 5850694u:goto L594646;
case 5850696u:goto L594648;
case 5850697u:goto L594649;
case 5850711u:goto L594657;
case 5850720u:goto L594660;
case 5850736u:goto L594670;
case 5850740u:goto L594674;
case 5850748u:goto L59467c;
case 5850761u:goto L594689;
case 5850776u:goto L594698;
case 5850785u:goto L5946a1;
default:goto out_flags;}
L594610:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5850640u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5850641u);r4=p;}
r7=LD(u32,4,(12u+r4),5850642u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L594624;
L59461d:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5850658u,5850653u);r4=p;pc=t;goto out;}
L594622:steps+=1;
goto L59462c;
L594624:steps+=2;
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L594631;
L59462c:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5850673u,5850668u);r4=p;pc=t;goto out;}
L594631:steps+=3;
r0=LD(u32,4,(24u+r6),5850673u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L594670;
L594638:steps+=5;
r0=LD(u32,4,(20u+r6),5850680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5850683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5850684u);r4=p;}
r1=r6;
{u32 t=5342864u,p=r4-4;ST(u32,4,p,5850692u,5850687u);r4=p;pc=t;goto out;}
L594644:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L594646:steps+=1;
if((cf|zf))goto L5946a1;
L594648:steps+=6;
r1=LD(u32,4,(16u+r4),5850696u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5850700u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5850701u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5850702u);r4=p;}
r1=r6;
{u32 t=5796736u,p=r4-4;ST(u32,4,p,5850711u,5850706u);r4=p;pc=t;goto out;}
L594649:steps+=7;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5850700u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5850701u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5850702u);r4=p;}
r1=r6;
{u32 t=5796736u,p=r4-4;ST(u32,4,p,5850711u,5850706u);r4=p;pc=t;goto out;}
L594657:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5850711u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5850715u);
if(cf)goto L594698;
L594660:steps+=6;
r0=LD(u32,4,(4u+r6),5850720u);
ST(u16,2,(0u+r0+(r7<<1)),0u,5850723u);
{u32 x=LD(u32,4,r4,5850729u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5850732u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5850733u);r4+=12;goto out;}
L594670:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5850694u;goto out_flags;}goto L594646;}
L594674:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5850743u);
if(cf)goto L594689;
L59467c:steps+=6;
r0=LD(u32,4,(4u+r6),5850748u);
ST(u16,2,(0u+r0),((r7>>0)&65535u),5850751u);
{u32 x=LD(u32,4,r4,5850754u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5850757u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5850758u);r4+=12;goto out;}
L594689:steps+=6;
r0=(4u+r6);
ST(u16,2,(0u+r0),0u,5850764u);
{u32 x=LD(u32,4,r4,5850769u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5850772u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5850773u);r4+=12;goto out;}
L594698:steps+=2;
r0=(4u+r6);
ST(u16,2,(0u+r0+(r7<<1)),0u,5850779u);
L5946a1:steps+=4;
{u32 x=LD(u32,4,r4,5850785u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5850788u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5850789u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5946b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5850800u:goto L5946b0;
case 5850817u:goto L5946c1;
case 5850825u:goto L5946c9;
case 5850830u:goto L5946ce;
case 5850832u:goto L5946d0;
case 5850851u:goto L5946e3;
case 5850853u:goto L5946e5;
case 5850856u:goto L5946e8;
case 5850864u:goto L5946f0;
case 5850880u:goto L594700;
case 5850888u:goto L594708;
case 5850899u:goto L594713;
case 5850906u:goto L59471a;
case 5850924u:goto L59472c;
case 5850940u:goto L59473c;
case 5850947u:goto L594743;
case 5850951u:goto L594747;
case 5850956u:goto L59474c;
case 5850972u:goto L59475c;
default:goto out_flags;}
L5946b0:steps+=6;
r0=LD(u32,4,(20u+r3),5850800u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5850809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5850810u);r4=p;}
if(cf)goto L59475c;
L5946c1:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5946ce;
L5946c9:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5946d0;
L5946ce:steps+=1;
r1=r0;
L5946d0:steps+=6;
r0=LD(u32,4,(24u+r3),5850832u);
ST(u32,4,(12u+r4),r0,5850835u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r3);
ST(u32,4,(8u+r4),r0,5850845u);
if(cf)goto L5946e5;
L5946e3:steps+=1;
r0=LD(u32,4,(0u+r0),5850851u);
L5946e5:steps+=1;
r6=(0u+r0+(r1<<1));
L5946e8:steps+=3;
r0=LD(u16,2,(0u+r7),5850856u);
{u32 x=LD(u16,2,(0u+r6),5850859u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59473c;
L5946f0:steps+=4;
r2=1u;
r1=r7;
r0=r6;
r4=(0u+r4);
L594700:steps+=3;
r5=(r5&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5850880u)))<<0)&65535u);
{u32 x=((r5>>0)&65535u),y=(LD(u16,2,(0u+r1),5850883u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59472c;
L594708:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5850880u;goto out_flags;}goto L594700;}
L594713:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5850899u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59474c;
L59471a:steps+=9;
r2=LD(u32,4,(8u+r4),5850906u);
r1=LD(u32,4,(0u+r2),5850910u);
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5850916u);r4+=4;r6=x;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5850919u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5850923u);r4+=4;goto out;}
L59472c:steps+=6;
r0=(r0&4294901760u)|((((u32)(((r5>>0)&65535u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r1),5850927u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=5850899u;goto out_flags;}goto L594713;}
L59473c:steps+=2;
r1=r3;
{u32 t=5339520u,p=r4-4;ST(u32,4,p,5850947u,5850942u);r4=p;pc=t;goto out;}
L594743:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59475c;
L594747:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5850856u;goto out_flags;}goto L5946e8;}
L59474c:steps+=8;
r1=LD(u32,4,(8u+r4),5850956u);
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5850964u);r4+=4;r6=x;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5850967u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5850971u);r4+=4;goto out;}
L59475c:steps+=5;
{u32 x=LD(u32,4,r4,5850972u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5850976u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5850980u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5850992u:goto L594770;
case 5851003u:goto L59477b;
case 5851005u:goto L59477d;
case 5851011u:goto L594783;
case 5851013u:goto L594785;
case 5851019u:goto L59478b;
case 5851024u:goto L594790;
case 5851027u:goto L594793;
case 5851035u:goto L59479b;
case 5851040u:goto L5947a0;
case 5851048u:goto L5947a8;
case 5851059u:goto L5947b3;
case 5851061u:goto L5947b5;
case 5851077u:goto L5947c5;
case 5851081u:goto L5947c9;
case 5851089u:goto L5947d1;
case 5851096u:goto L5947d8;
case 5851117u:goto L5947ed;
case 5851126u:goto L5947f6;
case 5851130u:goto L5947fa;
case 5851136u:goto L594800;
case 5851141u:goto L594805;
default:goto out_flags;}
L594770:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5850992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5850993u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r1),5850996u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59477d;
L59477b:steps+=1;
r6=r0;
L59477d:steps+=3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(cf)goto L594785;
L594783:steps+=1;
r2=r7;
L594785:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5851013u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L594790;
L59478b:steps+=2;
r0=LD(u32,4,(4u+r1),5851019u);
goto L594793;
L594790:steps+=1;
r0=(4u+r1);
L594793:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),5851029u);
if((cf|zf))goto L5947c5;
L59479b:steps+=1;
goto L5947a0;
L5947a0:steps+=3;
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5851040u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(0u+r1),5851043u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5947b5;
L5947a8:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5851040u;goto out_flags;}goto L5947a0;}
L5947b3:steps+=1;
goto L5947c5;
L5947b5:steps+=6;
r0=LD(u16,2,(0u+r0),5851061u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r1),5851064u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5947d8;
L5947c5:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5947d1;
L5947c9:steps+=4;
{u32 x=LD(u32,4,r4,5851081u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5851085u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5851086u);r4+=8;goto out;}
L5947d1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L5947d8:steps+=3;
{u32 x=LD(u32,4,r4,5851096u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5851097u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5851098u);r4+=8;goto out;}
L5947ed:steps+=3;
r0=LD(u32,4,(8u+r4),5851117u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L594805;
L5947f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L594800;
L5947fa:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5851130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L594805;
L594800:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5851141u,5851136u);r4=p;pc=t;goto out;}
L594805:steps+=5;
{u32 x=r6,y=(LD(u32,4,(20u+r4),5851141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r6;
{u32 x=LD(u32,4,r4,5851149u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5851150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851184u:goto L594830;
default:goto out_flags;}
L594830:steps+=4;
r2=LD(u32,4,(4u+r1),5851184u);
ST(u32,4,(4u+r0),r2,5851187u);
ST(u32,4,(0u+r0),r1,5851190u);
{pc=LD(u32,4,r4,5851192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851200u:goto L594840;
case 5851215u:goto L59484f;
case 5851219u:goto L594853;
case 5851224u:goto L594858;
case 5851232u:goto L594860;
case 5851237u:goto L594865;
case 5851240u:goto L594868;
case 5851258u:goto L59487a;
case 5851264u:goto L594880;
case 5851269u:goto L594885;
case 5851272u:goto L594888;
case 5851276u:goto L59488c;
case 5851281u:goto L594891;
case 5851311u:goto L5948af;
case 5851316u:goto L5948b4;
default:goto out_flags;}
L594840:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5851200u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5851203u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5851208u);r4=p;}
r7=LD(u32,4,(12u+r4),5851209u);
if(zf)goto L594891;
L59484f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L594858;
L594853:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5851224u,5851219u);r4=p;pc=t;goto out;}
L594858:steps+=3;
r0=LD(u32,4,(0u+r6),5851224u);
{u32 x=LD(u32,4,(24u+r0),5851226u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L594865;
L594860:steps+=2;
r2=LD(u32,4,(4u+r0),5851232u);
goto L594868;
L594865:steps+=1;
r2=(4u+r0);
L594868:steps+=8;
r1=LD(u32,4,(4u+r6),5851240u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5851243u);r4=p;}
r5=LD(u32,4,(20u+r0),5851244u);
r2=(0u+r2+(r5<<1));
r1=(0u+r1+(r7<<1));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5851255u);r4+=4;r5=x;}
if(!(cf|zf))goto L59488c;
L59487a:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5851258u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L594885;
L594880:steps+=2;
r0=LD(u32,4,(4u+r0),5851264u);
goto L594888;
L594885:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L594888:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L594891;
L59488c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5851281u,5851276u);r4=p;pc=t;goto out;}
L594891:steps+=6;
r0=(0u+r7+(r7<<0));
{u32 x=LD(u32,4,(4u+r6),5851284u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5851284u);}
{u32 x=LD(u32,4,r4,5851287u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5851290u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5851291u);r4+=8;goto out;}
L5948af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5851316u,5851311u);r4=p;pc=t;goto out;}
L5948b4:steps+=4;
r0=LD(u32,4,(4u+r7),5851316u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5851319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5851324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5948c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851328u:goto L5948c0;
default:goto out_flags;}
L5948c0:steps+=2;
r0=LD(u32,4,(4u+r0),5851328u);
{pc=LD(u32,4,r4,5851331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5948e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851360u:goto L5948e0;
default:goto out_flags;}
L5948e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5851360u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5851361u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5851365u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5851366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5948f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851376u:goto L5948f0;
case 5851418u:goto L59491a;
case 5851439u:goto L59492f;
case 5851441u:goto L594931;
case 5851447u:goto L594937;
case 5851460u:goto L594944;
case 5851464u:goto L594948;
default:goto out_flags;}
L5948f0:steps+=15;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5851379u);r4=p;}
r3=LD(u32,4,(44u+r4),5851380u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5851384u);r4=p;}
r5=LD(u32,4,(32u+r4),5851385u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5851389u);r4=p;}
r6=r0;
r0=LD(u32,4,(48u+r4),5851392u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5851400u);r4=p;}
r1=(20u+r4);
ST(u32,4,(20u+r4),r0,5851405u);
ST(u32,4,(24u+r4),r3,5851409u);
{u32 t=5796848u,p=r4-4;ST(u32,4,p,5851418u,5851413u);r4=p;pc=t;goto out;}
L59491a:steps+=7;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r4),5851420u);
r2=LD(u32,4,(16u+r4),5851424u);
r1=LD(u32,4,(20u+r4),5851428u);
ST(u32,4,(0u+r0),r2,5851432u);
ST(u32,4,(4u+r0),r1,5851434u);
if(zf)goto L594948;
L59492f:steps+=1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L594931:steps+=3;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r6),5851441u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5851444u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5851447u,5851445u);r4=p;pc=t;goto out;}
L594937:steps+=5;
ST(u8,1,(0u+r3+(r6<<0)),((r0>>0)&255u),5851447u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5851441u;goto out_flags;}goto L594931;}
L594944:steps+=1;
r0=LD(u32,4,(32u+r4),5851460u);
L594948:steps+=5;
{u32 x=LD(u32,4,r4,5851464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5851465u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5851466u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5851470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851472u:goto L594950;
default:goto out_flags;}
L594950:steps+=2;
r0=LD(u32,4,(4u+r0),5851472u);
{pc=LD(u32,4,r4,5851475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851504u:goto L594970;
default:goto out_flags;}
L594970:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5851504u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5851505u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5851509u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5851510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851520u:goto L594980;
case 5851547u:goto L59499b;
default:goto out_flags;}
L594980:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5851520u);r4=p;}
r0=LD(u32,4,(20u+r4),5851521u);
r1=LD(u32,4,(16u+r4),5851525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5851529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5851530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5851531u);r4=p;}
r0=LD(u32,4,(20u+r4),5851532u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5851536u);r4=p;}
r1=LD(u32,4,(24u+r4),5851537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5851541u);r4=p;}
{u32 t=5857728u,p=r4-4;ST(u32,4,p,5851547u,5851542u);r4=p;pc=t;goto out;}
L59499b:steps+=2;
{u32 x=LD(u32,4,r4,5851547u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5851548u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5949a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851552u:goto L5949a0;
default:goto out_flags;}
L5949a0:steps+=5;
r2=LD(u32,4,(4u+r1),5851552u);
r1=LD(u32,4,(0u+r1),5851555u);
ST(u32,4,(4u+r0),r2,5851557u);
ST(u32,4,(0u+r0),r1,5851560u);
{pc=LD(u32,4,r4,5851562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5949b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851568u:goto L5949b0;
case 5851584u:goto L5949c0;
case 5851588u:goto L5949c4;
case 5851600u:goto L5949d0;
case 5851605u:goto L5949d5;
case 5851608u:goto L5949d8;
case 5851621u:goto L5949e5;
case 5851625u:goto L5949e9;
case 5851629u:goto L5949ed;
case 5851663u:goto L594a0f;
default:goto out_flags;}
L5949b0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5851568u);r4=p;}
r5=LD(u32,4,(24u+r4),5851569u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5851573u);r4=p;}
r7=LD(u32,4,(20u+r4),5851574u);
r3=(0u+r3);
L5949c0:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5949ed;
L5949c4:steps+=4;
{u32 x=LD(u32,4,(24u+r6),5851588u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r6),5851592u);
r1=(8u+r7);
if(cf)goto L5949d5;
L5949d0:steps+=2;
r0=LD(u32,4,(4u+r6),5851600u);
goto L5949d8;
L5949d5:steps+=1;
r0=(4u+r6);
L5949d8:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5851608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5851609u);r4=p;}
r0=LD(u32,4,(20u+r1),5851610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5851613u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5851614u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5851621u,5851616u);r4=p;pc=t;goto out;}
L5949e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5949ed;
L5949e9:steps+=2;
r7=LD(u32,4,(0u+r7),5851625u);
{if(steps>=X->end){pc=5851584u;goto out_flags;}goto L5949c0;}
L5949ed:steps+=7;
r0=LD(u32,4,(12u+r4),5851629u);
r1=LD(u32,4,(16u+r4),5851633u);
ST(u32,4,(4u+r0),r7,5851637u);
{u32 x=LD(u32,4,r4,5851640u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r1,5851641u);
{u32 x=LD(u32,4,r4,5851643u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5851644u);r4+=4;goto out;}
L594a0f:steps+=3;
ST(u32,4,(4u+r6),r7,5851663u);
{u32 x=LD(u32,4,r4,5851666u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5851667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851680u:goto L594a20;
default:goto out_flags;}
L594a20:steps+=2;
r0=LD(u32,4,(4u+r0),5851680u);
{pc=LD(u32,4,r4,5851683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851696u:goto L594a30;
default:goto out_flags;}
L594a30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5851698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851712u:goto L594a40;
case 5851732u:goto L594a54;
case 5851734u:goto L594a56;
case 5851744u:goto L594a60;
case 5851752u:goto L594a68;
case 5851757u:goto L594a6d;
case 5851762u:goto L594a72;
case 5851785u:goto L594a89;
case 5851819u:goto L594aab;
case 5851821u:goto L594aad;
default:goto out_flags;}
L594a40:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5851712u);r4=p;}
r3=LD(u32,4,(8u+r4),5851713u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r4),5851720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5851724u);r4=p;}
r5=2u;
if(zf)goto L594aad;
L594a54:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5851732u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5851733u);r4=p;}
L594a56:steps+=2;
r7=32767u;
{u32 t=7556957u,p=r4-4;ST(u32,4,p,5851744u,5851739u);r4=p;pc=t;goto out;}
L594a60:steps+=4;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L594a89;
L594a68:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L594a89;
L594a6d:steps+=1;
{u32 t=7556957u,p=r4-4;ST(u32,4,p,5851762u,5851757u);r4=p;pc=t;goto out;}
L594a72:steps+=7;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(15u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(32767u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5851752u;goto out_flags;}goto L594a68;}
L594a89:steps+=13;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5851789u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5851789u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),5851791u);
r1=LD(u32,4,(0u+r3),5851795u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(24u+r4),5851803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r2<<2));
r2=LD(u32,4,(0u+r0),5851810u);
ST(u32,4,(4294967292u+r3),r2,5851812u);
ST(u32,4,(0u+r0),r1,5851815u);
if(!zf){if(steps>=X->end){pc=5851734u;goto out_flags;}goto L594a56;}
L594aab:steps+=2;
{u32 x=LD(u32,4,r4,5851819u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5851820u);r4+=4;r6=x;}
L594aad:steps+=3;
{u32 x=LD(u32,4,r4,5851821u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5851822u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5851823u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851824u:goto L594ab0;
case 5851900u:goto L594afc;
case 5851920u:goto L594b10;
case 5851945u:goto L594b29;
case 5851952u:goto L594b30;
case 5851962u:goto L594b3a;
case 5851965u:goto L594b3d;
default:goto out_flags;}
L594ab0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5851824u);r4=p;}
{u32 x=7801192u,p=r4-4;ST(u32,4,p,x,5851826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5851831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5851837u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5851841u);r4=p;}
r0=LD(u32,4,(8474856u),5851842u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5851849u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5851854u);
r0=LD(u32,4,(56u+r4),5851860u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5851866u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5851868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5851869u);r4=p;}
r1=(24u+r4);
ST(u32,4,(20u+r4),r7,5851874u);
ST(u32,4,(48u+r4),7u,5851878u);
ST(u32,4,(44u+r4),r7,5851886u);
ST(u16,2,(28u+r4),((r7>>0)&65535u),5851890u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5851900u,5851895u);r4=p;pc=t;goto out;}
L594afc:steps+=6;
r1=LD(u32,4,(60u+r4),5851900u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5851904u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5851905u);r4=p;}
r1=(20u+r4);
ST(u32,4,(56u+r4),r7,5851911u);
{u32 t=5778464u,p=r4-4;ST(u32,4,p,5851920u,5851915u);r4=p;pc=t;goto out;}
L594b10:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5851920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5851922u);r4=p;}
ST(u32,4,(24u+r6),7u,5851923u);
ST(u32,4,(20u+r6),r7,5851930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5851933u);r4=p;}
r1=r6;
ST(u16,2,(4u+r6),((r7>>0)&65535u),5851936u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5851945u,5851940u);r4=p;pc=t;goto out;}
L594b29:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5851945u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L594b3d;
L594b30:steps+=3;
r2=LD(u32,4,(16u+r4),5851952u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5851956u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5851962u,5851957u);r4=p;pc=t;goto out;}
L594b3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L594b3d:steps+=7;
r0=r6;
r1=LD(u32,4,(40u+r4),5851967u);
ST(u32,4,(0u+X->fs),r1,5851971u);
{u32 x=LD(u32,4,r4,5851978u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5851979u);r4+=4;r7=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5851983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5851984u:goto L594b50;
case 5852060u:goto L594b9c;
case 5852081u:goto L594bb1;
case 5852106u:goto L594bca;
case 5852113u:goto L594bd1;
case 5852123u:goto L594bdb;
case 5852126u:goto L594bde;
default:goto out_flags;}
L594b50:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5851984u);r4=p;}
{u32 x=7819192u,p=r4-4;ST(u32,4,p,x,5851986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5851991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5851997u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5852001u);r4=p;}
r0=LD(u32,4,(8474856u),5852002u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852009u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5852014u);
r0=LD(u32,4,(56u+r4),5852020u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5852026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5852028u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852029u);r4=p;}
r1=(24u+r4);
ST(u32,4,(20u+r4),r7,5852034u);
ST(u32,4,(48u+r4),7u,5852038u);
ST(u32,4,(44u+r4),r7,5852046u);
ST(u16,2,(28u+r4),((r7>>0)&65535u),5852050u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5852060u,5852055u);r4=p;pc=t;goto out;}
L594b9c:steps+=7;
r1=LD(u32,4,(60u+r4),5852060u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5852064u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5852066u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5852067u);r4=p;}
r1=(24u+r4);
ST(u32,4,(60u+r4),r7,5852072u);
{u32 t=5818608u,p=r4-4;ST(u32,4,p,5852081u,5852076u);r4=p;pc=t;goto out;}
L594bb1:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5852081u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5852083u);r4=p;}
ST(u32,4,(24u+r6),7u,5852084u);
ST(u32,4,(20u+r6),r7,5852091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852094u);r4=p;}
r1=r6;
ST(u16,2,(4u+r6),((r7>>0)&65535u),5852097u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5852106u,5852101u);r4=p;pc=t;goto out;}
L594bca:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5852106u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L594bde;
L594bd1:steps+=3;
r2=LD(u32,4,(16u+r4),5852113u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5852117u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5852123u,5852118u);r4=p;pc=t;goto out;}
L594bdb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L594bde:steps+=7;
r0=r6;
r1=LD(u32,4,(40u+r4),5852128u);
ST(u32,4,(0u+X->fs),r1,5852132u);
{u32 x=LD(u32,4,r4,5852139u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5852140u);r4+=4;r7=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5852144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5852224u:goto L594c40;
case 5852268u:goto L594c6c;
case 5852289u:goto L594c81;
case 5852291u:goto L594c83;
case 5852297u:goto L594c89;
case 5852311u:goto L594c97;
case 5852315u:goto L594c9b;
default:goto out_flags;}
L594c40:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5852227u);r4=p;}
r3=LD(u32,4,(24u+r4),5852228u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5852232u);r4=p;}
r5=LD(u32,4,(32u+r4),5852233u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5852237u);r4=p;}
r6=r0;
r0=LD(u32,4,(28u+r4),5852240u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5852250u);r4=p;}
r1=(16u+r4);
ST(u32,4,(16u+r4),r0,5852255u);
ST(u32,4,(20u+r4),r3,5852259u);
{u32 t=5851200u,p=r4-4;ST(u32,4,p,5852268u,5852263u);r4=p;pc=t;goto out;}
L594c6c:steps+=7;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5852270u);
r2=LD(u32,4,(12u+r4),5852274u);
r1=LD(u32,4,(16u+r4),5852278u);
ST(u32,4,(0u+r0),r2,5852282u);
ST(u32,4,(4u+r0),r1,5852284u);
if(zf)goto L594c9b;
L594c81:steps+=1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L594c83:steps+=3;
r2=LD(u16,2,(0u+r6),5852291u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5852294u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5852297u,5852295u);r4=p;pc=t;goto out;}
L594c89:steps+=5;
ST(u16,2,(0u+r3+(r6<<0)),((r0>>0)&65535u),5852297u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5852291u;goto out_flags;}goto L594c83;}
L594c97:steps+=1;
r0=LD(u32,4,(24u+r4),5852311u);
L594c9b:steps+=5;
{u32 x=LD(u32,4,r4,5852315u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5852316u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5852317u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5852321u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5852352u:goto L594cc0;
case 5852386u:goto L594ce2;
case 5852390u:goto L594ce6;
case 5852397u:goto L594ced;
case 5852405u:goto L594cf5;
case 5852409u:goto L594cf9;
case 5852413u:goto L594cfd;
case 5852418u:goto L594d02;
case 5852427u:goto L594d0b;
case 5852432u:goto L594d10;
case 5852436u:goto L594d14;
case 5852440u:goto L594d18;
case 5852445u:goto L594d1d;
case 5852455u:goto L594d27;
case 5852468u:goto L594d34;
case 5852482u:goto L594d42;
case 5852488u:goto L594d48;
case 5852492u:goto L594d4c;
case 5852496u:goto L594d50;
case 5852501u:goto L594d55;
case 5852507u:goto L594d5b;
case 5852511u:goto L594d5f;
case 5852515u:goto L594d63;
case 5852520u:goto L594d68;
case 5852528u:goto L594d70;
case 5852532u:goto L594d74;
case 5852539u:goto L594d7b;
case 5852544u:goto L594d80;
case 5852551u:goto L594d87;
case 5852569u:goto L594d99;
case 5852578u:goto L594da2;
case 5852581u:goto L594da5;
case 5852596u:goto L594db4;
case 5852609u:goto L594dc1;
case 5852612u:goto L594dc4;
case 5852619u:goto L594dcb;
case 5852632u:goto L594dd8;
case 5852635u:goto L594ddb;
case 5852642u:goto L594de2;
case 5852646u:goto L594de6;
case 5852651u:goto L594deb;
case 5852661u:goto L594df5;
case 5852667u:goto L594dfb;
case 5852670u:goto L594dfe;
case 5852699u:goto L594e1b;
case 5852706u:goto L594e22;
case 5852711u:goto L594e27;
case 5852717u:goto L594e2d;
case 5852722u:goto L594e32;
case 5852732u:goto L594e3c;
case 5852739u:goto L594e43;
case 5852751u:goto L594e4f;
case 5852754u:goto L594e52;
case 5852763u:goto L594e5b;
case 5852771u:goto L594e63;
case 5852777u:goto L594e69;
case 5852782u:goto L594e6e;
case 5852801u:goto L594e81;
case 5852813u:goto L594e8d;
case 5852820u:goto L594e94;
case 5852829u:goto L594e9d;
case 5852838u:goto L594ea6;
case 5852851u:goto L594eb3;
case 5852867u:goto L594ec3;
case 5852876u:goto L594ecc;
case 5852879u:goto L594ecf;
case 5852894u:goto L594ede;
case 5852905u:goto L594ee9;
case 5852908u:goto L594eec;
case 5852916u:goto L594ef4;
case 5852929u:goto L594f01;
case 5852932u:goto L594f04;
default:goto out_flags;}
L594cc0:steps+=14;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5852355u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5852356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5852357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5852358u);r4=p;}
r7=r0;
r0=LD(u32,4,(40u+r4),5852361u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),5852365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
ST(u32,4,(24u+r4),r0,5852371u);
r0=LD(u32,4,(4u+r7),5852375u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,5852380u);
if(!zf)goto L594ce6;
L594ce2:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L594ced;
L594ce6:steps+=3;
r1=LD(u32,4,(12u+r7),5852390u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
L594ced:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L594f04;
L594cf5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L594cfd;
L594cf9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L594d02;
L594cfd:steps+=2;
r1=LD(u32,4,(8u+r7),5852413u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L594d02:steps+=4;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L594d10;
L594d0b:steps+=1;
{u32 t=5798704u,p=r4-4;ST(u32,4,p,5852432u,5852427u);r4=p;pc=t;goto out;}
L594d10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L594d18;
L594d14:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L594d1d;
L594d18:steps+=2;
r1=LD(u32,4,(8u+r7),5852440u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L594d1d:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L594e1b;
L594d27:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L594d42;
L594d34:steps+=3;
ST(u32,4,(16u+r4),0u,5852468u);
r2=LD(u32,4,(16u+r4),5852476u);
goto L594d48;
L594d42:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,5852484u);
L594d48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L594d50;
L594d4c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L594d55;
L594d50:steps+=2;
r1=LD(u32,4,(8u+r7),5852496u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L594d55:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L594d70;
L594d5b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L594d63;
L594d5f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L594d68;
L594d63:steps+=2;
r1=LD(u32,4,(8u+r7),5852515u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L594d68:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5852522u);
r2=r1;
L594d70:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L594d80;
L594d74:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5852532u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5852539u,5852534u);r4=p;pc=t;goto out;}
L594d7b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L594d87;
L594d80:steps+=2;
r1=r2;
{u32 t=5845184u,p=r4-4;ST(u32,4,p,5852551u,5852546u);r4=p;pc=t;goto out;}
L594d87:steps+=7;
r5=LD(u32,4,(52u+r4),5852551u);
r1=LD(u32,4,(4u+r7),5852555u);
r6=r0;
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(0u+r0+(r6<<0));
if(zf)goto L594da5;
L594d99:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852569u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5852570u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852571u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5852572u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5852578u,5852573u);r4=p;pc=t;goto out;}
L594da2:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L594da5:steps+=5;
r0=LD(u32,4,(24u+r4),5852581u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r3<<0));
ST(u32,4,(40u+r4),r1,5852590u);
if((cf|zf))goto L594dc4;
L594db4:steps+=6;
r2=LD(u32,4,(36u+r4),5852596u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852600u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5852601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852602u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5852603u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5852609u,5852604u);r4=p;pc=t;goto out;}
L594dc1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L594dc4:steps+=3;
r0=LD(u32,4,(8u+r7),5852612u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L594ddb;
L594dcb:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852619u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5852620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852621u);r4=p;}
r0=LD(u32,4,(52u+r4),5852622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852626u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5852632u,5852627u);r4=p;pc=t;goto out;}
L594dd8:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L594ddb:steps+=3;
r1=LD(u32,4,(4u+r7),5852635u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L594de6;
L594de2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L594deb;
L594de6:steps+=2;
r0=LD(u32,4,(8u+r7),5852646u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L594deb:steps+=4;
r3=LD(u32,4,(20u+r4),5852651u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L594dfe;
L594df5:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5852661u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5852667u,5852662u);r4=p;pc=t;goto out;}
L594dfb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L594dfe:steps+=12;
r1=LD(u32,4,(16u+r4),5852670u);
r2=(0u+r6+(r1<<0));
r0=(0u+r6+(r3<<0));
ST(u32,4,(12u+r7),r2,5852680u);
ST(u32,4,(8u+r7),r0,5852683u);
ST(u32,4,(4u+r7),r6,5852686u);
{u32 x=LD(u32,4,r4,5852689u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5852690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5852691u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5852692u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5852696u);r4+=24;goto out;}
L594e1b:steps+=3;
r6=LD(u32,4,(8u+r7),5852699u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L594e27;
L594e22:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5852711u,5852706u);r4=p;pc=t;goto out;}
L594e27:steps+=2;
{u32 x=r7,y=(LD(u32,4,(48u+r4),5852711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L594e32;
L594e2d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5852722u,5852717u);r4=p;pc=t;goto out;}
L594e32:steps+=4;
r3=LD(u32,4,(52u+r4),5852722u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L594eb3;
L594e3c:steps+=3;
r0=LD(u32,4,(8u+r7),5852732u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L594e52;
L594e43:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852739u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5852740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852741u);r4=p;}
r1=(0u+r3+(r5<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5852745u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5852751u,5852746u);r4=p;pc=t;goto out;}
L594e4f:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L594e52:steps+=2;
r6=(24u+r4);
{u32 t=5779968u,p=r4-4;ST(u32,4,p,5852763u,5852758u);r4=p;pc=t;goto out;}
L594e5b:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),5852765u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L594e69;
L594e63:steps+=2;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5852771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L594e6e;
L594e69:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5852782u,5852777u);r4=p;pc=t;goto out;}
L594e6e:steps+=7;
r6=LD(u32,4,(4u+r6),5852782u);
r1=LD(u32,4,(36u+r4),5852785u);
r0=LD(u32,4,(40u+r4),5852789u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L594e94;
L594e81:steps+=6;
r2=LD(u32,4,(8u+r7),5852801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5852805u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852806u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5852807u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5852813u,5852808u);r4=p;pc=t;goto out;}
L594e8d:steps+=2;
r1=LD(u32,4,(52u+r4),5852813u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L594e94:steps+=4;
{u32 x=LD(u32,4,(8u+r7),5852820u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5852820u);}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L594f04;
L594e9d:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5852829u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5852830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5852831u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5852832u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5852838u,5852833u);r4=p;pc=t;goto out;}
L594ea6:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5852841u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5852842u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5852843u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5852844u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5852848u);r4+=24;goto out;}
L594eb3:steps+=7;
r6=LD(u32,4,(8u+r7),5852851u);
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(0u+r0+(r6<<0));
if(zf)goto L594ecf;
L594ec3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5852868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852869u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5852870u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5852876u,5852871u);r4=p;pc=t;goto out;}
L594ecc:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L594ecf:steps+=6;
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5852883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r5,5852887u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L594eec;
L594ede:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852894u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5852895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852896u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5852899u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5852905u,5852900u);r4=p;pc=t;goto out;}
L594ee9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L594eec:steps+=3;
r0=LD(u32,4,(24u+r4),5852908u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L594f04;
L594ef4:steps+=6;
r1=LD(u32,4,(36u+r4),5852916u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5852921u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5852922u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5852923u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5852929u,5852924u);r4=p;pc=t;goto out;}
L594f01:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L594f04:steps+=6;
{u32 x=LD(u32,4,r4,5852932u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5852933u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5852934u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5852935u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5852939u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5852944u:goto L594f10;
default:goto out_flags;}
L594f10:steps+=2;
r0=LD(u32,4,(0u+r0),5852944u);
{pc=LD(u32,4,r4,5852946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5852960u:goto L594f20;
default:goto out_flags;}
L594f20:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5852962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5852976u:goto L594f30;
case 5853001u:goto L594f49;
case 5853008u:goto L594f50;
case 5853012u:goto L594f54;
case 5853016u:goto L594f58;
case 5853023u:goto L594f5f;
case 5853028u:goto L594f64;
case 5853041u:goto L594f71;
case 5853049u:goto L594f79;
default:goto out_flags;}
L594f30:steps+=11;
r1=LD(u32,4,(12u+r4),5852976u);
r2=LD(u32,4,(8u+r4),5852980u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5852984u);r4=p;}
r5=LD(u32,4,(8u+r4),5852985u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5852989u);r4=p;}
r6=r3;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5852998u);r4=p;}
if(!((sf^of)|zf))goto L594f71;
L594f49:steps+=3;
r7=r5;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L594f54;
L594f50:steps+=1;
r1=LD(u32,4,(24u+r4),5853008u);
L594f54:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L594f79;
L594f58:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),5853016u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),5853019u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L594f64;
L594f5f:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=5853012u;goto out_flags;}goto L594f54;}
L594f64:steps+=5;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5853008u;goto out_flags;}goto L594f50;}
L594f71:steps+=5;
r0=LD(u32,4,(20u+r4),5853041u);
{u32 x=LD(u32,4,r4,5853045u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5853046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5853047u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5853048u);r4+=4;goto out;}
L594f79:steps+=5;
{u32 x=LD(u32,4,r4,5853049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5853050u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5853053u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5853054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853056u:goto L594f80;
default:goto out_flags;}
L594f80:steps+=3;
r1=LD(u32,4,(0u+r0),5853056u);
ST(u32,4,(0u+r2),r1,5853058u);
{pc=LD(u32,4,r4,5853060u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853072u:goto L594f90;
default:goto out_flags;}
L594f90:steps+=2;
r0=LD(u32,4,(0u+r0),5853072u);
{pc=LD(u32,4,r4,5853074u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f594fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853104u:goto L594fb0;
case 5853142u:goto L594fd6;
case 5853172u:goto L594ff4;
default:goto out_flags;}
L594fb0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5853104u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5853105u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5853109u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5853110u);r4+=4;goto out;}
L594fd6:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5853144u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5853145u);r4+=4;goto out;}
L594ff4:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5853174u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5853175u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853280u:goto L595060;
case 5853296u:goto L595070;
case 5853304u:goto L595078;
case 5853308u:goto L59507c;
case 5853313u:goto L595081;
case 5853319u:goto L595087;
case 5853331u:goto L595093;
case 5853333u:goto L595095;
default:goto out_flags;}
L595060:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5853280u);r4=p;}
r3=LD(u32,4,(16u+r4),5853281u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5853285u);r4=p;}
r5=LD(u32,4,(24u+r4),5853286u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5853290u);r4=p;}
goto L595070;
L595070:steps+=3;
r0=LD(u32,4,(16u+r4),5853296u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59507c;
L595078:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L595081;
L59507c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5853313u,5853308u);r4=p;pc=t;goto out;}
L595081:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5853313u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L595095;
L595087:steps+=3;
{u32 x=LD(u32,4,(0u+r7),5853319u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,5853319u);}
r6=(16u+r4);
{u32 t=5837424u,p=r4-4;ST(u32,4,p,5853331u,5853326u);r4=p;pc=t;goto out;}
L595093:steps+=1;
{if(steps>=X->end){pc=5853296u;goto out_flags;}goto L595070;}
L595095:steps+=4;
{u32 x=LD(u32,4,r4,5853333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5853334u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5853335u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5853336u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5950a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853344u:goto L5950a0;
case 5853381u:goto L5950c5;
case 5853397u:goto L5950d5;
case 5853398u:goto L5950d6;
case 5853436u:goto L5950fc;
case 5853460u:goto L595114;
case 5853474u:goto L595122;
default:goto out_flags;}
L5950a0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5853344u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5853345u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5853349u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5853350u);r4+=4;goto out;}
L5950c5:steps+=6;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r2),5853381u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r6>>0)&65535u),5853384u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5853381u;goto out_flags;}goto L5950c5;}
L5950d5:steps+=1;
{u32 x=LD(u32,4,r4,5853397u);r4+=4;r6=x;}
L5950d6:steps+=1;
{pc=LD(u32,4,r4,5853398u);r4+=4;goto out;}
L5950fc:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5853438u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5853439u);r4+=4;goto out;}
L595114:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),5853460u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5853462u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5853460u;goto out_flags;}goto L595114;}
L595122:steps+=1;
{pc=LD(u32,4,r4,5853474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853488u:goto L595130;
default:goto out_flags;}
L595130:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5853488u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5853489u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5853493u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5853494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853504u:goto L595140;
case 5853508u:goto L595144;
case 5853509u:goto L595145;
case 5853513u:goto L595149;
case 5853547u:goto L59516b;
case 5853557u:goto L595175;
case 5853558u:goto L595176;
default:goto out_flags;}
L595140:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L595176;
L595144:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5853508u);r4=p;}
L595145:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59516b;
L595149:steps+=12;
r6=LD(u32,4,(0u+r2),5853513u);
ST(u32,4,(0u+r0),r6,5853515u);
r6=LD(u32,4,(4u+r2),5853517u);
ST(u32,4,(4u+r0),r6,5853520u);
r6=LD(u32,4,(8u+r2),5853523u);
ST(u32,4,(8u+r0),r6,5853526u);
r6=LD(u32,4,(12u+r2),5853529u);
ST(u32,4,(12u+r0),r6,5853532u);
r6=LD(u32,4,(16u+r2),5853535u);
ST(u32,4,(16u+r0),r6,5853538u);
r6=LD(u32,4,(20u+r2),5853541u);
ST(u32,4,(20u+r0),r6,5853544u);
L59516b:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5853509u;goto out_flags;}goto L595145;}
L595175:steps+=1;
{u32 x=LD(u32,4,r4,5853557u);r4+=4;r6=x;}
L595176:steps+=1;
{pc=LD(u32,4,r4,5853558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853568u:goto L595180;
case 5853589u:goto L595195;
case 5853603u:goto L5951a3;
case 5853604u:goto L5951a4;
default:goto out_flags;}
L595180:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5853568u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5853569u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5853573u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5853574u);r4+=4;goto out;}
L595195:steps+=6;
r6=LD(u32,4,(0u+r2),5853589u);
ST(u32,4,(0u+r1),r6,5853591u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5853589u;goto out_flags;}goto L595195;}
L5951a3:steps+=1;
{u32 x=LD(u32,4,r4,5853603u);r4+=4;r6=x;}
L5951a4:steps+=1;
{pc=LD(u32,4,r4,5853604u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5951d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853648u:goto L5951d0;
case 5853716u:goto L595214;
case 5853730u:goto L595222;
default:goto out_flags;}
L5951d0:steps+=2;
r0=LD(u32,4,(0u+r0),5853648u);
{pc=LD(u32,4,r4,5853650u);r4+=4;goto out;}
L595214:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5853716u;if(X->exec(X->cpu,4,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5853716u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5853721u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5853721u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5853716u;goto out_flags;}goto L595214;}
L595222:steps+=1;
{pc=LD(u32,4,r4,5853730u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853744u:goto L595230;
case 5853778u:goto L595252;
case 5853780u:goto L595254;
case 5853787u:goto L59525b;
case 5853833u:goto L595289;
case 5853847u:goto L595297;
case 5853857u:goto L5952a1;
default:goto out_flags;}
L595230:steps+=2;
r0=LD(u32,4,(0u+r0),5853744u);
{pc=LD(u32,4,r4,5853746u);r4+=4;goto out;}
L595252:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5853778u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5853779u);r4=p;}
L595254:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5853780u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5853781u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5853787u,5853782u);r4=p;pc=t;goto out;}
L59525b:steps+=3;
r0=LD(u32,4,(20u+r4),5853787u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5853794u);r4+=4;goto out;}
L595289:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5853835u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5853836u);r4+=4;goto out;}
L595297:steps+=4;
ST(u16,2,(0u+r0),((r1>>0)&65535u),5853847u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5853847u;goto out_flags;}goto L595297;}
L5952a1:steps+=1;
{pc=LD(u32,4,r4,5853857u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5952b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853872u:goto L5952b0;
case 5853916u:goto L5952dc;
case 5853940u:goto L5952f4;
case 5853976u:goto L595318;
default:goto out_flags;}
L5952b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5853872u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5853873u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5853877u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5853878u);r4+=4;goto out;}
L5952dc:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5853918u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5853919u);r4+=4;goto out;}
L5952f4:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5853942u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5853943u);r4+=4;goto out;}
L595318:steps+=1;
{pc=LD(u32,4,r4,5853976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5853984u:goto L595320;
case 5854021u:goto L595345;
case 5854023u:goto L595347;
default:goto out_flags;}
L595320:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5853984u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5853985u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5853989u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5853990u);r4+=4;goto out;}
L595345:steps+=1;
X->fpc=5854021u;X->fault=2;goto fault;
L595347:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5854025u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5854026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854048u:goto L595360;
case 5854075u:goto L59537b;
default:goto out_flags;}
L595360:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854048u);r4=p;}
r1=LD(u32,4,(12u+r4),5854049u);
ST(u8,1,(0u+r4),0u,5854053u);
r0=LD(u32,4,(0u+r4),5854057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5854060u);r4=p;}
r0=LD(u32,4,(16u+r4),5854061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854065u);r4=p;}
r1=LD(u32,4,(16u+r4),5854066u);
{u32 t=5860064u,p=r4-4;ST(u32,4,p,5854075u,5854070u);r4=p;pc=t;goto out;}
L59537b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5854078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854080u:goto L595380;
default:goto out_flags;}
L595380:steps+=2;
r0=LD(u32,4,(0u+r0),5854080u);
{pc=LD(u32,4,r4,5854082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854096u:goto L595390;
case 5854100u:goto L595394;
case 5854101u:goto L595395;
case 5854142u:goto L5953be;
case 5854143u:goto L5953bf;
default:goto out_flags;}
L595390:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5953bf;
L595394:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5854100u);r4=p;}
L595395:steps+=15;
r6=LD(u32,4,(0u+r1),5854101u);
ST(u32,4,(0u+r0),r6,5854103u);
r6=LD(u32,4,(4u+r1),5854105u);
ST(u32,4,(4u+r0),r6,5854108u);
r6=LD(u32,4,(8u+r1),5854111u);
ST(u32,4,(8u+r0),r6,5854114u);
r6=LD(u32,4,(12u+r1),5854117u);
ST(u32,4,(12u+r0),r6,5854120u);
r6=LD(u32,4,(16u+r1),5854123u);
ST(u32,4,(16u+r0),r6,5854126u);
r6=LD(u32,4,(20u+r1),5854129u);
ST(u32,4,(20u+r0),r6,5854132u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5854101u;goto out_flags;}goto L595395;}
L5953be:steps+=1;
{u32 x=LD(u32,4,r4,5854142u);r4+=4;r6=x;}
L5953bf:steps+=1;
{pc=LD(u32,4,r4,5854143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5953d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854160u:goto L5953d0;
default:goto out_flags;}
L5953d0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854160u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5854161u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5854165u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5854166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5953e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854176u:goto L5953e0;
case 5854203u:goto L5953fb;
default:goto out_flags;}
L5953e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854176u);r4=p;}
r2=LD(u32,4,(12u+r4),5854177u);
ST(u8,1,(0u+r4),0u,5854181u);
r0=LD(u32,4,(0u+r4),5854185u);
r1=LD(u32,4,(0u+r4),5854188u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5854191u);r4=p;}
r0=LD(u32,4,(12u+r4),5854192u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854196u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5854197u);r4=p;}
{u32 t=5856640u,p=r4-4;ST(u32,4,p,5854203u,5854198u);r4=p;pc=t;goto out;}
L5953fb:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5854206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854208u:goto L595400;
default:goto out_flags;}
L595400:steps+=2;
r0=LD(u32,4,(0u+r0),5854208u);
{pc=LD(u32,4,r4,5854210u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854240u:goto L595420;
default:goto out_flags;}
L595420:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854240u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5854241u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5854245u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5854246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854256u:goto L595430;
case 5854296u:goto L595458;
default:goto out_flags;}
L595430:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5854259u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5854264u);
r1=LD(u32,4,(8u+r4),5854268u);
r2=LD(u32,4,(8u+r4),5854272u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5854276u);
r0=LD(u32,4,(4u+r4),5854280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5854284u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854285u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5854286u);r4=p;}
r0=r6;
r1=r7;
{u32 t=5856752u,p=r4-4;ST(u32,4,p,5854296u,5854291u);r4=p;pc=t;goto out;}
L595458:steps+=13;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5854303u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5854303u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
r0=(0u+r6+(r0<<3));
{u32 x=LD(u32,4,r4,5854324u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5854328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854336u:goto L595480;
case 5854364u:goto L59549c;
default:goto out_flags;}
L595480:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854336u);r4=p;}
r1=LD(u32,4,(12u+r4),5854337u);
ST(u8,1,(0u+r4),0u,5854341u);
r0=LD(u32,4,(0u+r4),5854345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5854348u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854349u);r4=p;}
r1=LD(u32,4,(20u+r4),5854350u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5854354u);r4=p;}
r2=LD(u32,4,(20u+r4),5854355u);
{u32 t=5860128u,p=r4-4;ST(u32,4,p,5854364u,5854359u);r4=p;pc=t;goto out;}
L59549c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5854367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5954a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854368u:goto L5954a0;
case 5854380u:goto L5954ac;
case 5854384u:goto L5954b0;
case 5854409u:goto L5954c9;
case 5854416u:goto L5954d0;
case 5854417u:goto L5954d1;
default:goto out_flags;}
L5954a0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5854368u);r4=p;}
r5=LD(u32,4,(8u+r4),5854369u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5854373u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5954d1;
L5954ac:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5854380u);r4=p;}
r3=(12u+r7);
L5954b0:steps+=9;
r0=LD(u32,4,(4u+r7),5854384u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5854387u);r4=p;}
ST(u32,4,(4u+r6),r0,5854389u);
r1=LD(u32,4,(8u+r7),5854392u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5854395u);r4=p;}
ST(u32,4,(8u+r6),r1,5854397u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5854400u);r4=p;}
r1=(12u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5854409u,5854404u);r4=p;pc=t;goto out;}
L5954c9:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5854384u;goto out_flags;}goto L5954b0;}
L5954d0:steps+=1;
{u32 x=LD(u32,4,r4,5854416u);r4+=4;r3=x;}
L5954d1:steps+=3;
{u32 x=LD(u32,4,r4,5854417u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5854418u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5854419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5954e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854432u:goto L5954e0;
default:goto out_flags;}
L5954e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854432u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5854433u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5854437u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5854438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5954f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854448u:goto L5954f0;
case 5854479u:goto L59550f;
case 5854542u:goto L59554e;
default:goto out_flags;}
L5954f0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854448u);r4=p;}
r2=LD(u32,4,(16u+r4),5854449u);
ST(u8,1,(0u+r4),0u,5854453u);
r0=LD(u32,4,(0u+r4),5854457u);
r1=LD(u32,4,(0u+r4),5854460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5854463u);r4=p;}
r0=LD(u32,4,(16u+r4),5854464u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854468u);r4=p;}
r1=LD(u32,4,(16u+r4),5854469u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5854473u);r4=p;}
{u32 t=5856848u,p=r4-4;ST(u32,4,p,5854479u,5854474u);r4=p;pc=t;goto out;}
L59550f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5854482u);r4+=4;goto out;}
L59554e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5854544u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5854545u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854560u:goto L595560;
case 5854582u:goto L595576;
case 5854591u:goto L59557f;
default:goto out_flags;}
L595560:steps+=2;
r0=LD(u32,4,(0u+r0),5854560u);
{pc=LD(u32,4,r4,5854562u);r4+=4;goto out;}
L595576:steps+=4;
ST(u32,4,(0u+r0),r1,5854582u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5854582u;goto out_flags;}goto L595576;}
L59557f:steps+=1;
{pc=LD(u32,4,r4,5854591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854608u:goto L595590;
case 5854657u:goto L5955c1;
default:goto out_flags;}
L595590:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854608u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5854609u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5854613u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5854614u);r4+=4;goto out;}
L5955c1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5854659u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5854660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5955e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5854688u:goto L5955e0;
case 5854752u:goto L595620;
case 5854756u:goto L595624;
case 5854761u:goto L595629;
case 5854766u:goto L59562e;
case 5854775u:goto L595637;
case 5854779u:goto L59563b;
case 5854784u:goto L595640;
case 5854789u:goto L595645;
case 5854794u:goto L59564a;
case 5854811u:goto L59565b;
case 5854821u:goto L595665;
case 5854837u:goto L595675;
case 5854842u:goto L59567a;
case 5854849u:goto L595681;
case 5854860u:goto L59568c;
case 5854864u:goto L595690;
case 5854867u:goto L595693;
case 5854887u:goto L5956a7;
case 5854903u:goto L5956b7;
case 5854911u:goto L5956bf;
case 5854922u:goto L5956ca;
case 5854926u:goto L5956ce;
case 5854935u:goto L5956d7;
case 5854990u:goto L59570e;
case 5855012u:goto L595724;
case 5855024u:goto L595730;
default:goto out_flags;}
L5955e0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5854688u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5854691u);r4=p;}
{u32 x=7842704u,p=r4-4;ST(u32,4,p,x,5854693u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5854698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5854704u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5854708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5854709u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5854710u);r4=p;}
r0=LD(u32,4,(8474856u),5854711u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5854718u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5854722u);
ST(u32,4,(4294967280u+r5),r4,5854728u);
r3=LD(u32,4,(24u+r5),5854731u);
r7=LD(u32,4,(28u+r5),5854734u);
ST(u32,4,(4294967272u+r5),r3,5854737u);
ST(u32,4,(4294967276u+r5),r7,5854740u);
ST(u32,4,(4294967292u+r5),0u,5854743u);
r7=r7;
L595620:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L595629;
L595624:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5854756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59562e;
L595629:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5854766u,5854761u);r4=p;pc=t;goto out;}
L59562e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5854766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5956d7;
L595637:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L595640;
L59563b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5854784u,5854779u);r4=p;pc=t;goto out;}
L595640:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5854784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59564a;
L595645:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5854794u,5854789u);r4=p;pc=t;goto out;}
L59564a:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5854797u);r4=p;}
r0=LD(u32,4,(20u+r5),5854798u);
r1=LD(u32,4,(4u+r0),5854801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5854805u);r4=p;}
{u32 t=5812144u,p=r4-4;ST(u32,4,p,5854811u,5854806u);r4=p;pc=t;goto out;}
L59565b:steps+=3;
r1=LD(u32,4,(8u+r5),5854811u);
r6=r0;
{u32 t=5812240u,p=r4-4;ST(u32,4,p,5854821u,5854816u);r4=p;pc=t;goto out;}
L595665:steps+=6;
r2=LD(u32,4,(20u+r5),5854821u);
ST(u32,4,(4u+r2),r6,5854824u);
r0=LD(u32,4,(4u+r6),5854827u);
ST(u32,4,(0u+r0),r6,5854830u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5854832u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59567a;
L595675:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5854842u,5854837u);r4=p;pc=t;goto out;}
L59567a:steps+=3;
r7=LD(u32,4,(0u+r7),5854842u);
ST(u32,4,(28u+r5),r7,5854844u);
{if(steps>=X->end){pc=5854752u;goto out_flags;}goto L595620;}
L595681:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=5774640u,p=r4-4;ST(u32,4,p,5854860u,5854855u);r4=p;pc=t;goto out;}
L59568c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5956ce;
L595690:steps+=1;
r3=LD(u32,4,(8u+r5),5854864u);
L595693:steps+=6;
r1=LD(u32,4,(16u+r5),5854867u);
r2=LD(u32,4,(20u+r5),5854870u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,5854876u);
ST(u32,4,(36u+r5),r2,5854879u);
{u32 t=5855600u,p=r4-4;ST(u32,4,p,5854887u,5854882u);r4=p;pc=t;goto out;}
L5956a7:steps+=7;
r1=LD(u32,4,(4u+r0),5854887u);
r2=LD(u32,4,(0u+r0),5854890u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5854892u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5854893u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5854897u);r4=p;}
{u32 t=5855504u,p=r4-4;ST(u32,4,p,5854903u,5854898u);r4=p;pc=t;goto out;}
L5956b7:steps+=2;
r6=(4294967272u+r5);
{u32 t=5791584u,p=r4-4;ST(u32,4,p,5854911u,5854906u);r4=p;pc=t;goto out;}
L5956bf:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=5774640u,p=r4-4;ST(u32,4,p,5854922u,5854917u);r4=p;pc=t;goto out;}
L5956ca:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5854867u;goto out_flags;}goto L595693;}
L5956ce:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5854926u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5854928u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5854935u,5854930u);r4=p;pc=t;goto out;}
L5956d7:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5854935u);
ST(u32,4,(0u+X->fs),r1,5854938u);
{u32 x=LD(u32,4,r4,5854945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5854946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5854947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5854948u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5854951u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5854952u);r4+=36;goto out;}
L59570e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5854992u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5854993u);r4+=4;goto out;}
L595724:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5855012u;if(X->exec(X->cpu,4,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5855012u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5855019u;if(X->exec(X->cpu,5,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5855019u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5855012u;goto out_flags;}goto L595724;}
L595730:steps+=1;
{pc=LD(u32,4,r4,5855024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855040u:goto L595740;
case 5855089u:goto L595771;
case 5855111u:goto L595787;
case 5855121u:goto L595791;
case 5855128u:goto L595798;
default:goto out_flags;}
L595740:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5855040u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5855041u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5855045u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5855046u);r4+=4;goto out;}
L595771:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5855091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5855092u);r4+=4;goto out;}
L595787:steps+=5;
r0=LD(u32,4,(0u+r6),5855111u);
r2=LD(u32,4,(0u+r0),5855113u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5855115u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5855121u,5855119u);r4=p;pc=t;goto out;}
L595791:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5855111u;goto out_flags;}goto L595787;}
L595798:steps+=2;
{u32 x=LD(u32,4,r4,5855128u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5855129u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5957a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855136u:goto L5957a0;
case 5855200u:goto L5957e0;
case 5855204u:goto L5957e4;
case 5855212u:goto L5957ec;
case 5855226u:goto L5957fa;
case 5855236u:goto L595804;
case 5855246u:goto L59580e;
case 5855253u:goto L595815;
case 5855262u:goto L59581e;
case 5855341u:goto L59586d;
case 5855356u:goto L59587c;
case 5855398u:goto L5958a6;
case 5855479u:goto L5958f7;
default:goto out_flags;}
L5957a0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5855136u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5855139u);r4=p;}
{u32 x=7801152u,p=r4-4;ST(u32,4,p,x,5855141u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5855146u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5855152u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5855156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5855157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5855158u);r4=p;}
r0=LD(u32,4,(8474856u),5855159u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5855166u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5855170u);
ST(u32,4,(4294967280u+r5),r4,5855176u);
r3=r1;
r7=r2;
r6=LD(u32,4,(8u+r5),5855183u);
ST(u32,4,(4294967276u+r5),r6,5855186u);
ST(u32,4,(4294967292u+r5),0u,5855189u);
r4=(0u+r4);
L5957e0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59581e;
L5957e4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5855204u);r4=p;}
r2=r3;
{u32 t=5857488u,p=r4-4;ST(u32,4,p,5855212u,5855207u);r4=p;pc=t;goto out;}
L5957ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,5855221u);
{if(steps>=X->end){pc=5855200u;goto out_flags;}goto L5957e0;}
L5957fa:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5855226u);
r7=LD(u32,4,(8u+r5),5855229u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L595815;
L595804:steps+=5;
r0=LD(u32,4,(0u+r6),5855236u);
r2=LD(u32,4,(0u+r0),5855238u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5855240u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5855246u,5855244u);r4=p;pc=t;goto out;}
L59580e:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5855236u;goto out_flags;}goto L595804;}
L595815:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5855253u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5855255u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5855262u,5855257u);r4=p;pc=t;goto out;}
L59581e:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5855262u);
ST(u32,4,(0u+X->fs),r1,5855265u);
{u32 x=LD(u32,4,r4,5855272u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5855273u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5855274u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5855275u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5855278u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5855279u);r4+=4;goto out;}
L59586d:steps+=5;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5855344u);r4=p;}
r1=(12u+r6);
ST(u32,4,(8u+r6),r2,5855348u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5855356u,5855351u);r4=p;pc=t;goto out;}
L59587c:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5855358u);r4+=4;goto out;}
L5958a6:steps+=1;
{pc=LD(u32,4,r4,5855398u);r4+=4;goto out;}
L5958f7:steps+=3;
r2=LD(u32,4,(8u+r4),5855479u);
ST(u32,4,(4u+r6),r2,5855483u);
{pc=LD(u32,4,r4,5855486u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855504u:goto L595910;
case 5855526u:goto L595926;
case 5855531u:goto L59592b;
case 5855536u:goto L595930;
case 5855541u:goto L595935;
case 5855548u:goto L59593c;
case 5855569u:goto L595951;
case 5855576u:goto L595958;
default:goto out_flags;}
L595910:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5855507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5855508u);r4=p;}
r6=LD(u32,4,(28u+r4),5855509u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5855513u);r4=p;}
r7=LD(u32,4,(28u+r4),5855514u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5855520u);
if(!zf)goto L59592b;
L595926:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5855531u,5855526u);r4=p;pc=t;goto out;}
L59592b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5855531u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L595935;
L595930:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5855541u,5855536u);r4=p;pc=t;goto out;}
L595935:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5855541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5855544u);
if(zf)goto L595958;
L59593c:steps+=8;
r0=LD(u32,4,(4u+r6),5855548u);
r1=r5;
ST(u32,4,(0u+r0),r1,5855553u);
r2=LD(u32,4,(0u+r6),5855555u);
r0=LD(u32,4,(4u+r6),5855557u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5855560u);r4=p;}
ST(u32,4,(4u+r2),r0,5855561u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5855569u,5855564u);r4=p;pc=t;goto out;}
L595951:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5855572u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5855572u);}
L595958:steps+=8;
r0=LD(u32,4,(24u+r4),5855576u);
ST(u32,4,(0u+r0),r7,5855580u);
{u32 x=LD(u32,4,r4,5855582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5855583u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5855584u);
{u32 x=LD(u32,4,r4,5855587u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5855591u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855600u:goto L595970;
case 5855605u:goto L595975;
case 5855610u:goto L59597a;
case 5855626u:goto L59598a;
case 5855631u:goto L59598f;
default:goto out_flags;}
L595970:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5855600u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59597a;
L595975:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5855610u,5855605u);r4=p;pc=t;goto out;}
L59597a:steps+=6;
r0=LD(u32,4,(4u+r6),5855610u);
r0=LD(u32,4,(4u+r0),5855613u);
r1=LD(u32,4,(0u+r6),5855616u);
ST(u32,4,(4u+r6),r0,5855618u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5855621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59598f;
L59598a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5855631u,5855626u);r4=p;pc=t;goto out;}
L59598f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5855633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5959a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855648u:goto L5959a0;
default:goto out_flags;}
L5959a0:steps+=3;
r0=LD(u32,4,(4u+r0),5855648u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5855654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5959b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855664u:goto L5959b0;
case 5855706u:goto L5959da;
case 5855722u:goto L5959ea;
case 5855727u:goto L5959ef;
default:goto out_flags;}
L5959b0:steps+=4;
r1=LD(u32,4,(4u+r0),5855664u);
r2=LD(u32,4,(0u+r1),5855667u);
ST(u32,4,(4u+r0),r2,5855669u);
{pc=LD(u32,4,r4,5855672u);r4+=4;goto out;}
L5959da:steps+=6;
r0=LD(u32,4,(4u+r6),5855706u);
r0=LD(u32,4,(4u+r0),5855709u);
r1=LD(u32,4,(0u+r6),5855712u);
ST(u32,4,(4u+r6),r0,5855714u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5855717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5959ef;
L5959ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5855727u,5855722u);r4=p;pc=t;goto out;}
L5959ef:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5855729u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855744u:goto L595a00;
default:goto out_flags;}
L595a00:steps+=3;
r0=LD(u32,4,(4u+r0),5855744u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5855750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855760u:goto L595a10;
default:goto out_flags;}
L595a10:steps+=4;
r1=LD(u32,4,(4u+r0),5855760u);
r2=LD(u32,4,(0u+r1),5855763u);
ST(u32,4,(4u+r0),r2,5855765u);
{pc=LD(u32,4,r4,5855768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855792u:goto L595a30;
default:goto out_flags;}
L595a30:steps+=2;
r0=LD(u32,4,(4u+r0),5855792u);
{pc=LD(u32,4,r4,5855795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855808u:goto L595a40;
case 5855823u:goto L595a4f;
case 5855824u:goto L595a50;
case 5855830u:goto L595a56;
case 5855845u:goto L595a65;
case 5855847u:goto L595a67;
default:goto out_flags;}
L595a40:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5855808u);r4=p;}
r5=LD(u32,4,(8u+r4),5855809u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5855813u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5855818u);r4=p;}
r7=r0;
if(zf)goto L595a67;
L595a4f:steps+=1;

L595a50:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),5855824u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5855827u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5855830u,5855828u);r4=p;pc=t;goto out;}
L595a56:steps+=6;
ST(u8,1,(0u+r7),((r0>>0)&255u),5855830u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5855824u;goto out_flags;}goto L595a50;}
L595a65:steps+=1;
r0=r7;
L595a67:steps+=4;
{u32 x=LD(u32,4,r4,5855847u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5855848u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5855849u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5855850u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855856u:goto L595a70;
default:goto out_flags;}
L595a70:steps+=2;
r0=LD(u32,4,(4u+r0),5855856u);
{pc=LD(u32,4,r4,5855859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855872u:goto L595a80;
case 5855911u:goto L595aa7;
default:goto out_flags;}
L595a80:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5855872u);r4=p;}
r0=LD(u32,4,(28u+r4),5855873u);
r1=LD(u32,4,(24u+r4),5855877u);
r2=LD(u32,4,(20u+r4),5855881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5855885u);r4=p;}
r0=LD(u32,4,(20u+r4),5855886u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5855890u);r4=p;}
r1=LD(u32,4,(20u+r4),5855891u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5855895u);r4=p;}
r2=LD(u32,4,(24u+r4),5855896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5855900u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5855901u);r4=p;}
r1=LD(u32,4,(28u+r4),5855902u);
{u32 t=5857728u,p=r4-4;ST(u32,4,p,5855911u,5855906u);r4=p;pc=t;goto out;}
L595aa7:steps+=2;
{u32 x=LD(u32,4,r4,5855911u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5855912u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855920u:goto L595ab0;
default:goto out_flags;}
L595ab0:steps+=5;
r2=LD(u32,4,(4u+r1),5855920u);
r1=LD(u32,4,(0u+r1),5855923u);
ST(u32,4,(4u+r0),r2,5855925u);
ST(u32,4,(0u+r0),r1,5855928u);
{pc=LD(u32,4,r4,5855930u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855936u:goto L595ac0;
default:goto out_flags;}
L595ac0:steps+=2;
r0=LD(u32,4,(4u+r0),5855936u);
{pc=LD(u32,4,r4,5855939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855952u:goto L595ad0;
default:goto out_flags;}
L595ad0:steps+=7;
r2=LD(u32,4,(0u+r1),5855952u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5855954u);r4=p;}
r6=LD(u32,4,(0u+r0),5855955u);
ST(u32,4,(0u+r1),r6,5855957u);
ST(u32,4,(0u+r0),r2,5855959u);
{u32 x=LD(u32,4,r4,5855961u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5855962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5855968u:goto L595ae0;
case 5856019u:goto L595b13;
default:goto out_flags;}
L595ae0:steps+=20;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5855968u);r4=p;}
r0=LD(u32,4,(36u+r4),5855969u);
r1=LD(u32,4,(32u+r4),5855973u);
r2=LD(u32,4,(28u+r4),5855977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5855981u);r4=p;}
r0=LD(u32,4,(28u+r4),5855982u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5855986u);r4=p;}
r1=LD(u32,4,(28u+r4),5855987u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5855991u);r4=p;}
r2=LD(u32,4,(28u+r4),5855992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5855996u);r4=p;}
r0=LD(u32,4,(28u+r4),5855997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5856001u);r4=p;}
r1=LD(u32,4,(28u+r4),5856002u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5856006u);r4=p;}
r2=LD(u32,4,(56u+r4),5856007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5856011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5856012u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5856013u);r4=p;}
{u32 t=5857920u,p=r4-4;ST(u32,4,p,5856019u,5856014u);r4=p;pc=t;goto out;}
L595b13:steps+=2;
{u32 x=LD(u32,4,r4,5856019u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5856020u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856032u:goto L595b20;
case 5856047u:goto L595b2f;
case 5856048u:goto L595b30;
case 5856054u:goto L595b36;
case 5856070u:goto L595b46;
case 5856072u:goto L595b48;
default:goto out_flags;}
L595b20:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5856032u);r4=p;}
r5=LD(u32,4,(8u+r4),5856033u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5856037u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5856042u);r4=p;}
r7=r0;
if(zf)goto L595b48;
L595b2f:steps+=1;

L595b30:steps+=3;
r0=LD(u16,2,(0u+r6),5856048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5856051u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5856054u,5856052u);r4=p;pc=t;goto out;}
L595b36:steps+=6;
ST(u16,2,(0u+r7),((r0>>0)&65535u),5856054u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5856048u;goto out_flags;}goto L595b30;}
L595b46:steps+=1;
r0=r7;
L595b48:steps+=4;
{u32 x=LD(u32,4,r4,5856072u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5856073u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5856074u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5856075u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856080u:goto L595b50;
default:goto out_flags;}
L595b50:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4u+r4),5856080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),5856084u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5856084u);}
{pc=LD(u32,4,r4,5856086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856096u:goto L595b60;
default:goto out_flags;}
L595b60:steps+=2;
{u32 x=LD(u32,4,(0u+r0),5856096u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5856096u);}
{pc=LD(u32,4,r4,5856098u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856112u:goto L595b70;
default:goto out_flags;}
L595b70:steps+=2;
r0=LD(u32,4,(0u+r0),5856112u);
{pc=LD(u32,4,r4,5856114u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856128u:goto L595b80;
default:goto out_flags;}
L595b80:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4u+r4),5856128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),5856132u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5856132u);}
{pc=LD(u32,4,r4,5856134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856144u:goto L595b90;
case 5856180u:goto L595bb4;
case 5856245u:goto L595bf5;
case 5856261u:goto L595c05;
case 5856262u:goto L595c06;
default:goto out_flags;}
L595b90:steps+=2;
r0=LD(u32,4,(0u+r0),5856144u);
{pc=LD(u32,4,r4,5856146u);r4+=4;goto out;}
L595bb4:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5856182u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5856183u);r4+=4;goto out;}
L595bf5:steps+=6;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r2),5856245u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r6>>0)&65535u),5856248u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5856245u;goto out_flags;}goto L595bf5;}
L595c05:steps+=1;
{u32 x=LD(u32,4,r4,5856261u);r4+=4;r6=x;}
L595c06:steps+=1;
{pc=LD(u32,4,r4,5856262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856272u:goto L595c10;
default:goto out_flags;}
L595c10:steps+=2;
r0=LD(u32,4,(4u+r0),5856272u);
{pc=LD(u32,4,r4,5856275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856288u:goto L595c20;
case 5856324u:goto L595c44;
case 5856340u:goto L595c54;
case 5856354u:goto L595c62;
case 5856373u:goto L595c75;
case 5856387u:goto L595c83;
case 5856388u:goto L595c84;
default:goto out_flags;}
L595c20:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5856288u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5856289u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5856293u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5856294u);r4+=4;goto out;}
L595c44:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5856326u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5856327u);r4+=4;goto out;}
L595c54:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),5856340u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5856342u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5856340u;goto out_flags;}goto L595c54;}
L595c62:steps+=1;
{pc=LD(u32,4,r4,5856354u);r4+=4;goto out;}
L595c75:steps+=6;
r6=LD(u32,4,(0u+r2),5856373u);
ST(u32,4,(0u+r1),r6,5856375u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5856373u;goto out_flags;}goto L595c75;}
L595c83:steps+=1;
{u32 x=LD(u32,4,r4,5856387u);r4+=4;r6=x;}
L595c84:steps+=1;
{pc=LD(u32,4,r4,5856388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856400u:goto L595c90;
case 5856420u:goto L595ca4;
case 5856434u:goto L595cb2;
default:goto out_flags;}
L595c90:steps+=2;
r0=LD(u32,4,(0u+r0),5856400u);
{pc=LD(u32,4,r4,5856402u);r4+=4;goto out;}
L595ca4:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5856420u;if(X->exec(X->cpu,4,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5856420u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5856425u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5856425u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5856420u;goto out_flags;}goto L595ca4;}
L595cb2:steps+=1;
{pc=LD(u32,4,r4,5856434u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856448u:goto L595cc0;
case 5856489u:goto L595ce9;
case 5856548u:goto L595d24;
case 5856583u:goto L595d47;
default:goto out_flags;}
L595cc0:steps+=2;
r0=LD(u32,4,(0u+r0),5856448u);
{pc=LD(u32,4,r4,5856450u);r4+=4;goto out;}
L595ce9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5856491u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5856492u);r4+=4;goto out;}
L595d24:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5856550u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5856551u);r4+=4;goto out;}
L595d47:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5856585u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5856586u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856592u:goto L595d50;
case 5856619u:goto L595d6b;
default:goto out_flags;}
L595d50:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5856592u);r4=p;}
r1=LD(u32,4,(12u+r4),5856593u);
ST(u8,1,(0u+r4),0u,5856597u);
r0=LD(u32,4,(0u+r4),5856601u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5856604u);r4=p;}
r0=LD(u32,4,(16u+r4),5856605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5856609u);r4=p;}
r1=LD(u32,4,(16u+r4),5856610u);
{u32 t=5860064u,p=r4-4;ST(u32,4,p,5856619u,5856614u);r4=p;pc=t;goto out;}
L595d6b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5856622u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856624u:goto L595d70;
default:goto out_flags;}
L595d70:steps+=2;
r0=LD(u32,4,(0u+r0),5856624u);
{pc=LD(u32,4,r4,5856626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856640u:goto L595d80;
case 5856682u:goto L595daa;
default:goto out_flags;}
L595d80:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5856643u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5856648u);
r1=LD(u32,4,(8u+r4),5856652u);
r2=LD(u32,4,(8u+r4),5856656u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5856660u);
r0=LD(u32,4,(4u+r4),5856664u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5856668u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5856669u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5856670u);r4=p;}
r0=r7;
r1=r6;
r2=r3;
{u32 t=5858720u,p=r4-4;ST(u32,4,p,5856682u,5856677u);r4=p;pc=t;goto out;}
L595daa:steps+=18;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5856689u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5856689u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5856719u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5856723u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856736u:goto L595de0;
default:goto out_flags;}
L595de0:steps+=2;
r0=LD(u32,4,(0u+r0),5856736u);
{pc=LD(u32,4,r4,5856738u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856752u:goto L595df0;
case 5856762u:goto L595dfa;
case 5856768u:goto L595e00;
case 5856796u:goto L595e1c;
case 5856806u:goto L595e26;
case 5856808u:goto L595e28;
default:goto out_flags;}
L595df0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5856752u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5856757u);r4=p;}
r7=r0;
if(zf)goto L595e28;
L595dfa:steps+=1;
r3=(0u+r3);
L595e00:steps+=10;
r0=LD(u32,4,(4u+r6),5856768u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5856771u);r4=p;}
ST(u32,4,(4u+r7),r0,5856773u);
r1=LD(u32,4,(8u+r6),5856776u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5856779u);r4=p;}
r2=(12u+r6);
ST(u32,4,(8u+r7),r1,5856784u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5856787u);r4=p;}
r1=(12u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5856796u,5856791u);r4=p;pc=t;goto out;}
L595e1c:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5856768u;goto out_flags;}goto L595e00;}
L595e26:steps+=1;
r0=r7;
L595e28:steps+=3;
{u32 x=LD(u32,4,r4,5856808u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5856809u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5856810u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856816u:goto L595e30;
case 5856844u:goto L595e4c;
default:goto out_flags;}
L595e30:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5856816u);r4=p;}
r1=LD(u32,4,(12u+r4),5856817u);
ST(u8,1,(0u+r4),0u,5856821u);
r0=LD(u32,4,(0u+r4),5856825u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5856828u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5856829u);r4=p;}
r1=LD(u32,4,(20u+r4),5856830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5856834u);r4=p;}
r2=LD(u32,4,(20u+r4),5856835u);
{u32 t=5860128u,p=r4-4;ST(u32,4,p,5856844u,5856839u);r4=p;pc=t;goto out;}
L595e4c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5856847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856848u:goto L595e50;
case 5856891u:goto L595e7b;
case 5856974u:goto L595ece;
default:goto out_flags;}
L595e50:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5856851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5856852u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5856857u);
r2=LD(u32,4,(12u+r4),5856861u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5856865u);
r0=LD(u32,4,(8u+r4),5856869u);
r3=r1;
r1=LD(u32,4,(12u+r4),5856875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5856879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5856880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5856881u);r4=p;}
r0=r7;
r1=r6;
{u32 t=5858816u,p=r4-4;ST(u32,4,p,5856891u,5856886u);r4=p;pc=t;goto out;}
L595e7b:steps+=19;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5856898u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5856898u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,5856926u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5856929u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5856933u);r4+=4;goto out;}
L595ece:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5856976u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5856977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5856992u:goto L595ee0;
case 5857070u:goto L595f2e;
default:goto out_flags;}
L595ee0:steps+=2;
r0=LD(u32,4,(0u+r0),5856992u);
{pc=LD(u32,4,r4,5856994u);r4+=4;goto out;}
L595f2e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5857072u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5857073u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f595f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5857136u:goto L595f70;
case 5857200u:goto L595fb0;
case 5857204u:goto L595fb4;
case 5857209u:goto L595fb9;
case 5857214u:goto L595fbe;
case 5857223u:goto L595fc7;
case 5857227u:goto L595fcb;
case 5857232u:goto L595fd0;
case 5857237u:goto L595fd5;
case 5857242u:goto L595fda;
case 5857259u:goto L595feb;
case 5857274u:goto L595ffa;
case 5857290u:goto L59600a;
case 5857295u:goto L59600f;
case 5857302u:goto L596016;
case 5857313u:goto L596021;
case 5857317u:goto L596025;
case 5857328u:goto L596030;
case 5857348u:goto L596044;
case 5857365u:goto L596055;
case 5857373u:goto L59605d;
case 5857384u:goto L596068;
case 5857388u:goto L59606c;
case 5857397u:goto L596075;
case 5857462u:goto L5960b6;
default:goto out_flags;}
L595f70:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5857136u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5857139u);r4=p;}
{u32 x=7842672u,p=r4-4;ST(u32,4,p,x,5857141u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5857146u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857152u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5857156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5857157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5857158u);r4=p;}
r0=LD(u32,4,(8474856u),5857159u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857166u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5857170u);
ST(u32,4,(4294967280u+r5),r4,5857176u);
r3=LD(u32,4,(24u+r5),5857179u);
r7=LD(u32,4,(28u+r5),5857182u);
ST(u32,4,(4294967272u+r5),r3,5857185u);
ST(u32,4,(4294967276u+r5),r7,5857188u);
ST(u32,4,(4294967292u+r5),0u,5857191u);
r7=r7;
L595fb0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L595fb9;
L595fb4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5857204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L595fbe;
L595fb9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5857214u,5857209u);r4=p;pc=t;goto out;}
L595fbe:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5857214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596075;
L595fc7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L595fd0;
L595fcb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5857232u,5857227u);r4=p;pc=t;goto out;}
L595fd0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5857232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L595fda;
L595fd5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5857242u,5857237u);r4=p;pc=t;goto out;}
L595fda:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857245u);r4=p;}
r0=LD(u32,4,(20u+r5),5857246u);
r1=LD(u32,4,(4u+r0),5857249u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5857252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857253u);r4=p;}
{u32 t=4968288u,p=r4-4;ST(u32,4,p,5857259u,5857254u);r4=p;pc=t;goto out;}
L595feb:steps+=4;
r2=LD(u32,4,(8u+r5),5857259u);
r1=1u;
r6=r0;
{u32 t=4966640u,p=r4-4;ST(u32,4,p,5857274u,5857269u);r4=p;pc=t;goto out;}
L595ffa:steps+=6;
r2=LD(u32,4,(20u+r5),5857274u);
ST(u32,4,(4u+r2),r6,5857277u);
r0=LD(u32,4,(4u+r6),5857280u);
ST(u32,4,(0u+r0),r6,5857283u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5857285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59600f;
L59600a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5857295u,5857290u);r4=p;pc=t;goto out;}
L59600f:steps+=3;
r7=LD(u32,4,(0u+r7),5857295u);
ST(u32,4,(28u+r5),r7,5857297u);
{if(steps>=X->end){pc=5857200u;goto out_flags;}goto L595fb0;}
L596016:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=4964256u,p=r4-4;ST(u32,4,p,5857313u,5857308u);r4=p;pc=t;goto out;}
L596021:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59606c;
L596025:steps+=2;
r3=LD(u32,4,(8u+r5),5857317u);
goto L596030;
L596030:steps+=6;
r1=LD(u32,4,(16u+r5),5857328u);
r2=LD(u32,4,(20u+r5),5857331u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,5857337u);
ST(u32,4,(36u+r5),r2,5857340u);
{u32 t=4965792u,p=r4-4;ST(u32,4,p,5857348u,5857343u);r4=p;pc=t;goto out;}
L596044:steps+=8;
r1=LD(u32,4,(4u+r0),5857348u);
r2=LD(u32,4,(0u+r0),5857351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5857353u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5857354u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857358u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5857359u);r4=p;}
{u32 t=4968016u,p=r4-4;ST(u32,4,p,5857365u,5857360u);r4=p;pc=t;goto out;}
L596055:steps+=2;
r6=(4294967272u+r5);
{u32 t=4967728u,p=r4-4;ST(u32,4,p,5857373u,5857368u);r4=p;pc=t;goto out;}
L59605d:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=4964256u,p=r4-4;ST(u32,4,p,5857384u,5857379u);r4=p;pc=t;goto out;}
L596068:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5857328u;goto out_flags;}goto L596030;}
L59606c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5857388u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5857390u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5857397u,5857392u);r4=p;pc=t;goto out;}
L596075:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5857397u);
ST(u32,4,(0u+X->fs),r1,5857400u);
{u32 x=LD(u32,4,r4,5857407u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5857408u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5857409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5857410u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5857413u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5857414u);r4+=36;goto out;}
L5960b6:steps+=1;
{pc=LD(u32,4,r4,5857462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5960d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5857488u:goto L5960d0;
case 5857545u:goto L596109;
case 5857597u:goto L59613d;
default:goto out_flags;}
L5960d0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5857488u);r4=p;}
{u32 x=7801121u,p=r4-4;ST(u32,4,p,x,5857490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5857495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857501u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5857502u);r4=p;}
r0=LD(u32,4,(8474856u),5857503u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857510u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5857515u);
r0=LD(u32,4,(24u+r4),5857521u);
ST(u32,4,(24u+r4),r0,5857525u);
ST(u32,4,(4u+r4),r0,5857529u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5857535u);
if(zf)goto L59613d;
L596109:steps+=14;
ST(u32,4,(0u+r0),8119788u,5857545u);
r1=LD(u32,4,(4u+r2),5857551u);
ST(u32,4,(4u+r0),r1,5857554u);
r1=LD(u32,4,(8u+r2),5857557u);
ST(u32,4,(8u+r0),r1,5857560u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5857563u);r4=p;}
r1=(12u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5857568u);r4=p;}
{u32 x=r2,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r1),15u,5857573u);
ST(u32,4,(20u+r1),0u,5857580u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5857587u);r4=p;}
ST(u8,1,(4u+r1),0u,5857588u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5857597u,5857592u);r4=p;pc=t;goto out;}
L59613d:steps+=5;
r1=LD(u32,4,(8u+r4),5857597u);
ST(u32,4,(0u+X->fs),r1,5857601u);
{u32 x=LD(u32,4,r4,5857608u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5857612u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5857632u:goto L596160;
default:goto out_flags;}
L596160:steps+=2;
r0=LD(u32,4,(4u+r0),5857632u);
{pc=LD(u32,4,r4,5857635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5857648u:goto L596170;
default:goto out_flags;}
L596170:steps+=2;
r0=LD(u32,4,(4u+r0),5857648u);
{pc=LD(u32,4,r4,5857651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5857664u:goto L596180;
default:goto out_flags;}
L596180:steps+=5;
r2=LD(u32,4,(4u+r1),5857664u);
r1=LD(u32,4,(0u+r1),5857667u);
ST(u32,4,(4u+r0),r2,5857669u);
ST(u32,4,(0u+r0),r1,5857672u);
{pc=LD(u32,4,r4,5857674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5857680u:goto L596190;
default:goto out_flags;}
L596190:steps+=2;
r0=LD(u32,4,(4u+r0),5857680u);
{pc=LD(u32,4,r4,5857683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5961a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5857696u:goto L5961a0;
default:goto out_flags;}
L5961a0:steps+=3;
ST(u32,4,(4u+r0),r1,5857696u);
ST(u32,4,(0u+r0),r2,5857699u);
{pc=LD(u32,4,r4,5857701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5961b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5857712u:goto L5961b0;
default:goto out_flags;}
L5961b0:steps+=3;
ST(u32,4,(4u+r0),r1,5857712u);
ST(u32,4,(0u+r0),r2,5857715u);
{pc=LD(u32,4,r4,5857717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5961c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5857728u:goto L5961c0;
case 5857811u:goto L596213;
case 5857851u:goto L59623b;
case 5857858u:goto L596242;
case 5857868u:goto L59624c;
case 5857871u:goto L59624f;
case 5857896u:goto L596268;
default:goto out_flags;}
L5961c0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5857728u);r4=p;}
{u32 x=7801064u,p=r4-4;ST(u32,4,p,x,5857730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5857735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857741u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5857745u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5857752u);
r0=LD(u32,4,(8474856u),5857756u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857763u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5857768u);
r0=LD(u32,4,(8u+r4),5857774u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857778u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5857779u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857784u);r4=p;}
ST(u32,4,(48u+r4),15u,5857785u);
ST(u32,4,(44u+r4),0u,5857793u);
ST(u8,1,(28u+r4),0u,5857801u);
{u32 t=5860352u,p=r4-4;ST(u32,4,p,5857811u,5857806u);r4=p;pc=t;goto out;}
L596213:steps+=13;
ST(u32,4,(52u+r4),0u,5857811u);
r1=LD(u32,4,(76u+r4),5857819u);
r2=LD(u32,4,(72u+r4),5857823u);
r0=LD(u32,4,(68u+r4),5857827u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5857831u);r4=p;}
r1=LD(u32,4,(68u+r4),5857832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5857836u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857837u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5857838u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5857843u);r4=p;}
r0=r6;
{u32 t=5858976u,p=r4-4;ST(u32,4,p,5857851u,5857846u);r4=p;pc=t;goto out;}
L59623b:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5857851u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59624f;
L596242:steps+=3;
r0=LD(u32,4,(16u+r4),5857858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857862u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5857868u,5857863u);r4=p;pc=t;goto out;}
L59624c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59624f:steps+=7;
r0=r6;
r1=LD(u32,4,(44u+r4),5857873u);
ST(u32,4,(0u+X->fs),r1,5857877u);
{u32 x=LD(u32,4,r4,5857884u);r4+=4;r1=x;}
r1=LD(u32,4,(36u+r4),5857885u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5857896u,5857891u);r4=p;pc=t;goto out;}
L596268:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5857899u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5857904u:goto L596270;
default:goto out_flags;}
L596270:steps+=7;
r2=LD(u32,4,(0u+r1),5857904u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5857906u);r4=p;}
r6=LD(u32,4,(0u+r0),5857907u);
ST(u32,4,(0u+r1),r6,5857909u);
ST(u32,4,(0u+r0),r2,5857911u);
{u32 x=LD(u32,4,r4,5857913u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5857914u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5857920u:goto L596280;
case 5858022u:goto L5962e6;
case 5858062u:goto L59630e;
case 5858069u:goto L596315;
case 5858079u:goto L59631f;
case 5858082u:goto L596322;
case 5858107u:goto L59633b;
default:goto out_flags;}
L596280:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5857920u);r4=p;}
{u32 x=7801016u,p=r4-4;ST(u32,4,p,x,5857922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5857927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857933u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5857937u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5857944u);
r0=LD(u32,4,(8474856u),5857948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857955u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5857960u);
r0=LD(u32,4,(92u+r4),5857966u);
r1=LD(u32,4,(88u+r4),5857970u);
r2=LD(u32,4,(84u+r4),5857974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857978u);r4=p;}
r0=LD(u32,4,(84u+r4),5857979u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5857983u);r4=p;}
r1=LD(u32,4,(16u+r4),5857984u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5857988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5857989u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5857990u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5857995u);r4=p;}
ST(u32,4,(60u+r4),15u,5857996u);
ST(u32,4,(56u+r4),0u,5858004u);
ST(u8,1,(40u+r4),0u,5858012u);
{u32 t=5860560u,p=r4-4;ST(u32,4,p,5858022u,5858017u);r4=p;pc=t;goto out;}
L5962e6:steps+=13;
ST(u32,4,(52u+r4),0u,5858022u);
r0=LD(u32,4,(76u+r4),5858030u);
r1=LD(u32,4,(72u+r4),5858034u);
r2=LD(u32,4,(68u+r4),5858038u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5858042u);r4=p;}
r0=LD(u32,4,(68u+r4),5858043u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5858047u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5858048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5858049u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5858054u);r4=p;}
r0=r6;
{u32 t=5858976u,p=r4-4;ST(u32,4,p,5858062u,5858057u);r4=p;pc=t;goto out;}
L59630e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5858062u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596322;
L596315:steps+=3;
r2=LD(u32,4,(16u+r4),5858069u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5858073u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5858079u,5858074u);r4=p;pc=t;goto out;}
L59631f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L596322:steps+=7;
r0=r6;
r1=LD(u32,4,(44u+r4),5858084u);
ST(u32,4,(0u+X->fs),r1,5858088u);
{u32 x=LD(u32,4,r4,5858095u);r4+=4;r1=x;}
r1=LD(u32,4,(36u+r4),5858096u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5858107u,5858102u);r4=p;pc=t;goto out;}
L59633b:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5858110u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5858128u:goto L596350;
default:goto out_flags;}
L596350:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4u+r4),5858128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),5858132u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5858132u);}
{pc=LD(u32,4,r4,5858134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5858144u:goto L596360;
default:goto out_flags;}
L596360:steps+=2;
{u32 x=LD(u32,4,(0u+r0),5858144u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5858144u);}
{pc=LD(u32,4,r4,5858146u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5858176u:goto L596380;
default:goto out_flags;}
L596380:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4u+r4),5858176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),5858180u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5858180u);}
{pc=LD(u32,4,r4,5858182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5858192u:goto L596390;
case 5858256u:goto L5963d0;
case 5858260u:goto L5963d4;
case 5858265u:goto L5963d9;
case 5858270u:goto L5963de;
case 5858279u:goto L5963e7;
case 5858283u:goto L5963eb;
case 5858288u:goto L5963f0;
case 5858293u:goto L5963f5;
case 5858298u:goto L5963fa;
case 5858315u:goto L59640b;
case 5858325u:goto L596415;
case 5858341u:goto L596425;
case 5858346u:goto L59642a;
case 5858353u:goto L596431;
case 5858364u:goto L59643c;
case 5858368u:goto L596440;
case 5858371u:goto L596443;
case 5858391u:goto L596457;
case 5858407u:goto L596467;
case 5858415u:goto L59646f;
case 5858426u:goto L59647a;
case 5858430u:goto L59647e;
case 5858439u:goto L596487;
case 5858485u:goto L5964b5;
case 5858501u:goto L5964c5;
case 5858502u:goto L5964c6;
default:goto out_flags;}
L596390:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5858192u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5858195u);r4=p;}
{u32 x=7855536u,p=r4-4;ST(u32,4,p,x,5858197u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5858202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5858208u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5858212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5858213u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5858214u);r4=p;}
r0=LD(u32,4,(8474856u),5858215u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5858222u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5858226u);
ST(u32,4,(4294967280u+r5),r4,5858232u);
r3=LD(u32,4,(24u+r5),5858235u);
r7=LD(u32,4,(28u+r5),5858238u);
ST(u32,4,(4294967272u+r5),r3,5858241u);
ST(u32,4,(4294967276u+r5),r7,5858244u);
ST(u32,4,(4294967292u+r5),0u,5858247u);
r7=r7;
L5963d0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5963d9;
L5963d4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5858260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5963de;
L5963d9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5858270u,5858265u);r4=p;pc=t;goto out;}
L5963de:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5858270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596487;
L5963e7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5963f0;
L5963eb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5858288u,5858283u);r4=p;pc=t;goto out;}
L5963f0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5858288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5963fa;
L5963f5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5858298u,5858293u);r4=p;pc=t;goto out;}
L5963fa:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5858301u);r4=p;}
r0=LD(u32,4,(20u+r5),5858302u);
r1=LD(u32,4,(4u+r0),5858305u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5858308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5858309u);r4=p;}
{u32 t=5804576u,p=r4-4;ST(u32,4,p,5858315u,5858310u);r4=p;pc=t;goto out;}
L59640b:steps+=3;
r1=LD(u32,4,(8u+r5),5858315u);
r6=r0;
{u32 t=5804736u,p=r4-4;ST(u32,4,p,5858325u,5858320u);r4=p;pc=t;goto out;}
L596415:steps+=6;
r2=LD(u32,4,(20u+r5),5858325u);
ST(u32,4,(4u+r2),r6,5858328u);
r0=LD(u32,4,(4u+r6),5858331u);
ST(u32,4,(0u+r0),r6,5858334u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5858336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59642a;
L596425:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5858346u,5858341u);r4=p;pc=t;goto out;}
L59642a:steps+=3;
r7=LD(u32,4,(0u+r7),5858346u);
ST(u32,4,(28u+r5),r7,5858348u);
{if(steps>=X->end){pc=5858256u;goto out_flags;}goto L5963d0;}
L596431:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=5769840u,p=r4-4;ST(u32,4,p,5858364u,5858359u);r4=p;pc=t;goto out;}
L59643c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59647e;
L596440:steps+=1;
r3=LD(u32,4,(8u+r5),5858368u);
L596443:steps+=6;
r1=LD(u32,4,(16u+r5),5858371u);
r2=LD(u32,4,(20u+r5),5858374u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,5858380u);
ST(u32,4,(36u+r5),r2,5858383u);
{u32 t=5859120u,p=r4-4;ST(u32,4,p,5858391u,5858386u);r4=p;pc=t;goto out;}
L596457:steps+=7;
r1=LD(u32,4,(4u+r0),5858391u);
r2=LD(u32,4,(0u+r0),5858394u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5858396u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5858397u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5858401u);r4=p;}
{u32 t=5769520u,p=r4-4;ST(u32,4,p,5858407u,5858402u);r4=p;pc=t;goto out;}
L596467:steps+=2;
r6=(4294967272u+r5);
{u32 t=5785296u,p=r4-4;ST(u32,4,p,5858415u,5858410u);r4=p;pc=t;goto out;}
L59646f:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=5769840u,p=r4-4;ST(u32,4,p,5858426u,5858421u);r4=p;pc=t;goto out;}
L59647a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5858371u;goto out_flags;}goto L596443;}
L59647e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5858430u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5858432u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5858439u,5858434u);r4=p;pc=t;goto out;}
L596487:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5858439u);
ST(u32,4,(0u+X->fs),r1,5858442u);
{u32 x=LD(u32,4,r4,5858449u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5858450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5858451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5858452u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5858455u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5858456u);r4+=36;goto out;}
L5964b5:steps+=6;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r2),5858485u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r6>>0)&65535u),5858488u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5858485u;goto out_flags;}goto L5964b5;}
L5964c5:steps+=1;
{u32 x=LD(u32,4,r4,5858501u);r4+=4;r6=x;}
L5964c6:steps+=1;
{pc=LD(u32,4,r4,5858502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5964d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5858512u:goto L5964d0;
case 5858532u:goto L5964e4;
case 5858546u:goto L5964f2;
case 5858581u:goto L596515;
case 5858595u:goto L596523;
case 5858596u:goto L596524;
case 5858628u:goto L596544;
case 5858642u:goto L596552;
case 5858681u:goto L596579;
default:goto out_flags;}
L5964d0:steps+=2;
r0=LD(u32,4,(4u+r0),5858512u);
{pc=LD(u32,4,r4,5858515u);r4+=4;goto out;}
L5964e4:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),5858532u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5858534u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5858532u;goto out_flags;}goto L5964e4;}
L5964f2:steps+=1;
{pc=LD(u32,4,r4,5858546u);r4+=4;goto out;}
L596515:steps+=6;
r6=LD(u32,4,(0u+r2),5858581u);
ST(u32,4,(0u+r1),r6,5858583u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5858581u;goto out_flags;}goto L596515;}
L596523:steps+=1;
{u32 x=LD(u32,4,r4,5858595u);r4+=4;r6=x;}
L596524:steps+=1;
{pc=LD(u32,4,r4,5858596u);r4+=4;goto out;}
L596544:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5858628u;if(X->exec(X->cpu,4,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5858628u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5858633u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5858633u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5858628u;goto out_flags;}goto L596544;}
L596552:steps+=1;
{pc=LD(u32,4,r4,5858642u);r4+=4;goto out;}
L596579:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5858683u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5858684u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5858688u:goto L596580;
case 5858715u:goto L59659b;
default:goto out_flags;}
L596580:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5858688u);r4=p;}
r1=LD(u32,4,(8u+r4),5858689u);
ST(u8,1,(0u+r4),0u,5858693u);
r0=LD(u32,4,(0u+r4),5858697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5858700u);r4=p;}
r0=LD(u32,4,(16u+r4),5858701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5858705u);r4=p;}
r1=LD(u32,4,(16u+r4),5858706u);
{u32 t=5860064u,p=r4-4;ST(u32,4,p,5858715u,5858710u);r4=p;pc=t;goto out;}
L59659b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5858718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5965a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5858720u:goto L5965a0;
case 5858724u:goto L5965a4;
case 5858725u:goto L5965a5;
case 5858771u:goto L5965d3;
case 5858772u:goto L5965d4;
default:goto out_flags;}
L5965a0:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5965d4;
L5965a4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5858724u);r4=p;}
L5965a5:steps+=16;
r6=LD(u32,4,(4294967272u+r1),5858725u);
{u32 x=r1,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967272u+r0),r6,5858731u);
r6=LD(u32,4,(4u+r1),5858734u);
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r6,5858742u);
r6=LD(u32,4,(8u+r1),5858745u);
ST(u32,4,(8u+r0),r6,5858748u);
r6=LD(u32,4,(12u+r1),5858751u);
ST(u32,4,(12u+r0),r6,5858754u);
r6=LD(u32,4,(16u+r1),5858757u);
ST(u32,4,(16u+r0),r6,5858760u);
r6=LD(u32,4,(20u+r1),5858763u);
ST(u32,4,(20u+r0),r6,5858766u);
if(!zf){if(steps>=X->end){pc=5858725u;goto out_flags;}goto L5965a5;}
L5965d3:steps+=1;
{u32 x=LD(u32,4,r4,5858771u);r4+=4;r6=x;}
L5965d4:steps+=1;
{pc=LD(u32,4,r4,5858772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5965e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5858784u:goto L5965e0;
case 5858812u:goto L5965fc;
default:goto out_flags;}
L5965e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5858784u);r4=p;}
r1=LD(u32,4,(12u+r4),5858785u);
ST(u8,1,(0u+r4),0u,5858789u);
r0=LD(u32,4,(0u+r4),5858793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5858796u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5858797u);r4=p;}
r1=LD(u32,4,(20u+r4),5858798u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5858802u);r4=p;}
r2=LD(u32,4,(20u+r4),5858803u);
{u32 t=5860128u,p=r4-4;ST(u32,4,p,5858812u,5858807u);r4=p;pc=t;goto out;}
L5965fc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5858815u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5858816u:goto L596600;
case 5858826u:goto L59660a;
case 5858832u:goto L596610;
case 5858866u:goto L596632;
case 5858870u:goto L596636;
case 5858872u:goto L596638;
case 5858910u:goto L59665e;
case 5858958u:goto L59668e;
default:goto out_flags;}
L596600:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5858816u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5858821u);r4=p;}
r7=r0;
if(zf)goto L596638;
L59660a:steps+=1;
r3=(0u+r3);
L596610:steps+=12;
r0=LD(u32,4,(4294967260u+r6),5858832u);
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5858841u);r4=p;}
ST(u32,4,(4u+r7),r0,5858843u);
r1=LD(u32,4,(8u+r6),5858846u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5858849u);r4=p;}
r2=(12u+r6);
ST(u32,4,(8u+r7),r1,5858854u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5858857u);r4=p;}
r1=(12u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5858866u,5858861u);r4=p;pc=t;goto out;}
L596632:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5858832u;goto out_flags;}goto L596610;}
L596636:steps+=1;
r0=r7;
L596638:steps+=3;
{u32 x=LD(u32,4,r4,5858872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5858873u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5858874u);r4+=4;goto out;}
L59665e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5858912u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5858913u);r4+=4;goto out;}
L59668e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5858960u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5858961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5966a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5858976u:goto L5966a0;
case 5858991u:goto L5966af;
case 5858996u:goto L5966b4;
case 5858999u:goto L5966b7;
case 5859010u:goto L5966c2;
case 5859026u:goto L5966d2;
case 5859030u:goto L5966d6;
case 5859039u:goto L5966df;
case 5859043u:goto L5966e3;
case 5859047u:goto L5966e7;
case 5859052u:goto L5966ec;
case 5859054u:goto L5966ee;
case 5859058u:goto L5966f2;
case 5859062u:goto L5966f6;
case 5859067u:goto L5966fb;
case 5859071u:goto L5966ff;
case 5859077u:goto L596705;
case 5859082u:goto L59670a;
case 5859088u:goto L596710;
case 5859101u:goto L59671d;
default:goto out_flags;}
L5966a0:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5858979u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5858980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5858981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5858982u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(24u+r7),5858985u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5966b4;
L5966af:steps+=2;
r0=LD(u32,4,(4u+r7),5858991u);
goto L5966b7;
L5966b4:steps+=1;
r0=(4u+r7);
L5966b7:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5858999u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859000u);r4=p;}
r1=(24u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5859010u,5859005u);r4=p;pc=t;goto out;}
L5966c2:steps+=5;
r6=LD(u32,4,(44u+r4),5859010u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(36u+r4),5859016u);
r5=LD(u32,4,(32u+r4),5859020u);
if(!zf)goto L5966d6;
L5966d2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5966ee;
L5966d6:steps+=3;
r0=LD(u32,4,(40u+r4),5859030u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5966ec;
L5966df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5966e7;
L5966e3:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5966ec;
L5966e7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5859052u,5859047u);r4=p;pc=t;goto out;}
L5966ec:steps+=1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5966ee:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5966f6;
L5966f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L596710;
L5966f6:steps+=2;
{u32 x=r5,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59670a;
L5966fb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596705;
L5966ff:steps+=2;
{u32 x=r5,y=(LD(u32,4,(16u+r4),5859071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59670a;
L596705:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5859082u,5859077u);r4=p;pc=t;goto out;}
L59670a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r4),5859082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
L596710:steps+=5;
r1=LD(u32,4,(28u+r4),5859088u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5859092u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5859093u);r4=p;}
r6=r0;
{u32 t=5859248u,p=r4-4;ST(u32,4,p,5859101u,5859096u);r4=p;pc=t;goto out;}
L59671d:steps+=6;
{u32 x=LD(u32,4,r4,5859101u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5859102u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5859103u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5859104u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5859108u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5859120u:goto L596730;
case 5859125u:goto L596735;
case 5859130u:goto L59673a;
case 5859146u:goto L59674a;
case 5859151u:goto L59674f;
default:goto out_flags;}
L596730:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5859120u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59673a;
L596735:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5859130u,5859125u);r4=p;pc=t;goto out;}
L59673a:steps+=6;
r0=LD(u32,4,(4u+r6),5859130u);
r0=LD(u32,4,(4u+r0),5859133u);
r1=LD(u32,4,(0u+r6),5859136u);
ST(u32,4,(4u+r6),r0,5859138u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5859141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59674f;
L59674a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5859151u,5859146u);r4=p;pc=t;goto out;}
L59674f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5859153u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5859168u:goto L596760;
case 5859210u:goto L59678a;
case 5859226u:goto L59679a;
case 5859231u:goto L59679f;
default:goto out_flags;}
L596760:steps+=2;
r0=LD(u32,4,(4u+r0),5859168u);
{pc=LD(u32,4,r4,5859171u);r4+=4;goto out;}
L59678a:steps+=6;
r0=LD(u32,4,(4u+r6),5859210u);
r0=LD(u32,4,(4u+r0),5859213u);
r1=LD(u32,4,(0u+r6),5859216u);
ST(u32,4,(4u+r6),r0,5859218u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5859221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59679f;
L59679a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5859231u,5859226u);r4=p;pc=t;goto out;}
L59679f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5859233u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5967b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5859248u:goto L5967b0;
case 5859261u:goto L5967bd;
case 5859266u:goto L5967c2;
case 5859281u:goto L5967d1;
case 5859287u:goto L5967d7;
case 5859299u:goto L5967e3;
case 5859301u:goto L5967e5;
case 5859312u:goto L5967f0;
case 5859317u:goto L5967f5;
case 5859346u:goto L596812;
case 5859351u:goto L596817;
case 5859356u:goto L59681c;
case 5859363u:goto L596823;
case 5859375u:goto L59682f;
case 5859377u:goto L596831;
case 5859381u:goto L596835;
case 5859389u:goto L59683d;
case 5859394u:goto L596842;
case 5859397u:goto L596845;
case 5859400u:goto L596848;
case 5859416u:goto L596858;
case 5859421u:goto L59685d;
case 5859429u:goto L596865;
case 5859433u:goto L596869;
case 5859438u:goto L59686e;
case 5859442u:goto L596872;
case 5859444u:goto L596874;
case 5859475u:goto L596893;
case 5859488u:goto L5968a0;
case 5859493u:goto L5968a5;
case 5859496u:goto L5968a8;
case 5859504u:goto L5968b0;
case 5859519u:goto L5968bf;
case 5859524u:goto L5968c4;
case 5859539u:goto L5968d3;
case 5859544u:goto L5968d8;
case 5859550u:goto L5968de;
case 5859555u:goto L5968e3;
case 5859559u:goto L5968e7;
case 5859561u:goto L5968e9;
case 5859566u:goto L5968ee;
case 5859570u:goto L5968f2;
case 5859572u:goto L5968f4;
case 5859585u:goto L596901;
case 5859596u:goto L59690c;
case 5859600u:goto L596910;
case 5859602u:goto L596912;
case 5859607u:goto L596917;
case 5859615u:goto L59691f;
case 5859619u:goto L596923;
case 5859647u:goto L59693f;
case 5859652u:goto L596944;
case 5859656u:goto L596948;
case 5859658u:goto L59694a;
case 5859663u:goto L59694f;
case 5859671u:goto L596957;
case 5859675u:goto L59695b;
case 5859706u:goto L59697a;
case 5859717u:goto L596985;
case 5859721u:goto L596989;
case 5859723u:goto L59698b;
case 5859728u:goto L596990;
case 5859732u:goto L596994;
case 5859734u:goto L596996;
case 5859742u:goto L59699e;
case 5859747u:goto L5969a3;
case 5859763u:goto L5969b3;
case 5859765u:goto L5969b5;
default:goto out_flags;}
L5967b0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5859251u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5859252u);r4=p;}
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r7),5859256u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5967c2;
L5967bd:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,5859266u,5859261u);r4=p;pc=t;goto out;}
L5967c2:steps+=6;
r0=LD(u32,4,(20u+r7),5859266u);
r3=LD(u32,4,(24u+r4),5859269u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5967d7;
L5967d1:steps+=2;
ST(u32,4,(24u+r4),r1,5859281u);
r3=r1;
L5967d7:steps+=4;
r1=LD(u32,4,(28u+r4),5859287u);
r1=LD(u32,4,(20u+r1),5859291u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5967e5;
L5967e3:steps+=1;
r5=r1;
L5967e5:steps+=5;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5967f5;
L5967f0:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5859317u,5859312u);r4=p;pc=t;goto out;}
L5967f5:steps+=11;
r0=LD(u32,4,(20u+r7),5859317u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(24u+r4),5859328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r4),r1,5859332u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5859340u);
if(!cf)goto L596848;
L596812:steps+=2;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59681c;
L596817:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5859356u,5859351u);r4=p;pc=t;goto out;}
L59681c:steps+=3;
r0=LD(u32,4,(24u+r7),5859356u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L596831;
L596823:steps+=5;
r0=LD(u32,4,(20u+r7),5859363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859366u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5859367u);r4=p;}
r1=r7;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,5859375u,5859370u);r4=p;pc=t;goto out;}
L59682f:steps+=1;
goto L596848;
L596831:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L596848;
L596835:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r7),r3,5859384u);
if(cf)goto L596842;
L59683d:steps+=2;
r0=LD(u32,4,(4u+r7),5859389u);
goto L596845;
L596842:steps+=1;
r0=(4u+r7);
L596845:steps+=1;
ST(u8,1,(0u+r0),0u,5859397u);
L596848:steps+=4;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5859400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r7),5859404u);
r3=(4u+r7);
if(zf)goto L5968d8;
L596858:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596865;
L59685d:steps+=3;
r1=LD(u32,4,(0u+r3),5859421u);
ST(u32,4,(12u+r4),r1,5859423u);
goto L596869;
L596865:steps+=1;
ST(u32,4,(12u+r4),r3,5859429u);
L596869:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596872;
L59686e:steps+=2;
r1=LD(u32,4,(0u+r3),5859438u);
goto L596874;
L596872:steps+=1;
r1=r3;
L596874:steps+=13;
r2=LD(u32,4,(8u+r4),5859444u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5859448u);r4=p;}
r2=LD(u32,4,(16u+r4),5859449u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r4),5859455u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5859461u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859466u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5859469u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5859475u,5859470u);r4=p;pc=t;goto out;}
L596893:steps+=4;
r0=LD(u32,4,(44u+r4),5859475u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5859482u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5968a5;
L5968a0:steps+=2;
r2=LD(u32,4,(4u+r0),5859488u);
goto L5968a8;
L5968a5:steps+=1;
r2=(4u+r0);
L5968a8:steps+=3;
r0=LD(u32,4,(24u+r7),5859496u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5968c4;
L5968b0:steps+=8;
r1=LD(u32,4,(0u+r3),5859504u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5859506u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5859507u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859510u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5859513u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5859519u,5859514u);r4=p;pc=t;goto out;}
L5968bf:steps+=1;
goto L5969a3;
L5968c4:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5859524u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5859525u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859530u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5859533u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5859539u,5859534u);r4=p;pc=t;goto out;}
L5968d3:steps+=1;
goto L5969a3;
L5968d8:steps+=2;
{u32 x=r5,y=(LD(u32,4,(24u+r4),5859544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L59693f;
L5968de:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5968e7;
L5968e3:steps+=2;
r2=LD(u32,4,(0u+r3),5859555u);
goto L5968e9;
L5968e7:steps+=1;
r2=r3;
L5968e9:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5968f2;
L5968ee:steps+=2;
r1=LD(u32,4,(0u+r3),5859566u);
goto L5968f4;
L5968f2:steps+=1;
r1=r3;
L5968f4:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5859572u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5859573u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859576u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5859579u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5859585u,5859580u);r4=p;pc=t;goto out;}
L596901:steps+=4;
r0=LD(u32,4,(24u+r7),5859585u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596910;
L59690c:steps+=2;
r1=LD(u32,4,(0u+r3),5859596u);
goto L596912;
L596910:steps+=1;
r1=r3;
L596912:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59691f;
L596917:steps+=3;
r2=LD(u32,4,(0u+r3),5859607u);
ST(u32,4,(28u+r4),r2,5859609u);
goto L596923;
L59691f:steps+=1;
ST(u32,4,(28u+r4),r3,5859615u);
L596923:steps+=13;
r2=LD(u32,4,(8u+r4),5859619u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(24u+r4),5859625u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5859631u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5859634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859635u);r4=p;}
r0=LD(u32,4,(40u+r4),5859636u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859644u);r4=p;}
goto L59699e;
L59693f:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596948;
L596944:steps+=2;
r1=LD(u32,4,(0u+r3),5859652u);
goto L59694a;
L596948:steps+=1;
r1=r3;
L59694a:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596957;
L59694f:steps+=3;
r2=LD(u32,4,(0u+r3),5859663u);
ST(u32,4,(28u+r4),r2,5859665u);
goto L59695b;
L596957:steps+=1;
ST(u32,4,(28u+r4),r3,5859671u);
L59695b:steps+=13;
r2=LD(u32,4,(8u+r4),5859675u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(24u+r4),5859681u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5859687u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5859690u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859691u);r4=p;}
r0=LD(u32,4,(40u+r4),5859692u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859700u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5859706u,5859701u);r4=p;pc=t;goto out;}
L59697a:steps+=4;
r0=LD(u32,4,(24u+r7),5859706u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596989;
L596985:steps+=2;
r2=LD(u32,4,(0u+r3),5859717u);
goto L59698b;
L596989:steps+=1;
r2=r3;
L59698b:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596994;
L596990:steps+=2;
r1=LD(u32,4,(0u+r3),5859728u);
goto L596996;
L596994:steps+=1;
r1=r3;
L596996:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5859734u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5859735u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859738u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5859741u);r4=p;}
L59699e:steps+=1;
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5859747u,5859742u);r4=p;pc=t;goto out;}
L5969a3:steps+=5;
r0=LD(u32,4,(32u+r4),5859747u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r7),5859754u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r7),r0,5859758u);
if(cf)goto L5969b5;
L5969b3:steps+=1;
r3=LD(u32,4,(0u+r3),5859763u);
L5969b5:steps+=6;
ST(u8,1,(0u+r3+(r0<<0)),0u,5859765u);
{u32 x=LD(u32,4,r4,5859769u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5859772u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5859776u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5859840u:goto L596a00;
case 5859887u:goto L596a2f;
case 5859909u:goto L596a45;
case 5859925u:goto L596a55;
case 5859926u:goto L596a56;
case 5859940u:goto L596a64;
case 5859954u:goto L596a72;
case 5859973u:goto L596a85;
case 5859987u:goto L596a93;
case 5859988u:goto L596a94;
case 5860004u:goto L596aa4;
case 5860018u:goto L596ab2;
default:goto out_flags;}
L596a00:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5859840u);r4=p;}
r1=LD(u32,4,(16u+r4),5859841u);
r2=LD(u32,4,(12u+r4),5859845u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,5859851u);
ST(u32,4,(24u+r6),15u,5859854u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5859861u);
r0=LD(u32,4,(20u+r4),5859864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859868u);r4=p;}
r0=LD(u32,4,(12u+r4),5859869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5859873u);r4=p;}
r1=LD(u32,4,(24u+r4),5859874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5859878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5859879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5859880u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5859881u);r4=p;}
{u32 t=5860560u,p=r4-4;ST(u32,4,p,5859887u,5859882u);r4=p;pc=t;goto out;}
L596a2f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5859889u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5859890u);r4+=20;goto out;}
L596a45:steps+=6;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r2),5859909u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r6>>0)&65535u),5859912u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5859909u;goto out_flags;}goto L596a45;}
L596a55:steps+=1;
{u32 x=LD(u32,4,r4,5859925u);r4+=4;r6=x;}
L596a56:steps+=1;
{pc=LD(u32,4,r4,5859926u);r4+=4;goto out;}
L596a64:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),5859940u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5859942u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5859940u;goto out_flags;}goto L596a64;}
L596a72:steps+=1;
{pc=LD(u32,4,r4,5859954u);r4+=4;goto out;}
L596a85:steps+=6;
r6=LD(u32,4,(0u+r2),5859973u);
ST(u32,4,(0u+r1),r6,5859975u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5859973u;goto out_flags;}goto L596a85;}
L596a93:steps+=1;
{u32 x=LD(u32,4,r4,5859987u);r4+=4;r6=x;}
L596a94:steps+=1;
{pc=LD(u32,4,r4,5859988u);r4+=4;goto out;}
L596aa4:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5860004u;if(X->exec(X->cpu,4,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5860004u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5860009u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5860009u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5860004u;goto out_flags;}goto L596aa4;}
L596ab2:steps+=1;
{pc=LD(u32,4,r4,5860018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5860064u:goto L596ae0;
case 5860068u:goto L596ae4;
case 5860069u:goto L596ae5;
case 5860073u:goto L596ae9;
case 5860107u:goto L596b0b;
case 5860117u:goto L596b15;
case 5860118u:goto L596b16;
default:goto out_flags;}
L596ae0:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596b16;
L596ae4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5860068u);r4=p;}
L596ae5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596b0b;
L596ae9:steps+=12;
r6=LD(u32,4,(0u+r1),5860073u);
ST(u32,4,(0u+r0),r6,5860075u);
r6=LD(u32,4,(4u+r1),5860077u);
ST(u32,4,(4u+r0),r6,5860080u);
r6=LD(u32,4,(8u+r1),5860083u);
ST(u32,4,(8u+r0),r6,5860086u);
r6=LD(u32,4,(12u+r1),5860089u);
ST(u32,4,(12u+r0),r6,5860092u);
r6=LD(u32,4,(16u+r1),5860095u);
ST(u32,4,(16u+r0),r6,5860098u);
r6=LD(u32,4,(20u+r1),5860101u);
ST(u32,4,(20u+r0),r6,5860104u);
L596b0b:steps+=4;
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5860069u;goto out_flags;}goto L596ae5;}
L596b15:steps+=1;
{u32 x=LD(u32,4,r4,5860117u);r4+=4;r6=x;}
L596b16:steps+=1;
{pc=LD(u32,4,r4,5860118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5860128u:goto L596b20;
case 5860192u:goto L596b60;
case 5860196u:goto L596b64;
case 5860204u:goto L596b6c;
case 5860218u:goto L596b7a;
case 5860228u:goto L596b84;
case 5860238u:goto L596b8e;
case 5860245u:goto L596b95;
case 5860254u:goto L596b9e;
default:goto out_flags;}
L596b20:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5860128u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5860131u);r4=p;}
{u32 x=7819152u,p=r4-4;ST(u32,4,p,x,5860133u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5860138u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860144u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5860148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5860149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5860150u);r4=p;}
r0=LD(u32,4,(8474856u),5860151u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860158u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5860162u);
ST(u32,4,(4294967280u+r5),r4,5860168u);
r7=LD(u32,4,(8u+r5),5860171u);
r3=r1;
r6=r2;
ST(u32,4,(4294967276u+r5),r7,5860178u);
ST(u32,4,(4294967292u+r5),0u,5860181u);
r4=(0u+r4);
L596b60:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596b9e;
L596b64:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5860196u);r4=p;}
r2=r6;
{u32 t=5857488u,p=r4-4;ST(u32,4,p,5860204u,5860199u);r4=p;pc=t;goto out;}
L596b6c:steps+=5;
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r7,5860210u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5860192u;goto out_flags;}goto L596b60;}
L596b7a:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5860218u);
r7=LD(u32,4,(8u+r5),5860221u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596b95;
L596b84:steps+=5;
r0=LD(u32,4,(0u+r6),5860228u);
r2=LD(u32,4,(0u+r0),5860230u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5860232u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5860238u,5860236u);r4=p;pc=t;goto out;}
L596b8e:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5860228u;goto out_flags;}goto L596b84;}
L596b95:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5860245u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5860247u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5860254u,5860249u);r4=p;pc=t;goto out;}
L596b9e:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),5860256u);
ST(u32,4,(0u+X->fs),r1,5860259u);
{u32 x=LD(u32,4,r4,5860266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5860267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5860268u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5860269u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5860272u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5860273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5860352u:goto L596c00;
case 5860410u:goto L596c3a;
case 5860415u:goto L596c3f;
case 5860425u:goto L596c49;
case 5860429u:goto L596c4d;
case 5860438u:goto L596c56;
case 5860443u:goto L596c5b;
case 5860446u:goto L596c5e;
case 5860450u:goto L596c62;
case 5860464u:goto L596c70;
case 5860469u:goto L596c75;
case 5860482u:goto L596c82;
case 5860487u:goto L596c87;
case 5860496u:goto L596c90;
case 5860505u:goto L596c99;
case 5860508u:goto L596c9c;
case 5860530u:goto L596cb2;
default:goto out_flags;}
L596c00:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5860352u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5860355u);r4=p;}
{u32 x=7800976u,p=r4-4;ST(u32,4,p,x,5860357u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5860362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860368u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5860369u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5860370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5860371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5860372u);r4=p;}
r0=LD(u32,4,(8474856u),5860373u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860380u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5860384u);
ST(u32,4,(4294967280u+r5),r4,5860390u);
r3=r1;
r6=LD(u32,4,(8u+r5),5860395u);
r0=LD(u32,4,(12u+r5),5860398u);
r7=LD(u32,4,(20u+r6),5860401u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L596c62;
L596c3a:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5860410u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596c62;
L596c3f:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5860415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860417u);r4=p;}
r1=r6;
{u32 t=4202192u,p=r4-4;ST(u32,4,p,5860425u,5860420u);r4=p;pc=t;goto out;}
L596c49:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596c62;
L596c4d:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5860429u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5860433u);
if(cf)goto L596c5b;
L596c56:steps+=2;
r0=LD(u32,4,(4u+r6),5860438u);
goto L596c5e;
L596c5b:steps+=1;
r0=(4u+r6);
L596c5e:steps+=1;
ST(u8,1,(0u+r0+(r7<<0)),0u,5860446u);
L596c62:steps+=2;
ST(u32,4,(4294967292u+r5),0u,5860450u);
r4=(0u+r4);
L596c70:steps+=2;
{u32 x=r3,y=(LD(u32,4,(12u+r5),5860464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596cb2;
L596c75:steps+=5;
r0=LD(u8,1,(0u+r3),5860469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860472u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5860473u);r4=p;}
r1=r6;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5860482u,5860477u);r4=p;pc=t;goto out;}
L596c82:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5860464u;goto out_flags;}goto L596c70;}
L596c87:steps+=3;
r6=LD(u32,4,(8u+r5),5860487u);
{u32 x=LD(u32,4,(24u+r6),5860490u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596c9c;
L596c90:steps+=3;
r1=LD(u32,4,(4u+r6),5860496u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5860499u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5860505u,5860500u);r4=p;pc=t;goto out;}
L596c99:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L596c9c:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860510u);r4=p;}
ST(u32,4,(24u+r6),15u,5860511u);
ST(u32,4,(20u+r6),r0,5860518u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860521u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),5860522u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5860530u,5860525u);r4=p;pc=t;goto out;}
L596cb2:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5860530u);
ST(u32,4,(0u+X->fs),r1,5860533u);
{u32 x=LD(u32,4,r4,5860540u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5860541u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5860542u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5860543u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5860546u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5860547u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5860560u:goto L596cd0;
case 5860612u:goto L596d04;
case 5860616u:goto L596d08;
case 5860620u:goto L596d0c;
case 5860625u:goto L596d11;
case 5860643u:goto L596d23;
case 5860648u:goto L596d28;
case 5860656u:goto L596d30;
case 5860660u:goto L596d34;
case 5860672u:goto L596d40;
case 5860677u:goto L596d45;
case 5860680u:goto L596d48;
case 5860684u:goto L596d4c;
case 5860691u:goto L596d53;
case 5860696u:goto L596d58;
case 5860700u:goto L596d5c;
case 5860705u:goto L596d61;
case 5860710u:goto L596d66;
case 5860719u:goto L596d6f;
case 5860724u:goto L596d74;
case 5860728u:goto L596d78;
case 5860733u:goto L596d7d;
case 5860739u:goto L596d83;
case 5860744u:goto L596d88;
case 5860747u:goto L596d8b;
case 5860756u:goto L596d94;
case 5860761u:goto L596d99;
case 5860775u:goto L596da7;
case 5860780u:goto L596dac;
case 5860784u:goto L596db0;
case 5860789u:goto L596db5;
case 5860795u:goto L596dbb;
case 5860800u:goto L596dc0;
case 5860803u:goto L596dc3;
case 5860812u:goto L596dcc;
case 5860817u:goto L596dd1;
case 5860825u:goto L596dd9;
case 5860834u:goto L596de2;
case 5860843u:goto L596deb;
case 5860846u:goto L596dee;
case 5860873u:goto L596e09;
default:goto out_flags;}
L596cd0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5860560u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5860563u);r4=p;}
{u32 x=7800944u,p=r4-4;ST(u32,4,p,x,5860565u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5860570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860576u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5860577u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5860578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5860579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5860580u);r4=p;}
r0=LD(u32,4,(8474856u),5860581u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860588u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5860592u);
ST(u32,4,(4294967280u+r5),r4,5860598u);
r0=LD(u32,4,(24u+r5),5860601u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r5),5860607u);
if(zf)goto L596d11;
L596d04:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596d0c;
L596d08:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596d11;
L596d0c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5860625u,5860620u);r4=p;pc=t;goto out;}
L596d11:steps+=7;
r0=LD(u32,4,(28u+r5),5860625u);
r3=LD(u32,4,(20u+r5),5860628u);
r1=LD(u32,4,(8u+r5),5860631u);
r7=LD(u32,4,(20u+r1),5860634u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L596d4c;
L596d23:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5860643u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596d4c;
L596d28:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5860648u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860650u);r4=p;}
{u32 t=4202192u,p=r4-4;ST(u32,4,p,5860656u,5860651u);r4=p;pc=t;goto out;}
L596d30:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596d4c;
L596d34:steps+=4;
r0=LD(u32,4,(8u+r5),5860660u);
{u32 x=LD(u32,4,(24u+r0),5860663u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r0),r7,5860667u);
if(cf)goto L596d45;
L596d40:steps+=2;
r0=LD(u32,4,(4u+r0),5860672u);
goto L596d48;
L596d45:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L596d48:steps+=1;
ST(u8,1,(0u+r0+(r7<<0)),0u,5860680u);
L596d4c:steps+=1;
ST(u32,4,(4294967292u+r5),0u,5860684u);
L596d53:steps+=2;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596d66;
L596d58:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596d61;
L596d5c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r5),5860700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596d66;
L596d61:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5860710u,5860705u);r4=p;pc=t;goto out;}
L596d66:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r5),5860710u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596e09;
L596d6f:steps+=2;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596d99;
L596d74:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L596d7d;
L596d78:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5860733u,5860728u);r4=p;pc=t;goto out;}
L596d7d:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5860733u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596d88;
L596d83:steps+=2;
r0=LD(u32,4,(4u+r6),5860739u);
goto L596d8b;
L596d88:steps+=1;
r0=(4u+r6);
L596d8b:steps+=4;
r1=LD(u32,4,(20u+r6),5860747u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596d99;
L596d94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5860761u,5860756u);r4=p;pc=t;goto out;}
L596d99:steps+=5;
r2=LD(u8,1,(0u+r3),5860761u);
r1=LD(u32,4,(8u+r5),5860764u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5860767u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5860768u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5860775u,5860770u);r4=p;pc=t;goto out;}
L596da7:steps+=2;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596dd1;
L596dac:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L596db5;
L596db0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5860789u,5860784u);r4=p;pc=t;goto out;}
L596db5:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5860789u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596dc0;
L596dbb:steps+=2;
r0=LD(u32,4,(4u+r6),5860795u);
goto L596dc3;
L596dc0:steps+=1;
r0=(4u+r6);
L596dc3:steps+=4;
r1=LD(u32,4,(20u+r6),5860803u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596dd1;
L596dcc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5860817u,5860812u);r4=p;pc=t;goto out;}
L596dd1:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5860691u;goto out_flags;}goto L596d53;}
L596dd9:steps+=3;
r6=LD(u32,4,(8u+r5),5860825u);
{u32 x=LD(u32,4,(24u+r6),5860828u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596dee;
L596de2:steps+=3;
r2=LD(u32,4,(4u+r6),5860834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5860837u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5860843u,5860838u);r4=p;pc=t;goto out;}
L596deb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L596dee:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5860846u);r4=p;}
ST(u32,4,(24u+r6),15u,5860848u);
ST(u32,4,(20u+r6),0u,5860855u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5860862u);r4=p;}
ST(u8,1,(4u+r6),0u,5860864u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5860873u,5860868u);r4=p;pc=t;goto out;}
L596e09:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5860873u);
ST(u32,4,(0u+X->fs),r1,5860876u);
{u32 x=LD(u32,4,r4,5860883u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5860884u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5860885u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5860886u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5860889u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5860890u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5860896u:goto L596e20;
case 5860911u:goto L596e2f;
case 5860916u:goto L596e34;
case 5860924u:goto L596e3c;
case 5860928u:goto L596e40;
case 5860937u:goto L596e49;
case 5860949u:goto L596e55;
case 5860956u:goto L596e5c;
case 5860992u:goto L596e80;
case 5861000u:goto L596e88;
case 5861005u:goto L596e8d;
case 5861008u:goto L596e90;
case 5861018u:goto L596e9a;
case 5861023u:goto L596e9f;
default:goto out_flags;}
L596e20:steps+=7;
r0=LD(u32,4,(4u+r4),5860896u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5860900u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5860903u);r4=p;}
r7=LD(u32,4,(20u+r6),5860904u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L596e5c;
L596e2f:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5860911u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596e5c;
L596e34:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5860916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5860918u);r4=p;}
{u32 t=4202192u,p=r4-4;ST(u32,4,p,5860924u,5860919u);r4=p;pc=t;goto out;}
L596e3c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L596e5c;
L596e40:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5860928u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5860932u);
if(cf)goto L596e55;
L596e49:steps+=5;
r6=LD(u32,4,(4u+r6),5860937u);
ST(u8,1,(0u+r6+(r7<<0)),0u,5860940u);
{u32 x=LD(u32,4,r4,5860944u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5860945u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5860946u);r4+=8;goto out;}
L596e55:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6+(r7<<0)),0u,5860952u);
L596e5c:steps+=3;
{u32 x=LD(u32,4,r4,5860956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5860957u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5860958u);r4+=8;goto out;}
L596e80:steps+=3;
r0=LD(u32,4,(0u+r6),5860992u);
{u32 x=LD(u32,4,(24u+r0),5860994u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596e8d;
L596e88:steps+=2;
r1=LD(u32,4,(4u+r0),5861000u);
goto L596e90;
L596e8d:steps+=1;
r1=(4u+r0);
L596e90:steps+=4;
r0=LD(u32,4,(20u+r0),5861008u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),5861013u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L596e9f;
L596e9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5861023u,5861018u);r4=p;pc=t;goto out;}
L596e9f:steps+=3;
{u32 x=LD(u32,4,(4u+r6),5861023u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5861023u);}
r0=r6;
{pc=LD(u32,4,r4,5861029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861040u:goto L596eb0;
case 5861076u:goto L596ed4;
case 5861081u:goto L596ed9;
default:goto out_flags;}
L596eb0:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4u+r4),5861040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),5861044u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5861044u);}
{pc=LD(u32,4,r4,5861046u);r4+=4;goto out;}
L596ed4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5861081u,5861076u);r4=p;pc=t;goto out;}
L596ed9:steps+=5;
r0=LD(u32,4,(20u+r4),5861081u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),5861085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),5861089u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,5861089u);}
{u32 x=LD(u32,4,r4,5861091u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5861092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861104u:goto L596ef0;
case 5861139u:goto L596f13;
case 5861144u:goto L596f18;
case 5861187u:goto L596f43;
case 5861192u:goto L596f48;
default:goto out_flags;}
L596ef0:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4u+r4),5861104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),5861108u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,5861108u);}
{pc=LD(u32,4,r4,5861110u);r4+=4;goto out;}
L596f13:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5861144u,5861139u);r4=p;pc=t;goto out;}
L596f18:steps+=4;
r0=LD(u32,4,(20u+r4),5861144u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),5861148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),5861152u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,5861152u);}
{pc=LD(u32,4,r4,5861154u);r4+=4;goto out;}
L596f43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5861192u,5861187u);r4=p;pc=t;goto out;}
L596f48:steps+=4;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(4u+r7),5861194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5861197u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5861198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861200u:goto L596f50;
default:goto out_flags;}
L596f50:steps+=2;
ST(u32,4,(0u+r0),8122820u,5861200u);
{pc=LD(u32,4,r4,5861206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861216u:goto L596f60;
default:goto out_flags;}
L596f60:steps+=2;
ST(u32,4,(0u+r1),8122820u,5861216u);
{pc=LD(u32,4,r4,5861222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861232u:goto L596f70;
case 5861248u:goto L596f80;
case 5861254u:goto L596f86;
case 5861257u:goto L596f89;
default:goto out_flags;}
L596f70:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5861232u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5861237u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8122820u,5861240u);
if(zf)goto L596f89;
L596f80:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5861248u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5861254u,5861249u);r4=p;pc=t;goto out;}
L596f86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L596f89:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5861259u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5861260u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861264u:goto L596f90;
default:goto out_flags;}
L596f90:steps+=2;
ST(u32,4,(0u+r0),8122768u,5861264u);
{pc=LD(u32,4,r4,5861270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861280u:goto L596fa0;
default:goto out_flags;}
L596fa0:steps+=2;
ST(u32,4,(0u+r1),8122768u,5861280u);
{pc=LD(u32,4,r4,5861286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861296u:goto L596fb0;
case 5861312u:goto L596fc0;
case 5861318u:goto L596fc6;
case 5861321u:goto L596fc9;
default:goto out_flags;}
L596fb0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5861296u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5861301u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8122768u,5861304u);
if(zf)goto L596fc9;
L596fc0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5861312u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5861318u,5861313u);r4=p;pc=t;goto out;}
L596fc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L596fc9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5861323u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5861324u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f596fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861328u:goto L596fd0;
case 5861357u:goto L596fed;
case 5861363u:goto L596ff3;
case 5861379u:goto L597003;
case 5861402u:goto L59701a;
case 5861425u:goto L597031;
case 5861446u:goto L597046;
case 5861453u:goto L59704d;
case 5861475u:goto L597063;
default:goto out_flags;}
L596fd0:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5861334u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,5861341u);
{u32 x=LD(u32,4,(8546916u),5861348u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59704d;
L596fed:steps+=1;
{u32 t=LD(u32,4,(7962816u),5861357u),p=r4-4;ST(u32,4,p,5861363u,5861357u);r4=p;pc=t;goto out;}
L596ff3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861363u);r4=p;}
r0=(4u+r4);
{u32 x=8084252u,p=r4-4;ST(u32,4,p,x,5861368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861373u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5861379u,5861374u);r4=p;pc=t;goto out;}
L597003:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5861385u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5861386u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5861388u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5861390u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5861392u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5861394u);r4=p;}
{u32 t=LD(u32,4,(7962820u),5861396u),p=r4-4;ST(u32,4,p,5861402u,5861396u);r4=p;pc=t;goto out;}
L59701a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5861402u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5861404u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5861406u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5861408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861413u);r4=p;}
ST(u32,4,(8546916u),r0,5861414u);
{u32 t=LD(u32,4,(7962828u),5861419u),p=r4-4;ST(u32,4,p,5861425u,5861419u);r4=p;pc=t;goto out;}
L597031:steps+=5;
ST(u32,4,(8546920u),r0,5861425u);
r0=LD(u32,4,(0u+r0),5861430u);
r1=LD(u32,4,(256u+r4),5861432u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5861446u,5861441u);r4=p;pc=t;goto out;}
L597046:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5861452u);r4+=4;goto out;}
L59704d:steps+=5;
r1=LD(u32,4,(256u+r4),5861453u);
r2=LD(u32,4,(8546920u),5861460u);
r0=LD(u32,4,(0u+r2),5861466u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5861475u,5861470u);r4=p;pc=t;goto out;}
L597063:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5861481u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861488u:goto L597070;
case 5861496u:goto L597078;
case 5861506u:goto L597082;
case 5861520u:goto L597090;
case 5861522u:goto L597092;
case 5861527u:goto L597097;
case 5861536u:goto L5970a0;
case 5861538u:goto L5970a2;
case 5861545u:goto L5970a9;
case 5861552u:goto L5970b0;
case 5861572u:goto L5970c4;
default:goto out_flags;}
L597070:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5861488u);r4=p;}
r6=r0;
{u32 t=5861328u,p=r4-4;ST(u32,4,p,5861496u,5861491u);r4=p;pc=t;goto out;}
L597078:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=8093940u,p=r4-4;ST(u32,4,p,x,5861498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5861503u);r4=p;}
if(zf)goto L597092;
L597082:steps+=5;
r0=LD(u32,4,(8546920u),5861506u);
r1=LD(u32,4,(0u+r0),5861511u);
r2=LD(u32,4,(0u+r1),5861513u);
r0=LD(u32,4,(4u+r2),5861515u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5861520u,5861518u);r4=p;pc=t;goto out;}
L597090:steps+=2;
{u32 x=LD(u32,4,r4,5861520u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5861521u);r4+=4;goto out;}
L597092:steps+=1;
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5861527u,5861522u);r4=p;pc=t;goto out;}
L597097:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5970a2;
L5970a0:steps+=2;
{u32 x=LD(u32,4,r4,5861536u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5861537u);r4+=4;goto out;}
L5970a2:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5861538u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5861545u,5861540u);r4=p;pc=t;goto out;}
L5970a9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5970c4;
L5970b0:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5861554u);
ST(u32,4,(4u+r0),r1,5861556u);
ST(u32,4,(8u+r0),r1,5861559u);
ST(u32,4,(8u+r0),r6,5861562u);
ST(u32,4,(0u+r0),r1,5861565u);
ST(u32,4,(4u+r0),r1,5861567u);
{u32 x=LD(u32,4,r4,5861570u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5861571u);r4+=4;goto out;}
L5970c4:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,5861574u);
ST(u32,4,(0u+r0),r0,5861577u);
ST(u32,4,(4u+r0),r0,5861579u);
{u32 x=LD(u32,4,r4,5861582u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5861583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5970d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861584u:goto L5970d0;
case 5861589u:goto L5970d5;
case 5861593u:goto L5970d9;
case 5861612u:goto L5970ec;
case 5861613u:goto L5970ed;
case 5861628u:goto L5970fc;
case 5861636u:goto L597104;
default:goto out_flags;}
L5970d0:steps+=1;
{u32 t=5861328u,p=r4-4;ST(u32,4,p,5861589u,5861584u);r4=p;pc=t;goto out;}
L5970d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5970ed;
L5970d9:steps+=7;
r0=LD(u32,4,(8546920u),5861593u);
r1=LD(u32,4,(0u+r0),5861598u);
r2=LD(u32,4,(0u+r1),5861600u);
r0=LD(u32,4,(4u+r4),5861602u);
r2=LD(u32,4,(8u+r2),5861606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861609u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5861612u,5861610u);r4=p;pc=t;goto out;}
L5970ec:steps+=1;
{pc=LD(u32,4,r4,5861612u);r4+=4;goto out;}
L5970ed:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5861613u);r4=p;}
r6=LD(u32,4,(8u+r4),5861614u);
r0=LD(u32,4,(8u+r6),5861618u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5861621u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861622u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5861628u,5861623u);r4=p;pc=t;goto out;}
L5970fc:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5861628u);r4=p;}
r7=r0;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5861636u,5861631u);r4=p;pc=t;goto out;}
L597104:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5861641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5861642u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5861643u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861648u:goto L597110;
case 5861653u:goto L597115;
case 5861659u:goto L59711b;
case 5861674u:goto L59712a;
case 5861675u:goto L59712b;
case 5861684u:goto L597134;
default:goto out_flags;}
L597110:steps+=1;
{u32 t=5861328u,p=r4-4;ST(u32,4,p,5861653u,5861648u);r4=p;pc=t;goto out;}
L597115:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5861655u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5861656u);r4=p;}
if(zf)goto L59712b;
L59711b:steps+=6;
r0=LD(u32,4,(8546920u),5861659u);
r1=LD(u32,4,(0u+r0),5861664u);
r2=LD(u32,4,(0u+r1),5861666u);
r0=LD(u32,4,(12u+r2),5861668u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5861671u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5861674u,5861672u);r4=p;pc=t;goto out;}
L59712a:steps+=1;
{pc=LD(u32,4,r4,5861674u);r4+=4;goto out;}
L59712b:steps+=3;
r1=LD(u32,4,(8u+r3),5861675u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5861678u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,5861684u,5861679u);r4=p;pc=t;goto out;}
L597134:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5861687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861696u:goto L597140;
case 5861701u:goto L597145;
case 5861705u:goto L597149;
case 5861724u:goto L59715c;
case 5861725u:goto L59715d;
default:goto out_flags;}
L597140:steps+=1;
{u32 t=5861328u,p=r4-4;ST(u32,4,p,5861701u,5861696u);r4=p;pc=t;goto out;}
L597145:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59715d;
L597149:steps+=7;
r0=LD(u32,4,(8546920u),5861705u);
r1=LD(u32,4,(0u+r0),5861710u);
r2=LD(u32,4,(0u+r1),5861712u);
r0=LD(u32,4,(4u+r4),5861714u);
r2=LD(u32,4,(16u+r2),5861718u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861721u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5861724u,5861722u);r4=p;pc=t;goto out;}
L59715c:steps+=1;
{pc=LD(u32,4,r4,5861724u);r4+=4;goto out;}
L59715d:steps+=4;
r0=LD(u32,4,(4u+r4),5861725u);
r1=LD(u32,4,(8u+r0),5861729u);
ST(u32,4,(4u+r4),r1,5861732u);
{pc=7575684u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861744u:goto L597170;
case 5861749u:goto L597175;
case 5861753u:goto L597179;
case 5861787u:goto L59719b;
case 5861788u:goto L59719c;
default:goto out_flags;}
L597170:steps+=1;
{u32 t=5861328u,p=r4-4;ST(u32,4,p,5861749u,5861744u);r4=p;pc=t;goto out;}
L597175:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59719c;
L597179:steps+=13;
r0=LD(u32,4,(8546920u),5861753u);
r1=LD(u32,4,(0u+r0),5861758u);
r0=LD(u32,4,(16u+r4),5861760u);
r2=LD(u32,4,(0u+r1),5861764u);
r2=LD(u32,4,(20u+r2),5861766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861769u);r4=p;}
r0=LD(u32,4,(16u+r4),5861770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861774u);r4=p;}
r0=LD(u32,4,(16u+r4),5861775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861779u);r4=p;}
r0=LD(u32,4,(16u+r4),5861780u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861784u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5861787u,5861785u);r4=p;pc=t;goto out;}
L59719b:steps+=1;
{pc=LD(u32,4,r4,5861787u);r4+=4;goto out;}
L59719c:steps+=4;
r0=LD(u32,4,(16u+r4),5861788u);
r1=LD(u32,4,(8u+r0),5861792u);
ST(u32,4,(16u+r4),r1,5861795u);
{pc=7572346u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5971b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861808u:goto L5971b0;
case 5861813u:goto L5971b5;
case 5861817u:goto L5971b9;
case 5861832u:goto L5971c8;
case 5861833u:goto L5971c9;
case 5861842u:goto L5971d2;
default:goto out_flags;}
L5971b0:steps+=1;
{u32 t=5861328u,p=r4-4;ST(u32,4,p,5861813u,5861808u);r4=p;pc=t;goto out;}
L5971b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5971c9;
L5971b9:steps+=6;
r0=LD(u32,4,(8546920u),5861817u);
r1=LD(u32,4,(0u+r0),5861822u);
r2=LD(u32,4,(0u+r1),5861824u);
r0=LD(u32,4,(40u+r2),5861826u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5861829u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5861832u,5861830u);r4=p;pc=t;goto out;}
L5971c8:steps+=1;
{pc=LD(u32,4,r4,5861832u);r4+=4;goto out;}
L5971c9:steps+=3;
r1=LD(u32,4,(8u+r6),5861833u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5861836u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,5861842u,5861837u);r4=p;pc=t;goto out;}
L5971d2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5861845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5971e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5861856u:goto L5971e0;
case 5861940u:goto L597234;
case 5861989u:goto L597265;
case 5862010u:goto L59727a;
case 5862228u:goto L597354;
case 5862246u:goto L597366;
case 5862254u:goto L59736e;
case 5862259u:goto L597373;
case 5862267u:goto L59737b;
case 5862275u:goto L597383;
case 5862280u:goto L597388;
case 5862296u:goto L597398;
case 5862311u:goto L5973a7;
case 5862331u:goto L5973bb;
case 5862348u:goto L5973cc;
case 5862356u:goto L5973d4;
case 5862490u:goto L59745a;
case 5862494u:goto L59745e;
case 5862511u:goto L59746f;
case 5862513u:goto L597471;
case 5862530u:goto L597482;
default:goto out_flags;}
L5971e0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5861856u);r4=p;}
{u32 x=7789587u,p=r4-4;ST(u32,4,p,x,5861858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5861863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861869u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5861873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5861874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5861875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5861876u);r4=p;}
r0=LD(u32,4,(8474856u),5861877u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861884u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,5861889u);
r6=LD(u32,4,(76u+r4),5861895u);
{u32 x=4201216u,p=r4-4;ST(u32,4,p,x,5861899u);r4=p;}
{u32 x=4201072u,p=r4-4;ST(u32,4,p,x,5861904u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5861909u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5861916u);r4=p;}
r0=(1028u+r6);
ST(u32,4,(84u+r4),r3,5861924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5861928u);r4=p;}
ST(u32,4,(0u+r6),8122948u,5861929u);
{u32 t=7562639u,p=r4-4;ST(u32,4,p,5861940u,5861935u);r4=p;pc=t;goto out;}
L597234:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(84u+r4),5861940u)))<<0)&255u);
ST(u8,1,(68u+r4),1u,5861944u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5861949u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5861949u;}LOAD_REGS;LOAD_FLAGS;
r5=(8196u+r6);
ST(u8,1,(12440u+r6),((r1>>0)&255u),5861957u);
ST(u32,4,(12432u+r6),r3,5861963u);
ST(u32,4,(0u+r5),r3,5861969u);
r0=(11272u+r6);
r1=(9224u+r6);
r2=256u;
L597265:steps+=7;
ST(u32,4,(4294956028u+r0),r3,5861989u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5861995u;if(X->exec(X->cpu,30,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5861995u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r3,5861997u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5861989u;goto out_flags;}goto L597265;}
L59727a:steps+=38;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),5862012u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12296u+r6),r0,5862016u);
ST(u32,4,(12300u+r6),r0,5862022u);
ST(u32,4,(12304u+r6),r0,5862028u);
ST(u32,4,(12308u+r6),r0,5862034u);
ST(u32,4,(12312u+r6),r0,5862040u);
ST(u32,4,(12316u+r6),r0,5862046u);
ST(u32,4,(12320u+r6),r0,5862052u);
ST(u32,4,(12324u+r6),r0,5862058u);
ST(u32,4,(12328u+r6),r0,5862064u);
ST(u32,4,(12332u+r6),r0,5862070u);
ST(u32,4,(12336u+r6),r0,5862076u);
ST(u32,4,(12340u+r6),r0,5862082u);
ST(u32,4,(12344u+r6),r0,5862088u);
ST(u32,4,(12348u+r6),r0,5862094u);
ST(u32,4,(12352u+r6),r0,5862100u);
ST(u32,4,(12356u+r6),r0,5862106u);
ST(u32,4,(12360u+r6),r0,5862112u);
ST(u32,4,(12364u+r6),r0,5862118u);
ST(u32,4,(12368u+r6),r0,5862124u);
ST(u32,4,(12372u+r6),r0,5862130u);
ST(u32,4,(12376u+r6),r0,5862136u);
ST(u32,4,(12380u+r6),r0,5862142u);
ST(u32,4,(12384u+r6),r0,5862148u);
ST(u32,4,(12388u+r6),r0,5862154u);
ST(u32,4,(12392u+r6),r0,5862160u);
ST(u32,4,(12396u+r6),r0,5862166u);
ST(u32,4,(12400u+r6),r0,5862172u);
ST(u32,4,(12404u+r6),r0,5862178u);
ST(u32,4,(12408u+r6),r0,5862184u);
ST(u32,4,(12412u+r6),r0,5862190u);
ST(u32,4,(12416u+r6),r0,5862196u);
ST(u32,4,(12420u+r6),r0,5862202u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5862208u;if(X->exec(X->cpu,5,67765994008712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5862208u;}LOAD_REGS;LOAD_FLAGS;
r7=(12436u+r6);
ST(u32,4,(0u+r7),r3,5862220u);
if(zf)goto L597482;
L597354:steps+=4;
r2=LD(u32,4,(8546732u),5862228u);
{u32 x=8119932u,p=r4-4;ST(u32,4,p,x,5862234u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5862239u);r4=p;}
{u32 t=LD(u32,4,(7962944u),5862240u),p=r4-4;ST(u32,4,p,5862246u,5862240u);r4=p;pc=t;goto out;}
L597366:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597482;
L59736e:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5862254u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5862255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5862256u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5862259u,5862257u);r4=p;pc=t;goto out;}
L597373:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L597482;
L59737b:steps+=2;
{u32 x=LD(u8,1,(12440u+r6),5862267u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5973bb;
L597383:steps+=1;
{u32 t=5880176u,p=r4-4;ST(u32,4,p,5862280u,5862275u);r4=p;pc=t;goto out;}
L597388:steps+=5;
r0=LD(u32,4,(80u+r4),5862280u);
r1=LD(u32,4,(8546932u),5862284u);
r2=LD(u32,4,(12u+r1),5862290u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5862293u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5862296u,5862294u);r4=p;pc=t;goto out;}
L597398:steps+=4;
r0=LD(u32,4,(8546932u),5862296u);
r1=LD(u32,4,(8u+r0),5862301u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,5862304u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5862311u,5862309u);r4=p;pc=t;goto out;}
L5973a7:steps+=6;
r2=LD(u32,4,(8546932u),5862311u);
r0=LD(u32,4,(16u+r2),5862317u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5862320u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5862322u);r4=p;}
{u32 x=44100u,p=r4-4;ST(u32,4,p,x,5862324u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5862331u,5862329u);r4=p;pc=t;goto out;}
L5973bb:steps+=8;
r0=LD(u32,4,(0u+r7),5862331u);
r2=LD(u32,4,(80u+r4),5862333u);
r1=LD(u32,4,(0u+r0),5862337u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5862339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5862341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5862342u);r4=p;}
r0=LD(u32,4,(24u+r1),5862343u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5862348u,5862346u);r4=p;pc=t;goto out;}
L5973cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L597471;
L5973d4:steps+=32;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5862358u);
ST(u32,4,(32u+r4),r0,5862362u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5862366u);r4=p;}
ST(u32,4,(28u+r4),r0,5862367u);
ST(u32,4,(32u+r4),r0,5862371u);
ST(u16,2,(40u+r4),((r0>>0)&65535u),5862375u);
ST(u32,4,(44u+r4),r0,5862380u);
ST(u32,4,(48u+r4),r0,5862384u);
ST(u32,4,(52u+r4),r0,5862388u);
ST(u32,4,(60u+r4),r0,5862392u);
ST(u32,4,(56u+r4),r0,5862396u);
r0=LD(u32,4,(0u+r7),5862400u);
r1=1u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5862407u);r4=p;}
r2=(48u+r4);
ST(u16,2,(44u+r4),18u,5862412u);
ST(u16,2,(28u+r4),((r1>>0)&65535u),5862419u);
ST(u16,2,(30u+r4),2u,5862424u);
ST(u32,4,(32u+r4),44100u,5862431u);
ST(u16,2,(40u+r4),4u,5862439u);
ST(u32,4,(36u+r4),176400u,5862446u);
ST(u16,2,(42u+r4),16u,5862454u);
ST(u32,4,(48u+r4),20u,5862461u);
ST(u32,4,(52u+r4),r1,5862469u);
ST(u32,4,(56u+r4),r3,5862473u);
ST(u32,4,(64u+r4),r3,5862477u);
r1=LD(u32,4,(0u+r0),5862481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5862483u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5862484u);r4=p;}
r0=LD(u32,4,(12u+r1),5862485u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5862490u,5862488u);r4=p;pc=t;goto out;}
L59745a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L597482;
L59745e:steps+=7;
r5=LD(u32,4,(0u+r5),5862494u);
r1=LD(u32,4,(0u+r5),5862497u);
r0=LD(u32,4,(56u+r1),5862500u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5862507u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5862508u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5862511u,5862509u);r4=p;pc=t;goto out;}
L59746f:steps+=1;
goto L597482;
L597471:steps+=8;
r7=LD(u32,4,(0u+r7),5862513u);
r2=LD(u32,4,(80u+r4),5862515u);
r1=LD(u32,4,(0u+r7),5862519u);
r0=LD(u32,4,(24u+r1),5862521u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5862524u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5862526u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5862527u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5862530u,5862528u);r4=p;pc=t;goto out;}
L597482:steps+=10;
r0=r6;
r1=LD(u32,4,(60u+r4),5862532u);
ST(u32,4,(0u+X->fs),r1,5862536u);
{u32 x=LD(u32,4,r4,5862543u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5862544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5862545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5862546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5862547u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5862551u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5974a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5862560u:goto L5974a0;
case 5862568u:goto L5974a8;
case 5862575u:goto L5974af;
case 5862581u:goto L5974b5;
case 5862584u:goto L5974b8;
default:goto out_flags;}
L5974a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5862560u);r4=p;}
r6=r1;
{u32 t=5862592u,p=r4-4;ST(u32,4,p,5862568u,5862563u);r4=p;pc=t;goto out;}
L5974a8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5862568u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5974b8;
L5974af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5862575u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5862581u,5862576u);r4=p;pc=t;goto out;}
L5974b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5974b8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5862586u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5862587u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5974c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5862592u:goto L5974c0;
case 5862651u:goto L5974fb;
case 5862658u:goto L597502;
case 5862668u:goto L59750c;
case 5862676u:goto L597514;
case 5862685u:goto L59751d;
case 5862694u:goto L597526;
case 5862704u:goto L597530;
case 5862718u:goto L59753e;
case 5862727u:goto L597547;
case 5862732u:goto L59754c;
case 5862761u:goto L597569;
default:goto out_flags;}
L5974c0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5862592u);r4=p;}
{u32 x=7789523u,p=r4-4;ST(u32,4,p,x,5862594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5862599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5862605u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5862606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5862607u);r4=p;}
r0=LD(u32,4,(8474856u),5862608u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5862615u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5862620u);
r6=r1;
ST(u32,4,(8u+r4),r6,5862628u);
ST(u32,4,(0u+r6),8122948u,5862632u);
ST(u32,4,(20u+r4),1u,5862638u);
{u32 t=5870592u,p=r4-4;ST(u32,4,p,5862651u,5862646u);r4=p;pc=t;goto out;}
L5974fb:steps+=2;
r1=r6;
{u32 t=5870544u,p=r4-4;ST(u32,4,p,5862658u,5862653u);r4=p;pc=t;goto out;}
L597502:steps+=3;
r0=LD(u32,4,(8196u+r6),5862658u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597514;
L59750c:steps+=4;
r1=LD(u32,4,(0u+r0),5862668u);
r2=LD(u32,4,(8u+r1),5862670u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5862673u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5862676u,5862674u);r4=p;pc=t;goto out;}
L597514:steps+=2;
{u32 x=LD(u32,4,(12436u+r6),5862676u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59754c;
L59751d:steps+=2;
{u32 x=LD(u8,1,(12440u+r6),5862685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597530;
L597526:steps+=3;
r0=LD(u32,4,(8546932u),5862694u);
r1=LD(u32,4,(20u+r0),5862699u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5862704u,5862702u);r4=p;pc=t;goto out;}
L597530:steps+=5;
r0=LD(u32,4,(12436u+r6),5862704u);
r2=LD(u32,4,(0u+r0),5862710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5862712u);r4=p;}
r0=LD(u32,4,(8u+r2),5862713u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5862718u,5862716u);r4=p;pc=t;goto out;}
L59753e:steps+=2;
{u32 x=LD(u8,1,(12440u+r6),5862718u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59754c;
L597547:steps+=1;
{u32 t=5880272u,p=r4-4;ST(u32,4,p,5862732u,5862727u);r4=p;pc=t;goto out;}
L59754c:steps+=7;
{u32 x=4201216u,p=r4-4;ST(u32,4,p,x,5862732u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5862737u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5862742u);r4=p;}
r1=(1028u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5862750u);r4=p;}
ST(u8,1,(36u+r4),0u,5862751u);
{u32 t=7556845u,p=r4-4;ST(u32,4,p,5862761u,5862756u);r4=p;pc=t;goto out;}
L597569:steps+=7;
ST(u32,4,(0u+r6),8122820u,5862761u);
r1=LD(u32,4,(12u+r4),5862767u);
ST(u32,4,(0u+X->fs),r1,5862771u);
{u32 x=LD(u32,4,r4,5862778u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5862779u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5862783u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5862784u:goto L597580;
case 5862792u:goto L597588;
case 5862807u:goto L597597;
case 5862814u:goto L59759e;
case 5862820u:goto L5975a4;
case 5862832u:goto L5975b0;
case 5862838u:goto L5975b6;
case 5862845u:goto L5975bd;
case 5862849u:goto L5975c1;
case 5862860u:goto L5975cc;
case 5862866u:goto L5975d2;
case 5862877u:goto L5975dd;
case 5862885u:goto L5975e5;
case 5862896u:goto L5975f0;
default:goto out_flags;}
L597580:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5862784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5862785u);r4=p;}
{u32 t=LD(u32,4,(7962824u),5862786u),p=r4-4;ST(u32,4,p,5862792u,5862786u);r4=p;pc=t;goto out;}
L597588:steps+=4;
r6=r0;
{u32 x=r0,y=(LD(u32,4,(12432u+r3),5862794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5975a4;
L597597:steps+=2;
r0=r3;
{u32 t=5870640u,p=r4-4;ST(u32,4,p,5862814u,5862809u);r4=p;pc=t;goto out;}
L59759e:steps+=1;
ST(u32,4,(12432u+r3),r6,5862814u);
L5975a4:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(12296u+r3);
r4=(0u+r4);
L5975b0:steps+=3;
r1=LD(u32,4,(0u+r7),5862832u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5975f0;
L5975b6:steps+=3;
r2=LD(u32,4,(0u+r1),5862838u);
r0=LD(u32,4,(40u+r2),5862840u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5862845u,5862843u);r4=p;pc=t;goto out;}
L5975bd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5975d2;
L5975c1:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5862832u;goto out_flags;}goto L5975b0;}
L5975cc:steps+=4;
{u32 x=LD(u32,4,r4,5862860u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5862864u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5862865u);r4+=4;goto out;}
L5975d2:steps+=3;
r1=LD(u32,4,(12296u+r3+(r6<<2)),5862866u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5975e5;
L5975dd:steps+=4;
r2=LD(u32,4,(0u+r1),5862877u);
r0=LD(u32,4,(0u+r2),5862879u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5862881u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5862885u,5862883u);r4=p;pc=t;goto out;}
L5975e5:steps+=1;
ST(u32,4,(12296u+r3+(r6<<2)),0u,5862885u);
L5975f0:steps+=4;
{u32 x=LD(u32,4,r4,5862896u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5862899u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5862900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5862912u:goto L597600;
default:goto out_flags;}
L597600:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12436u+r1),5862914u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,5862923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5862928u:goto L597610;
case 5862954u:goto L59762a;
case 5862971u:goto L59763b;
case 5862978u:goto L597642;
case 5862983u:goto L597647;
default:goto out_flags;}
L597610:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5862928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5862934u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5862934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5862937u;if(X->exec(X->cpu,27,70239903327912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5862937u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5862943u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5862943u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757296u,p=r4-4;ST(u32,4,p,5862954u,5862949u);r4=p;pc=t;goto out;}
L59762a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5862954u;if(X->exec(X->cpu,32,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5862954u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5862960u;if(X->exec(X->cpu,27,70239903327904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5862960u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5862971u,5862966u);r4=p;pc=t;goto out;}
L59763b:steps+=2;
{u32 x=r0,y=(4294965296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L597647;
L597642:steps+=1;
r0=4294957296u;
L597647:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5862985u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5862986u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5862992u:goto L597650;
case 5863024u:goto L597670;
case 5863030u:goto L597676;
case 5863035u:goto L59767b;
case 5863043u:goto L597683;
default:goto out_flags;}
L597650:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5862992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5862998u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5862998u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5863001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5863002u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5863003u;if(X->exec(X->cpu,5,66391604473992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5863003u;}LOAD_REGS;LOAD_FLAGS;
r6=(12296u+r1);
r7=32u;
r4=(0u+r4);
L597670:steps+=3;
r0=LD(u32,4,(0u+r6),5863024u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59767b;
L597676:steps+=1;
{u32 t=5871856u,p=r4-4;ST(u32,4,p,5863035u,5863030u);r4=p;pc=t;goto out;}
L59767b:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5863024u;goto out_flags;}goto L597670;}
L597683:steps+=5;
{u32 x=LD(u32,4,r4,5863043u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5863044u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5863047u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5863048u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5863056u:goto L597690;
case 5863104u:goto L5976c0;
case 5863109u:goto L5976c5;
case 5863112u:goto L5976c8;
case 5863117u:goto L5976cd;
case 5863127u:goto L5976d7;
case 5863154u:goto L5976f2;
case 5863181u:goto L59770d;
case 5863195u:goto L59771b;
case 5863212u:goto L59772c;
case 5863239u:goto L597747;
case 5863270u:goto L597766;
case 5863278u:goto L59776e;
case 5863292u:goto L59777c;
case 5863306u:goto L59778a;
case 5863317u:goto L597795;
case 5863323u:goto L59779b;
case 5863354u:goto L5977ba;
case 5863368u:goto L5977c8;
case 5863382u:goto L5977d6;
case 5863396u:goto L5977e4;
case 5863413u:goto L5977f5;
case 5863430u:goto L597806;
case 5863444u:goto L597814;
case 5863458u:goto L597822;
case 5863460u:goto L597824;
case 5863478u:goto L597836;
case 5863487u:goto L59783f;
case 5863511u:goto L597857;
case 5863525u:goto L597865;
case 5863538u:goto L597872;
case 5863547u:goto L59787b;
case 5863566u:goto L59788e;
case 5863593u:goto L5978a9;
case 5863632u:goto L5978d0;
case 5863641u:goto L5978d9;
case 5863658u:goto L5978ea;
case 5863671u:goto L5978f7;
case 5863678u:goto L5978fe;
case 5863688u:goto L597908;
case 5863691u:goto L59790b;
case 5863705u:goto L597919;
case 5863719u:goto L597927;
case 5863721u:goto L597929;
case 5863741u:goto L59793d;
case 5863754u:goto L59794a;
case 5863759u:goto L59794f;
case 5863779u:goto L597963;
case 5863797u:goto L597975;
case 5863804u:goto L59797c;
case 5863812u:goto L597984;
case 5863817u:goto L597989;
case 5864010u:goto L597a4a;
case 5864014u:goto L597a4e;
case 5864015u:goto L597a4f;
case 5864020u:goto L597a54;
case 5864028u:goto L597a5c;
case 5864057u:goto L597a79;
case 5864062u:goto L597a7e;
case 5864075u:goto L597a8b;
case 5864083u:goto L597a93;
case 5864092u:goto L597a9c;
case 5864096u:goto L597aa0;
case 5864114u:goto L597ab2;
case 5864138u:goto L597aca;
case 5864146u:goto L597ad2;
default:goto out_flags;}
L597690:steps+=13;
{u32 x=r4,y=(368u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5863062u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(364u+r4),r0,5863069u);
r0=LD(u32,4,(372u+r4),5863076u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863083u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863084u);r4=p;}
ST(u32,4,(56u+r4),r0,5863085u);
r0=LD(u32,4,(388u+r4),5863089u);
{u32 x=LD(u32,4,(24u+r0),5863096u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5863100u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5863101u);r4=p;}
if(cf)goto L5976c5;
L5976c0:steps+=2;
r0=LD(u32,4,(4u+r0),5863104u);
goto L5976c8;
L5976c5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5976c8:steps+=1;
{u32 t=5861488u,p=r4-4;ST(u32,4,p,5863117u,5863112u);r4=p;pc=t;goto out;}
L5976cd:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L597822;
L5976d7:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863127u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5863128u);r4=p;}
r5=1u;
r1=(120u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5863140u);r4=p;}
ST(u8,1,(132u+r4),0u,5863141u);
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863154u,5863149u);r4=p;pc=t;goto out;}
L5976f2:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=8119952u;
r6=(112u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5863173u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5863173u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L597822;
L59770d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863181u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863182u);r4=p;}
r0=(32u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5863187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5863189u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863195u,5863190u);r4=p;pc=t;goto out;}
L59771b:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863195u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5863196u);r4=p;}
r1=(136u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863205u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5863206u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863212u,5863207u);r4=p;pc=t;goto out;}
L59772c:steps+=7;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=8119960u;
r6=(112u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5863231u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5863231u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L597822;
L597747:steps+=6;
r6=r3;
ST(u32,4,(52u+r4),16u,5863241u);
ST(u32,4,(56u+r4),r5,5863249u);
ST(u32,4,(60u+r4),22050u,5863253u);
ST(u8,1,(19u+r4),((r2>>0)&255u),5863261u);
{u32 t=5861808u,p=r4-4;ST(u32,4,p,5863270u,5863265u);r4=p;pc=t;goto out;}
L597766:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L597822;
L59776e:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863278u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5863279u);r4=p;}
r0=(120u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5863286u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863292u,5863287u);r4=p;pc=t;goto out;}
L59777c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863292u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863293u);r4=p;}
r1=(48u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5863298u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5863300u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863306u,5863301u);r4=p;pc=t;goto out;}
L59778a:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597822;
L597795:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863317u);r4=p;}
{u32 t=5861696u,p=r4-4;ST(u32,4,p,5863323u,5863318u);r4=p;pc=t;goto out;}
L59779b:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=8119968u;
r6=(112u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5863342u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5863342u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,5863344u);
if(!zf)goto L59783f;
L5977ba:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863354u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863355u);r4=p;}
r0=(36u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5863360u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5863362u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863368u,5863363u);r4=p;pc=t;goto out;}
L5977c8:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863368u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863369u);r4=p;}
r1=(80u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5863374u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5863376u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863382u,5863377u);r4=p;pc=t;goto out;}
L5977d6:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863382u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863383u);r4=p;}
r2=(100u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5863388u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5863390u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863396u,5863391u);r4=p;pc=t;goto out;}
L5977e4:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863396u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863397u);r4=p;}
r0=(164u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5863405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5863407u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863413u,5863408u);r4=p;pc=t;goto out;}
L5977f5:steps+=7;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863416u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863417u);r4=p;}
r1=(112u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5863422u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5863424u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863430u,5863425u);r4=p;pc=t;goto out;}
L597806:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863430u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863431u);r4=p;}
r2=(76u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5863436u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5863438u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863444u,5863439u);r4=p;pc=t;goto out;}
L597814:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(28u+r4),5863447u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597963;
L597822:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L597824:steps+=7;
r1=LD(u32,4,(380u+r4),5863460u);
{u32 x=LD(u32,4,r4,5863467u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5863468u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5863469u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5863470u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5863478u,5863473u);r4=p;pc=t;goto out;}
L597836:steps+=2;
{u32 x=r4,y=(368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5863484u);r4+=16;goto out;}
L59783f:steps+=6;
r7=8119976u;
r6=(112u+r4);
r1=5u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5863503u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5863503u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L597929;
L597857:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863511u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863512u);r4=p;}
r1=(28u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5863517u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5863519u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863525u,5863520u);r4=p;pc=t;goto out;}
L597865:steps+=4;
r0=LD(u32,4,(36u+r4),5863525u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&65535u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L59787b;
L597872:steps+=2;
r0=255u;
ST(u32,4,(20u+r4),r0,5863543u);
L59787b:steps+=7;
r2=((r0>>0)&65535u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863550u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5863551u);r4=p;}
r0=(128u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5863560u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863566u,5863561u);r4=p;pc=t;goto out;}
L59788e:steps+=8;
r1=LD(u16,2,(36u+r4),5863566u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863571u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863572u);r4=p;}
r2=(60u+r4);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5863577u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5863579u);r4=p;}
ST(u8,1,(152u+r4+(r1<<0)),0u,5863580u);
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863593u,5863588u);r4=p;pc=t;goto out;}
L5978a9:steps+=10;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5863598u);
ST(u32,4,(72u+r4),r0,5863602u);
ST(u32,4,(96u+r4),r0,5863606u);
ST(u8,1,(80u+r4),((r0>>0)&255u),5863610u);
r0=(120u+r4);
ST(u32,4,(100u+r4),15u,5863618u);
r2=(1u+r0);
r1=(0u+r1);
L5978d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5863632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5863632u;goto out_flags;}goto L5978d0;}
L5978d9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5863643u);r4=p;}
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5863648u);r4=p;}
r1=(84u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5863658u,5863653u);r4=p;pc=t;goto out;}
L5978ea:steps+=3;
r7=(68u+r4);
r1=(76u+r4);
{u32 t=5867888u,p=r4-4;ST(u32,4,p,5863671u,5863666u);r4=p;pc=t;goto out;}
L5978f7:steps+=2;
{u32 x=LD(u32,4,(100u+r4),5863671u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59790b;
L5978fe:steps+=3;
r1=LD(u32,4,(80u+r4),5863678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5863682u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5863688u,5863683u);r4=p;pc=t;goto out;}
L597908:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59790b:steps+=3;
r2=LD(u32,4,(40u+r4),5863691u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),5863695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5863458u;goto out_flags;}goto L597822;}
L597919:steps+=3;
r0=LD(u32,4,(36u+r4),5863705u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5863709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5863458u;goto out_flags;}goto L597822;}
L597927:steps+=1;
goto L597963;
L597929:steps+=6;
r7=8119984u;
r6=(112u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5863737u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5863737u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L59794f;
L59793d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5863741u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863742u);r4=p;}
r0=(27u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5863747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5863748u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5863754u,5863749u);r4=p;pc=t;goto out;}
L59794a:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L597963;
L59794f:steps+=6;
r7=8119992u;
r6=(112u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5863775u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5863775u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L597989;
L597963:steps+=5;
r0=LD(u32,4,(24u+r4),5863779u);
r1=LD(u32,4,(32u+r4),5863783u);
r7=(0u+r1+(r0<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5861648u,p=r4-4;ST(u32,4,p,5863797u,5863792u);r4=p;pc=t;goto out;}
L597975:steps+=2;
r6=r3;
{u32 t=5861808u,p=r4-4;ST(u32,4,p,5863804u,5863799u);r4=p;pc=t;goto out;}
L59797c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5863278u;goto out_flags;}goto L59776e;}
L597984:steps+=1;
{if(steps>=X->end){pc=5863458u;goto out_flags;}goto L597822;}
L597989:steps+=51;
r1=LD(u32,4,(24u+r4),5863817u);
r2=LD(u32,4,(392u+r4),5863821u);
r0=LD(u32,4,(64u+r4),5863828u);
ST(u32,4,(8200u+r0+(r2<<2)),r1,5863832u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5863841u);
ST(u32,4,(48u+r4),r0,5863845u);
ST(u32,4,(40u+r4),r0,5863849u);
ST(u32,4,(44u+r4),r0,5863853u);
r0=LD(u32,4,(56u+r4),5863857u);
ST(u16,2,(38u+r4),((r0>>0)&65535u),5863861u);
r0=((r0>>0)&65535u);
r7=LD(u32,4,(60u+r4),5863869u);
ST(u16,2,(36u+r4),((r5>>0)&65535u),5863873u);
r5=LD(u32,4,(52u+r4),5863878u);
r2=((r5>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(392u+r4),5863894u);
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u16,2,(48u+r4),((r0>>0)&65535u),5863904u);
r0=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r0,5863915u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5863921u);
r6=r1;
ST(u32,4,(84u+r4),r1,5863927u);
ST(u32,4,(92u+r4),r0,5863931u);
r1=(36u+r4);
ST(u32,4,(92u+r4),r1,5863939u);
r1=LD(u32,4,(64u+r4),5863943u);
ST(u32,4,(40u+r4),r7,5863947u);
r7=(4u+r1+(r2<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5863955u);r4=p;}
ST(u32,4,(80u+r4),r0,5863957u);
ST(u32,4,(84u+r4),r0,5863961u);
ST(u32,4,(92u+r4),r0,5863965u);
r0=LD(u32,4,(12436u+r1),5863969u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5863975u);r4=p;}
r2=(84u+r4);
ST(u16,2,(58u+r4),((r5>>0)&65535u),5863980u);
ST(u32,4,(84u+r4),20u,5863985u);
ST(u32,4,(88u+r4),33002u,5863993u);
r1=LD(u32,4,(0u+r0),5864001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864004u);r4=p;}
r0=LD(u32,4,(12u+r1),5864005u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5864010u,5864008u);r4=p;pc=t;goto out;}
L597a4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597a5c;
L597a4e:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5864014u);r4=p;}
L597a4f:steps+=1;
{u32 t=5861584u,p=r4-4;ST(u32,4,p,5864020u,5864015u);r4=p;pc=t;goto out;}
L597a54:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5863458u;goto out_flags;}goto L597822;}
L597a5c:steps+=14;
r0=LD(u32,4,(0u+r7),5864028u);
r1=LD(u32,4,(0u+r0),5864030u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864032u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864034u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864036u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864042u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5864048u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864051u);r4=p;}
r0=LD(u32,4,(44u+r1),5864052u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5864057u,5864055u);r4=p;pc=t;goto out;}
L597a79:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5864059u);r4=p;}
if(!zf){if(steps>=X->end){pc=5864015u;goto out_flags;}goto L597a4f;}
L597a7e:steps+=5;
r1=LD(u32,4,(24u+r4),5864062u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5864066u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5864067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5864069u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5864075u,5864070u);r4=p;pc=t;goto out;}
L597a8b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5864075u);r4=p;}
r5=r0;
{u32 t=5861584u,p=r4-4;ST(u32,4,p,5864083u,5864078u);r4=p;pc=t;goto out;}
L597a93:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L597ab2;
L597a9c:steps+=1;
r4=(0u+r4);
L597aa0:steps+=6;
r1=LD(u32,4,(20u+r4),5864096u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),5864100u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0+(r1<<0)),5864104u),y=(((r2>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0+(r1<<0)),z,5864104u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5864096u;goto out_flags;}goto L597aa0;}
L597ab2:steps+=11;
r1=LD(u32,4,(32u+r4),5864114u);
r7=LD(u32,4,(0u+r7),5864118u);
r2=LD(u32,4,(20u+r4),5864120u);
r0=LD(u32,4,(0u+r7),5864124u);
r0=LD(u32,4,(76u+r0),5864126u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864129u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5864133u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864134u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864135u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5864138u,5864136u);r4=p;pc=t;goto out;}
L597aca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5863458u;goto out_flags;}goto L597822;}
L597ad2:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{if(steps>=X->end){pc=5863460u;goto out_flags;}goto L597824;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5864160u:goto L597ae0;
case 5864182u:goto L597af6;
case 5864188u:goto L597afc;
case 5864193u:goto L597b01;
case 5864196u:goto L597b04;
case 5864213u:goto L597b15;
case 5864223u:goto L597b1f;
case 5864235u:goto L597b2b;
case 5864260u:goto L597b44;
case 5864377u:goto L597bb9;
case 5864474u:goto L597c1a;
case 5864478u:goto L597c1e;
case 5864490u:goto L597c2a;
case 5864502u:goto L597c36;
case 5864531u:goto L597c53;
case 5864535u:goto L597c57;
case 5864570u:goto L597c7a;
case 5864574u:goto L597c7e;
case 5864594u:goto L597c92;
case 5864621u:goto L597cad;
case 5864653u:goto L597ccd;
case 5864677u:goto L597ce5;
case 5864689u:goto L597cf1;
default:goto out_flags;}
L597ae0:steps+=8;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5864163u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5864164u);r4=p;}
r3=r1;
{u32 x=LD(u8,1,(12440u+r3),5864167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5864174u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864175u);r4=p;}
if(zf)goto L597c2a;
L597af6:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5864182u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L597b01;
L597afc:steps+=2;
r0=LD(u32,4,(4u+r0),5864188u);
goto L597b04;
L597b01:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L597b04:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864196u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864198u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864200u);r4=p;}
r0=LD(u32,4,(8546932u),5864201u);
r1=LD(u32,4,(24u+r0),5864206u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5864209u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5864213u,5864211u);r4=p;pc=t;goto out;}
L597b15:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597c2a;
L597b1f:steps+=4;
r2=LD(u32,4,(8546932u),5864223u);
r0=LD(u32,4,(56u+r2),5864229u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864232u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5864235u,5864233u);r4=p;pc=t;goto out;}
L597b2b:steps+=10;
r2=LD(u32,4,(8546932u),5864235u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864241u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864243u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864245u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5864251u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r2),5864254u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864257u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5864260u,5864258u);r4=p;pc=t;goto out;}
L597b44:steps+=37;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=r6;
ST(u32,4,(44u+r4),r0,5864271u);
ST(u32,4,(56u+r4),r0,5864275u);
ST(u32,4,(48u+r4),r0,5864279u);
ST(u32,4,(52u+r4),r0,5864283u);
r5=LD(u32,4,(32u+r4),5864287u);
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u16,2,(46u+r4),((r1>>0)&65535u),5864301u);
r1=((r1>>0)&65535u);
ST(u16,2,(44u+r4),1u,5864309u);
ST(u32,4,(48u+r4),r5,5864316u);
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294901760u)|((((u32)(((r2>>0)&65535u)))<<0)&65535u);
ST(u16,2,(58u+r4),((r0>>0)&65535u),5864331u);
r0=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u16,2,(56u+r4),((r0>>0)&65535u),5864357u);
r0=LD(u32,4,(8546932u),5864362u);
ST(u32,4,(52u+r4),r2,5864367u);
r1=LD(u32,4,(48u+r0),5864371u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864374u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5864377u,5864375u);r4=p;pc=t;goto out;}
L597bb9:steps+=26;
r2=LD(u16,2,(56u+r4),5864377u);
r1=LD(u32,4,(84u+r4),5864382u);
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5864393u);
ST(u32,4,(64u+r4),r0,5864397u);
ST(u32,4,(68u+r4),r0,5864401u);
ST(u32,4,(76u+r4),r0,5864405u);
ST(u32,4,(72u+r4),r0,5864409u);
ST(u32,4,(8200u+r3+(r1<<2)),r6,5864413u);
r0=(44u+r4);
ST(u32,4,(76u+r4),r0,5864424u);
r0=LD(u32,4,(12436u+r3),5864428u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864434u);r4=p;}
r3=(4u+r3+(r1<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5864440u);r4=p;}
r2=(68u+r4);
ST(u32,4,(68u+r4),20u,5864445u);
ST(u32,4,(72u+r4),33002u,5864453u);
ST(u32,4,(76u+r4),r6,5864461u);
r1=LD(u32,4,(0u+r0),5864465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864468u);r4=p;}
r0=LD(u32,4,(12u+r1),5864469u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5864474u,5864472u);r4=p;pc=t;goto out;}
L597c1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597c36;
L597c1e:steps+=4;
r1=LD(u32,4,(8546932u),5864478u);
r2=LD(u32,4,(32u+r1),5864484u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864487u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5864490u,5864488u);r4=p;pc=t;goto out;}
L597c2a:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5864492u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5864493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5864494u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5864495u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5864499u);r4+=8;goto out;}
L597c36:steps+=14;
r0=LD(u32,4,(0u+r3),5864502u);
r1=LD(u32,4,(0u+r0),5864504u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864506u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864508u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864510u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864516u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5864522u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864525u);r4=p;}
r0=LD(u32,4,(44u+r1),5864526u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5864531u,5864529u);r4=p;pc=t;goto out;}
L597c53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L597ccd;
L597c57:steps+=14;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5864539u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864544u);r4=p;}
r2=LD(u32,4,(8546932u),5864545u);
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864555u);r4=p;}
r0=LD(u32,4,(36u+r2),5864556u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5864563u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5864564u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864565u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864567u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5864570u,5864568u);r4=p;pc=t;goto out;}
L597c7a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597ccd;
L597c7e:steps+=7;
r1=LD(u32,4,(84u+r4),5864574u);
r2=LD(u32,4,(24u+r4),5864578u);
r0=LD(u32,4,(20u+r4),5864582u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5864586u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864588u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5864594u,5864589u);r4=p;pc=t;goto out;}
L597c92:steps+=12;
r2=LD(u32,4,(40u+r4),5864594u);
r0=LD(u32,4,(0u+r3),5864598u);
r1=LD(u32,4,(0u+r0),5864600u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864605u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864607u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864609u);r4=p;}
r2=LD(u32,4,(32u+r4),5864610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864615u);r4=p;}
r0=LD(u32,4,(76u+r1),5864616u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5864621u,5864619u);r4=p;pc=t;goto out;}
L597cad:steps+=12;
r1=LD(u32,4,(36u+r4),5864621u);
r2=LD(u32,4,(84u+r4),5864625u);
r0=LD(u32,4,(40u+r4),5864629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5864633u);r4=p;}
r1=LD(u32,4,(28u+r4),5864634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864638u);r4=p;}
r2=LD(u32,4,(8546932u),5864639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864645u);r4=p;}
r0=LD(u32,4,(40u+r2),5864646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5864649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864650u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5864653u,5864651u);r4=p;pc=t;goto out;}
L597ccd:steps+=11;
r2=LD(u32,4,(28u+r4),5864653u);
r3=LD(u32,4,(0u+r3),5864657u);
r0=LD(u32,4,(20u+r4),5864659u);
r1=LD(u32,4,(0u+r3),5864663u);
r1=LD(u32,4,(76u+r1),5864665u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864668u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864670u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864673u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5864674u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5864677u,5864675u);r4=p;pc=t;goto out;}
L597ce5:steps+=4;
r2=LD(u32,4,(8546932u),5864677u);
r0=LD(u32,4,(32u+r2),5864683u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864686u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5864689u,5864687u);r4=p;pc=t;goto out;}
L597cf1:steps+=7;
{u32 x=LD(u32,4,r4,5864689u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5864690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5864691u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5864694u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5864698u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5864704u:goto L597d00;
case 5864713u:goto L597d09;
case 5864718u:goto L597d0e;
case 5864733u:goto L597d1d;
default:goto out_flags;}
L597d00:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5864704u);r4=p;}
r3=LD(u32,4,(8u+r4),5864705u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L597d0e;
L597d09:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5864716u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5864717u);r4+=4;goto out;}
L597d0e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5864718u);r4=p;}
r6=LD(u32,4,(24u+r4),5864719u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864723u);r4=p;}
r7=LD(u32,4,(20u+r4),5864724u);
{u32 t=5861648u,p=r4-4;ST(u32,4,p,5864733u,5864728u);r4=p;pc=t;goto out;}
L597d1d:steps+=4;
{u32 x=LD(u32,4,r4,5864733u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5864734u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5864735u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5864736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5864752u:goto L597d30;
case 5864809u:goto L597d69;
default:goto out_flags;}
L597d30:steps+=19;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5864752u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5864753u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864754u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r1=5861744u;
ST(u32,4,(0u+r0),r1,5864765u);
r2=5864704u;
ST(u32,4,(4u+r0),r2,5864772u);
r6=5861584u;
ST(u32,4,(8u+r0),r6,5864780u);
r6=LD(u32,4,(36u+r4),5864783u);
r7=5861696u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864792u);r4=p;}
ST(u32,4,(12u+r0),r7,5864794u);
r0=LD(u32,4,(36u+r4),5864797u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5864801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864803u);r4=p;}
{u32 t=6465824u,p=r4-4;ST(u32,4,p,5864809u,5864804u);r4=p;pc=t;goto out;}
L597d69:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5864812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5864813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5864814u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5864815u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5864816u:goto L597d70;
case 5864845u:goto L597d8d;
case 5864850u:goto L597d92;
case 5864853u:goto L597d95;
case 5864858u:goto L597d9a;
case 5864864u:goto L597da0;
case 5864875u:goto L597dab;
case 5864882u:goto L597db2;
case 5864888u:goto L597db8;
case 5864891u:goto L597dbb;
case 5864906u:goto L597dca;
case 5864915u:goto L597dd3;
case 5865005u:goto L597e2d;
case 5865096u:goto L597e88;
case 5865100u:goto L597e8c;
case 5865109u:goto L597e95;
case 5865124u:goto L597ea4;
case 5865153u:goto L597ec1;
case 5865157u:goto L597ec5;
case 5865171u:goto L597ed3;
case 5865188u:goto L597ee4;
case 5865195u:goto L597eeb;
case 5865197u:goto L597eed;
case 5865205u:goto L597ef5;
case 5865209u:goto L597ef9;
case 5865229u:goto L597f0d;
case 5865238u:goto L597f16;
default:goto out_flags;}
L597d70:steps+=10;
{u32 x=r4,y=(344u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5864822u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5864823u);r4=p;}
r5=LD(u32,4,(356u+r4),5864824u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5864831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5864832u);r4=p;}
r7=16u;
{u32 x=LD(u32,4,(24u+r0),5864838u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(cf)goto L597d92;
L597d8d:steps+=2;
r0=LD(u32,4,(4u+r0),5864845u);
goto L597d95;
L597d92:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L597d95:steps+=1;
{u32 t=5861488u,p=r4-4;ST(u32,4,p,5864858u,5864853u);r4=p;pc=t;goto out;}
L597d9a:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597dbb;
L597da0:steps+=4;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5864868u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5864869u);r4=p;}
{u32 t=5864752u,p=r4-4;ST(u32,4,p,5864875u,5864870u);r4=p;pc=t;goto out;}
L597dab:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L597dca;
L597db2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5864882u);r4=p;}
{u32 t=5861584u,p=r4-4;ST(u32,4,p,5864888u,5864883u);r4=p;pc=t;goto out;}
L597db8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L597dbb:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5864893u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5864894u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5864895u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5864896u);r4+=4;r3=x;}
{u32 x=r4,y=(344u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5864903u);r4+=8;goto out;}
L597dca:steps+=2;
r1=(64u+r4);
{u32 t=6470992u,p=r4-4;ST(u32,4,p,5864915u,5864910u);r4=p;pc=t;goto out;}
L597dd3:steps+=26;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5864917u);
ST(u32,4,(36u+r4),r1,5864921u);
ST(u32,4,(28u+r4),r1,5864925u);
ST(u32,4,(32u+r4),r1,5864929u);
ST(u16,2,(24u+r4),1u,5864933u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(4u+r0),5864940u)))<<0)&65535u);
ST(u16,2,(26u+r4),((r1>>0)&65535u),5864944u);
r6=LD(u32,4,(8u+r0),5864949u);
r0=((r1>>0)&65535u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u16,2,(38u+r4),((r7>>0)&65535u),5864967u);
r7=((r0>>0)&65535u);
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(64u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5864984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5864986u);r4=p;}
ST(u32,4,(36u+r4),r6,5864987u);
ST(u16,2,(44u+r4),((r0>>0)&65535u),5864991u);
ST(u32,4,(40u+r4),r1,5864996u);
{u32 t=6466592u,p=r4-4;ST(u32,4,p,5865005u,5865000u);r4=p;pc=t;goto out;}
L597e2d:steps+=25;
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,5865015u);
ST(u32,4,(44u+r4),r0,5865019u);
ST(u32,4,(48u+r4),r0,5865023u);
ST(u32,4,(56u+r4),r0,5865027u);
ST(u32,4,(52u+r4),r0,5865031u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865035u);r4=p;}
r0=(28u+r4);
ST(u32,4,(60u+r4),r0,5865041u);
ST(u32,4,(8200u+r3+(r5<<2)),r6,5865045u);
r0=LD(u32,4,(12436u+r3),5865052u);
r7=(4u+r3+(r5<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5865062u);r4=p;}
r2=(48u+r4);
ST(u32,4,(48u+r4),20u,5865067u);
ST(u32,4,(52u+r4),33002u,5865075u);
ST(u32,4,(56u+r4),r6,5865083u);
r1=LD(u32,4,(0u+r0),5865087u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5865089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5865090u);r4=p;}
r0=LD(u32,4,(12u+r1),5865091u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5865096u,5865094u);r4=p;pc=t;goto out;}
L597e88:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597ea4;
L597e8c:steps+=2;
r7=(64u+r4);
{u32 t=6465568u,p=r4-4;ST(u32,4,p,5865109u,5865104u);r4=p;pc=t;goto out;}
L597e95:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5865111u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5865112u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5865113u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5865114u);r4+=4;r3=x;}
{u32 x=r4,y=(344u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5865121u);r4+=8;goto out;}
L597ea4:steps+=14;
r0=LD(u32,4,(0u+r7),5865124u);
r1=LD(u32,4,(0u+r0),5865126u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865128u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865130u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865132u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5865138u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5865143u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5865144u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5865147u);r4=p;}
r0=LD(u32,4,(44u+r1),5865148u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5865153u,5865151u);r4=p;pc=t;goto out;}
L597ec1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5865100u;goto out_flags;}goto L597e8c;}
L597ec5:steps+=5;
r0=LD(u32,4,(20u+r4),5865157u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(16u+r4),5865163u);
r6=r0;
if(((sf^of)|zf))goto L597ef9;
L597ed3:steps+=7;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5865175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5865176u);r4=p;}
r2=(72u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5865181u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5865182u);r4=p;}
{u32 t=6471072u,p=r4-4;ST(u32,4,p,5865188u,5865183u);r4=p;pc=t;goto out;}
L597ee4:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L597ef5;
L597eeb:steps+=1;
if((sf^of))goto L597ef5;
L597eed:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5865171u;goto out_flags;}goto L597ed3;}
L597ef5:steps+=1;
r0=LD(u32,4,(20u+r4),5865205u);
L597ef9:steps+=10;
r7=LD(u32,4,(0u+r7),5865209u);
r2=LD(u32,4,(16u+r4),5865211u);
r1=LD(u32,4,(0u+r7),5865215u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865217u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5865221u);r4=p;}
r0=LD(u32,4,(76u+r1),5865222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5865225u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5865226u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5865229u,5865227u);r4=p;pc=t;goto out;}
L597f0d:steps+=2;
r7=(64u+r4);
{u32 t=6465568u,p=r4-4;ST(u32,4,p,5865238u,5865233u);r4=p;pc=t;goto out;}
L597f16:steps+=9;
{u32 x=LD(u32,4,r4,5865238u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5865243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5865244u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5865248u);r4+=4;r3=x;}
{u32 x=r4,y=(344u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5865255u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f597f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5865264u:goto L597f30;
case 5865296u:goto L597f50;
case 5865301u:goto L597f55;
case 5865304u:goto L597f58;
case 5865309u:goto L597f5d;
case 5865319u:goto L597f67;
case 5865339u:goto L597f7b;
case 5865366u:goto L597f96;
case 5865381u:goto L597fa5;
case 5865440u:goto L597fe0;
case 5865499u:goto L59801b;
case 5865558u:goto L598056;
case 5865620u:goto L598094;
case 5865678u:goto L5980ce;
case 5865692u:goto L5980dc;
case 5865701u:goto L5980e5;
case 5865708u:goto L5980ec;
case 5865718u:goto L5980f6;
case 5865889u:goto L5981a1;
case 5865893u:goto L5981a5;
case 5865899u:goto L5981ab;
case 5865902u:goto L5981ae;
case 5865919u:goto L5981bf;
case 5865925u:goto L5981c5;
case 5865955u:goto L5981e3;
case 5865959u:goto L5981e7;
case 5865969u:goto L5981f1;
case 5865985u:goto L598201;
case 5865995u:goto L59820b;
case 5866009u:goto L598219;
case 5866025u:goto L598229;
case 5866032u:goto L598230;
case 5866067u:goto L598253;
case 5866081u:goto L598261;
case 5866089u:goto L598269;
case 5866105u:goto L598279;
case 5866113u:goto L598281;
case 5866128u:goto L598290;
case 5866136u:goto L598298;
case 5866148u:goto L5982a4;
case 5866156u:goto L5982ac;
case 5866168u:goto L5982b8;
case 5866176u:goto L5982c0;
case 5866188u:goto L5982cc;
case 5866196u:goto L5982d4;
case 5866208u:goto L5982e0;
case 5866216u:goto L5982e8;
case 5866228u:goto L5982f4;
case 5866233u:goto L5982f9;
case 5866257u:goto L598311;
case 5866259u:goto L598313;
case 5866275u:goto L598323;
case 5866278u:goto L598326;
case 5866284u:goto L59832c;
case 5866312u:goto L598348;
case 5866320u:goto L598350;
case 5866346u:goto L59836a;
default:goto out_flags;}
L597f30:steps+=12;
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5865267u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5865274u);
r0=LD(u32,4,(100u+r4),5865278u);
{u32 x=LD(u32,4,(24u+r0),5865282u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5865286u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5865287u);r4=p;}
r5=LD(u32,4,(100u+r4),5865288u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5865292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5865293u);r4=p;}
if(cf)goto L597f55;
L597f50:steps+=2;
r0=LD(u32,4,(4u+r0),5865296u);
goto L597f58;
L597f55:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L597f58:steps+=1;
{u32 t=5861488u,p=r4-4;ST(u32,4,p,5865309u,5865304u);r4=p;pc=t;goto out;}
L597f5d:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5981ae;
L597f67:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5865319u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5865320u);r4=p;}
r0=(100u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5865326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5865328u);r4=p;}
ST(u8,1,(112u+r4),0u,5865329u);
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5865339u,5865334u);r4=p;pc=t;goto out;}
L597f7b:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=8120000u;
r6=(92u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5865358u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5865358u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L5981ae;
L597f96:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5865366u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5865367u);r4=p;}
r0=(40u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5865373u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5865375u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5865381u,5865376u);r4=p;pc=t;goto out;}
L597fa5:steps+=20;
r0=LD(u32,4,(48u+r4),5865381u);
r1=r0;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5865411u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5865414u);r4=p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(48u+r4);
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5865428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5865430u);r4=p;}
ST(u32,4,(64u+r4),r1,5865431u);
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5865440u,5865435u);r4=p;pc=t;goto out;}
L597fe0:steps+=20;
r0=LD(u32,4,(56u+r4),5865440u);
r1=r0;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5865470u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5865473u);r4=p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(80u+r4);
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5865487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5865489u);r4=p;}
ST(u32,4,(72u+r4),r1,5865490u);
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5865499u,5865494u);r4=p;pc=t;goto out;}
L59801b:steps+=20;
r0=LD(u32,4,(88u+r4),5865499u);
r1=r0;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5865529u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5865532u);r4=p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(84u+r4);
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5865546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5865548u);r4=p;}
ST(u32,4,(104u+r4),r1,5865549u);
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5865558u,5865553u);r4=p;pc=t;goto out;}
L598056:steps+=21;
r0=LD(u32,4,(92u+r4),5865558u);
r1=r0;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5865601u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5865605u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5865606u);r4=p;}
r0=(44u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5865612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5865614u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5865620u,5865615u);r4=p;pc=t;goto out;}
L598094:steps+=18;
r0=LD(u32,4,(52u+r4),5865620u);
r7=LD(u32,4,(48u+r4),5865624u);
r1=r0;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r1,5865669u);
{u32 t=5861648u,p=r4-4;ST(u32,4,p,5865678u,5865673u);r4=p;pc=t;goto out;}
L5980ce:steps+=4;
r0=LD(u32,4,(40u+r4),5865678u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(23u+r4),0u,5865685u);
if(zf)goto L5980ec;
L5980dc:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5981ae;
L5980e5:steps+=2;
r1=8u;
goto L5980f6;
L5980ec:steps+=2;
r1=16u;
ST(u8,1,(23u+r4),1u,5865713u);
L5980f6:steps+=45;
r0=LD(u32,4,(112u+r4),5865718u);
r2=LD(u32,4,(36u+r4),5865722u);
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),5865728u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=LD(u32,4,(28u+r4),5865733u);
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(8200u+r5+(r0<<2)),r6,5865740u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5865749u);
ST(u32,4,(60u+r4),r0,5865753u);
ST(u32,4,(52u+r4),r0,5865757u);
ST(u32,4,(56u+r4),r0,5865761u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u16,2,(50u+r4),((r2>>0)&65535u),5865773u);
r2=((r0>>0)&65535u);
ST(u16,2,(60u+r4),((r0>>0)&65535u),5865781u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5865791u);
ST(u32,4,(76u+r4),r0,5865795u);
ST(u32,4,(80u+r4),r0,5865799u);
ST(u32,4,(88u+r4),r0,5865803u);
ST(u32,4,(84u+r4),r0,5865807u);
ST(u16,2,(62u+r4),((r1>>0)&65535u),5865811u);
r1=LD(u32,4,(112u+r4),5865816u);
r0=(48u+r4);
ST(u32,4,(88u+r4),r0,5865824u);
r0=LD(u32,4,(12436u+r5),5865828u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865834u);r4=p;}
r5=(4u+r5+(r1<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5865840u);r4=p;}
ST(u32,4,(64u+r4),r2,5865841u);
r1=(80u+r4);
ST(u16,2,(56u+r4),1u,5865849u);
ST(u32,4,(60u+r4),r7,5865856u);
ST(u32,4,(80u+r4),20u,5865860u);
ST(u32,4,(84u+r4),33002u,5865868u);
ST(u32,4,(88u+r4),r6,5865876u);
r2=LD(u32,4,(0u+r0),5865880u);
r2=LD(u32,4,(12u+r2),5865882u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5865885u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5865886u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5865889u,5865887u);r4=p;pc=t;goto out;}
L5981a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5981c5;
L5981a5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5865893u);r4=p;}
{u32 t=5861584u,p=r4-4;ST(u32,4,p,5865899u,5865894u);r4=p;pc=t;goto out;}
L5981ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5981ae:steps+=8;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5865904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5865905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5865906u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5865907u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r4),5865908u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5865919u,5865914u);r4=p;pc=t;goto out;}
L5981bf:steps+=2;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5865922u);r4+=16;goto out;}
L5981c5:steps+=14;
r0=LD(u32,4,(0u+r5),5865925u);
r1=LD(u32,4,(0u+r0),5865928u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865930u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865932u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865934u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5865940u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5865945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5865946u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5865947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5865949u);r4=p;}
r0=LD(u32,4,(44u+r1),5865950u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5865955u,5865953u);r4=p;pc=t;goto out;}
L5981e3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5865893u;goto out_flags;}goto L5981a5;}
L5981e7:steps+=3;
r1=LD(u32,4,(24u+r4),5865959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5865963u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5865969u,5865964u);r4=p;pc=t;goto out;}
L5981f1:steps+=7;
r2=LD(u32,4,(28u+r4),5865969u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5865973u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5865974u);r4=p;}
r7=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5865977u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5865979u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5865985u,5865980u);r4=p;pc=t;goto out;}
L598201:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5865985u);r4=p;}
ST(u32,4,(92u+r4),r0,5865986u);
{u32 t=5861584u,p=r4-4;ST(u32,4,p,5865995u,5865990u);r4=p;pc=t;goto out;}
L59820b:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(23u+r4),5865998u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L598313;
L598219:steps+=4;
r3=LD(u32,4,(44u+r4),5866009u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),5866015u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L598326;
L598229:steps+=1;
r4=(0u+r4);
L598230:steps+=9;
r1=LD(u8,1,(0u+r2+(r7<<0)),5866032u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=r1,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(239u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967295u+r0+(r0<<0));
r6=r0;
if(((sf^of)|zf))goto L598261;
L598253:steps+=4;
r0=255u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5982f9;
L598261:steps+=2;
{u32 x=r1,y=(223u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L598279;
L598269:steps+=5;
r0=247u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5982f9;
L598279:steps+=2;
{u32 x=r1,y=(207u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L598290;
L598281:steps+=6;
r0=235u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5982f9;
L598290:steps+=2;
{u32 x=r1,y=(191u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5982a4;
L598298:steps+=4;
r0=221u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L5982f9;
L5982a4:steps+=2;
{u32 x=r1,y=(175u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5982b8;
L5982ac:steps+=4;
r0=206u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L5982f9;
L5982b8:steps+=2;
{u32 x=r1,y=(159u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5982cc;
L5982c0:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=12192u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5982f9;
L5982cc:steps+=2;
{u32 x=r1,y=(143u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5982e0;
L5982d4:steps+=4;
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=22368u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5982f9;
L5982e0:steps+=2;
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5982f4;
L5982e8:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=40672u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5982f9;
L5982f4:steps+=1;
r0=255u;
L5982f9:steps+=7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3+(r2<<1)),((r0>>0)&65535u),5866240u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5866247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5866032u;goto out_flags;}goto L598230;}
L598311:steps+=1;
goto L598326;
L598313:steps+=6;
r1=LD(u32,4,(24u+r4),5866259u);
r2=LD(u32,4,(44u+r4),5866263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5866267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5866268u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5866269u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5866275u,5866270u);r4=p;pc=t;goto out;}
L598323:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L598326:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5866278u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5866284u,5866279u);r4=p;pc=t;goto out;}
L59832c:steps+=12;
r2=LD(u32,4,(68u+r4),5866284u);
r0=LD(u32,4,(0u+r5),5866288u);
r1=LD(u32,4,(0u+r0),5866291u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5866296u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5866298u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5866300u);r4=p;}
r2=LD(u32,4,(56u+r4),5866301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5866305u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5866306u);r4=p;}
r0=LD(u32,4,(76u+r1),5866307u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5866312u,5866310u);r4=p;pc=t;goto out;}
L598348:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5865902u;goto out_flags;}goto L5981ae;}
L598350:steps+=10;
r1=LD(u32,4,(68u+r4),5866320u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),5866324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(100u+r4),5866328u);
{u32 x=LD(u32,4,r4,5866332u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5866333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5866334u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5866338u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5866346u,5866341u);r4=p;pc=t;goto out;}
L59836a:steps+=2;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5866349u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
