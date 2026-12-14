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
u32 a2_f6786b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6784688u:goto L6786b0;
case 6784701u:goto L6786bd;
case 6784705u:goto L6786c1;
case 6784710u:goto L6786c6;
case 6784724u:goto L6786d4;
case 6784731u:goto L6786db;
case 6784758u:goto L6786f6;
case 6784771u:goto L678703;
case 6784781u:goto L67870d;
case 6784797u:goto L67871d;
case 6784800u:goto L678720;
case 6784813u:goto L67872d;
case 6784817u:goto L678731;
case 6784822u:goto L678736;
case 6784826u:goto L67873a;
case 6784830u:goto L67873e;
case 6784835u:goto L678743;
case 6784849u:goto L678751;
case 6784866u:goto L678762;
case 6784873u:goto L678769;
case 6784880u:goto L678770;
case 6784903u:goto L678787;
case 6784924u:goto L67879c;
default:goto out_flags;}
L6786b0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784688u);r4=p;}
r6=LD(u32,4,(8u+r4),6784689u);
r0=LD(u32,4,(12u+r6),6784693u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6784696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6786c6;
L6786bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6786c6;
L6786c1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6784705u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6786d4;
L6786c6:steps+=5;
r0=LD(u32,4,(7244584u),6784710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784715u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6784716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784718u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6784724u,6784719u);r4=p;pc=t;goto out;}
L6786d4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6784724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784725u);r4=p;}
{u32 t=6661472u,p=r4-4;ST(u32,4,p,6784731u,6784726u);r4=p;pc=t;goto out;}
L6786db:steps+=9;
r7=r0;
r0=LD(u32,4,(8u+r6),6784733u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(12u+r6),6784738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L678751;
L6786f6:steps+=4;
r2=LD(u32,4,(24u+r6),6784758u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67870d;
L678703:steps+=2;
r0=40u;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6784781u,6784776u);r4=p;pc=t;goto out;}
L67870d:steps+=5;
r0=LD(u32,4,(8u+r6),6784781u);
r1=LD(u32,4,(20u+r6),6784784u);
{u32 x=r0,y=(640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r1),6784792u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L678720;
L67871d:steps+=1;
ST(u32,4,(4u+r1),r0,6784797u);
L678720:steps+=5;
r2=LD(u32,4,(12u+r6),6784800u);
r1=LD(u32,4,(8u+r6),6784803u);
r0=(16u+r2);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L678762;
L67872d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678762;
L678731:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6784817u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L678762;
L678736:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L678743;
L67873a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678743;
L67873e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6784830u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678762;
L678743:steps+=5;
r0=LD(u32,4,(7244588u),6784835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6784840u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6784841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784843u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6784849u,6784844u);r4=p;pc=t;goto out;}
L678751:steps+=4;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6784849u);r4=p;}
{u32 x=7422608u,p=r4-4;ST(u32,4,p,x,6784854u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6784866u,6784861u);r4=p;pc=t;goto out;}
L678762:steps+=3;
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L678787;
L678769:steps+=2;
r0=16u;
r7=r7;
L678770:steps+=7;
r1=LD(u32,4,(8u+r6),6784880u);
ST(u32,4,(0u+r1),0u,6784883u);
{u32 x=LD(u32,4,(8u+r6),6784889u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6784889u);}
r2=LD(u32,4,(12u+r6),6784892u);
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r6),6784898u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6784880u;goto out_flags;}goto L678770;}
L678787:steps+=8;
r0=LD(u32,4,(12u+r6),6784903u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6784909u);r4=p;}
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6784913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784915u);r4=p;}
ST(u32,4,(8u+r6),r0,6784916u);
{u32 t=6782928u,p=r4-4;ST(u32,4,p,6784924u,6784919u);r4=p;pc=t;goto out;}
L67879c:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6784927u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6784930u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6784931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6787b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6784944u:goto L6787b0;
case 6784995u:goto L6787e3;
case 6785005u:goto L6787ed;
case 6785010u:goto L6787f2;
case 6785017u:goto L6787f9;
case 6785032u:goto L678808;
case 6785037u:goto L67880d;
case 6785049u:goto L678819;
case 6785052u:goto L67881c;
case 6785057u:goto L678821;
case 6785064u:goto L678828;
case 6785068u:goto L67882c;
case 6785073u:goto L678831;
default:goto out_flags;}
L6787b0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6784944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6784950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6784951u);r4=p;}
r3=LD(u32,4,(8u+r5),6784952u);
r0=LD(u32,4,(12u+r3),6784955u);
r1=LD(u32,4,(8u+r3),6784958u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6784963u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6784973u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r4),0u,6784978u);
{u32 x=LD(u32,4,(0u+r6),6784986u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(12u+r4);
if(!zf)goto L67880d;
L6787e3:steps+=3;
r2=LD(u32,4,(8u+r6),6784995u);
r1=r7;
{u32 t=6762208u,p=r4-4;ST(u32,4,p,6785005u,6785000u);r4=p;pc=t;goto out;}
L6787ed:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6785005u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67882c;
L6787f2:steps+=2;
{u32 x=LD(u8,1,(12u+r4),6785010u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67881c;
L6787f9:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6785017u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785020u);r4=p;}
r0=(24u+r4);
r1=r3;
{u32 t=6792048u,p=r4-4;ST(u32,4,p,6785032u,6785027u);r4=p;pc=t;goto out;}
L678808:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67881c;
L67880d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785037u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6785038u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785040u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785041u);r4=p;}
r0=r3;
{u32 t=6792256u,p=r4-4;ST(u32,4,p,6785049u,6785044u);r4=p;pc=t;goto out;}
L678819:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67881c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6785052u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67882c;
L678821:steps+=2;
{u32 x=LD(u8,1,(12u+r4),6785057u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67882c;
L678828:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L678831;
L67882c:steps+=1;
r6=1u;
L678831:steps+=14;
r0=LD(u32,4,(8u+r3),6785073u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6785083u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),1u,6785084u);
{u32 x=LD(u32,4,r4,6785090u);r4+=4;r6=x;}
ST(u32,4,(8u+r0),r1,6785091u);
{u32 x=LD(u32,4,(8u+r3),6785094u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6785094u);}
r0=1u;
{u32 x=LD(u32,4,r4,6785103u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6785106u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6785107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f678860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785120u:goto L678860;
case 6785152u:goto L678880;
case 6785165u:goto L67888d;
case 6785186u:goto L6788a2;
case 6785191u:goto L6788a7;
case 6785198u:goto L6788ae;
case 6785202u:goto L6788b2;
case 6785207u:goto L6788b7;
default:goto out_flags;}
L678860:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6785120u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785121u);r4=p;}
r6=LD(u32,4,(12u+r4),6785122u);
r1=LD(u32,4,(12u+r6),6785126u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785129u);r4=p;}
r7=LD(u32,4,(8u+r6),6785130u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6785139u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),0u,6785142u);
if(zf)goto L67888d;
L678880:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,6785152u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6785157u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785159u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6785165u,6785160u);r4=p;pc=t;goto out;}
L67888d:steps+=7;
r2=LD(u32,4,(8u+r0),6785165u);
r0=(16u+r1);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(8u+r4);
{u32 t=6762208u,p=r4-4;ST(u32,4,p,6785186u,6785181u);r4=p;pc=t;goto out;}
L6788a2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6785186u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6788b2;
L6788a7:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6785191u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6788b2;
L6788ae:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6788b7;
L6788b2:steps+=1;
r1=1u;
L6788b7:steps+=12;
r0=LD(u32,4,(8u+r6),6785207u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,6785217u);
{u32 x=LD(u32,4,r4,6785223u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r2,6785224u);
{u32 x=LD(u32,4,(8u+r6),6785227u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6785227u);}
r0=1u;
{u32 x=LD(u32,4,r4,6785236u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6785237u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6785238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6788e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785248u:goto L6788e0;
case 6785269u:goto L6788f5;
default:goto out_flags;}
L6788e0:steps+=5;
r1=LD(u32,4,(4u+r4),6785248u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6785252u);r4=p;}
{u32 x=7244680u,p=r4-4;ST(u32,4,p,x,6785254u);r4=p;}
r0=7354392u;
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6785269u,6785264u);r4=p;pc=t;goto out;}
L6788f5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,6785277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f678900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785280u:goto L678900;
case 6785305u:goto L678919;
case 6785312u:goto L678920;
case 6785319u:goto L678927;
case 6785334u:goto L678936;
case 6785342u:goto L67893e;
case 6785362u:goto L678952;
case 6785364u:goto L678954;
case 6785372u:goto L67895c;
case 6785381u:goto L678965;
case 6785392u:goto L678970;
case 6785395u:goto L678973;
case 6785403u:goto L67897b;
case 6785409u:goto L678981;
case 6785424u:goto L678990;
case 6785439u:goto L67899f;
case 6785454u:goto L6789ae;
case 6785467u:goto L6789bb;
default:goto out_flags;}
L678900:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785280u);r4=p;}
r6=LD(u32,4,(12u+r4),6785281u);
r0=LD(u8,1,(4u+r6),6785285u);
{u32 x=LD(u8,1,(5u+r6),6785289u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6785289u);}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6789bb;
L678919:steps+=1;
r4=(0u+r4);
L678920:steps+=1;
{pc=LD(u32,4,(6785472u+(r0<<2)),6785312u);if(steps>=X->end)goto out_flags;goto dispatch;}
L678927:steps+=4;
r0=LD(u32,4,(8u+r6),6785319u);
{u32 x=LD(u8,1,(5u+r6),6785322u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6785322u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6789bb;
L678936:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),6785334u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6789bb;
L67893e:steps+=7;
{u32 x=((r1>>0)&255u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r6=r0;
ST(u8,1,(5u+r0),((r1>>0)&255u),6785347u);
r0=LD(u8,1,(4u+r0),6785350u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6785312u;goto out_flags;}goto L678920;}
L678952:steps+=2;
{u32 x=LD(u32,4,r4,6785362u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785363u);r4+=4;goto out;}
L678954:steps+=3;
r0=LD(u32,4,(8u+r6),6785364u);
{u32 x=LD(u32,4,(0u+r0),6785367u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L678973;
L67895c:steps+=3;
r0=LD(u32,4,(8u+r0),6785372u);
{u32 x=LD(u8,1,(5u+r0),6785375u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678973;
L678965:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785381u);r4=p;}
r0=LD(u32,4,(12u+r4),6785382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785386u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6785392u,6785387u);r4=p;pc=t;goto out;}
L678970:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678973:steps+=3;
r1=(16u+r6);
{u32 x=LD(u32,4,(8u+r6),6785398u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6789bb;
L67897b:steps+=3;
{u32 x=LD(u8,1,(5u+r6),6785403u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6785403u);}
{u32 x=LD(u32,4,r4,6785407u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785408u);r4+=4;goto out;}
L678981:steps+=6;
r0=LD(u32,4,(8u+r4),6785409u);
r2=LD(u32,4,(32u+r0),6785413u);
ST(u32,4,(8u+r6),r2,6785416u);
ST(u32,4,(32u+r0),r6,6785419u);
{u32 x=LD(u32,4,r4,6785422u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785423u);r4+=4;goto out;}
L678990:steps+=6;
r0=LD(u32,4,(8u+r4),6785424u);
r1=LD(u32,4,(32u+r0),6785428u);
ST(u32,4,(28u+r6),r1,6785431u);
ST(u32,4,(32u+r0),r6,6785434u);
{u32 x=LD(u32,4,r4,6785437u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785438u);r4+=4;goto out;}
L67899f:steps+=6;
r0=LD(u32,4,(8u+r4),6785439u);
r2=LD(u32,4,(32u+r0),6785443u);
ST(u32,4,(84u+r6),r2,6785446u);
ST(u32,4,(32u+r0),r6,6785449u);
{u32 x=LD(u32,4,r4,6785452u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785453u);r4+=4;goto out;}
L6789ae:steps+=4;
r0=LD(u32,4,(8u+r4),6785454u);
r1=LD(u32,4,(32u+r0),6785458u);
ST(u32,4,(72u+r6),r1,6785461u);
ST(u32,4,(32u+r0),r6,6785464u);
L6789bb:steps+=2;
{u32 x=LD(u32,4,r4,6785467u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6785468u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6789e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785504u:goto L6789e0;
case 6785534u:goto L6789fe;
case 6785536u:goto L678a00;
case 6785543u:goto L678a07;
case 6785550u:goto L678a0e;
case 6785554u:goto L678a12;
case 6785558u:goto L678a16;
case 6785565u:goto L678a1d;
case 6785571u:goto L678a23;
case 6785590u:goto L678a36;
case 6785598u:goto L678a3e;
case 6785602u:goto L678a42;
case 6785610u:goto L678a4a;
case 6785640u:goto L678a68;
case 6785644u:goto L678a6c;
case 6785653u:goto L678a75;
case 6785656u:goto L678a78;
case 6785662u:goto L678a7e;
case 6785667u:goto L678a83;
default:goto out_flags;}
L6789e0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6785504u);r4=p;}
r0=LD(u32,4,(8u+r4),6785505u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6785509u);r4=p;}
r5=LD(u32,4,(16u+r0),6785510u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785513u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785514u);r4=p;}
r7=LD(u32,4,(104u+r5),6785515u);
r6=LD(u32,4,(0u+r7),6785518u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6785524u);
if(zf)goto L678a83;
L6789fe:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6785534u);r4=p;}

L678a00:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),6785536u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678a0e;
L678a07:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6785543u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678a12;
L678a0e:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678a16;
L678a12:steps+=2;
r7=r6;
goto L678a78;
L678a16:steps+=3;
r3=LD(u32,4,(8u+r6),6785558u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678a42;
L678a1d:steps+=2;
{u32 x=LD(u8,1,(6u+r3),6785565u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678a42;
L678a23:steps+=5;
r1=LD(u32,4,(24u+r4),6785571u);
r2=LD(u32,4,(16u+r1),6785575u);
r0=LD(u32,4,(188u+r2),6785578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785584u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6785590u,6785585u);r4=p;pc=t;goto out;}
L678a36:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6785593u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678a4a;
L678a3e:steps+=1;
{u32 x=LD(u8,1,(6u+r3),6785598u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,6785598u);}
L678a42:steps+=3;
{u32 x=LD(u8,1,(5u+r6),6785602u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6785602u);}
r7=r6;
goto L678a78;
L678a4a:steps+=10;
r0=LD(u32,4,(12u+r6),6785610u);
r1=LD(u32,4,(16u+r4),6785613u);
{u32 x=LD(u8,1,(5u+r6),6785617u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6785617u);}
r2=(16u+r1+(r0<<0));
r0=LD(u32,4,(0u+r6),6785625u);
ST(u32,4,(0u+r7),r0,6785627u);
r0=LD(u32,4,(44u+r5),6785629u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6785634u);
if(!zf)goto L678a6c;
L678a68:steps+=2;
ST(u32,4,(0u+r6),r6,6785640u);
goto L678a75;
L678a6c:steps+=4;
r1=LD(u32,4,(0u+r0),6785644u);
ST(u32,4,(0u+r6),r1,6785646u);
r2=LD(u32,4,(44u+r5),6785648u);
ST(u32,4,(0u+r2),r6,6785651u);
L678a75:steps+=1;
ST(u32,4,(44u+r5),r6,6785653u);
L678a78:steps+=3;
r6=LD(u32,4,(0u+r7),6785656u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6785536u;goto out_flags;}goto L678a00;}
L678a7e:steps+=2;
r0=LD(u32,4,(16u+r4),6785662u);
{u32 x=LD(u32,4,r4,6785666u);r4+=4;r3=x;}
L678a83:steps+=5;
{u32 x=LD(u32,4,r4,6785667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6785668u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6785669u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6785670u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6785671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f678a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6785680u:goto L678a90;
case 6785706u:goto L678aaa;
case 6785712u:goto L678ab0;
case 6785723u:goto L678abb;
case 6785726u:goto L678abe;
case 6785737u:goto L678ac9;
case 6785743u:goto L678acf;
case 6785759u:goto L678adf;
case 6785766u:goto L678ae6;
case 6785772u:goto L678aec;
case 6785774u:goto L678aee;
case 6785778u:goto L678af2;
case 6785783u:goto L678af7;
case 6785797u:goto L678b05;
case 6785823u:goto L678b1f;
case 6785840u:goto L678b30;
case 6785844u:goto L678b34;
case 6785880u:goto L678b58;
case 6785884u:goto L678b5c;
case 6785888u:goto L678b60;
case 6785899u:goto L678b6b;
case 6785903u:goto L678b6f;
case 6785910u:goto L678b76;
case 6785920u:goto L678b80;
case 6785936u:goto L678b90;
case 6785945u:goto L678b99;
case 6785956u:goto L678ba4;
case 6785959u:goto L678ba7;
case 6785963u:goto L678bab;
case 6785977u:goto L678bb9;
case 6785986u:goto L678bc2;
case 6786003u:goto L678bd3;
case 6786009u:goto L678bd9;
case 6786014u:goto L678bde;
case 6786022u:goto L678be6;
case 6786029u:goto L678bed;
case 6786034u:goto L678bf2;
case 6786043u:goto L678bfb;
case 6786054u:goto L678c06;
case 6786057u:goto L678c09;
case 6786064u:goto L678c10;
case 6786070u:goto L678c16;
case 6786079u:goto L678c1f;
case 6786090u:goto L678c2a;
case 6786093u:goto L678c2d;
case 6786097u:goto L678c31;
case 6786108u:goto L678c3c;
case 6786119u:goto L678c47;
default:goto out_flags;}
L678a90:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6785680u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6785681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6785682u);r4=p;}
r5=LD(u32,4,(20u+r4),6785683u);
r0=LD(u32,4,(12u+r5),6785687u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6785690u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6785695u);r4=p;}
ST(u32,4,(28u+r4),r6,6785696u);
ST(u32,4,(16u+r4),r6,6785700u);
if(zf)goto L678abe;
L678aaa:steps+=2;
{u32 x=LD(u8,1,(5u+r0),6785706u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678abe;
L678ab0:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785712u);r4=p;}
r0=LD(u32,4,(28u+r4),6785713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785717u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6785723u,6785718u);r4=p;pc=t;goto out;}
L678abb:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678abe:steps+=3;
r3=LD(u32,4,(12u+r5),6785726u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678b6f;
L678ac9:steps+=2;
{u32 x=LD(u8,1,(6u+r3),6785737u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678aee;
L678acf:steps+=4;
r1=LD(u32,4,(24u+r4),6785743u);
r0=LD(u32,4,(192u+r1),6785747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785753u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6785759u,6785754u);r4=p;pc=t;goto out;}
L678adf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6785762u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678aec;
L678ae6:steps+=2;
{u32 x=LD(u8,1,(6u+r3),6785766u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,6785766u);}
goto L678aee;
L678aec:steps+=1;
r6=r0;
L678aee:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678b6f;
L678af2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6785778u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678b6f;
L678af7:steps+=5;
r2=LD(u32,4,(8u+r6),6785783u);
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=107u,p=r4-4;ST(u32,4,p,x,6785789u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6785791u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6785797u,6785792u);r4=p;pc=t;goto out;}
L678b05:steps+=10;
r3=r0;
r0=LD(u32,4,(8u+r6),6785799u);
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=118u,p=r4-4;ST(u32,4,p,x,6785809u);r4=p;}
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785813u);r4=p;}
ST(u32,4,(44u+r4),r3,6785814u);
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6785823u,6785818u);r4=p;pc=t;goto out;}
L678b1f:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6785834u);
if(!zf)goto L678b34;
L678b30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678b58;
L678b34:steps+=14;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r5),6785844u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(231u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r5),((r1>>0)&255u),6785864u);
r1=LD(u32,4,(24u+r4),6785867u);
r2=LD(u32,4,(40u+r1),6785871u);
ST(u32,4,(28u+r5),r2,6785874u);
ST(u32,4,(40u+r1),r5,6785877u);
L678b58:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678b6b;
L678b5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678b6f;
L678b60:steps+=7;
{u32 x=LD(u32,4,r4,6785888u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6785889u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6785890u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6785896u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6785897u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6785898u);r4+=4;goto out;}
L678b6b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678bab;
L678b6f:steps+=3;
r7=LD(u32,4,(32u+r5),6785903u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678bab;
L678b76:steps+=3;
r6=r7;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
goto L678b80;
L678b80:steps+=6;
r0=LD(u32,4,(16u+r5),6785920u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r0),6785931u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L678ba7;
L678b90:steps+=3;
r0=LD(u32,4,(8u+r0),6785936u);
{u32 x=LD(u8,1,(5u+r0),6785939u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678ba7;
L678b99:steps+=4;
r1=LD(u32,4,(24u+r4),6785945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6785949u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6785950u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6785956u,6785951u);r4=p;pc=t;goto out;}
L678ba4:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678ba7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6785920u;goto out_flags;}goto L678b80;}
L678bab:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6785963u)))<<0)&255u);
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678c31;
L678bb9:steps+=4;
r3=(0u+r7+(r7<<2));
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L678bc2:steps+=6;
r6=LD(u32,4,(20u+r5),6785986u);
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r6),6785997u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678be6;
L678bd3:steps+=2;
{u32 x=LD(u8,1,(32u+r6),6786003u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678be6;
L678bd9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6786009u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L678c2d;
L678bde:steps+=2;
ST(u32,4,(0u+r6),12u,6786014u);
goto L678c2d;
L678be6:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6786022u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678c09;
L678bed:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6786029u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L678c09;
L678bf2:steps+=3;
r0=LD(u32,4,(8u+r6),6786034u);
{u32 x=LD(u8,1,(5u+r0),6786037u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678c09;
L678bfb:steps+=4;
r2=LD(u32,4,(24u+r4),6786043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786047u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6786048u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6786054u,6786049u);r4=p;pc=t;goto out;}
L678c06:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678c09:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6786057u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L678c2d;
L678c10:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6786064u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L678c2d;
L678c16:steps+=3;
r6=LD(u32,4,(24u+r6),6786070u);
{u32 x=LD(u8,1,(5u+r6),6786073u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678c2d;
L678c1f:steps+=4;
r0=LD(u32,4,(24u+r4),6786079u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6786083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786084u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6786090u,6786085u);r4=p;pc=t;goto out;}
L678c2a:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678c2d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6785986u;goto out_flags;}goto L678bc2;}
L678c31:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6786097u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6785888u;goto out_flags;}goto L678b60;}
L678c3c:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6786108u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6785888u;goto out_flags;}goto L678b60;}
L678c47:steps+=7;
{u32 x=LD(u32,4,r4,6786119u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6786120u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6786121u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6786124u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6786125u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6786126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f678c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786128u:goto L678c50;
case 6786134u:goto L678c56;
case 6786141u:goto L678c5d;
case 6786152u:goto L678c68;
case 6786160u:goto L678c70;
case 6786170u:goto L678c7a;
case 6786178u:goto L678c82;
case 6786189u:goto L678c8d;
case 6786192u:goto L678c90;
case 6786203u:goto L678c9b;
case 6786204u:goto L678c9c;
case 6786211u:goto L678ca3;
case 6786220u:goto L678cac;
case 6786229u:goto L678cb5;
case 6786237u:goto L678cbd;
case 6786244u:goto L678cc4;
case 6786256u:goto L678cd0;
case 6786263u:goto L678cd7;
case 6786274u:goto L678ce2;
case 6786277u:goto L678ce5;
case 6786285u:goto L678ced;
case 6786292u:goto L678cf4;
case 6786294u:goto L678cf6;
case 6786303u:goto L678cff;
case 6786321u:goto L678d11;
case 6786332u:goto L678d1c;
default:goto out_flags;}
L678c50:steps+=2;
{u32 x=LD(u32,4,(32u+r6),6786128u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678c5d;
L678c56:steps+=2;
r0=LD(u32,4,(32u+r6),6786134u);
{u32 x=LD(u8,1,(5u+r0),6786137u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6786137u);}
L678c5d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6786141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6786142u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(44u+r6),6786145u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(3u))<<0)&255u);
if(((sf^of)|zf))goto L678c9c;
L678c68:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6786152u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L678c70;
L678c70:steps+=4;
r0=LD(u32,4,(8u+r6),6786160u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6786165u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L678c90;
L678c7a:steps+=3;
r0=LD(u32,4,(8u+r0),6786170u);
{u32 x=LD(u8,1,(5u+r0),6786173u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678c90;
L678c82:steps+=4;
r1=LD(u32,4,(16u+r4),6786178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786182u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6786183u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6786189u,6786184u);r4=p;pc=t;goto out;}
L678c8d:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678c90:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(44u+r6),6786198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6786160u;goto out_flags;}goto L678c70;}
L678c9b:steps+=1;
{u32 x=LD(u32,4,r4,6786203u);r4+=4;r5=x;}
L678c9c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r6),6786206u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L678cbd;
L678ca3:steps+=3;
r2=LD(u32,4,(28u+r6),6786211u);
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),6786214u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678cb5;
L678cac:steps+=3;
r1=r2;
r1=LD(u32,4,(0u+r1+(r0<<2)),6786222u);
{u32 x=LD(u8,1,(5u+r1),6786225u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r1),z,6786225u);}
L678cb5:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),6786232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6786211u;goto out_flags;}goto L678ca3;}
L678cbd:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(56u+r6),6786239u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L678ced;
L678cc4:steps+=4;
r2=LD(u32,4,(16u+r6),6786244u);
{u32 x=LD(u32,4,(0u+r2+(r7<<2)),6786247u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r7<<2));
if(zf)goto L678ce5;
L678cd0:steps+=3;
r0=LD(u32,4,(0u+r0),6786256u);
{u32 x=LD(u8,1,(5u+r0),6786258u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678ce5;
L678cd7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786263u);r4=p;}
r0=LD(u32,4,(16u+r4),6786264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786268u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6786274u,6786269u);r4=p;pc=t;goto out;}
L678ce2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678ce5:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(56u+r6),6786280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6786244u;goto out_flags;}goto L678cc4;}
L678ced:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(60u+r6),6786287u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L678d1c;
L678cf4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L678cf6:steps+=3;
r1=LD(u32,4,(24u+r6),6786294u);
{u32 x=LD(u32,4,(0u+r0+(r1<<0)),6786297u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678d11;
L678cff:steps+=7;
r2=r1;
r1=(0u+r2+(r0<<0));
r2=LD(u32,4,(0u+r1),6786308u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r2),6786310u)))<<0)&255u);
r1=LD(u32,4,(0u+r1),6786313u);
{u32 x=((r2>>0)&255u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r1),((r2>>0)&255u),6786318u);
L678d11:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r6),6786327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6786294u;goto out_flags;}goto L678cf6;}
L678d1c:steps+=3;
{u32 x=LD(u32,4,r4,6786332u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6786333u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6786334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f678d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786336u:goto L678d20;
case 6786345u:goto L678d29;
case 6786357u:goto L678d35;
case 6786368u:goto L678d40;
case 6786373u:goto L678d45;
case 6786381u:goto L678d4d;
case 6786392u:goto L678d58;
case 6786395u:goto L678d5b;
case 6786409u:goto L678d69;
case 6786413u:goto L678d6d;
case 6786426u:goto L678d7a;
case 6786433u:goto L678d81;
case 6786436u:goto L678d84;
case 6786444u:goto L678d8c;
case 6786448u:goto L678d90;
case 6786457u:goto L678d99;
case 6786464u:goto L678da0;
case 6786467u:goto L678da3;
case 6786481u:goto L678db1;
default:goto out_flags;}
L678d20:steps+=5;
{u32 x=LD(u8,1,(6u+r6),6786336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6786340u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6786341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6786342u);r4=p;}
if(zf)goto L678d6d;
L678d29:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(7u+r6),6786347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L678db1;
L678d35:steps+=3;
r7=(24u+r6);
r3=5u;
r1=(0u+r1);
L678d40:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r7),6786368u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L678d5b;
L678d45:steps+=3;
r0=LD(u32,4,(0u+r7),6786373u);
{u32 x=LD(u8,1,(5u+r0),6786375u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678d5b;
L678d4d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786381u);r4=p;}
r0=LD(u32,4,(20u+r4),6786382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786386u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6786392u,6786387u);r4=p;pc=t;goto out;}
L678d58:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678d5b:steps+=5;
r1=LD(u8,1,(7u+r6),6786395u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6786368u;goto out_flags;}goto L678d40;}
L678d69:steps+=4;
{u32 x=LD(u32,4,r4,6786409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6786410u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6786411u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6786412u);r4+=4;goto out;}
L678d6d:steps+=4;
r0=LD(u32,4,(12u+r6),6786413u);
{u32 x=LD(u8,1,(5u+r0),6786416u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(16u+r4),6786420u);
if(zf)goto L678d84;
L678d7a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786426u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6786427u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6786433u,6786428u);r4=p;pc=t;goto out;}
L678d81:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678d84:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(7u+r6),6786438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L678db1;
L678d8c:steps+=2;
r5=(32u+r6);

L678d90:steps+=3;
r0=LD(u32,4,(0u+r5),6786448u);
{u32 x=LD(u8,1,(5u+r0),6786451u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678da3;
L678d99:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786457u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6786458u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6786464u,6786459u);r4=p;pc=t;goto out;}
L678da0:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678da3:steps+=5;
r2=LD(u8,1,(7u+r6),6786467u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6786448u;goto out_flags;}goto L678d90;}
L678db1:steps+=4;
{u32 x=LD(u32,4,r4,6786481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6786482u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6786483u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6786484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f678dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786496u:goto L678dc0;
case 6786508u:goto L678dcc;
case 6786517u:goto L678dd5;
case 6786528u:goto L678de0;
case 6786531u:goto L678de3;
case 6786544u:goto L678df0;
case 6786547u:goto L678df3;
case 6786551u:goto L678df7;
case 6786554u:goto L678dfa;
case 6786556u:goto L678dfc;
case 6786563u:goto L678e03;
case 6786570u:goto L678e0a;
case 6786576u:goto L678e10;
case 6786581u:goto L678e15;
case 6786590u:goto L678e1e;
case 6786601u:goto L678e29;
case 6786604u:goto L678e2c;
case 6786612u:goto L678e34;
case 6786616u:goto L678e38;
case 6786624u:goto L678e40;
case 6786637u:goto L678e4d;
case 6786658u:goto L678e62;
case 6786694u:goto L678e86;
case 6786700u:goto L678e8c;
case 6786707u:goto L678e93;
case 6786721u:goto L678ea1;
case 6786726u:goto L678ea6;
case 6786754u:goto L678ec2;
case 6786787u:goto L678ee3;
default:goto out_flags;}
L678dc0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6786496u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6786497u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6786498u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(64u+r6),6786501u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6786505u);r4=p;}
if((sf^of))goto L678de3;
L678dcc:steps+=3;
r0=LD(u32,4,(72u+r6),6786508u);
{u32 x=LD(u8,1,(5u+r0),6786511u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678de3;
L678dd5:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786517u);r4=p;}
r0=LD(u32,4,(24u+r4),6786518u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786522u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6786528u,6786523u);r4=p;pc=t;goto out;}
L678de0:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678de3:steps+=5;
r0=LD(u32,4,(40u+r6),6786531u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6786534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r6),6786537u);
r5=r3;
if(!(cf|zf))goto L678e03;
L678df0:steps+=1;
r2=LD(u32,4,(20u+r6),6786544u);
L678df3:steps+=3;
r1=LD(u32,4,(4u+r0),6786547u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L678dfc;
goto L678dfa;
L678df7:steps+=1;
{pc=3924988015u;goto out_flags;}
L678dfa:steps+=1;
r5=r1;
L678dfc:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6786547u;goto out_flags;}goto L678df3;}
L678e03:steps+=3;
r7=LD(u32,4,(28u+r6),6786563u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L678e34;
L678e0a:steps+=1;
r3=(0u+r3);
L678e10:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6786576u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L678e2c;
L678e15:steps+=3;
r0=LD(u32,4,(8u+r7),6786581u);
{u32 x=LD(u8,1,(5u+r0),6786584u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678e2c;
L678e1e:steps+=4;
r1=LD(u32,4,(20u+r4),6786590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786594u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6786595u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6786601u,6786596u);r4=p;pc=t;goto out;}
L678e29:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L678e2c:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),6786607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6786576u;goto out_flags;}goto L678e10;}
L678e34:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L678e4d;
L678e38:steps+=1;
goto L678e40;
L678e40:steps+=4;
ST(u32,4,(0u+r7),0u,6786624u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6786624u;goto out_flags;}goto L678e40;}
L678e4d:steps+=5;
{u32 x=r5,y=(LD(u32,4,(28u+r6),6786637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u16,2,(44u+r6),6786640u);
{u32 k=(4u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=((r3>>0)&65535u),y=(4096u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L678ee3;
L678e62:steps+=14;
r1=LD(u32,4,(20u+r6),6786658u);
{u32 x=r1,y=(LD(u32,4,(40u+r6),6786661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6786669u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6786669u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=((r3>>0)&65535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L678e93;
L678e86:steps+=2;
{u32 x=((r3>>0)&65535u),y=(16u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L678e93;
L678e8c:steps+=2;
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=6763632u,p=r4-4;ST(u32,4,p,6786707u,6786702u);r4=p;pc=t;goto out;}
L678e93:steps+=4;
r3=LD(u32,4,(32u+r6),6786707u);
r1=(0u+(r5<<2));
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L678ee3;
L678ea1:steps+=2;
{u32 x=r3,y=(90u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L678ee3;
L678ea6:steps+=12;
r5=LD(u32,4,(28u+r6),6786726u);
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6786746u);r4=p;}
r1=r5;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6786754u,6786749u);r4=p;pc=t;goto out;}
L678ec2:steps+=14;
ST(u32,4,(32u+r6),r7,6786754u);
{u32 x=r7,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),r7,6786768u);
{u32 x=LD(u32,4,r4,6786771u);r4+=4;r7=x;}
ST(u32,4,(28u+r6),r0,6786772u);
r0=r6;
{u32 x=LD(u32,4,r4,6786777u);r4+=4;r6=x;}
r2=r5;
{u32 x=LD(u32,4,r4,6786780u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6786781u);r4+=4;r3=x;}
{pc=6763440u;goto out_flags;}
L678ee3:steps+=5;
{u32 x=LD(u32,4,r4,6786787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6786788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6786789u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6786790u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6786791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f678ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6786800u:goto L678ef0;
case 6786824u:goto L678f08;
case 6786831u:goto L678f0f;
case 6786844u:goto L678f1c;
case 6786851u:goto L678f23;
case 6786855u:goto L678f27;
case 6786882u:goto L678f42;
case 6786894u:goto L678f4e;
case 6786907u:goto L678f5b;
case 6786915u:goto L678f63;
case 6786924u:goto L678f6c;
case 6786951u:goto L678f87;
case 6786979u:goto L678fa3;
case 6786991u:goto L678faf;
case 6787027u:goto L678fd3;
default:goto out_flags;}
L678ef0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6786800u);r4=p;}
r6=LD(u32,4,(32u+r0),6786801u);
r1=LD(u8,1,(4u+r6),6786804u);
{u32 x=LD(u8,1,(5u+r6),6786808u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6786808u);}
{u32 x=r1,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L678fd3;
L678f08:steps+=1;
{pc=LD(u32,4,(6787032u+(r1<<2)),6786824u);if(steps>=X->end)goto out_flags;goto dispatch;}
L678f0f:steps+=5;
r1=LD(u32,4,(28u+r6),6786831u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6786834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786835u);r4=p;}
ST(u32,4,(32u+r0),r1,6786836u);
{u32 t=6785680u,p=r4-4;ST(u32,4,p,6786844u,6786839u);r4=p;pc=t;goto out;}
L678f1c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678f27;
L678f23:steps+=1;
{u32 x=LD(u8,1,(5u+r6),6786851u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6786851u);}
L678f27:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6786855u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r0<<2));
r0=LD(u32,4,(32u+r6),6786871u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r0+(r2<<3));
{u32 x=LD(u32,4,r4,6786880u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6786881u);r4+=4;goto out;}
L678f42:steps+=4;
r1=LD(u32,4,(8u+r6),6786882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786885u);r4=p;}
ST(u32,4,(32u+r0),r1,6786886u);
{u32 t=6786336u,p=r4-4;ST(u32,4,p,6786894u,6786889u);r4=p;pc=t;goto out;}
L678f4e:steps+=4;
r0=LD(u8,1,(7u+r6),6786894u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(6u+r6),6786901u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L678f63;
L678f5b:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6786913u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6786914u);r4+=4;goto out;}
L678f63:steps+=3;
r0=(36u+(r0<<2));
{u32 x=LD(u32,4,r4,6786922u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6786923u);r4+=4;goto out;}
L678f6c:steps+=9;
r2=LD(u32,4,(84u+r6),6786924u);
r1=LD(u32,4,(36u+r0),6786927u);
ST(u32,4,(32u+r0),r2,6786930u);
ST(u32,4,(84u+r6),r1,6786933u);
ST(u32,4,(36u+r0),r6,6786936u);
{u32 x=LD(u8,1,(5u+r6),6786939u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6786939u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786943u);r4=p;}
r0=r6;
{u32 t=6786496u,p=r4-4;ST(u32,4,p,6786951u,6786946u);r4=p;pc=t;goto out;}
L678f87:steps+=9;
r0=LD(u16,2,(44u+r6),6786951u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r6),6786964u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(104u+r0+(r2<<2));
{u32 x=LD(u32,4,r4,6786977u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6786978u);r4+=4;goto out;}
L678fa3:steps+=4;
r1=LD(u32,4,(72u+r6),6786979u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6786982u);r4=p;}
ST(u32,4,(32u+r0),r1,6786983u);
{u32 t=6786128u,p=r4-4;ST(u32,4,p,6786991u,6786986u);r4=p;pc=t;goto out;}
L678faf:steps+=12;
r0=LD(u32,4,(60u+r6),6786991u);
r2=(0u+r0+(r0<<1));
r0=LD(u32,4,(44u+r6),6786997u);
r0=(0u+r2+(r0<<2));
{u32 x=r0,y=(LD(u32,4,(56u+r6),6787003u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),6787009u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r6),6787012u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),6787015u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6787018u);r4+=4;r6=x;}
r0=(100u+(r0<<2));
{pc=LD(u32,4,r4,6787026u);r4+=4;goto out;}
L678fd3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6787029u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6787030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f678ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787056u:goto L678ff0;
case 6787072u:goto L679000;
case 6787074u:goto L679002;
case 6787083u:goto L67900b;
case 6787087u:goto L67900f;
case 6787092u:goto L679014;
case 6787111u:goto L679027;
case 6787113u:goto L679029;
case 6787122u:goto L679032;
case 6787133u:goto L67903d;
case 6787138u:goto L679042;
case 6787142u:goto L679046;
case 6787144u:goto L679048;
case 6787148u:goto L67904c;
case 6787162u:goto L67905a;
case 6787171u:goto L679063;
case 6787187u:goto L679073;
case 6787194u:goto L67907a;
case 6787199u:goto L67907f;
case 6787205u:goto L679085;
case 6787211u:goto L67908b;
case 6787219u:goto L679093;
case 6787221u:goto L679095;
case 6787230u:goto L67909e;
case 6787241u:goto L6790a9;
case 6787246u:goto L6790ae;
case 6787250u:goto L6790b2;
case 6787258u:goto L6790ba;
case 6787264u:goto L6790c0;
case 6787268u:goto L6790c4;
case 6787279u:goto L6790cf;
case 6787281u:goto L6790d1;
default:goto out_flags;}
L678ff0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6787056u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6787057u);r4=p;}
r5=LD(u32,4,(12u+r4),6787058u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6790d1;
L679000:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6787072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787073u);r4=p;}
L679002:steps+=3;
{u32 x=LD(u8,1,(5u+r5),6787074u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r5),6787078u);
if(zf)goto L67904c;
L67900b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67904c;
L67900f:steps+=2;
r6=r7;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L679014:steps+=7;
r0=LD(u32,4,(16u+r5),6787092u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(0u+r0+(r6<<0)),6787098u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L679048;
L679027:steps+=1;
if(!zf)goto L679032;
L679029:steps+=3;
r0=LD(u32,4,(8u+r0),6787113u);
{u32 x=LD(u8,1,(5u+r0),6787116u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6787116u);}
goto L679048;
L679032:steps+=4;
r2=LD(u32,4,(8u+r0),6787122u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r2),6787125u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679046;
L67903d:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679048;
L679042:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679048;
L679046:steps+=1;
ST(u32,4,(0u+r0),r3,6787142u);
L679048:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6787092u;goto out_flags;}goto L679014;}
L67904c:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6787148u)))<<0)&255u);
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6790c4;
L67905a:steps+=4;
r7=(0u+r6+(r6<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L679063:steps+=6;
r0=LD(u32,4,(20u+r5),6787171u);
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r0),6787182u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6790c0;
L679073:steps+=3;
r1=LD(u32,4,(0u+r0),6787187u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67908b;
L67907a:steps+=2;
r1=LD(u32,4,(8u+r0),6787194u);
if(!zf)goto L679085;
L67907f:steps+=2;
{u32 x=LD(u8,1,(5u+r1),6787199u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r1),z,6787199u);}
goto L67908b;
L679085:steps+=2;
{u32 x=LD(u8,1,(5u+r1),6787205u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6790b2;
L67908b:steps+=3;
r1=LD(u32,4,(16u+r0),6787211u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6790c0;
L679093:steps+=1;
if(!zf)goto L67909e;
L679095:steps+=3;
r0=LD(u32,4,(24u+r0),6787221u);
{u32 x=LD(u8,1,(5u+r0),6787224u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6787224u);}
goto L6790c0;
L67909e:steps+=4;
r2=LD(u32,4,(24u+r0),6787230u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r2),6787233u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6790b2;
L6790a9:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6790c0;
L6790ae:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6790c0;
L6790b2:steps+=3;
{u32 x=LD(u32,4,(0u+r0),6787250u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r0),r3,6787253u);
if((sf^of))goto L6790c0;
L6790ba:steps+=1;
ST(u32,4,(0u+r0),12u,6787258u);
L6790c0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6787171u;goto out_flags;}goto L679063;}
L6790c4:steps+=3;
r5=LD(u32,4,(28u+r5),6787268u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6787074u;goto out_flags;}goto L679002;}
L6790cf:steps+=2;
{u32 x=LD(u32,4,r4,6787279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6787280u);r4+=4;r6=x;}
L6790d1:steps+=3;
{u32 x=LD(u32,4,r4,6787281u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6787282u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6787283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6790e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787296u:goto L6790e0;
case 6787315u:goto L6790f3;
case 6787323u:goto L6790fb;
case 6787331u:goto L679103;
case 6787337u:goto L679109;
case 6787346u:goto L679112;
case 6787349u:goto L679115;
case 6787356u:goto L67911c;
case 6787359u:goto L67911f;
case 6787367u:goto L679127;
case 6787373u:goto L67912d;
case 6787382u:goto L679136;
case 6787385u:goto L679139;
case 6787392u:goto L679140;
case 6787399u:goto L679147;
case 6787420u:goto L67915c;
case 6787426u:goto L679162;
case 6787440u:goto L679170;
case 6787444u:goto L679174;
default:goto out_flags;}
L6790e0:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787296u);r4=p;}
r7=r0;
r0=LD(u8,1,(4u+r1),6787299u);
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L679174;
L6790f3:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6787315u);r4=p;}
{pc=LD(u32,4,(6787448u+(r0<<2)),6787316u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6790fb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787323u);r4=p;}
r3=r1;
{u32 t=6805968u,p=r4-4;ST(u32,4,p,6787331u,6787326u);r4=p;pc=t;goto out;}
L679103:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6787334u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6787335u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6787336u);r4+=4;goto out;}
L679109:steps+=3;
r0=r1;
r3=r7;
{u32 t=6806528u,p=r4-4;ST(u32,4,p,6787346u,6787341u);r4=p;pc=t;goto out;}
L679112:steps+=3;
{u32 x=LD(u32,4,r4,6787346u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6787347u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6787348u);r4+=4;goto out;}
L679115:steps+=2;
r0=r1;
{u32 t=6805424u,p=r4-4;ST(u32,4,p,6787356u,6787351u);r4=p;pc=t;goto out;}
L67911c:steps+=3;
{u32 x=LD(u32,4,r4,6787356u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6787357u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6787358u);r4+=4;goto out;}
L67911f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787359u);r4=p;}
r3=r1;
{u32 t=6761056u,p=r4-4;ST(u32,4,p,6787367u,6787362u);r4=p;pc=t;goto out;}
L679127:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6787370u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6787371u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6787372u);r4+=4;goto out;}
L67912d:steps+=3;
r0=r1;
r3=r7;
{u32 t=6710048u,p=r4-4;ST(u32,4,p,6787382u,6787377u);r4=p;pc=t;goto out;}
L679136:steps+=3;
{u32 x=LD(u32,4,r4,6787382u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6787383u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6787384u);r4+=4;goto out;}
L679139:steps+=3;
r0=LD(u32,4,(16u+r1),6787385u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679147;
L679140:steps+=1;
ST(u32,4,(16u+r0),0u,6787392u);
L679147:steps+=7;
r0=LD(u32,4,(16u+r7),6787399u);
{u32 x=LD(u32,4,(4u+r0),6787402u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6787402u);}
r3=LD(u32,4,(12u+r1),6787406u);
{u32 x=r3,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787412u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6787420u,6787415u);r4=p;pc=t;goto out;}
L67915c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6787423u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6787424u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6787425u);r4+=4;goto out;}
L679162:steps+=5;
r3=LD(u32,4,(12u+r1),6787426u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787432u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6787440u,6787435u);r4=p;pc=t;goto out;}
L679170:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6787443u);r4+=4;r3=x;}
L679174:steps+=2;
{u32 x=LD(u32,4,r4,6787444u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6787445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6791a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787488u:goto L6791a0;
case 6787516u:goto L6791bc;
case 6787520u:goto L6791c0;
case 6787537u:goto L6791d1;
case 6787543u:goto L6791d7;
case 6787559u:goto L6791e7;
case 6787562u:goto L6791ea;
case 6787575u:goto L6791f7;
case 6787592u:goto L679208;
case 6787601u:goto L679211;
case 6787606u:goto L679216;
case 6787617u:goto L679221;
case 6787623u:goto L679227;
default:goto out_flags;}
L6791a0:steps+=12;
r0=LD(u32,4,(4u+r4),6787488u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6787492u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6787493u);r4=p;}
r5=LD(u32,4,(16u+r0),6787494u);
r3=LD(u8,1,(16u+r5),6787497u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6787501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787502u);r4=p;}
r7=LD(u32,4,(24u+r4),6787503u);
r6=LD(u32,4,(0u+r7),6787507u);
{u32 x=r3,y=(3u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679227;
L6791bc:steps+=1;
r4=(0u+r4);
L6791c0:steps+=6;
r0=LD(u32,4,(28u+r4),6787520u);
r1=r0;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6787531u);
if((cf|zf))goto L679227;
L6791d1:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6787537u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6791ea;
L6791d7:steps+=6;
r0=LD(u32,4,(20u+r4),6787543u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6787547u);r4=p;}
r2=(80u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6787552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787553u);r4=p;}
{u32 t=6787488u,p=r4-4;ST(u32,4,p,6787559u,6787554u);r4=p;pc=t;goto out;}
L6791e7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6791ea:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),6787562u)))<<0)&255u);
r1=((r0>>0)&255u);
{u32 x=r1,y=(3u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679208;
L6791f7:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r5),6787575u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),6787585u);
r7=r6;
goto L679221;
L679208:steps+=4;
r0=LD(u32,4,(0u+r6),6787592u);
ST(u32,4,(0u+r7),r0,6787594u);
{u32 x=r6,y=(LD(u32,4,(20u+r5),6787596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679216;
L679211:steps+=2;
r1=LD(u32,4,(0u+r6),6787601u);
ST(u32,4,(20u+r5),r1,6787603u);
L679216:steps+=3;
r0=LD(u32,4,(20u+r4),6787606u);
r1=r6;
{u32 t=6787296u,p=r4-4;ST(u32,4,p,6787617u,6787612u);r4=p;pc=t;goto out;}
L679221:steps+=3;
r6=LD(u32,4,(0u+r7),6787617u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6787520u;goto out_flags;}goto L6791c0;}
L679227:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,6787625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6787626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6787627u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6787628u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6787629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787632u:goto L679230;
case 6787661u:goto L67924d;
case 6787666u:goto L679252;
case 6787680u:goto L679260;
case 6787683u:goto L679263;
case 6787691u:goto L67926b;
case 6787707u:goto L67927b;
case 6787717u:goto L679285;
default:goto out_flags;}
L679230:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6787632u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6787633u);r4=p;}
r5=LD(u32,4,(12u+r4),6787634u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6787638u);r4=p;}
r6=LD(u32,4,(16u+r5),6787639u);
r1=LD(u32,4,(8u+r6),6787642u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(4u+r6),6787656u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L679263;
L67924d:steps+=2;
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L679263;
L679252:steps+=7;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6787674u);r4=p;}
{u32 t=6807184u,p=r4-4;ST(u32,4,p,6787680u,6787675u);r4=p;pc=t;goto out;}
L679260:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L679263:steps+=3;
r3=LD(u32,4,(52u+r6),6787683u);
{u32 x=r3,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L679285;
L67926b:steps+=7;
r1=LD(u32,4,(48u+r6),6787691u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787694u);r4=p;}
r7=r3;
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6787699u);r4=p;}
r0=r7;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6787707u,6787702u);r4=p;pc=t;goto out;}
L67927b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r6),r7,6787710u);
ST(u32,4,(48u+r6),r0,6787713u);
{u32 x=LD(u32,4,r4,6787716u);r4+=4;r7=x;}
L679285:steps+=4;
{u32 x=LD(u32,4,r4,6787717u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6787718u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6787719u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6787720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787728u:goto L679290;
case 6787743u:goto L67929f;
case 6787752u:goto L6792a8;
case 6787757u:goto L6792ad;
case 6787794u:goto L6792d2;
case 6787806u:goto L6792de;
case 6787812u:goto L6792e4;
case 6787816u:goto L6792e8;
case 6787831u:goto L6792f7;
case 6787839u:goto L6792ff;
case 6787847u:goto L679307;
case 6787849u:goto L679309;
case 6787853u:goto L67930d;
case 6787928u:goto L679358;
case 6787941u:goto L679365;
case 6787942u:goto L679366;
default:goto out_flags;}
L679290:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6787728u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6787729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787730u);r4=p;}
r7=LD(u32,4,(16u+r6),6787731u);
r0=LD(u32,4,(44u+r7),6787734u);
r5=LD(u32,4,(0u+r0),6787737u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6792a8;
L67929f:steps+=2;
ST(u32,4,(44u+r7),0u,6787743u);
goto L6792ad;
L6792a8:steps+=2;
r1=LD(u32,4,(0u+r5),6787752u);
ST(u32,4,(0u+r0),r1,6787755u);
L6792ad:steps+=13;
r2=LD(u32,4,(104u+r7),6787757u);
r0=LD(u32,4,(0u+r2),6787760u);
ST(u32,4,(0u+r5),r0,6787762u);
r1=LD(u32,4,(104u+r7),6787765u);
ST(u32,4,(0u+r1),r5,6787768u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r7),6787770u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r5),6787773u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(5u+r5),((r0>>0)&255u),6787785u);
if(zf)goto L679366;
L6792d2:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6787794u);r4=p;}
r3=LD(u32,4,(8u+r5),6787795u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679365;
L6792de:steps+=2;
{u32 x=LD(u8,1,(6u+r3),6787806u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6792e8;
L6792e4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L679309;
L6792e8:steps+=4;
r0=LD(u32,4,(16u+r6),6787816u);
r0=LD(u32,4,(188u+r0),6787819u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787825u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6787831u,6787826u);r4=p;pc=t;goto out;}
L6792f7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6787834u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679307;
L6792ff:steps+=3;
{u32 x=LD(u8,1,(6u+r3),6787839u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,6787839u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L679309;
L679307:steps+=1;
r1=r0;
L679309:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679365;
L67930d:steps+=25;
r2=LD(u32,4,(56u+r7),6787853u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(49u+r6),6787856u)))<<0)&255u);
ST(u8,1,(49u+r6),0u,6787859u);
r0=LD(u32,4,(60u+r7),6787863u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r7),r0,6787868u);
r0=LD(u32,4,(8u+r6),6787871u);
ST(u32,4,(12u+r4),r2,6787874u);
r2=LD(u32,4,(0u+r1),6787878u);
ST(u32,4,(0u+r0),r2,6787880u);
r2=LD(u32,4,(8u+r1),6787882u);
ST(u32,4,(8u+r0),r2,6787885u);
r1=LD(u32,4,(12u+r1),6787888u);
ST(u32,4,(12u+r0),r1,6787891u);
r0=LD(u32,4,(8u+r6),6787894u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),8u,6787900u);
ST(u32,4,(8u+r0),r5,6787906u);
{u32 x=LD(u32,4,(8u+r6),6787909u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6787909u);}
r0=LD(u32,4,(8u+r6),6787913u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6787916u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6787922u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6787928u,6787923u);r4=p;pc=t;goto out;}
L679358:steps+=4;
r2=LD(u32,4,(24u+r4),6787928u);
ST(u8,1,(49u+r6),((r3>>0)&255u),6787932u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r7),r2,6787938u);
L679365:steps+=1;
{u32 x=LD(u32,4,r4,6787941u);r4+=4;r3=x;}
L679366:steps+=4;
{u32 x=LD(u32,4,r4,6787942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6787943u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6787944u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6787945u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6787952u:goto L679370;
case 6787973u:goto L679385;
case 6787983u:goto L67938f;
case 6787984u:goto L679390;
case 6787998u:goto L67939e;
case 6788009u:goto L6793a9;
default:goto out_flags;}
L679370:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6787952u);r4=p;}
r6=LD(u32,4,(16u+r3),6787953u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6787956u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6787957u);r4=p;}
r0=(20u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6787962u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6787963u);r4=p;}
ST(u8,1,(16u+r6),67u,6787964u);
{u32 t=6787488u,p=r4-4;ST(u32,4,p,6787973u,6787968u);r4=p;pc=t;goto out;}
L679385:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6787978u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6793a9;
L67938f:steps+=1;

L679390:steps+=6;
r1=LD(u32,4,(0u+r6),6787984u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6787986u);r4=p;}
r2=(0u+r1+(r7<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6787991u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6787992u);r4=p;}
{u32 t=6787488u,p=r4-4;ST(u32,4,p,6787998u,6787993u);r4=p;pc=t;goto out;}
L67939e:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),6788004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6787984u;goto out_flags;}goto L679390;}
L6793a9:steps+=3;
{u32 x=LD(u32,4,r4,6788009u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788010u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6788011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6793b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788016u:goto L6793b0;
case 6788034u:goto L6793c2;
case 6788040u:goto L6793c8;
case 6788046u:goto L6793ce;
case 6788053u:goto L6793d5;
case 6788056u:goto L6793d8;
case 6788064u:goto L6793e0;
default:goto out_flags;}
L6793b0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6788016u);r4=p;}
r5=LD(u32,4,(8u+r4),6788017u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788021u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6788022u);r4=p;}
r6=(144u+r5);
r7=9u;
L6793c2:steps+=3;
r0=LD(u32,4,(0u+r6),6788034u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6793d8;
L6793c8:steps+=2;
{u32 x=LD(u8,1,(5u+r0),6788040u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6793d8;
L6793ce:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788046u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6788047u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6788053u,6788048u);r4=p;pc=t;goto out;}
L6793d5:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6793d8:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6788034u;goto out_flags;}goto L6793c2;}
L6793e0:steps+=4;
{u32 x=LD(u32,4,r4,6788064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6788066u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6788067u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6793f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788080u:goto L6793f0;
case 6788104u:goto L679408;
case 6788111u:goto L67940f;
case 6788114u:goto L679412;
case 6788123u:goto L67941b;
case 6788132u:goto L679424;
case 6788139u:goto L67942b;
case 6788142u:goto L67942e;
case 6788151u:goto L679437;
case 6788160u:goto L679440;
case 6788167u:goto L679447;
case 6788170u:goto L67944a;
case 6788176u:goto L679450;
default:goto out_flags;}
L6793f0:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788082u);r4=p;}
r6=LD(u32,4,(16u+r7),6788083u);
ST(u32,4,(32u+r6),r0,6788086u);
ST(u32,4,(36u+r6),r0,6788089u);
ST(u32,4,(40u+r6),r0,6788092u);
r0=LD(u32,4,(104u+r6),6788095u);
{u32 x=LD(u8,1,(5u+r0),6788098u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679412;
L679408:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788105u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6788111u,6788106u);r4=p;pc=t;goto out;}
L67940f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L679412:steps+=3;
r0=LD(u32,4,(104u+r6),6788114u);
{u32 x=LD(u32,4,(64u+r0),6788117u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67942e;
L67941b:steps+=3;
r0=LD(u32,4,(72u+r0),6788123u);
{u32 x=LD(u8,1,(5u+r0),6788126u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67942e;
L679424:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788133u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6788139u,6788134u);r4=p;pc=t;goto out;}
L67942b:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67942e:steps+=3;
r0=LD(u32,4,(16u+r7),6788142u);
{u32 x=LD(u32,4,(88u+r0),6788145u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67944a;
L679437:steps+=3;
r0=LD(u32,4,(96u+r0),6788151u);
{u32 x=LD(u8,1,(5u+r0),6788154u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67944a;
L679440:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788161u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6788167u,6788162u);r4=p;pc=t;goto out;}
L679447:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67944a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788170u);r4=p;}
{u32 t=6788016u,p=r4-4;ST(u32,4,p,6788176u,6788171u);r4=p;pc=t;goto out;}
L679450:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(17u+r6),1u,6788179u);
{u32 x=LD(u32,4,r4,6788183u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6788184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788192u:goto L679460;
case 6788207u:goto L67946f;
case 6788208u:goto L679470;
case 6788214u:goto L679476;
case 6788222u:goto L67947e;
case 6788231u:goto L679487;
case 6788238u:goto L67948e;
case 6788241u:goto L679491;
case 6788248u:goto L679498;
default:goto out_flags;}
L679460:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6788192u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788193u);r4=p;}
r6=LD(u32,4,(132u+r7),6788194u);
r5=(112u+r7);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679498;
L67946f:steps+=1;

L679470:steps+=2;
{u32 x=LD(u8,1,(5u+r6),6788208u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679491;
L679476:steps+=3;
r0=LD(u32,4,(8u+r6),6788214u);
{u32 x=LD(u32,4,(0u+r0),6788217u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L679491;
L67947e:steps+=3;
r0=LD(u32,4,(8u+r0),6788222u);
{u32 x=LD(u8,1,(5u+r0),6788225u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679491;
L679487:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6788232u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6788238u,6788233u);r4=p;pc=t;goto out;}
L67948e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L679491:steps+=3;
r6=LD(u32,4,(20u+r6),6788241u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6788208u;goto out_flags;}goto L679470;}
L679498:steps+=3;
{u32 x=LD(u32,4,r4,6788248u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6788249u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6788250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6794a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788256u:goto L6794a0;
case 6788276u:goto L6794b4;
case 6788283u:goto L6794bb;
case 6788288u:goto L6794c0;
case 6788293u:goto L6794c5;
case 6788308u:goto L6794d4;
case 6788315u:goto L6794db;
case 6788318u:goto L6794de;
case 6788324u:goto L6794e4;
case 6788332u:goto L6794ec;
case 6788336u:goto L6794f0;
case 6788343u:goto L6794f7;
case 6788348u:goto L6794fc;
case 6788361u:goto L679509;
case 6788368u:goto L679510;
case 6788375u:goto L679517;
case 6788380u:goto L67951c;
case 6788402u:goto L679532;
case 6788409u:goto L679539;
case 6788413u:goto L67953d;
case 6788417u:goto L679541;
case 6788424u:goto L679548;
case 6788430u:goto L67954e;
case 6788449u:goto L679561;
case 6788457u:goto L679569;
case 6788461u:goto L67956d;
case 6788469u:goto L679575;
case 6788504u:goto L679598;
case 6788508u:goto L67959c;
case 6788517u:goto L6795a5;
case 6788520u:goto L6795a8;
case 6788529u:goto L6795b1;
case 6788537u:goto L6795b9;
case 6788544u:goto L6795c0;
case 6788570u:goto L6795da;
case 6788578u:goto L6795e2;
case 6788583u:goto L6795e7;
case 6788590u:goto L6795ee;
case 6788595u:goto L6795f3;
case 6788604u:goto L6795fc;
default:goto out_flags;}
L6794a0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6788259u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788260u);r4=p;}
r6=LD(u32,4,(20u+r4),6788261u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6788265u);r4=p;}
r7=LD(u32,4,(16u+r6),6788266u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r7),6788271u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6794c0;
L6794b4:steps+=2;
r0=r7;
{u32 t=6786800u,p=r4-4;ST(u32,4,p,6788283u,6788278u);r4=p;pc=t;goto out;}
L6794bb:steps+=2;
{u32 x=LD(u32,4,(32u+r7),6788283u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6788276u;goto out_flags;}goto L6794b4;}
L6794c0:steps+=1;
{u32 t=6788192u,p=r4-4;ST(u32,4,p,6788293u,6788288u);r4=p;pc=t;goto out;}
L6794c5:steps+=5;
r0=LD(u32,4,(40u+r7),6788293u);
ST(u32,4,(32u+r7),r0,6788296u);
ST(u32,4,(40u+r7),r3,6788299u);
{u32 x=LD(u8,1,(5u+r6),6788302u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6794de;
L6794d4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788308u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6788309u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6788315u,6788310u);r4=p;pc=t;goto out;}
L6794db:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6794de:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6788318u);r4=p;}
{u32 t=6788016u,p=r4-4;ST(u32,4,p,6788324u,6788319u);r4=p;pc=t;goto out;}
L6794e4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r7),6788327u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6794fc;
L6794ec:steps+=1;
r4=(0u+r4);
L6794f0:steps+=2;
r0=r7;
{u32 t=6786800u,p=r4-4;ST(u32,4,p,6788343u,6788338u);r4=p;pc=t;goto out;}
L6794f7:steps+=2;
{u32 x=LD(u32,4,(32u+r7),6788343u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6788336u;goto out_flags;}goto L6794f0;}
L6794fc:steps+=5;
r1=LD(u32,4,(36u+r7),6788348u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r7),r1,6788353u);
ST(u32,4,(36u+r7),r3,6788356u);
if(zf)goto L67951c;
L679509:steps+=1;
r4=(0u+r4);
L679510:steps+=2;
r0=r7;
{u32 t=6786800u,p=r4-4;ST(u32,4,p,6788375u,6788370u);r4=p;pc=t;goto out;}
L679517:steps+=2;
{u32 x=LD(u32,4,(32u+r7),6788375u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6788368u;goto out_flags;}goto L679510;}
L67951c:steps+=8;
r0=LD(u32,4,(16u+r6),6788380u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6788383u);r4=p;}
r5=LD(u32,4,(104u+r0),6788384u);
r6=LD(u32,4,(0u+r5),6788387u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6788392u);
ST(u32,4,(16u+r4),r3,6788396u);
if(zf)goto L6795b1;
L679532:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),6788402u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67953d;
L679539:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679541;
L67953d:steps+=2;
r5=r6;
goto L6795a8;
L679541:steps+=3;
r3=LD(u32,4,(8u+r6),6788417u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67956d;
L679548:steps+=2;
{u32 x=LD(u8,1,(6u+r3),6788424u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67956d;
L67954e:steps+=5;
r2=LD(u32,4,(28u+r4),6788430u);
r0=LD(u32,4,(16u+r2),6788434u);
r0=LD(u32,4,(188u+r0),6788437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788443u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6788449u,6788444u);r4=p;pc=t;goto out;}
L679561:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6788452u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679575;
L679569:steps+=1;
{u32 x=LD(u8,1,(6u+r3),6788457u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,6788457u);}
L67956d:steps+=3;
{u32 x=LD(u8,1,(5u+r6),6788461u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6788461u);}
r5=r6;
goto L6795a8;
L679575:steps+=11;
r1=LD(u32,4,(12u+r6),6788469u);
r2=LD(u32,4,(16u+r4),6788472u);
{u32 x=LD(u8,1,(5u+r6),6788476u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6788476u);}
r0=(16u+r2+(r1<<0));
r1=LD(u32,4,(0u+r6),6788484u);
ST(u32,4,(0u+r5),r1,6788486u);
r1=LD(u32,4,(20u+r4),6788489u);
ST(u32,4,(16u+r4),r0,6788493u);
r0=LD(u32,4,(44u+r1),6788497u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67959c;
L679598:steps+=2;
ST(u32,4,(0u+r6),r6,6788504u);
goto L6795a5;
L67959c:steps+=4;
r2=LD(u32,4,(0u+r0),6788508u);
ST(u32,4,(0u+r6),r2,6788510u);
r0=LD(u32,4,(44u+r1),6788512u);
ST(u32,4,(0u+r0),r6,6788515u);
L6795a5:steps+=1;
ST(u32,4,(44u+r1),r6,6788517u);
L6795a8:steps+=4;
r6=LD(u32,4,(0u+r5),6788520u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6788402u;goto out_flags;}goto L679532;}
L6795b1:steps+=4;
r6=LD(u32,4,(44u+r7),6788529u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6788534u);r4+=4;r5=x;}
if(zf)goto L6795e2;
L6795b9:steps+=1;
r4=(0u+r4);
L6795c0:steps+=10;
r6=LD(u32,4,(0u+r6),6788544u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r6),6788546u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r7),6788549u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6788561u);r4=p;}
ST(u8,1,(5u+r6),((r1>>0)&255u),6788562u);
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6788570u,6788565u);r4=p;pc=t;goto out;}
L6795da:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r7),6788573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6788544u;goto out_flags;}goto L6795c0;}
L6795e2:steps+=2;
{u32 x=LD(u32,4,(32u+r7),6788578u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6795f3;
L6795e7:steps+=2;
r0=r7;
{u32 t=6786800u,p=r4-4;ST(u32,4,p,6788590u,6788585u);r4=p;pc=t;goto out;}
L6795ee:steps+=2;
{u32 x=LD(u32,4,(32u+r7),6788590u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6788583u;goto out_flags;}goto L6795e7;}
L6795f3:steps+=3;
r0=LD(u32,4,(40u+r7),6788595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6788598u);r4=p;}
{u32 t=6787056u,p=r4-4;ST(u32,4,p,6788604u,6788599u);r4=p;pc=t;goto out;}
L6795fc:steps+=14;
r2=LD(u32,4,(60u+r7),6788604u);
{u32 x=LD(u8,1,(16u+r7),6788607u),y=(3u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(16u+r7),z,6788607u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r4),6788614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(20u+r7);
ST(u32,4,(28u+r7),r3,6788621u);
ST(u32,4,(24u+r7),r1,6788624u);
ST(u8,1,(17u+r7),2u,6788627u);
ST(u32,4,(64u+r7),r2,6788631u);
{u32 x=LD(u32,4,r4,6788634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6788636u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6788640u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788656u:goto L679630;
case 6788677u:goto L679645;
case 6788684u:goto L67964c;
case 6788691u:goto L679653;
case 6788697u:goto L679659;
case 6788703u:goto L67965f;
case 6788713u:goto L679669;
case 6788719u:goto L67966f;
case 6788728u:goto L679678;
case 6788754u:goto L679692;
case 6788765u:goto L67969d;
case 6788769u:goto L6796a1;
case 6788786u:goto L6796b2;
case 6788801u:goto L6796c1;
case 6788812u:goto L6796cc;
case 6788818u:goto L6796d2;
case 6788825u:goto L6796d9;
case 6788842u:goto L6796ea;
case 6788849u:goto L6796f1;
case 6788854u:goto L6796f6;
case 6788863u:goto L6796ff;
case 6788869u:goto L679705;
default:goto out_flags;}
L679630:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6788656u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788657u);r4=p;}
r6=r0;
r3=LD(u32,4,(16u+r6),6788660u);
r0=LD(u8,1,(17u+r3),6788663u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6788670u);r4=p;}
if(!(cf|zf))goto L679705;
L679645:steps+=1;
{pc=LD(u32,4,(6788876u+(r0<<2)),6788677u);if(steps>=X->end)goto out_flags;goto dispatch;}
L67964c:steps+=2;
r7=r6;
{u32 t=6788080u,p=r4-4;ST(u32,4,p,6788691u,6788686u);r4=p;pc=t;goto out;}
L679653:steps+=5;
{u32 x=LD(u32,4,r4,6788691u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788692u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6788695u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6788696u);r4+=4;goto out;}
L679659:steps+=2;
{u32 x=LD(u32,4,(32u+r3),6788697u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679669;
L67965f:steps+=5;
{u32 x=LD(u32,4,r4,6788703u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788704u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6788707u);r4+=4;r3=x;}
{pc=6786800u;goto out_flags;}
L679669:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788713u);r4=p;}
{u32 t=6788256u,p=r4-4;ST(u32,4,p,6788719u,6788714u);r4=p;pc=t;goto out;}
L67966f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6788722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788723u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6788726u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6788727u);r4+=4;goto out;}
L679678:steps+=10;
r0=LD(u32,4,(28u+r3),6788728u);
r1=LD(u32,4,(0u+r3),6788731u);
r7=LD(u32,4,(60u+r3),6788733u);
r1=(0u+r1+(r0<<2));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6788739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6788741u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788745u);r4=p;}
ST(u32,4,(28u+r3),r0,6788746u);
{u32 t=6787488u,p=r4-4;ST(u32,4,p,6788754u,6788749u);r4=p;pc=t;goto out;}
L679692:steps+=4;
r2=LD(u32,4,(28u+r3),6788754u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r3),6788760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6796a1;
L67969d:steps+=1;
ST(u8,1,(17u+r3),3u,6788765u);
L6796a1:steps+=8;
r0=LD(u32,4,(60u+r3),6788769u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r3),6788774u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r3),z,6788774u);}
{u32 x=LD(u32,4,r4,6788777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788778u);r4+=4;r6=x;}
r0=10u;
{u32 x=LD(u32,4,r4,6788784u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6788785u);r4+=4;goto out;}
L6796b2:steps+=6;
r1=LD(u32,4,(24u+r3),6788786u);
r7=LD(u32,4,(60u+r3),6788789u);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6788792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6788794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788795u);r4=p;}
{u32 t=6787488u,p=r4-4;ST(u32,4,p,6788801u,6788796u);r4=p;pc=t;goto out;}
L6796c1:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r3),r0,6788804u);
{u32 x=LD(u32,4,(0u+r0),6788807u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6796d9;
L6796cc:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788812u);r4=p;}
{u32 t=6787632u,p=r4-4;ST(u32,4,p,6788818u,6788813u);r4=p;pc=t;goto out;}
L6796d2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(17u+r3),4u,6788821u);
L6796d9:steps+=8;
r2=LD(u32,4,(60u+r3),6788825u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(64u+r3),6788830u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r3),z,6788830u);}
{u32 x=LD(u32,4,r4,6788833u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788834u);r4+=4;r6=x;}
r0=400u;
{u32 x=LD(u32,4,r4,6788840u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6788841u);r4+=4;goto out;}
L6796ea:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r3),6788844u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6796ff;
L6796f1:steps+=1;
{u32 t=6787728u,p=r4-4;ST(u32,4,p,6788854u,6788849u);r4=p;pc=t;goto out;}
L6796f6:steps+=5;
{u32 x=LD(u32,4,r4,6788854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788855u);r4+=4;r6=x;}
r0=100u;
{u32 x=LD(u32,4,r4,6788861u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6788862u);r4+=4;goto out;}
L6796ff:steps+=2;
ST(u8,1,(17u+r3),((r0>>0)&255u),6788863u);
ST(u32,4,(68u+r3),r0,6788866u);
L679705:steps+=5;
{u32 x=LD(u32,4,r4,6788869u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6788870u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6788873u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6788874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6788896u:goto L679720;
case 6788911u:goto L67972f;
case 6788916u:goto L679734;
case 6788928u:goto L679740;
case 6788935u:goto L679747;
case 6788943u:goto L67974f;
case 6788947u:goto L679753;
case 6788953u:goto L679759;
case 6788963u:goto L679763;
case 6788978u:goto L679772;
case 6788995u:goto L679783;
default:goto out_flags;}
L679720:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6788896u);r4=p;}
r6=LD(u32,4,(16u+r3),6788897u);
r0=LD(u32,4,(76u+r6),6788900u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6788903u);r4=p;}
r7=(0u+r0+(r0<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L679734;
L67972f:steps+=1;
r7=2147483647u;
L679734:steps+=4;
r0=LD(u32,4,(60u+r6),6788916u);
{u32 x=r0,y=(LD(u32,4,(56u+r6),6788919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r6),6788922u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,6788922u);}
r1=(0u+r1);
L679740:steps+=2;
r0=r3;
{u32 t=6788656u,p=r4-4;ST(u32,4,p,6788935u,6788930u);r4=p;pc=t;goto out;}
L679747:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(17u+r6),6788937u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679783;
L67974f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6788928u;goto out_flags;}goto L679740;}
L679753:steps+=2;
{u32 x=LD(u8,1,(17u+r6),6788947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679783;
L679759:steps+=3;
r0=LD(u32,4,(68u+r6),6788953u);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L679772;
L679763:steps+=6;
r1=LD(u32,4,(60u+r6),6788963u);
{u32 x=r1,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6788972u);r4+=4;r7=x;}
ST(u32,4,(56u+r6),r1,6788973u);
{u32 x=LD(u32,4,r4,6788976u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6788977u);r4+=4;goto out;}
L679772:steps+=7;
r2=LD(u32,4,(60u+r6),6788978u);
{u32 x=r0,y=(4294966272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6788986u);r4+=4;r7=x;}
ST(u32,4,(68u+r6),r0,6788987u);
ST(u32,4,(56u+r6),r2,6788990u);
{u32 x=LD(u32,4,r4,6788993u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6788994u);r4+=4;goto out;}
L679783:steps+=8;
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6789000u;if(X->exec(X->cpu,0,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6789000u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r6),6789006u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,r4,6789010u);r4+=4;r7=x;}
ST(u32,4,(56u+r6),r2,6789011u);
{u32 x=LD(u32,4,r4,6789014u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6789015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6797a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789024u:goto L6797a0;
case 6789037u:goto L6797ad;
case 6789061u:goto L6797c5;
case 6789067u:goto L6797cb;
case 6789072u:goto L6797d0;
case 6789079u:goto L6797d7;
case 6789085u:goto L6797dd;
case 6789090u:goto L6797e2;
case 6789096u:goto L6797e8;
case 6789103u:goto L6797ef;
case 6789109u:goto L6797f5;
default:goto out_flags;}
L6797a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6789024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6789025u);r4=p;}
r7=r0;
r6=LD(u32,4,(16u+r7),6789028u);
{u32 x=LD(u8,1,(17u+r6),6789031u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6797c5;
L6797ad:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(20u+r6);
ST(u32,4,(28u+r6),r0,6789042u);
ST(u32,4,(24u+r6),r1,6789045u);
ST(u32,4,(32u+r6),r0,6789048u);
ST(u32,4,(36u+r6),r0,6789051u);
ST(u32,4,(40u+r6),r0,6789054u);
ST(u8,1,(17u+r6),2u,6789057u);
L6797c5:steps+=2;
{u32 x=LD(u8,1,(17u+r6),6789061u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6797dd;
L6797cb:steps+=1;
goto L6797d0;
L6797d0:steps+=2;
r0=r7;
{u32 t=6788656u,p=r4-4;ST(u32,4,p,6789079u,6789074u);r4=p;pc=t;goto out;}
L6797d7:steps+=2;
{u32 x=LD(u8,1,(17u+r6),6789079u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6789072u;goto out_flags;}goto L6797d0;}
L6797dd:steps+=1;
{u32 t=6788080u,p=r4-4;ST(u32,4,p,6789090u,6789085u);r4=p;pc=t;goto out;}
L6797e2:steps+=2;
{u32 x=LD(u8,1,(17u+r6),6789090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6797f5;
L6797e8:steps+=2;
r0=r7;
{u32 t=6788656u,p=r4-4;ST(u32,4,p,6789103u,6789098u);r4=p;pc=t;goto out;}
L6797ef:steps+=2;
{u32 x=LD(u8,1,(17u+r6),6789103u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6789096u;goto out_flags;}goto L6797e8;}
L6797f5:steps+=8;
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6789114u;if(X->exec(X->cpu,0,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6789114u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r6),6789120u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,r4,6789124u);r4+=4;r7=x;}
ST(u32,4,(56u+r6),r2,6789125u);
{u32 x=LD(u32,4,r4,6789128u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6789129u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789136u:goto L679810;
case 6789145u:goto L679819;
case 6789156u:goto L679824;
case 6789160u:goto L679828;
default:goto out_flags;}
L679810:steps+=3;
r0=LD(u32,4,(16u+r0),6789136u);
{u32 x=LD(u8,1,(17u+r0),6789139u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679828;
L679819:steps+=4;
r1=LD(u32,4,(4u+r4),6789145u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789150u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6789156u,6789151u);r4=p;pc=t;goto out;}
L679824:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6789159u);r4+=4;goto out;}
L679828:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r0),6789160u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r1),6789163u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r1),((r2>>0)&255u),6789173u);
{pc=LD(u32,4,r4,6789176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789184u:goto L679840;
case 6789193u:goto L679849;
case 6789199u:goto L67984f;
case 6789206u:goto L679856;
case 6789210u:goto L67985a;
case 6789216u:goto L679860;
case 6789224u:goto L679868;
case 6789230u:goto L67986e;
case 6789247u:goto L67987f;
default:goto out_flags;}
L679840:steps+=3;
r2=LD(u32,4,(16u+r1),6789184u);
{u32 x=LD(u8,1,(17u+r2),6789187u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67985a;
L679849:steps+=2;
{u32 x=LD(u8,1,(5u+r0),6789193u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67987f;
L67984f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789199u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789200u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6789206u,6789201u);r4=p;pc=t;goto out;}
L679856:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6789209u);r4+=4;goto out;}
L67985a:steps+=2;
{u32 x=LD(u8,1,(4u+r0),6789210u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67986e;
L679860:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),6789216u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67986e;
L679868:steps+=2;
{u32 x=((r1>>0)&255u),y=(247u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r1>>0)&255u),6789227u);
L67986e:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r2),6789230u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),6789233u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r2>>0)&255u),6789244u);
L67987f:steps+=1;
{pc=LD(u32,4,r4,6789247u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789248u:goto L679880;
case 6789254u:goto L679886;
case 6789261u:goto L67988d;
case 6789291u:goto L6798ab;
case 6789305u:goto L6798b9;
case 6789312u:goto L6798c0;
case 6789339u:goto L6798db;
default:goto out_flags;}
L679880:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789248u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6789251u);r4=p;}
if(zf)goto L6798c0;
L679886:steps+=3;
r3=(24u+r0);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6798c0;
L67988d:steps+=13;
r2=LD(u32,4,(0u+r6),6789261u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6789263u);r4=p;}
r7=LD(u32,4,(12u+r0),6789264u);
r0=LD(u32,4,(8u+r6),6789267u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789270u);r4=p;}
r0=LD(u32,4,(4u+r6),6789271u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789274u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789280u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789284u);r4=p;}
ST(u32,4,(24u+r4),r7,6789285u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6789291u,6789289u);r4=p;pc=t;goto out;}
L6798ab:steps+=8;
r1=LD(u32,4,(8u+r6),6789291u);
r2=LD(u32,4,(0u+r6),6789294u);
r0=LD(u32,4,(4u+r6),6789296u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6789300u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6789301u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789302u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6789305u,6789303u);r4=p;pc=t;goto out;}
L6798b9:steps+=5;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6789308u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6789309u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6789310u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6789311u);r4+=4;goto out;}
L6798c0:steps+=10;
r1=LD(u32,4,(8u+r6),6789312u);
r0=LD(u32,4,(0u+r6),6789315u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789317u);r4=p;}
r1=LD(u32,4,(4u+r6),6789318u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789321u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789328u);r4=p;}
ST(u32,4,(20u+r4),0u,6789329u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6789339u,6789337u);r4=p;pc=t;goto out;}
L6798db:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6789342u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6789343u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6789344u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6798f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789360u:goto L6798f0;
case 6789395u:goto L679913;
case 6789405u:goto L67991d;
case 6789408u:goto L679920;
case 6789424u:goto L679930;
case 6789449u:goto L679949;
case 6789461u:goto L679955;
case 6789466u:goto L67995a;
case 6789484u:goto L67996c;
case 6789485u:goto L67996d;
case 6789489u:goto L679971;
case 6789512u:goto L679988;
case 6789523u:goto L679993;
case 6789524u:goto L679994;
default:goto out_flags;}
L6798f0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r3),6789363u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6789366u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6789367u);r4=p;}
r6=LD(u32,4,(20u+r4),6789368u);
r0=LD(u32,4,(48u+r6),6789372u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789375u);r4=p;}
r1=LD(u32,4,(4u+r3),6789376u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789379u);r4=p;}
r2=(20u+r4);
ST(u32,4,(20u+r4),r0,6789385u);
r0=LD(u32,4,(0u+r3),6789389u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789391u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789392u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6789395u,6789393u);r4=p;pc=t;goto out;}
L679913:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r6),6789400u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L679994;
L67991d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6789405u);r4=p;}
r7=r7;
L679920:steps+=6;
r2=LD(u32,4,(12u+r6),6789408u);
r0=LD(u32,4,(0u+r2+(r5<<2)),6789411u);
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679971;
L679930:steps+=8;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(7893980u),6789434u);
r1=LD(u32,4,(64u+r0),6789439u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(64u+r0);
if(zf)goto L679955;
L679949:steps+=5;
r0=LD(u32,4,(68u+r0),6789449u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67995a;
L679955:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6789466u,6789461u);r4=p;pc=t;goto out;}
L67995a:steps+=7;
r2=LD(u32,4,(0u+r6),6789466u);
r0=LD(u32,4,(0u+r2+(r7<<2)),6789468u);
r0=LD(u32,4,(8u+r0),6789471u);
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67996d;
L67996c:steps+=1;

L67996d:steps+=1;
r6=LD(u32,4,(24u+r4),6789485u);
L679971:steps+=10;
r2=LD(u32,4,(8u+r3),6789489u);
r1=LD(u32,4,(0u+r3),6789492u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789494u);r4=p;}
r2=LD(u32,4,(4u+r3),6789495u);
ST(u32,4,(16u+r4),r0,6789498u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789502u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789508u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789509u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6789512u,6789510u);r4=p;pc=t;goto out;}
L679988:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(48u+r6),6789518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6789408u;goto out_flags;}goto L679920;}
L679993:steps+=1;
{u32 x=LD(u32,4,r4,6789523u);r4+=4;r7=x;}
L679994:steps+=4;
{u32 x=LD(u32,4,r4,6789524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6789525u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6789529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6799a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789536u:goto L6799a0;
case 6789571u:goto L6799c3;
case 6789582u:goto L6799ce;
case 6789589u:goto L6799d5;
case 6789599u:goto L6799df;
case 6789610u:goto L6799ea;
case 6789639u:goto L679a07;
case 6789657u:goto L679a19;
case 6789662u:goto L679a1e;
case 6789689u:goto L679a39;
case 6789692u:goto L679a3c;
case 6789722u:goto L679a5a;
case 6789752u:goto L679a78;
case 6789769u:goto L679a89;
case 6789770u:goto L679a8a;
default:goto out_flags;}
L6799a0:steps+=15;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r6),6789539u);
r2=LD(u32,4,(0u+r6),6789542u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6789544u);r4=p;}
r5=LD(u32,4,(24u+r4),6789545u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6789549u);r4=p;}
r7=LD(u32,4,(60u+r5),6789550u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789553u);r4=p;}
r0=LD(u32,4,(4u+r6),6789554u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789557u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789563u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789564u);r4=p;}
ST(u32,4,(44u+r4),r7,6789565u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6789571u,6789569u);r4=p;pc=t;goto out;}
L6799c3:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L679a8a;
L6799ce:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6789582u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r7,6789585u);
L6799d5:steps+=4;
r1=LD(u32,4,(24u+r5),6789589u);
r0=LD(u32,4,(0u+r3+(r1<<0)),6789592u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679a1e;
L6799df:steps+=4;
r1=(24u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6789604u);
if(zf)goto L679a1e;
L6799ea:steps+=12;
r2=LD(u32,4,(8u+r6),6789610u);
r7=LD(u32,4,(12u+r0),6789613u);
r1=LD(u32,4,(0u+r6),6789616u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789618u);r4=p;}
r2=LD(u32,4,(4u+r6),6789619u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789622u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789628u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789632u);r4=p;}
ST(u32,4,(28u+r4),r7,6789633u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6789639u,6789637u);r4=p;pc=t;goto out;}
L679a07:steps+=9;
r0=LD(u32,4,(8u+r6),6789639u);
r1=LD(u32,4,(32u+r4),6789642u);
r2=LD(u32,4,(0u+r6),6789646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789648u);r4=p;}
r0=LD(u32,4,(4u+r6),6789649u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6789652u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789653u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789654u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6789657u,6789655u);r4=p;pc=t;goto out;}
L679a19:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L679a3c;
L679a1e:steps+=10;
r1=LD(u32,4,(8u+r6),6789662u);
r0=LD(u32,4,(0u+r6),6789665u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789667u);r4=p;}
r1=LD(u32,4,(4u+r6),6789668u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789671u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789678u);r4=p;}
ST(u32,4,(32u+r4),0u,6789679u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6789689u,6789687u);r4=p;pc=t;goto out;}
L679a39:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L679a3c:steps+=12;
r1=LD(u32,4,(8u+r6),6789692u);
r2=LD(u32,4,(24u+r5),6789695u);
r0=LD(u32,4,(4u+r2+(r3<<0)),6789698u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789702u);r4=p;}
r1=LD(u32,4,(4u+r6),6789703u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789706u);r4=p;}
r2=(28u+r4);
ST(u32,4,(28u+r4),r0,6789712u);
r0=LD(u32,4,(0u+r6),6789716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789719u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6789722u,6789720u);r4=p;pc=t;goto out;}
L679a5a:steps+=12;
r1=LD(u32,4,(8u+r6),6789722u);
r2=LD(u32,4,(24u+r5),6789725u);
r0=LD(u32,4,(8u+r2+(r3<<0)),6789728u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789732u);r4=p;}
r1=LD(u32,4,(4u+r6),6789733u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789736u);r4=p;}
r2=(48u+r4);
ST(u32,4,(48u+r4),r0,6789742u);
r0=LD(u32,4,(0u+r6),6789746u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789749u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6789752u,6789750u);r4=p;pc=t;goto out;}
L679a78:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r4),6789758u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6789758u);}
if(!zf){if(steps>=X->end){pc=6789589u;goto out_flags;}goto L6799d5;}
L679a89:steps+=1;
{u32 x=LD(u32,4,r4,6789769u);r4+=4;r3=x;}
L679a8a:steps+=4;
{u32 x=LD(u32,4,r4,6789770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6789771u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6789775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789776u:goto L679a90;
case 6789815u:goto L679ab7;
case 6789824u:goto L679ac0;
case 6789825u:goto L679ac1;
case 6789839u:goto L679acf;
case 6789846u:goto L679ad6;
case 6789875u:goto L679af3;
case 6789889u:goto L679b01;
case 6789898u:goto L679b0a;
case 6789925u:goto L679b25;
case 6789928u:goto L679b28;
case 6789935u:goto L679b2f;
case 6789936u:goto L679b30;
default:goto out_flags;}
L679a90:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r6),6789779u);
r0=LD(u32,4,(12u+r4),6789782u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6789786u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6789787u);r4=p;}
r7=LD(u32,4,(40u+r0),6789788u);
r0=LD(u32,4,(0u+r6),6789791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789793u);r4=p;}
r1=LD(u32,4,(4u+r6),6789794u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789797u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789804u);r4=p;}
ST(u32,4,(28u+r4),r7,6789805u);
ST(u32,4,(24u+r4),r7,6789809u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6789815u,6789813u);r4=p;pc=t;goto out;}
L679ab7:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L679b30;
L679ac0:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6789824u);r4=p;}
L679ac1:steps+=5;
r2=LD(u32,4,(24u+r4),6789825u);
r0=LD(u32,4,(28u+r2),6789829u);
r0=LD(u32,4,(0u+r0+(r5<<2)),6789832u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679b0a;
L679acf:steps+=3;
r3=(24u+r0);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L679b0a;
L679ad6:steps+=12;
r1=LD(u32,4,(8u+r6),6789846u);
r7=LD(u32,4,(12u+r0),6789849u);
r0=LD(u32,4,(0u+r6),6789852u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789854u);r4=p;}
r1=LD(u32,4,(4u+r6),6789855u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789858u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789864u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789868u);r4=p;}
ST(u32,4,(28u+r4),r7,6789869u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6789875u,6789873u);r4=p;pc=t;goto out;}
L679af3:steps+=8;
r2=LD(u32,4,(8u+r6),6789875u);
r0=LD(u32,4,(0u+r6),6789878u);
r1=LD(u32,4,(4u+r6),6789880u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789883u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6789884u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6789885u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789886u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6789889u,6789887u);r4=p;pc=t;goto out;}
L679b01:steps+=3;
r7=LD(u32,4,(48u+r4),6789889u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L679b28;
L679b0a:steps+=10;
r2=LD(u32,4,(8u+r6),6789898u);
r1=LD(u32,4,(0u+r6),6789901u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789903u);r4=p;}
r2=LD(u32,4,(4u+r6),6789904u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789907u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789914u);r4=p;}
ST(u32,4,(28u+r4),0u,6789915u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6789925u,6789923u);r4=p;pc=t;goto out;}
L679b25:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L679b28:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6789825u;goto out_flags;}goto L679ac1;}
L679b2f:steps+=1;
{u32 x=LD(u32,4,r4,6789935u);r4+=4;r3=x;}
L679b30:steps+=4;
{u32 x=LD(u32,4,r4,6789936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6789937u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6789941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6789952u:goto L679b40;
case 6789991u:goto L679b67;
case 6790002u:goto L679b72;
case 6790016u:goto L679b80;
case 6790047u:goto L679b9f;
case 6790057u:goto L679ba9;
case 6790062u:goto L679bae;
case 6790067u:goto L679bb3;
case 6790075u:goto L679bbb;
case 6790077u:goto L679bbd;
case 6790103u:goto L679bd7;
case 6790105u:goto L679bd9;
case 6790131u:goto L679bf3;
case 6790134u:goto L679bf6;
case 6790144u:goto L679c00;
case 6790170u:goto L679c1a;
case 6790179u:goto L679c23;
case 6790196u:goto L679c34;
case 6790206u:goto L679c3e;
default:goto out_flags;}
L679b40:steps+=18;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6789955u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6789956u);r4=p;}
r5=LD(u32,4,(28u+r4),6789957u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6789961u);r4=p;}
r6=r0;
r0=LD(u32,4,(8u+r6),6789964u);
r2=LD(u32,4,(0u+r6),6789967u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6789969u);r4=p;}
r7=LD(u32,4,(44u+r5),6789970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6789973u);r4=p;}
r0=LD(u32,4,(4u+r6),6789974u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6789977u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6789983u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6789984u);r4=p;}
ST(u32,4,(52u+r4),r7,6789985u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6789991u,6789989u);r4=p;pc=t;goto out;}
L679b67:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L679c00;
L679b72:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r7,6790004u);
goto L679b80;
L679b80:steps+=13;
r7=LD(u32,4,(8u+r5),6790016u);
r2=LD(u32,4,(8u+r6),6790019u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r3<<0)),6790022u)))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790025u);r4=p;}
r2=LD(u32,4,(4u+r6),6790026u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790031u);r4=p;}
r0=(44u+r4);
ST(u8,1,(44u+r4),((r1>>0)&255u),6790037u);
r1=LD(u32,4,(0u+r6),6790041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790043u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790044u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6790047u,6790045u);r4=p;pc=t;goto out;}
L679b9f:steps+=4;
r0=LD(u32,4,(0u+r7),6790047u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L679bd9;
L679ba9:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L679bbd;
L679bae:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L679bf6;
L679bb3:steps+=2;
r0=LD(u32,4,(8u+r7),6790067u);
{u32 t=6789248u,p=r4-4;ST(u32,4,p,6790075u,6790070u);r4=p;pc=t;goto out;}
L679bbb:steps+=1;
goto L679bf6;
L679bbd:steps+=11;
r1=LD(u32,4,(8u+r6),6790077u);
r0=LD(u32,4,(8u+r7),6790080u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790083u);r4=p;}
r1=LD(u32,4,(4u+r6),6790084u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6790087u);r4=p;}
r2=(44u+r4);
ST(u32,4,(44u+r4),r0,6790093u);
r0=LD(u32,4,(0u+r6),6790097u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790100u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6790103u,6790101u);r4=p;pc=t;goto out;}
L679bd7:steps+=1;
goto L679bf3;
L679bd9:steps+=11;
r2=LD(u32,4,(8u+r6),6790105u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6790108u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6790108u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r6),6790111u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6790113u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6790113u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790117u);r4=p;}
r2=LD(u32,4,(4u+r6),6790118u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6790121u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790127u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790128u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6790131u,6790129u);r4=p;pc=t;goto out;}
L679bf3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L679bf6:steps+=3;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6790137u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6790137u);}
if(!zf){if(steps>=X->end){pc=6790016u;goto out_flags;}goto L679b80;}
L679c00:steps+=11;
r0=LD(u32,4,(8u+r6),6790144u);
r2=LD(u32,4,(0u+r6),6790147u);
r3=LD(u32,4,(56u+r5),6790149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790152u);r4=p;}
r0=LD(u32,4,(4u+r6),6790153u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6790156u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790162u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790163u);r4=p;}
ST(u32,4,(52u+r4),r3,6790164u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6790170u,6790168u);r4=p;pc=t;goto out;}
L679c1a:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L679c3e;
L679c23:steps+=7;
r1=LD(u32,4,(32u+r5),6790179u);
r2=LD(u32,4,(16u+r5),6790182u);
r0=LD(u32,4,(0u+r2+(r7<<2)),6790185u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6790188u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790190u);r4=p;}
{u32 t=6790224u,p=r4-4;ST(u32,4,p,6790196u,6790191u);r4=p;pc=t;goto out;}
L679c34:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6790179u;goto out_flags;}goto L679c23;}
L679c3e:steps+=6;
{u32 x=LD(u32,4,r4,6790206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6790207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6790208u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6790209u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6790213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790224u:goto L679c50;
case 6790267u:goto L679c7b;
case 6790294u:goto L679c96;
case 6790299u:goto L679c9b;
case 6790317u:goto L679cad;
case 6790340u:goto L679cc4;
case 6790355u:goto L679cd3;
case 6790364u:goto L679cdc;
case 6790383u:goto L679cef;
case 6790391u:goto L679cf7;
case 6790417u:goto L679d11;
case 6790443u:goto L679d2b;
case 6790470u:goto L679d46;
case 6790496u:goto L679d60;
case 6790525u:goto L679d7d;
case 6790552u:goto L679d98;
case 6790578u:goto L679db2;
case 6790602u:goto L679dca;
case 6790611u:goto L679dd3;
case 6790620u:goto L679ddc;
case 6790631u:goto L679de7;
case 6790642u:goto L679df2;
case 6790662u:goto L679e06;
default:goto out_flags;}
L679c50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6790224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(548u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6790236u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(544u+r4),r0,6790243u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6790250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6790251u);r4=p;}
r6=LD(u32,4,(16u+r5),6790252u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6790255u);r4=p;}
r7=LD(u32,4,(8u+r5),6790256u);
r0=LD(u32,4,(32u+r7),6790259u);
{u32 x=r0,y=(LD(u32,4,(12u+r5),6790262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679c9b;
L679c7b:steps+=10;
r1=LD(u32,4,(8u+r6),6790267u);
r0=LD(u32,4,(0u+r6),6790270u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790272u);r4=p;}
r1=LD(u32,4,(4u+r6),6790273u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6790276u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790283u);r4=p;}
ST(u32,4,(36u+r4),0u,6790284u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6790294u,6790292u);r4=p;pc=t;goto out;}
L679c96:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L679cf7;
L679c9b:steps+=4;
r2=(288u+r4);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,6790306u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790311u);r4=p;}
{u32 t=6916529u,p=r4-4;ST(u32,4,p,6790317u,6790312u);r4=p;pc=t;goto out;}
L679cad:steps+=6;
r2=LD(u32,4,(32u+r7),6790317u);
r0=(33u+r4);
{u32 x=r2,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790327u);r4=p;}
r1=(300u+r4);
{u32 t=6546592u,p=r4-4;ST(u32,4,p,6790340u,6790335u);r4=p;pc=t;goto out;}
L679cc4:steps+=4;
r0=(36u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(24u+r4),64u,6790347u);
r2=(1u+r0);
L679cd3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6790355u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6790355u;goto out_flags;}goto L679cd3;}
L679cdc:steps+=6;
r1=(24u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(7894276u),6790370u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790376u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790377u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6790383u,6790378u);r4=p;pc=t;goto out;}
L679cef:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6789248u,p=r4-4;ST(u32,4,p,6790391u,6790386u);r4=p;pc=t;goto out;}
L679cf7:steps+=11;
r1=LD(u32,4,(8u+r6),6790391u);
r0=LD(u32,4,(64u+r7),6790394u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790397u);r4=p;}
r1=LD(u32,4,(4u+r6),6790398u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6790401u);r4=p;}
r2=(28u+r4);
ST(u32,4,(28u+r4),r0,6790407u);
r0=LD(u32,4,(0u+r6),6790411u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790413u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790414u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6790417u,6790415u);r4=p;pc=t;goto out;}
L679d11:steps+=11;
r0=LD(u32,4,(8u+r6),6790417u);
r2=LD(u32,4,(68u+r7),6790420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790423u);r4=p;}
r0=LD(u32,4,(4u+r6),6790424u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6790427u);r4=p;}
r1=(44u+r4);
ST(u32,4,(44u+r4),r2,6790433u);
r2=LD(u32,4,(0u+r6),6790437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790439u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790440u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6790443u,6790441u);r4=p;pc=t;goto out;}
L679d2b:steps+=11;
r2=LD(u32,4,(8u+r6),6790443u);
r1=LD(u8,1,(76u+r7),6790446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790450u);r4=p;}
r2=LD(u32,4,(4u+r6),6790451u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790454u);r4=p;}
r0=(59u+r4);
ST(u8,1,(59u+r4),((r1>>0)&255u),6790460u);
r1=LD(u32,4,(0u+r6),6790464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790467u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6790470u,6790468u);r4=p;pc=t;goto out;}
L679d46:steps+=11;
r1=LD(u32,4,(8u+r6),6790470u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(77u+r7),6790473u)))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790476u);r4=p;}
r1=LD(u32,4,(4u+r6),6790477u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790480u);r4=p;}
r2=(75u+r4);
ST(u8,1,(75u+r4),((r0>>0)&255u),6790486u);
r0=LD(u32,4,(0u+r6),6790490u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790492u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790493u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6790496u,6790494u);r4=p;pc=t;goto out;}
L679d60:steps+=12;
r0=LD(u32,4,(8u+r6),6790496u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(78u+r7),6790499u)))<<0)&255u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790505u);r4=p;}
r0=LD(u32,4,(4u+r6),6790506u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790509u);r4=p;}
r1=(27u+r4);
ST(u8,1,(27u+r4),((r2>>0)&255u),6790515u);
r2=LD(u32,4,(0u+r6),6790519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790521u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790522u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6790525u,6790523u);r4=p;pc=t;goto out;}
L679d7d:steps+=11;
r2=LD(u32,4,(8u+r6),6790525u);
r1=LD(u8,1,(79u+r7),6790528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790532u);r4=p;}
r2=LD(u32,4,(4u+r6),6790533u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790536u);r4=p;}
r0=(43u+r4);
ST(u8,1,(43u+r4),((r1>>0)&255u),6790542u);
r1=LD(u32,4,(0u+r6),6790546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790548u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790549u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6790552u,6790550u);r4=p;pc=t;goto out;}
L679d98:steps+=11;
r1=LD(u32,4,(8u+r6),6790552u);
r0=LD(u32,4,(52u+r7),6790555u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790558u);r4=p;}
r1=LD(u32,4,(4u+r6),6790559u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6790562u);r4=p;}
r2=(60u+r4);
ST(u32,4,(60u+r4),r0,6790568u);
r0=LD(u32,4,(0u+r6),6790572u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790575u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6790578u,6790576u);r4=p;pc=t;goto out;}
L679db2:steps+=12;
r2=LD(u32,4,(8u+r6),6790578u);
r0=LD(u32,4,(52u+r7),6790581u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790584u);r4=p;}
r1=LD(u32,4,(20u+r7),6790585u);
r2=LD(u32,4,(0u+r6),6790588u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790594u);r4=p;}
r0=LD(u32,4,(4u+r6),6790595u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790598u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790599u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6790602u,6790600u);r4=p;pc=t;goto out;}
L679dca:steps+=3;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6790605u);r4=p;}
{u32 t=6789536u,p=r4-4;ST(u32,4,p,6790611u,6790606u);r4=p;pc=t;goto out;}
L679dd3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6790614u);r4=p;}
{u32 t=6789776u,p=r4-4;ST(u32,4,p,6790620u,6790615u);r4=p;pc=t;goto out;}
L679ddc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6790623u);r4=p;}
r0=r6;
{u32 t=6789952u,p=r4-4;ST(u32,4,p,6790631u,6790626u);r4=p;pc=t;goto out;}
L679de7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6790634u);r4=p;}
r3=r6;
{u32 t=6789360u,p=r4-4;ST(u32,4,p,6790642u,6790637u);r4=p;pc=t;goto out;}
L679df2:steps+=7;
r1=LD(u32,4,(560u+r4),6790642u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6790652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6790653u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6790654u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6790662u,6790657u);r4=p;pc=t;goto out;}
L679e06:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6790664u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6790665u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6790672u:goto L679e10;
case 6790705u:goto L679e31;
case 6790729u:goto L679e49;
case 6790753u:goto L679e61;
case 6790777u:goto L679e79;
case 6790803u:goto L679e93;
case 6790826u:goto L679eaa;
case 6790849u:goto L679ec1;
case 6790873u:goto L679ed9;
case 6790900u:goto L679ef4;
case 6790925u:goto L679f0d;
case 6790948u:goto L679f24;
case 6790972u:goto L679f3c;
case 6791004u:goto L679f5c;
default:goto out_flags;}
L679e10:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6790672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r6),6790681u);
r1=LD(u32,4,(0u+r6),6790684u);
r2=LD(u32,4,(4u+r6),6790686u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6790689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790690u);r4=p;}
r3=4u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6790696u);r4=p;}
{u32 x=7422140u,p=r4-4;ST(u32,4,p,x,6790697u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790702u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6790705u,6790703u);r4=p;pc=t;goto out;}
L679e31:steps+=10;
r0=LD(u32,4,(8u+r6),6790705u);
r2=LD(u32,4,(0u+r6),6790708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790710u);r4=p;}
r0=LD(u32,4,(4u+r6),6790711u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790714u);r4=p;}
r1=(31u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790720u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790721u);r4=p;}
ST(u8,1,(39u+r4),86u,6790722u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6790729u,6790727u);r4=p;pc=t;goto out;}
L679e49:steps+=10;
r1=LD(u32,4,(8u+r6),6790729u);
r0=LD(u32,4,(0u+r6),6790732u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790734u);r4=p;}
r1=LD(u32,4,(4u+r6),6790735u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790738u);r4=p;}
r2=(47u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790745u);r4=p;}
ST(u8,1,(55u+r4),1u,6790746u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6790753u,6790751u);r4=p;pc=t;goto out;}
L679e61:steps+=10;
r2=LD(u32,4,(8u+r6),6790753u);
r1=LD(u32,4,(0u+r6),6790756u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790758u);r4=p;}
r2=LD(u32,4,(4u+r6),6790759u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790762u);r4=p;}
r0=(63u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790769u);r4=p;}
ST(u8,1,(71u+r4),1u,6790770u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6790777u,6790775u);r4=p;pc=t;goto out;}
L679e79:steps+=11;
r0=LD(u32,4,(8u+r6),6790777u);
r2=LD(u32,4,(0u+r6),6790780u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790785u);r4=p;}
r0=LD(u32,4,(4u+r6),6790786u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790789u);r4=p;}
r1=(15u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790795u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790796u);r4=p;}
ST(u8,1,(23u+r4),((r3>>0)&255u),6790797u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6790803u,6790801u);r4=p;pc=t;goto out;}
L679e93:steps+=10;
r1=LD(u32,4,(8u+r6),6790803u);
r0=LD(u32,4,(0u+r6),6790806u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790808u);r4=p;}
r1=LD(u32,4,(4u+r6),6790809u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790812u);r4=p;}
r2=(31u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790819u);r4=p;}
ST(u8,1,(39u+r4),((r3>>0)&255u),6790820u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6790826u,6790824u);r4=p;pc=t;goto out;}
L679eaa:steps+=10;
r2=LD(u32,4,(8u+r6),6790826u);
r1=LD(u32,4,(0u+r6),6790829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790831u);r4=p;}
r2=LD(u32,4,(4u+r6),6790832u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790835u);r4=p;}
r0=(47u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790841u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790842u);r4=p;}
ST(u8,1,(55u+r4),((r3>>0)&255u),6790843u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6790849u,6790847u);r4=p;pc=t;goto out;}
L679ec1:steps+=10;
r0=LD(u32,4,(8u+r6),6790849u);
r2=LD(u32,4,(0u+r6),6790852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790854u);r4=p;}
r0=LD(u32,4,(4u+r6),6790855u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790858u);r4=p;}
r1=(63u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790865u);r4=p;}
ST(u8,1,(71u+r4),6u,6790866u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6790873u,6790871u);r4=p;pc=t;goto out;}
L679ed9:steps+=11;
r1=LD(u32,4,(8u+r6),6790873u);
r0=LD(u32,4,(0u+r6),6790876u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790881u);r4=p;}
r1=LD(u32,4,(4u+r6),6790882u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790885u);r4=p;}
r2=(15u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790892u);r4=p;}
ST(u8,1,(23u+r4),8u,6790893u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6790900u,6790898u);r4=p;pc=t;goto out;}
L679ef4:steps+=11;
r2=LD(u32,4,(8u+r6),6790900u);
r1=LD(u32,4,(0u+r6),6790903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790905u);r4=p;}
r2=LD(u32,4,(4u+r6),6790906u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790909u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790915u);r4=p;}
r3=(r3&4294967040u)|((((u32)(9u))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790918u);r4=p;}
ST(u8,1,(39u+r4),((r3>>0)&255u),6790919u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6790925u,6790923u);r4=p;pc=t;goto out;}
L679f0d:steps+=10;
r0=LD(u32,4,(8u+r6),6790925u);
r2=LD(u32,4,(0u+r6),6790928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790930u);r4=p;}
r0=LD(u32,4,(4u+r6),6790931u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790934u);r4=p;}
r1=(47u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790940u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790941u);r4=p;}
ST(u8,1,(55u+r4),((r3>>0)&255u),6790942u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6790948u,6790946u);r4=p;pc=t;goto out;}
L679f24:steps+=10;
r1=LD(u32,4,(8u+r6),6790948u);
r0=LD(u32,4,(0u+r6),6790951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6790953u);r4=p;}
r1=LD(u32,4,(4u+r6),6790954u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6790957u);r4=p;}
r2=(63u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6790964u);r4=p;}
ST(u8,1,(71u+r4),8u,6790965u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6790972u,6790970u);r4=p;pc=t;goto out;}
L679f3c:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6790972u;if(X->exec(X->cpu,3,70239902587976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6790972u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8u+r6),6790978u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6790981u;if(X->exec(X->cpu,5,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6790981u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r6),6790985u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6790990u);r4=p;}
r2=LD(u32,4,(4u+r6),6790991u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6790994u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791000u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6791001u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6791004u,6791002u);r4=p;pc=t;goto out;}
L679f5c:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6791007u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6791010u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791024u:goto L679f70;
case 6791058u:goto L679f92;
case 6791073u:goto L679fa1;
default:goto out_flags;}
L679f70:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(7894276u),r0,6791027u);
ST(u32,4,(4u+r4),r0,6791032u);
r0=LD(u32,4,(24u+r4),6791036u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791040u);r4=p;}
r6=(8u+r4);
ST(u32,4,(12u+r4),r0,6791045u);
ST(u32,4,(16u+r4),r1,6791049u);
{u32 t=6790672u,p=r4-4;ST(u32,4,p,6791058u,6791053u);r4=p;pc=t;goto out;}
L679f92:steps+=6;
r0=LD(u32,4,(24u+r4),6791058u);
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791064u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6791065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791067u);r4=p;}
{u32 t=6790224u,p=r4-4;ST(u32,4,p,6791073u,6791068u);r4=p;pc=t;goto out;}
L679fa1:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6791076u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6791080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f679fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791088u:goto L679fb0;
case 6791099u:goto L679fbb;
case 6791104u:goto L679fc0;
case 6791123u:goto L679fd3;
case 6791128u:goto L679fd8;
case 6791144u:goto L679fe8;
case 6791151u:goto L679fef;
case 6791171u:goto L67a003;
case 6791173u:goto L67a005;
default:goto out_flags;}
L679fb0:steps+=5;
r1=LD(u32,4,(0u+r0),6791088u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791096u);r4=p;}
if(zf)goto L67a005;
L679fbb:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L679fd3;
L679fc0:steps+=7;
ST(u32,4,(0u+r7),3u,6791104u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6791110u;if(X->exec(X->cpu,7,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6791110u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6791115u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6791115u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6791118u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6791122u);r4+=4;goto out;}
L679fd3:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a003;
L679fd8:steps+=5;
r6=LD(u32,4,(8u+r0),6791128u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6791135u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6791144u,6791139u);r4=p;pc=t;goto out;}
L679fe8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a003;
L679fef:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6791151u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6791151u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),3u,6791155u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6791161u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6791161u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
{u32 x=LD(u32,4,r4,6791166u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6791170u);r4+=4;goto out;}
L67a003:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67a005:steps+=3;
{u32 x=LD(u32,4,r4,6791173u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6791177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791184u:goto L67a010;
case 6791192u:goto L67a018;
case 6791197u:goto L67a01d;
case 6791211u:goto L67a02b;
case 6791218u:goto L67a032;
case 6791223u:goto L67a037;
case 6791240u:goto L67a048;
case 6791248u:goto L67a050;
case 6791264u:goto L67a060;
case 6791266u:goto L67a062;
default:goto out_flags;}
L67a010:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6791184u);r4=p;}
r1=LD(u32,4,(0u+r0),6791185u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a062;
L67a018:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a032;
L67a01d:steps+=3;
ST(u32,4,(0u+r7),4u,6791197u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6791203u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6791203u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6791211u,6791206u);r4=p;pc=t;goto out;}
L67a02b:steps+=4;
ST(u32,4,(8u+r7),r0,6791211u);
r0=r7;
{u32 x=LD(u32,4,r4,6791216u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6791217u);r4+=4;goto out;}
L67a032:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a060;
L67a037:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791223u);r4=p;}
r6=LD(u32,4,(8u+r0),6791224u);
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6791231u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676528u,p=r4-4;ST(u32,4,p,6791240u,6791235u);r4=p;pc=t;goto out;}
L67a048:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6791245u);r4+=4;r6=x;}
if(zf)goto L67a060;
L67a050:steps+=6;
r2=LD(u32,4,(0u+r4),6791248u);
ST(u32,4,(0u+r7),4u,6791251u);
ST(u32,4,(8u+r7),r2,6791257u);
r0=r7;
{u32 x=LD(u32,4,r4,6791262u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6791263u);r4+=4;goto out;}
L67a060:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67a062:steps+=2;
{u32 x=LD(u32,4,r4,6791266u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6791267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791280u:goto L67a070;
case 6791307u:goto L67a08b;
case 6791326u:goto L67a09e;
case 6791344u:goto L67a0b0;
case 6791353u:goto L67a0b9;
case 6791360u:goto L67a0c0;
case 6791366u:goto L67a0c6;
case 6791388u:goto L67a0dc;
case 6791392u:goto L67a0e0;
case 6791397u:goto L67a0e5;
case 6791421u:goto L67a0fd;
case 6791435u:goto L67a10b;
case 6791440u:goto L67a110;
case 6791445u:goto L67a115;
case 6791453u:goto L67a11d;
case 6791455u:goto L67a11f;
case 6791468u:goto L67a12c;
case 6791488u:goto L67a140;
case 6791497u:goto L67a149;
case 6791509u:goto L67a155;
case 6791522u:goto L67a162;
default:goto out_flags;}
L67a070:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6791289u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,6791296u);
r0=LD(u32,4,(0u+r6),6791300u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a0e0;
L67a08b:steps+=6;
r0=LD(u32,4,(8u+r6),6791307u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791310u);r4=p;}
r1=(32u+r4);
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,6791315u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6791320u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6791326u,6791321u);r4=p;pc=t;goto out;}
L67a09e:steps+=5;
r0=(40u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),5u,6791333u);
r2=(1u+r0);
r7=r7;
L67a0b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6791344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6791344u;goto out_flags;}goto L67a0b0;}
L67a0b9:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791359u);r4=p;}
L67a0c0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6791360u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6791366u,6791361u);r4=p;pc=t;goto out;}
L67a0c6:steps+=6;
ST(u32,4,(8u+r6),r0,6791366u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
r1=LD(u32,4,(60u+r4),6791377u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6791388u,6791383u);r4=p;pc=t;goto out;}
L67a0dc:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6791390u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791391u);r4+=4;goto out;}
L67a0e0:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a155;
L67a0e5:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6791397u;if(X->exec(X->cpu,3,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6791397u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6791403u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6791403u;}LOAD_REGS;LOAD_FLAGS;
r0=(36u+r4);
{u32 x=7424272u,p=r4-4;ST(u32,4,p,x,6791410u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791415u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6791421u,6791416u);r4=p;pc=t;goto out;}
L67a0fd:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(28u+r4),6791424u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r4);
if(zf)goto L67a12c;
L67a10b:steps+=1;
goto L67a110;
L67a110:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6791440u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a11f;
L67a115:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6791448u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6791440u;goto out_flags;}goto L67a110;}
L67a11d:steps+=1;
goto L67a12c;
L67a11f:steps+=4;
ST(u8,1,(0u+r0),46u,6791455u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),48u,6791461u);
ST(u8,1,(1u+r0),0u,6791464u);
L67a12c:steps+=4;
r0=(28u+r4);
ST(u32,4,(0u+r6),5u,6791472u);
r2=(1u+r0);
r4=(0u+r4);
L67a140:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6791488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6791488u;goto out_flags;}goto L67a140;}
L67a149:steps+=4;
r1=(28u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6791503u);r4=p;}
{if(steps>=X->end){pc=6791360u;goto out_flags;}goto L67a0c0;}
L67a155:steps+=4;
r1=LD(u32,4,(60u+r4),6791509u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6791522u,6791517u);r4=p;pc=t;goto out;}
L67a162:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6791524u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791536u:goto L67a170;
case 6791631u:goto L67a1cf;
case 6791641u:goto L67a1d9;
case 6791660u:goto L67a1ec;
default:goto out_flags;}
L67a170:steps+=36;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6791542u);r4=p;}
r1=LD(u32,4,(12u+r5),6791543u);
r2=LD(u32,4,(0u+r1),6791546u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791548u);r4=p;}
r6=LD(u32,4,(8u+r5),6791549u);
r0=LD(u32,4,(8u+r6),6791552u);
ST(u32,4,(0u+r0),r2,6791555u);
r2=LD(u32,4,(8u+r1),6791557u);
ST(u32,4,(8u+r0),r2,6791560u);
r1=LD(u32,4,(12u+r1),6791563u);
ST(u32,4,(12u+r0),r1,6791566u);
r0=LD(u32,4,(8u+r6),6791569u);
r1=LD(u32,4,(16u+r5),6791572u);
r2=LD(u32,4,(0u+r1),6791575u);
ST(u32,4,(16u+r0),r2,6791577u);
r2=LD(u32,4,(8u+r1),6791580u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r2,6791586u);
r1=LD(u32,4,(12u+r1),6791589u);
ST(u32,4,(12u+r0),r1,6791592u);
r0=LD(u32,4,(8u+r6),6791595u);
r1=LD(u32,4,(20u+r5),6791598u);
r2=LD(u32,4,(0u+r1),6791601u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,6791606u);
r2=LD(u32,4,(8u+r1),6791608u);
ST(u32,4,(8u+r0),r2,6791611u);
r1=LD(u32,4,(12u+r1),6791614u);
ST(u32,4,(12u+r0),r1,6791617u);
r2=LD(u32,4,(24u+r6),6791620u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),6791623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67a1d9;
L67a1cf:steps+=2;
r0=3u;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6791641u,6791636u);r4=p;pc=t;goto out;}
L67a1d9:steps+=7;
{u32 x=LD(u32,4,(8u+r6),6791641u),y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6791641u);}
r0=LD(u32,4,(8u+r6),6791645u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6791648u);r4=p;}
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791654u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6791660u,6791655u);r4=p;pc=t;goto out;}
L67a1ec:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6791663u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6791663u);}
{u32 x=LD(u32,4,r4,6791667u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6791670u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6791671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791680u:goto L67a200;
case 6791792u:goto L67a270;
case 6791802u:goto L67a27a;
case 6791821u:goto L67a28d;
default:goto out_flags;}
L67a200:steps+=42;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6791680u);r4=p;}
r3=LD(u32,4,(12u+r4),6791681u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791685u);r4=p;}
r5=LD(u32,4,(0u+r3),6791686u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791688u);r4=p;}
r6=LD(u32,4,(16u+r4),6791689u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6791693u);r4=p;}
r7=r0;
r0=LD(u32,4,(8u+r6),6791696u);
ST(u32,4,(0u+r0),r5,6791699u);
r5=LD(u32,4,(8u+r3),6791701u);
ST(u32,4,(8u+r0),r5,6791704u);
r3=LD(u32,4,(12u+r3),6791707u);
ST(u32,4,(12u+r0),r3,6791710u);
r3=LD(u32,4,(0u+r7),6791713u);
r0=LD(u32,4,(8u+r6),6791715u);
ST(u32,4,(16u+r0),r3,6791718u);
r3=LD(u32,4,(8u+r7),6791721u);
ST(u32,4,(24u+r0),r3,6791724u);
r7=LD(u32,4,(12u+r7),6791727u);
ST(u32,4,(28u+r0),r7,6791730u);
r7=LD(u32,4,(0u+r2),6791733u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r6),6791738u);
ST(u32,4,(32u+r0),r7,6791741u);
r7=LD(u32,4,(8u+r2),6791744u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r7,6791750u);
r2=LD(u32,4,(12u+r2),6791753u);
ST(u32,4,(12u+r0),r2,6791756u);
r0=LD(u32,4,(8u+r6),6791759u);
r2=LD(u32,4,(0u+r1),6791762u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,6791767u);
r2=LD(u32,4,(8u+r1),6791769u);
ST(u32,4,(8u+r0),r2,6791772u);
r1=LD(u32,4,(12u+r1),6791775u);
ST(u32,4,(12u+r0),r1,6791778u);
r2=LD(u32,4,(24u+r6),6791781u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),6791784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67a27a;
L67a270:steps+=2;
r0=4u;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6791802u,6791797u);r4=p;pc=t;goto out;}
L67a27a:steps+=7;
{u32 x=LD(u32,4,(8u+r6),6791802u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6791802u);}
r0=LD(u32,4,(8u+r6),6791806u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6791809u);r4=p;}
{u32 x=r0,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791814u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791815u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6791821u,6791816u);r4=p;pc=t;goto out;}
L67a28d:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6791824u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6791825u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6791826u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6791827u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6791828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791840u:goto L67a2a0;
case 6791852u:goto L67a2ac;
case 6791871u:goto L67a2bf;
case 6791886u:goto L67a2ce;
case 6791889u:goto L67a2d1;
case 6791905u:goto L67a2e1;
case 6791913u:goto L67a2e9;
case 6791918u:goto L67a2ee;
case 6791935u:goto L67a2ff;
case 6791938u:goto L67a302;
case 6791943u:goto L67a307;
default:goto out_flags;}
L67a2a0:steps+=5;
r0=LD(u32,4,(8u+r4),6791840u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6791844u);r4=p;}
r7=LD(u32,4,(36u+r0),6791845u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a307;
L67a2ac:steps+=7;
{u32 x=LD(u32,4,(8202684u),6791852u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8202684u),z,6791852u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6791859u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791860u);r4=p;}
r5=LD(u32,4,(28u+r4),6791861u);
{u32 x=r5,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791868u);r4=p;}
if(((sf^of)|zf))goto L67a2d1;
L67a2bf:steps+=4;
r1=LD(u32,4,(20u+r4),6791871u);
{u32 x=7427388u,p=r4-4;ST(u32,4,p,x,6791875u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6791880u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6791886u,6791881u);r4=p;pc=t;goto out;}
L67a2ce:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67a2d1:steps+=6;
r6=LD(u32,4,(36u+r4),6791889u);
r3=LD(u32,4,(28u+r4),6791893u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791897u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6791898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6791899u);r4=p;}
{u32 t=6761952u,p=r4-4;ST(u32,4,p,6791905u,6791900u);r4=p;pc=t;goto out;}
L67a2e1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6791908u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a302;
L67a2e9:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6791913u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a302;
L67a2ee:steps+=8;
r2=LD(u32,4,(20u+r4),6791918u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791922u);r4=p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791926u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6791927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6791928u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6791929u);r4=p;}
{u32 t=6791840u,p=r4-4;ST(u32,4,p,6791935u,6791930u);r4=p;pc=t;goto out;}
L67a2ff:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67a302:steps+=5;
{u32 x=LD(u32,4,r4,6791938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6791939u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6791940u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6791941u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6791942u);r4+=4;goto out;}
L67a307:steps+=4;
{u32 x=LD(u32,4,(8202684u),6791943u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8202684u),z,6791943u);}
r0=7246112u;
{u32 x=LD(u32,4,r4,6791958u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6791959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6791968u:goto L67a320;
case 6791978u:goto L67a32a;
case 6791993u:goto L67a339;
case 6791996u:goto L67a33c;
case 6792004u:goto L67a344;
case 6792012u:goto L67a34c;
case 6792017u:goto L67a351;
case 6792034u:goto L67a362;
case 6792037u:goto L67a365;
default:goto out_flags;}
L67a320:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6791968u);r4=p;}
r5=LD(u32,4,(12u+r4),6791969u);
{u32 x=r5,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L67a33c;
L67a32a:steps+=4;
r0=LD(u32,4,(8u+r4),6791978u);
{u32 x=7427388u,p=r4-4;ST(u32,4,p,x,6791982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6791987u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6791993u,6791988u);r4=p;pc=t;goto out;}
L67a339:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67a33c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6791996u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6791997u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6791998u);r4=p;}
{u32 t=6761952u,p=r4-4;ST(u32,4,p,6792004u,6791999u);r4=p;pc=t;goto out;}
L67a344:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6792007u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a365;
L67a34c:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6792012u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a365;
L67a351:steps+=8;
r1=LD(u32,4,(8u+r4),6792017u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792021u);r4=p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792026u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6792027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6792028u);r4=p;}
{u32 t=6791840u,p=r4-4;ST(u32,4,p,6792034u,6792029u);r4=p;pc=t;goto out;}
L67a362:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67a365:steps+=2;
{u32 x=LD(u32,4,r4,6792037u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792048u:goto L67a370;
case 6792066u:goto L67a382;
case 6792080u:goto L67a390;
case 6792101u:goto L67a3a5;
case 6792109u:goto L67a3ad;
case 6792133u:goto L67a3c5;
case 6792139u:goto L67a3cb;
case 6792154u:goto L67a3da;
case 6792162u:goto L67a3e2;
case 6792166u:goto L67a3e6;
case 6792168u:goto L67a3e8;
case 6792172u:goto L67a3ec;
case 6792182u:goto L67a3f6;
case 6792187u:goto L67a3fb;
case 6792200u:goto L67a408;
case 6792217u:goto L67a419;
case 6792238u:goto L67a42e;
default:goto out_flags;}
L67a370:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6792048u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792049u);r4=p;}
r5=LD(u32,4,(16u+r4),6792050u);
{u32 x=LD(u32,4,(0u+r5),6792054u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792059u);r4=p;}
r6=r0;
r7=r1;
if(!zf)goto L67a3ad;
L67a382:steps+=5;
r0=LD(u32,4,(20u+r4),6792066u);
r1=LD(u32,4,(8u+r0),6792070u);
r3=LD(u32,4,(36u+r1),6792073u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a3ad;
L67a390:steps+=6;
r2=LD(u32,4,(28u+r4),6792080u);
{u32 x=LD(u32,4,(8202684u),6792084u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8202684u),z,6792084u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6792091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792092u);r4=p;}
r7=LD(u32,4,(8u+r5),6792093u);
{u32 t=6791968u,p=r4-4;ST(u32,4,p,6792101u,6792096u);r4=p;pc=t;goto out;}
L67a3a5:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6792104u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792105u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6792106u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6792107u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6792108u);r4+=4;goto out;}
L67a3ad:steps+=6;
r0=LD(u32,4,(20u+r4),6792109u);
r1=LD(u32,4,(8u+r0),6792113u);
r3=LD(u32,4,(12u+r1),6792116u);
{u32 x=LD(u32,4,(8202684u),6792119u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8202684u),z,6792119u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a3ec;
L67a3c5:steps+=2;
{u32 x=LD(u8,1,(6u+r3),6792133u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a3e6;
L67a3cb:steps+=4;
r2=LD(u32,4,(16u+r7),6792139u);
r0=LD(u32,4,(180u+r2),6792142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792148u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6792154u,6792149u);r4=p;pc=t;goto out;}
L67a3da:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6792157u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a3e8;
L67a3e2:steps+=1;
{u32 x=LD(u8,1,(6u+r3),6792162u),y=(1u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,6792162u);}
L67a3e6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67a3e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a3f6;
L67a3ec:steps+=6;
{u32 x=LD(u32,4,r4,6792172u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792173u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6792174u);r4+=4;r5=x;}
r0=7246112u;
{u32 x=LD(u32,4,r4,6792180u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6792181u);r4+=4;goto out;}
L67a3f6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6792182u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a419;
L67a3fb:steps+=6;
r1=LD(u32,4,(20u+r4),6792187u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6792192u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792194u);r4=p;}
{u32 t=6791536u,p=r4-4;ST(u32,4,p,6792200u,6792195u);r4=p;pc=t;goto out;}
L67a408:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),0u,6792203u);
r0=LD(u32,4,(8u+r7),6792209u);
{u32 x=LD(u32,4,r4,6792212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6792214u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6792215u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6792216u);r4+=4;goto out;}
L67a419:steps+=8;
r2=LD(u32,4,(28u+r4),6792217u);
{u32 x=LD(u32,4,(8202684u),6792221u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8202684u),z,6792221u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792228u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6792229u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792232u);r4=p;}
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6792238u,6792233u);r4=p;pc=t;goto out;}
L67a42e:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6792241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6792243u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6792244u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6792245u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792256u:goto L67a440;
case 6792275u:goto L67a453;
case 6792280u:goto L67a458;
case 6792292u:goto L67a464;
case 6792300u:goto L67a46c;
case 6792306u:goto L67a472;
case 6792310u:goto L67a476;
case 6792328u:goto L67a488;
case 6792339u:goto L67a493;
case 6792351u:goto L67a49f;
case 6792354u:goto L67a4a2;
case 6792359u:goto L67a4a7;
case 6792372u:goto L67a4b4;
case 6792392u:goto L67a4c8;
case 6792399u:goto L67a4cf;
case 6792421u:goto L67a4e5;
default:goto out_flags;}
L67a440:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792256u);r4=p;}
r5=LD(u32,4,(8u+r4),6792257u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792262u);r4=p;}
r7=r0;
r0=LD(u32,4,(0u+r5),6792265u);
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67a46c;
L67a453:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67a464;
L67a458:steps+=3;
r1=LD(u32,4,(16u+r7),6792280u);
r0=LD(u32,4,(144u+r1+(r0<<2)),6792283u);
goto L67a472;
L67a464:steps+=3;
r2=LD(u32,4,(8u+r5),6792292u);
r0=LD(u32,4,(8u+r2),6792295u);
goto L67a472;
L67a46c:steps+=2;
r0=LD(u32,4,(8u+r5),6792300u);
r0=LD(u32,4,(12u+r0),6792303u);
L67a472:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a4c8;
L67a476:steps+=6;
r1=LD(u32,4,(16u+r7),6792310u);
r2=LD(u32,4,(180u+r1),6792313u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6792319u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6792320u);r4=p;}
r3=r0;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6792328u,6792323u);r4=p;pc=t;goto out;}
L67a488:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=LD(u32,4,(0u+r6),6792333u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6792336u);r4+=4;r3=x;}
if(!zf)goto L67a4a2;
L67a493:steps+=3;
{u32 x=7427408u,p=r4-4;ST(u32,4,p,x,6792339u);r4=p;}
r0=r5;
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6792351u,6792346u);r4=p;pc=t;goto out;}
L67a49f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67a4a2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6792354u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a4cf;
L67a4a7:steps+=6;
r0=LD(u32,4,(20u+r4),6792359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792363u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792366u);r4=p;}
{u32 t=6791536u,p=r4-4;ST(u32,4,p,6792372u,6792367u);r4=p;pc=t;goto out;}
L67a4b4:steps+=8;
r1=LD(u32,4,(44u+r4),6792372u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r1),0u,6792379u);
r0=LD(u32,4,(8u+r7),6792385u);
{u32 x=LD(u32,4,r4,6792388u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792389u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6792390u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792391u);r4+=4;goto out;}
L67a4c8:steps+=2;
r6=7246112u;
{if(steps>=X->end){pc=6792339u;goto out_flags;}goto L67a493;}
L67a4cf:steps+=9;
r2=LD(u32,4,(28u+r4),6792399u);
r0=LD(u32,4,(24u+r4),6792403u);
r1=LD(u32,4,(20u+r4),6792407u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6792411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792412u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6792413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792414u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792415u);r4=p;}
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6792421u,6792416u);r4=p;pc=t;goto out;}
L67a4e5:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6792424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6792426u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792427u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792432u:goto L67a4f0;
case 6792450u:goto L67a502;
case 6792464u:goto L67a510;
case 6792467u:goto L67a513;
case 6792475u:goto L67a51b;
case 6792493u:goto L67a52d;
case 6792498u:goto L67a532;
case 6792503u:goto L67a537;
case 6792522u:goto L67a54a;
case 6792532u:goto L67a554;
case 6792553u:goto L67a569;
case 6792556u:goto L67a56c;
default:goto out_flags;}
L67a4f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6792438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6792439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792440u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792441u);r4=p;}
r7=LD(u32,4,(20u+r5),6792442u);
{u32 x=r7,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L67a513;
L67a502:steps+=4;
r0=LD(u32,4,(8u+r5),6792450u);
{u32 x=7427388u,p=r4-4;ST(u32,4,p,x,6792453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792458u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6792464u,6792459u);r4=p;pc=t;goto out;}
L67a510:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67a513:steps+=3;
r6=LD(u32,4,(12u+r5),6792467u);
{u32 x=LD(u32,4,(0u+r6),6792470u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a554;
L67a51b:steps+=6;
r7=LD(u32,4,(24u+r5),6792475u);
r3=LD(u32,4,(16u+r5),6792478u);
r2=LD(u32,4,(8u+r6),6792481u);
r0=r7;
r1=r3;
{u32 t=6762208u,p=r4-4;ST(u32,4,p,6792493u,6792488u);r4=p;pc=t;goto out;}
L67a52d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6792493u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a56c;
L67a532:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6792498u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a56c;
L67a537:steps+=8;
r1=LD(u32,4,(20u+r5),6792503u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6792509u);r4=p;}
r1=LD(u32,4,(8u+r5),6792510u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6792513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792514u);r4=p;}
r0=r7;
{u32 t=6792048u,p=r4-4;ST(u32,4,p,6792522u,6792517u);r4=p;pc=t;goto out;}
L67a54a:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6792525u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792526u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6792527u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792530u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792531u);r4+=4;goto out;}
L67a554:steps+=9;
r2=LD(u32,4,(24u+r5),6792532u);
r0=LD(u32,4,(16u+r5),6792535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6792538u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792543u);r4=p;}
r0=LD(u32,4,(8u+r5),6792544u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792547u);r4=p;}
{u32 t=6792256u,p=r4-4;ST(u32,4,p,6792553u,6792548u);r4=p;pc=t;goto out;}
L67a569:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67a56c:steps+=6;
{u32 x=LD(u32,4,r4,6792556u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792557u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6792558u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6792561u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6792562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792576u:goto L67a580;
case 6792593u:goto L67a591;
case 6792605u:goto L67a59d;
case 6792636u:goto L67a5bc;
case 6792646u:goto L67a5c6;
case 6792653u:goto L67a5cd;
case 6792659u:goto L67a5d3;
case 6792678u:goto L67a5e6;
case 6792686u:goto L67a5ee;
case 6792690u:goto L67a5f2;
case 6792692u:goto L67a5f4;
case 6792702u:goto L67a5fe;
case 6792727u:goto L67a617;
case 6792736u:goto L67a620;
case 6792743u:goto L67a627;
case 6792764u:goto L67a63c;
case 6792770u:goto L67a642;
case 6792777u:goto L67a649;
case 6792782u:goto L67a64e;
case 6792798u:goto L67a65e;
case 6792806u:goto L67a666;
case 6792812u:goto L67a66c;
case 6792816u:goto L67a670;
case 6792835u:goto L67a683;
case 6792845u:goto L67a68d;
case 6792861u:goto L67a69d;
case 6792864u:goto L67a6a0;
case 6792869u:goto L67a6a5;
case 6792891u:goto L67a6bb;
case 6792906u:goto L67a6ca;
case 6792913u:goto L67a6d1;
case 6792934u:goto L67a6e6;
default:goto out_flags;}
L67a580:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6792576u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6792577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6792578u);r4=p;}
r5=LD(u32,4,(20u+r4),6792579u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792583u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6792584u);r4=p;}
ST(u32,4,(28u+r4),0u,6792585u);
L67a591:steps+=3;
r0=LD(u32,4,(0u+r5),6792593u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a642;
L67a59d:steps+=8;
r0=LD(u32,4,(24u+r4),6792605u);
r6=LD(u32,4,(8u+r5),6792609u);
r7=LD(u32,4,(32u+r4),6792612u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6792616u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792618u);r4=p;}
r3=(24u+r4);
ST(u32,4,(24u+r4),0u,6792623u);
{u32 t=6762480u,p=r4-4;ST(u32,4,p,6792636u,6792631u);r4=p;pc=t;goto out;}
L67a5bc:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),6792641u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a5fe;
L67a5c6:steps+=3;
r3=LD(u32,4,(12u+r6),6792646u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a5fe;
L67a5cd:steps+=2;
{u32 x=LD(u8,1,(6u+r3),6792653u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a5f2;
L67a5d3:steps+=5;
r1=LD(u32,4,(24u+r4),6792659u);
r2=LD(u32,4,(16u+r1),6792663u);
r0=LD(u32,4,(184u+r2),6792666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792672u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6792678u,6792673u);r4=p;pc=t;goto out;}
L67a5e6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6792681u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a5f4;
L67a5ee:steps+=1;
{u32 x=LD(u8,1,(6u+r3),6792686u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,6792686u);}
L67a5f2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67a5f4:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a6a0;
L67a5fe:steps+=9;
r0=LD(u32,4,(36u+r4),6792702u);
r2=LD(u32,4,(0u+r0),6792706u);
ST(u32,4,(0u+r7),r2,6792708u);
r1=LD(u32,4,(8u+r0),6792710u);
ST(u32,4,(8u+r7),r1,6792713u);
r2=LD(u32,4,(12u+r0),6792716u);
ST(u32,4,(12u+r7),r2,6792719u);
{u32 x=LD(u32,4,(0u+r0),6792722u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67a63c;
L67a617:steps+=3;
r0=LD(u32,4,(8u+r0),6792727u);
{u32 x=LD(u8,1,(5u+r0),6792730u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a63c;
L67a620:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),6792736u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a63c;
L67a627:steps+=7;
r1=LD(u32,4,(24u+r4),6792743u);
r1=LD(u32,4,(16u+r1),6792747u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),6792752u);
r2=LD(u32,4,(36u+r1),6792755u);
ST(u32,4,(28u+r6),r2,6792758u);
ST(u32,4,(36u+r1),r6,6792761u);
L67a63c:steps+=6;
{u32 x=LD(u32,4,r4,6792764u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792765u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6792766u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6792767u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6792768u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6792769u);r4+=4;goto out;}
L67a642:steps+=3;
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67a666;
L67a649:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67a65e;
L67a64e:steps+=4;
r1=LD(u32,4,(24u+r4),6792782u);
r2=LD(u32,4,(16u+r1),6792786u);
r3=LD(u32,4,(144u+r2+(r0<<2)),6792789u);
goto L67a66c;
L67a65e:steps+=3;
r0=LD(u32,4,(8u+r5),6792798u);
r3=LD(u32,4,(8u+r0),6792801u);
goto L67a66c;
L67a666:steps+=2;
r1=LD(u32,4,(8u+r5),6792806u);
r3=LD(u32,4,(12u+r1),6792809u);
L67a66c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a6ca;
L67a670:steps+=5;
r2=LD(u32,4,(24u+r4),6792816u);
r0=LD(u32,4,(16u+r2),6792820u);
r1=LD(u32,4,(184u+r0),6792823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6792829u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6792835u,6792830u);r4=p;pc=t;goto out;}
L67a683:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6792840u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a6a0;
L67a68d:steps+=4;
r7=LD(u32,4,(24u+r4),6792845u);
{u32 x=7427408u,p=r4-4;ST(u32,4,p,x,6792849u);r4=p;}
r0=r5;
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6792861u,6792856u);r4=p;pc=t;goto out;}
L67a69d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67a6a0:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6792864u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a6d1;
L67a6a5:steps+=6;
r0=LD(u32,4,(28u+r4),6792869u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r3;
ST(u32,4,(28u+r4),r0,6792881u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6792593u;goto out_flags;}goto L67a591;}
L67a6bb:steps+=4;
r1=LD(u32,4,(24u+r4),6792891u);
{u32 x=7427416u,p=r4-4;ST(u32,4,p,x,6792895u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6792900u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6792906u,6792901u);r4=p;pc=t;goto out;}
L67a6ca:steps+=2;
r3=7246112u;
{if(steps>=X->end){pc=6792845u;goto out_flags;}goto L67a68d;}
L67a6d1:steps+=7;
r0=LD(u32,4,(24u+r4),6792913u);
r1=LD(u32,4,(36u+r4),6792917u);
r2=LD(u32,4,(32u+r4),6792921u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6792925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6792926u);r4=p;}
r0=r5;
{u32 t=6791680u,p=r4-4;ST(u32,4,p,6792934u,6792929u);r4=p;pc=t;goto out;}
L67a6e6:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6792937u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6792938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6792939u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6792940u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6792941u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6792942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6792944u:goto L67a6f0;
case 6792954u:goto L67a6fa;
case 6792959u:goto L67a6ff;
case 6792963u:goto L67a703;
case 6792970u:goto L67a70a;
case 6792977u:goto L67a711;
case 6792981u:goto L67a715;
case 6792994u:goto L67a722;
case 6793017u:goto L67a739;
case 6793031u:goto L67a747;
case 6793037u:goto L67a74d;
case 6793042u:goto L67a752;
case 6793047u:goto L67a757;
default:goto out_flags;}
L67a6f0:steps+=5;
r2=r0;
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6792949u);r4=p;}
r6=r1;
if(zf)goto L67a6ff;
L67a6fa:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r6),6792954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a757;
L67a6ff:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a711;
L67a703:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(36u+r1),6792965u);
if(zf)goto L67a757;
L67a70a:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6792963u;goto out_flags;}goto L67a703;}
L67a711:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a757;
L67a715:steps+=5;
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(8u+r1),6792989u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a757;
L67a722:steps+=7;
r2=LD(u32,4,(20u+r1),6792994u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=LD(u32,4,(0u+r2+(r0<<3)),6793008u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<3));
if(!zf)goto L67a757;
L67a739:steps+=5;
r6=LD(u32,4,(8u+r4),6793017u);
r2=LD(u32,4,(8u+r0),6793021u);
r6=LD(u32,4,(8u+r6),6793024u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a752;
L67a747:steps+=2;
{u32 x=LD(u8,1,(7u+r1),6793031u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a757;
L67a74d:steps+=2;
{u32 x=LD(u32,4,(16u+r2),6793037u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a757;
L67a752:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6793045u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6793046u);r4+=4;goto out;}
L67a757:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6793049u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6793050u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793056u:goto L67a760;
case 6793069u:goto L67a76d;
case 6793092u:goto L67a784;
case 6793106u:goto L67a792;
case 6793112u:goto L67a798;
case 6793117u:goto L67a79d;
case 6793121u:goto L67a7a1;
case 6793123u:goto L67a7a3;
case 6793127u:goto L67a7a7;
default:goto out_flags;}
L67a760:steps+=5;
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(8u+r6),6793064u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a7a7;
L67a76d:steps+=7;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r0<<2));
r0=LD(u32,4,(20u+r6),6793080u);
{u32 x=LD(u32,4,(0u+r0+(r2<<3)),6793083u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r2<<3));
if(!zf)goto L67a7a7;
L67a784:steps+=5;
r2=LD(u32,4,(4u+r4),6793092u);
r1=LD(u32,4,(8u+r0),6793096u);
r2=LD(u32,4,(8u+r2),6793099u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a79d;
L67a792:steps+=2;
{u32 x=LD(u8,1,(7u+r6),6793106u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a7a7;
L67a798:steps+=2;
{u32 x=LD(u32,4,(16u+r1),6793112u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a7a7;
L67a79d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a7a3;
L67a7a1:steps+=1;
ST(u32,4,(0u+r7),r6,6793121u);
L67a7a3:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6793126u);r4+=4;goto out;}
L67a7a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6793129u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793136u:goto L67a7b0;
case 6793159u:goto L67a7c7;
case 6793169u:goto L67a7d1;
case 6793176u:goto L67a7d8;
case 6793190u:goto L67a7e6;
case 6793197u:goto L67a7ed;
case 6793206u:goto L67a7f6;
case 6793215u:goto L67a7ff;
case 6793225u:goto L67a809;
case 6793245u:goto L67a81d;
case 6793269u:goto L67a835;
case 6793281u:goto L67a841;
case 6793296u:goto L67a850;
case 6793308u:goto L67a85c;
case 6793334u:goto L67a876;
case 6793344u:goto L67a880;
case 6793351u:goto L67a887;
case 6793357u:goto L67a88d;
case 6793376u:goto L67a8a0;
case 6793384u:goto L67a8a8;
case 6793388u:goto L67a8ac;
case 6793390u:goto L67a8ae;
case 6793400u:goto L67a8b8;
case 6793410u:goto L67a8c2;
case 6793425u:goto L67a8d1;
case 6793454u:goto L67a8ee;
case 6793467u:goto L67a8fb;
case 6793478u:goto L67a906;
case 6793507u:goto L67a923;
case 6793514u:goto L67a92a;
case 6793519u:goto L67a92f;
case 6793535u:goto L67a93f;
case 6793543u:goto L67a947;
case 6793549u:goto L67a94d;
case 6793553u:goto L67a951;
case 6793572u:goto L67a964;
case 6793582u:goto L67a96e;
case 6793598u:goto L67a97e;
case 6793601u:goto L67a981;
case 6793606u:goto L67a986;
case 6793634u:goto L67a9a2;
case 6793641u:goto L67a9a9;
case 6793648u:goto L67a9b0;
case 6793669u:goto L67a9c5;
case 6793680u:goto L67a9d0;
case 6793695u:goto L67a9df;
case 6793698u:goto L67a9e2;
default:goto out_flags;}
L67a7b0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6793139u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6793140u);r4=p;}
r5=LD(u32,4,(24u+r4),6793141u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r5),6793147u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6793151u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6793152u);r4=p;}
ST(u32,4,(32u+r4),r3,6793153u);
if(!zf)goto L67a841;
L67a7c7:steps+=4;
r0=LD(u32,4,(44u+r4),6793159u);
r0=LD(u32,4,(0u+r0),6793163u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L67a835;
L67a7d1:steps+=3;
r6=LD(u32,4,(8u+r5),6793169u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a835;
L67a7d8:steps+=4;
r1=LD(u32,4,(36u+r4),6793176u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6793180u);r4=p;}
r7=(24u+r4);
{u32 t=6793056u,p=r4-4;ST(u32,4,p,6793190u,6793185u);r4=p;pc=t;goto out;}
L67a7e6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a835;
L67a7ed:steps+=3;
r6=LD(u32,4,(40u+r4),6793197u);
{u32 x=LD(u32,4,(0u+r6),6793201u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67a81d;
L67a7f6:steps+=3;
r2=LD(u32,4,(8u+r6),6793206u);
{u32 x=LD(u8,1,(5u+r2),6793209u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a81d;
L67a7ff:steps+=3;
r1=LD(u32,4,(20u+r4),6793215u);
{u32 x=LD(u8,1,(5u+r1),6793219u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a81d;
L67a809:steps+=6;
r2=LD(u32,4,(28u+r4),6793225u);
r2=LD(u32,4,(16u+r2),6793229u);
{u32 x=LD(u8,1,(5u+r1),6793232u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r1),z,6793232u);}
r7=LD(u32,4,(36u+r2),6793236u);
ST(u32,4,(28u+r1),r7,6793239u);
ST(u32,4,(36u+r2),r1,6793242u);
L67a81d:steps+=12;
r1=LD(u32,4,(0u+r6),6793245u);
ST(u32,4,(0u+r0),r1,6793247u);
r2=LD(u32,4,(8u+r6),6793249u);
ST(u32,4,(8u+r0),r2,6793252u);
r1=LD(u32,4,(12u+r6),6793255u);
ST(u32,4,(12u+r0),r1,6793258u);
{u32 x=LD(u32,4,r4,6793261u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6793262u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6793263u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6793264u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6793268u);r4+=4;goto out;}
L67a835:steps+=2;
ST(u32,4,(8202684u),2147483648u,6793269u);
goto L67a850;
L67a841:steps+=2;
ST(u32,4,(8202684u),r3,6793281u);
goto L67a850;
L67a850:steps+=3;
r0=LD(u32,4,(0u+r5),6793296u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a923;
L67a85c:steps+=8;
r2=LD(u32,4,(28u+r4),6793308u);
r6=LD(u32,4,(8u+r5),6793312u);
r7=LD(u32,4,(36u+r4),6793315u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6793319u);r4=p;}
ST(u32,4,(24u+r4),r3,6793320u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6793324u);r4=p;}
r3=(28u+r4);
{u32 t=6762480u,p=r4-4;ST(u32,4,p,6793334u,6793329u);r4=p;pc=t;goto out;}
L67a876:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),6793339u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a8b8;
L67a880:steps+=3;
r3=LD(u32,4,(12u+r6),6793344u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a8b8;
L67a887:steps+=2;
{u32 x=LD(u8,1,(6u+r3),6793351u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a8ac;
L67a88d:steps+=5;
r0=LD(u32,4,(28u+r4),6793357u);
r1=LD(u32,4,(16u+r0),6793361u);
r0=LD(u32,4,(184u+r1),6793364u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793370u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6793376u,6793371u);r4=p;pc=t;goto out;}
L67a8a0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6793379u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a8ae;
L67a8a8:steps+=1;
{u32 x=LD(u8,1,(6u+r3),6793384u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,6793384u);}
L67a8ac:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67a8ae:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a981;
L67a8b8:steps+=3;
r1=LD(u32,4,(8202684u),6793400u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L67a8d1;
L67a8c2:steps+=5;
r0=LD(u32,4,(44u+r4),6793410u);
ST(u32,4,(0u+r0),r1,6793414u);
r1=LD(u32,4,(8u+r5),6793416u);
r2=LD(u32,4,(12u+r1),6793419u);
ST(u32,4,(4u+r0),r2,6793422u);
L67a8d1:steps+=9;
r0=LD(u32,4,(40u+r4),6793425u);
r1=LD(u32,4,(0u+r0),6793429u);
ST(u32,4,(0u+r7),r1,6793431u);
r2=LD(u32,4,(8u+r0),6793433u);
ST(u32,4,(8u+r7),r2,6793436u);
r1=LD(u32,4,(12u+r0),6793439u);
ST(u32,4,(12u+r7),r1,6793442u);
{u32 x=LD(u32,4,(0u+r0),6793445u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67a9e2;
L67a8ee:steps+=3;
r2=LD(u32,4,(8u+r0),6793454u);
{u32 x=LD(u8,1,(5u+r2),6793457u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a9e2;
L67a8fb:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),6793467u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a9e2;
L67a906:steps+=13;
r1=LD(u32,4,(28u+r4),6793478u);
r1=LD(u32,4,(16u+r1),6793482u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),6793487u);
r2=LD(u32,4,(36u+r1),6793490u);
ST(u32,4,(28u+r6),r2,6793493u);
ST(u32,4,(36u+r1),r6,6793496u);
{u32 x=LD(u32,4,r4,6793499u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6793500u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6793501u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6793502u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6793506u);r4+=4;goto out;}
L67a923:steps+=3;
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67a947;
L67a92a:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67a93f;
L67a92f:steps+=4;
r2=LD(u32,4,(28u+r4),6793519u);
r1=LD(u32,4,(16u+r2),6793523u);
r3=LD(u32,4,(144u+r1+(r0<<2)),6793526u);
goto L67a94d;
L67a93f:steps+=3;
r2=LD(u32,4,(8u+r5),6793535u);
r3=LD(u32,4,(8u+r2),6793538u);
goto L67a94d;
L67a947:steps+=2;
r0=LD(u32,4,(8u+r5),6793543u);
r3=LD(u32,4,(12u+r0),6793546u);
L67a94d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a9a9;
L67a951:steps+=5;
r1=LD(u32,4,(28u+r4),6793553u);
r2=LD(u32,4,(16u+r1),6793557u);
r0=LD(u32,4,(184u+r2),6793560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793566u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6793572u,6793567u);r4=p;pc=t;goto out;}
L67a964:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6793577u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67a981;
L67a96e:steps+=4;
r7=LD(u32,4,(28u+r4),6793582u);
{u32 x=7427408u,p=r4-4;ST(u32,4,p,x,6793586u);r4=p;}
r0=r5;
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6793598u,6793593u);r4=p;pc=t;goto out;}
L67a97e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67a981:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6793601u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67a9b0;
L67a986:steps+=7;
r0=LD(u32,4,(32u+r4),6793606u);
{u32 x=LD(u32,4,(8202684u),6793610u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8202684u),z,6793610u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r3;
ST(u32,4,(32u+r4),r0,6793628u);
if(!((sf^of)|zf))goto L67a9d0;
L67a9a2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6793296u;goto out_flags;}goto L67a850;}
L67a9a9:steps+=2;
r3=7246112u;
{if(steps>=X->end){pc=6793582u;goto out_flags;}goto L67a96e;}
L67a9b0:steps+=7;
r0=LD(u32,4,(28u+r4),6793648u);
r1=LD(u32,4,(40u+r4),6793652u);
r2=LD(u32,4,(36u+r4),6793656u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6793660u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6793661u);r4=p;}
r0=r5;
{u32 t=6791680u,p=r4-4;ST(u32,4,p,6793669u,6793664u);r4=p;pc=t;goto out;}
L67a9c5:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6793672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6793673u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6793674u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6793675u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6793679u);r4+=4;goto out;}
L67a9d0:steps+=4;
r1=LD(u32,4,(28u+r4),6793680u);
{u32 x=7427416u,p=r4-4;ST(u32,4,p,x,6793684u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6793689u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6793695u,6793690u);r4=p;pc=t;goto out;}
L67a9df:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67a9e2:steps+=6;
{u32 x=LD(u32,4,r4,6793698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6793699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6793700u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6793701u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6793705u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67a9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6793712u:goto L67a9f0;
case 6793747u:goto L67aa13;
case 6793758u:goto L67aa1e;
case 6793771u:goto L67aa2b;
case 6793794u:goto L67aa42;
case 6793808u:goto L67aa50;
case 6793814u:goto L67aa56;
case 6793819u:goto L67aa5b;
case 6793826u:goto L67aa62;
case 6793835u:goto L67aa6b;
case 6793844u:goto L67aa74;
case 6793851u:goto L67aa7b;
case 6793872u:goto L67aa90;
case 6793896u:goto L67aaa8;
case 6793920u:goto L67aac0;
case 6793932u:goto L67aacc;
case 6793958u:goto L67aae6;
case 6793971u:goto L67aaf3;
case 6793978u:goto L67aafa;
case 6794006u:goto L67ab16;
case 6794011u:goto L67ab1b;
case 6794018u:goto L67ab22;
case 6794024u:goto L67ab28;
case 6794043u:goto L67ab3b;
case 6794051u:goto L67ab43;
case 6794055u:goto L67ab47;
case 6794057u:goto L67ab49;
case 6794067u:goto L67ab53;
case 6794076u:goto L67ab5c;
case 6794095u:goto L67ab6f;
case 6794124u:goto L67ab8c;
case 6794137u:goto L67ab99;
case 6794148u:goto L67aba4;
case 6794177u:goto L67abc1;
case 6794184u:goto L67abc8;
case 6794189u:goto L67abcd;
case 6794205u:goto L67abdd;
case 6794213u:goto L67abe5;
case 6794219u:goto L67abeb;
case 6794223u:goto L67abef;
case 6794242u:goto L67ac02;
case 6794251u:goto L67ac0b;
case 6794267u:goto L67ac1b;
case 6794270u:goto L67ac1e;
case 6794275u:goto L67ac23;
case 6794277u:goto L67ac25;
case 6794293u:goto L67ac35;
case 6794304u:goto L67ac40;
case 6794311u:goto L67ac47;
case 6794342u:goto L67ac66;
case 6794353u:goto L67ac71;
case 6794368u:goto L67ac80;
case 6794371u:goto L67ac83;
default:goto out_flags;}
L67a9f0:steps+=13;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(44u+r4),6793715u);
r0=LD(u32,4,(0u+r0),6793719u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6793721u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6793722u);r4=p;}
r5=LD(u32,4,(36u+r4),6793723u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6793727u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6793728u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,6793733u);
ST(u32,4,(20u+r4),r7,6793737u);
if(!sf)goto L67aaa8;
L67aa13:steps+=3;
r1=LD(u32,4,(8u+r5),6793747u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67aaa8;
L67aa1e:steps+=5;
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(8u+r1),6793766u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67aaa8;
L67aa2b:steps+=7;
r2=LD(u32,4,(20u+r1),6793771u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=LD(u32,4,(0u+r2+(r0<<3)),6793785u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<3));
if(!zf)goto L67aaa8;
L67aa42:steps+=5;
r6=LD(u32,4,(52u+r4),6793794u);
r2=LD(u32,4,(8u+r0),6793798u);
r6=LD(u32,4,(8u+r6),6793801u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67aa5b;
L67aa50:steps+=2;
{u32 x=LD(u8,1,(7u+r1),6793808u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67aaa8;
L67aa56:steps+=2;
{u32 x=LD(u32,4,(16u+r2),6793814u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67aaa8;
L67aa5b:steps+=3;
r6=(16u+r0);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67aaa8;
L67aa62:steps+=3;
r7=LD(u32,4,(56u+r4),6793826u);
{u32 x=LD(u32,4,(0u+r7),6793830u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67aa90;
L67aa6b:steps+=3;
r0=LD(u32,4,(8u+r7),6793835u);
{u32 x=LD(u8,1,(5u+r0),6793838u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67aa90;
L67aa74:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r1),6793844u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67aa90;
L67aa7b:steps+=7;
r2=LD(u32,4,(40u+r4),6793851u);
r2=LD(u32,4,(16u+r2),6793855u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r1),((r0>>0)&255u),6793860u);
r0=LD(u32,4,(36u+r2),6793863u);
ST(u32,4,(28u+r1),r0,6793866u);
ST(u32,4,(36u+r2),r1,6793869u);
L67aa90:steps+=12;
r1=LD(u32,4,(0u+r7),6793872u);
ST(u32,4,(0u+r6),r1,6793874u);
r2=LD(u32,4,(8u+r7),6793876u);
ST(u32,4,(8u+r6),r2,6793879u);
r0=LD(u32,4,(12u+r7),6793882u);
ST(u32,4,(12u+r6),r0,6793885u);
{u32 x=LD(u32,4,r4,6793888u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6793889u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6793890u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6793891u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6793895u);r4+=4;goto out;}
L67aaa8:steps+=5;
r1=LD(u32,4,(8u+r5),6793896u);
r1=LD(u8,1,(7u+r1),6793899u);
{u32 x=r1,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8202684u),2147483648u,6793906u);
ST(u32,4,(28u+r4),r1,6793916u);
L67aac0:steps+=3;
r0=LD(u32,4,(0u+r5),6793920u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67abc1;
L67aacc:steps+=8;
r2=LD(u32,4,(40u+r4),6793932u);
r6=LD(u32,4,(8u+r5),6793936u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6793939u);r4=p;}
ST(u32,4,(36u+r4),r7,6793940u);
r7=LD(u32,4,(56u+r4),6793944u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6793948u);r4=p;}
r3=(40u+r4);
{u32 t=6762480u,p=r4-4;ST(u32,4,p,6793958u,6793953u);r4=p;pc=t;goto out;}
L67aae6:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(7246112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ab16;
L67aaf3:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6793971u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ab16;
L67aafa:steps+=6;
r5=LD(u32,4,(48u+r4),6793978u);
r0=LD(u32,4,(8u+r5),6793982u);
r1=LD(u8,1,(7u+r0),6793985u);
ST(u32,4,(28u+r4),r1,6793989u);
ST(u32,4,(20u+r4),1u,6793993u);
goto L67ac25;
L67ab16:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6794006u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ab53;
L67ab1b:steps+=3;
r3=LD(u32,4,(12u+r6),6794011u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ab53;
L67ab22:steps+=2;
{u32 x=LD(u8,1,(6u+r3),6794018u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ab47;
L67ab28:steps+=5;
r2=LD(u32,4,(40u+r4),6794024u);
r0=LD(u32,4,(16u+r2),6794028u);
r0=LD(u32,4,(184u+r0),6794031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794037u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6794043u,6794038u);r4=p;pc=t;goto out;}
L67ab3b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6794046u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ab49;
L67ab43:steps+=1;
{u32 x=LD(u8,1,(6u+r3),6794051u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,6794051u);}
L67ab47:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67ab49:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ac1e;
L67ab53:steps+=3;
r0=LD(u32,4,(8202684u),6794067u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L67ab6f;
L67ab5c:steps+=6;
r1=LD(u32,4,(60u+r4),6794076u);
r2=LD(u32,4,(44u+r4),6794080u);
ST(u32,4,(0u+r1),r0,6794084u);
r0=LD(u32,4,(8u+r2),6794086u);
r2=LD(u32,4,(12u+r0),6794089u);
ST(u32,4,(4u+r1),r2,6794092u);
L67ab6f:steps+=9;
r0=LD(u32,4,(56u+r4),6794095u);
r1=LD(u32,4,(0u+r0),6794099u);
ST(u32,4,(0u+r7),r1,6794101u);
r2=LD(u32,4,(8u+r0),6794103u);
ST(u32,4,(8u+r7),r2,6794106u);
r1=LD(u32,4,(12u+r0),6794109u);
ST(u32,4,(12u+r7),r1,6794112u);
{u32 x=LD(u32,4,(0u+r0),6794115u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67ac83;
L67ab8c:steps+=3;
r2=LD(u32,4,(8u+r0),6794124u);
{u32 x=LD(u8,1,(5u+r2),6794127u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ac83;
L67ab99:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),6794137u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ac83;
L67aba4:steps+=13;
r1=LD(u32,4,(40u+r4),6794148u);
r1=LD(u32,4,(16u+r1),6794152u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),6794157u);
r2=LD(u32,4,(36u+r1),6794160u);
ST(u32,4,(28u+r6),r2,6794163u);
ST(u32,4,(36u+r1),r6,6794166u);
{u32 x=LD(u32,4,r4,6794169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6794170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6794171u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6794172u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6794176u);r4+=4;goto out;}
L67abc1:steps+=3;
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67abe5;
L67abc8:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67abdd;
L67abcd:steps+=4;
r1=LD(u32,4,(40u+r4),6794189u);
r2=LD(u32,4,(16u+r1),6794193u);
r3=LD(u32,4,(144u+r2+(r0<<2)),6794196u);
goto L67abeb;
L67abdd:steps+=3;
r0=LD(u32,4,(8u+r5),6794205u);
r3=LD(u32,4,(8u+r0),6794208u);
goto L67abeb;
L67abe5:steps+=2;
r1=LD(u32,4,(8u+r5),6794213u);
r3=LD(u32,4,(12u+r1),6794216u);
L67abeb:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ac40;
L67abef:steps+=5;
r2=LD(u32,4,(40u+r4),6794223u);
r0=LD(u32,4,(16u+r2),6794227u);
r1=LD(u32,4,(184u+r0),6794230u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6794236u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6794242u,6794237u);r4=p;pc=t;goto out;}
L67ac02:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6794247u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ac1e;
L67ac0b:steps+=4;
r7=LD(u32,4,(40u+r4),6794251u);
{u32 x=7427408u,p=r4-4;ST(u32,4,p,x,6794255u);r4=p;}
r0=r5;
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6794267u,6794262u);r4=p;pc=t;goto out;}
L67ac1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67ac1e:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6794270u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ac47;
L67ac23:steps+=1;
r5=r3;
L67ac25:steps+=5;
r0=LD(u32,4,(24u+r4),6794277u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6794287u);
if(!((sf^of)|zf))goto L67ac71;
L67ac35:steps+=3;
r1=LD(u32,4,(28u+r4),6794293u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6793920u;goto out_flags;}goto L67aac0;}
L67ac40:steps+=2;
r3=7246112u;
{if(steps>=X->end){pc=6794251u;goto out_flags;}goto L67ac0b;}
L67ac47:steps+=8;
r0=LD(u32,4,(40u+r4),6794311u);
r1=LD(u32,4,(56u+r4),6794315u);
r2=LD(u32,4,(52u+r4),6794319u);
{u32 x=LD(u32,4,(8202684u),6794323u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8202684u),z,6794323u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6794333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794334u);r4=p;}
r0=r5;
{u32 t=6791680u,p=r4-4;ST(u32,4,p,6794342u,6794337u);r4=p;pc=t;goto out;}
L67ac66:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6794345u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6794346u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6794347u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6794348u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6794352u);r4+=4;goto out;}
L67ac71:steps+=4;
r1=LD(u32,4,(40u+r4),6794353u);
{u32 x=7427416u,p=r4-4;ST(u32,4,p,x,6794357u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6794362u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6794368u,6794363u);r4=p;pc=t;goto out;}
L67ac80:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67ac83:steps+=6;
{u32 x=LD(u32,4,r4,6794371u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6794372u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6794373u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6794374u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6794378u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67ac90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794384u:goto L67ac90;
case 6794400u:goto L67aca0;
case 6794415u:goto L67acaf;
case 6794440u:goto L67acc8;
case 6794451u:goto L67acd3;
case 6794458u:goto L67acda;
case 6794464u:goto L67ace0;
case 6794479u:goto L67acef;
case 6794487u:goto L67acf7;
case 6794491u:goto L67acfb;
case 6794493u:goto L67acfd;
case 6794503u:goto L67ad07;
case 6794507u:goto L67ad0b;
case 6794537u:goto L67ad29;
case 6794550u:goto L67ad36;
case 6794561u:goto L67ad41;
case 6794586u:goto L67ad5a;
case 6794593u:goto L67ad61;
case 6794598u:goto L67ad66;
case 6794614u:goto L67ad76;
case 6794622u:goto L67ad7e;
case 6794628u:goto L67ad84;
case 6794632u:goto L67ad88;
case 6794651u:goto L67ad9b;
case 6794661u:goto L67ada5;
case 6794679u:goto L67adb7;
case 6794682u:goto L67adba;
case 6794687u:goto L67adbf;
case 6794711u:goto L67add7;
case 6794726u:goto L67ade6;
case 6794729u:goto L67ade9;
case 6794737u:goto L67adf1;
case 6794744u:goto L67adf8;
case 6794767u:goto L67ae0f;
default:goto out_flags;}
L67ac90:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6794387u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794388u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6794390u);r4=p;}
ST(u32,4,(20u+r4),0u,6794391u);

L67aca0:steps+=4;
r2=LD(u32,4,(32u+r4),6794400u);
r0=LD(u32,4,(0u+r2),6794404u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ad5a;
L67acaf:steps+=9;
r0=LD(u32,4,(44u+r4),6794415u);
r1=LD(u32,4,(36u+r4),6794419u);
r7=LD(u32,4,(8u+r2),6794423u);
r6=LD(u32,4,(28u+r4),6794426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794430u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6794431u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794432u);r4=p;}
r0=r7;
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6794440u,6794435u);r4=p;pc=t;goto out;}
L67acc8:steps+=4;
r5=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r5),6794445u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ad0b;
L67acd3:steps+=3;
r3=LD(u32,4,(12u+r7),6794451u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ad0b;
L67acda:steps+=2;
{u32 x=LD(u8,1,(6u+r3),6794458u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67acfb;
L67ace0:steps+=4;
r2=LD(u32,4,(16u+r6),6794464u);
r0=LD(u32,4,(184u+r2),6794467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794473u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6794479u,6794474u);r4=p;pc=t;goto out;}
L67acef:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6794482u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67acfd;
L67acf7:steps+=1;
{u32 x=LD(u8,1,(6u+r3),6794487u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,6794487u);}
L67acfb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67acfd:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67adba;
L67ad07:steps+=1;
r6=LD(u32,4,(28u+r4),6794503u);
L67ad0b:steps+=9;
r0=LD(u32,4,(40u+r4),6794507u);
r2=LD(u32,4,(0u+r0),6794511u);
ST(u32,4,(0u+r5),r2,6794513u);
r1=LD(u32,4,(8u+r0),6794516u);
ST(u32,4,(8u+r5),r1,6794519u);
r2=LD(u32,4,(12u+r0),6794522u);
ST(u32,4,(12u+r5),r2,6794525u);
{u32 x=LD(u32,4,(0u+r0),6794528u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67ade9;
L67ad29:steps+=3;
r0=LD(u32,4,(8u+r0),6794537u);
{u32 x=LD(u8,1,(5u+r0),6794540u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ade9;
L67ad36:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r7),6794550u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ade9;
L67ad41:steps+=12;
r6=LD(u32,4,(16u+r6),6794561u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r7),((r0>>0)&255u),6794566u);
r1=LD(u32,4,(36u+r6),6794569u);
ST(u32,4,(28u+r7),r1,6794572u);
ST(u32,4,(36u+r6),r7,6794575u);
{u32 x=LD(u32,4,r4,6794578u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6794579u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6794580u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6794581u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6794585u);r4+=4;goto out;}
L67ad5a:steps+=3;
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67ad7e;
L67ad61:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67ad76;
L67ad66:steps+=4;
r1=LD(u32,4,(28u+r4),6794598u);
r2=LD(u32,4,(16u+r1),6794602u);
r3=LD(u32,4,(144u+r2+(r0<<2)),6794605u);
goto L67ad84;
L67ad76:steps+=3;
r0=LD(u32,4,(8u+r2),6794614u);
r3=LD(u32,4,(8u+r0),6794617u);
goto L67ad84;
L67ad7e:steps+=2;
r1=LD(u32,4,(8u+r2),6794622u);
r3=LD(u32,4,(12u+r1),6794625u);
L67ad84:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67adf1;
L67ad88:steps+=5;
r2=LD(u32,4,(28u+r4),6794632u);
r0=LD(u32,4,(16u+r2),6794636u);
r1=LD(u32,4,(184u+r0),6794639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6794645u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6794651u,6794646u);r4=p;pc=t;goto out;}
L67ad9b:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6794656u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67adba;
L67ada5:steps+=4;
r0=LD(u32,4,(32u+r4),6794661u);
r7=LD(u32,4,(28u+r4),6794665u);
{u32 x=7427408u,p=r4-4;ST(u32,4,p,x,6794669u);r4=p;}
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6794679u,6794674u);r4=p;pc=t;goto out;}
L67adb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67adba:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6794682u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67adf8;
L67adbf:steps+=6;
r0=LD(u32,4,(20u+r4),6794687u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,6794697u);
ST(u32,4,(20u+r4),r0,6794701u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6794400u;goto out_flags;}goto L67aca0;}
L67add7:steps+=4;
r0=LD(u32,4,(28u+r4),6794711u);
{u32 x=7427416u,p=r4-4;ST(u32,4,p,x,6794715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794720u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6794726u,6794721u);r4=p;pc=t;goto out;}
L67ade6:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67ade9:steps+=6;
{u32 x=LD(u32,4,r4,6794729u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6794730u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6794731u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6794732u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6794736u);r4+=4;goto out;}
L67adf1:steps+=2;
r6=7246112u;
{if(steps>=X->end){pc=6794661u;goto out_flags;}goto L67ada5;}
L67adf8:steps+=7;
r2=LD(u32,4,(28u+r4),6794744u);
r1=LD(u32,4,(40u+r4),6794748u);
r0=LD(u32,4,(32u+r4),6794752u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794756u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6794757u);r4=p;}
r2=LD(u32,4,(44u+r4),6794758u);
{u32 t=6791680u,p=r4-4;ST(u32,4,p,6794767u,6794762u);r4=p;pc=t;goto out;}
L67ae0f:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6794770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6794771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6794772u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6794773u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6794777u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67ae20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794784u:goto L67ae20;
case 6794817u:goto L67ae41;
case 6794825u:goto L67ae49;
case 6794837u:goto L67ae55;
case 6794840u:goto L67ae58;
case 6794845u:goto L67ae5d;
case 6794854u:goto L67ae66;
case 6794866u:goto L67ae72;
default:goto out_flags;}
L67ae20:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6794790u);r4=p;}
r0=LD(u32,4,(24u+r5),6794791u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6794794u);r4=p;}
r3=LD(u32,4,(12u+r5),6794795u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794798u);r4=p;}
r6=LD(u32,4,(8u+r5),6794799u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6794802u);r4=p;}
r7=LD(u32,4,(20u+r5),6794803u);
{u32 x=r7,y=(LD(u32,4,(28u+r6),6794806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794809u);r4=p;}
r2=r3;
{u32 t=6807104u,p=r4-4;ST(u32,4,p,6794817u,6794812u);r4=p;pc=t;goto out;}
L67ae41:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6794820u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ae58;
L67ae49:steps+=4;
r1=LD(u32,4,(24u+r5),6794825u);
r2=LD(u32,4,(16u+r5),6794828u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6794831u);r4=p;}
{u32 t=6807104u,p=r4-4;ST(u32,4,p,6794837u,6794832u);r4=p;pc=t;goto out;}
L67ae55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67ae58:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6794840u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ae66;
L67ae5d:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6794847u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6794848u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6794849u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6794852u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794853u);r4+=4;goto out;}
L67ae66:steps+=6;
r2=LD(u32,4,(16u+r5),6794854u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6794857u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6794858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794859u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794860u);r4=p;}
{u32 t=6791536u,p=r4-4;ST(u32,4,p,6794866u,6794861u);r4=p;pc=t;goto out;}
L67ae72:steps+=17;
r1=LD(u32,4,(8u+r6),6794866u);
r0=LD(u32,4,(28u+r6),6794869u);
r2=LD(u32,4,(0u+r1),6794872u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,6794879u);
r2=LD(u32,4,(8u+r1),6794881u);
ST(u32,4,(8u+r0),r2,6794884u);
r1=LD(u32,4,(12u+r1),6794887u);
{u32 x=LD(u32,4,r4,6794890u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6794891u);r4+=4;r6=x;}
ST(u32,4,(12u+r0),r1,6794892u);
r0=1u;
{u32 x=LD(u32,4,r4,6794900u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6794903u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6794904u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67aea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6794912u:goto L67aea0;
case 6794925u:goto L67aead;
case 6794931u:goto L67aeb3;
case 6794935u:goto L67aeb7;
case 6794950u:goto L67aec6;
case 6794958u:goto L67aece;
case 6794966u:goto L67aed6;
case 6794968u:goto L67aed8;
case 6794972u:goto L67aedc;
case 6794978u:goto L67aee2;
case 6794982u:goto L67aee6;
case 6794988u:goto L67aeec;
case 6794992u:goto L67aef0;
case 6794998u:goto L67aef6;
case 6795016u:goto L67af08;
case 6795023u:goto L67af0f;
case 6795030u:goto L67af16;
default:goto out_flags;}
L67aea0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6794912u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6794913u);r4=p;}
r5=LD(u32,4,(12u+r4),6794914u);
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6794922u);r4=p;}
if(zf)goto L67aedc;
L67aead:steps+=2;
{u32 x=LD(u8,1,(6u+r3),6794925u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67aeb7;
L67aeb3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L67aed8;
L67aeb7:steps+=4;
r0=LD(u32,4,(16u+r5),6794935u);
r0=LD(u32,4,(196u+r0),6794938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6794944u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6794950u,6794945u);r4=p;pc=t;goto out;}
L67aec6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6794953u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67aed6;
L67aece:steps+=3;
{u32 x=LD(u8,1,(6u+r3),6794958u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,6794958u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L67aed8;
L67aed6:steps+=1;
r6=r0;
L67aed8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67aee2;
L67aedc:steps+=5;
{u32 x=LD(u32,4,r4,6794972u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6794973u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6794976u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6794977u);r4+=4;goto out;}
L67aee2:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67aeec;
L67aee6:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,6794984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6794985u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6794986u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6794987u);r4+=4;goto out;}
L67aeec:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6794972u;goto out_flags;}goto L67aedc;}
L67aef0:steps+=2;
{u32 x=LD(u8,1,(6u+r7),6794992u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6794972u;goto out_flags;}goto L67aedc;}
L67aef6:steps+=5;
r1=LD(u32,4,(16u+r5),6794998u);
r0=LD(u32,4,(196u+r1),6795001u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6795007u);r4=p;}
r1=r7;
{u32 t=6807072u,p=r4-4;ST(u32,4,p,6795016u,6795011u);r4=p;pc=t;goto out;}
L67af08:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6794972u;goto out_flags;}goto L67aedc;}
L67af0f:steps+=2;
r1=r6;
{u32 t=6676336u,p=r4-4;ST(u32,4,p,6795030u,6795025u);r4=p;pc=t;goto out;}
L67af16:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6795036u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795037u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6795038u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6795039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67af20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795040u:goto L67af20;
case 6795059u:goto L67af33;
case 6795069u:goto L67af3d;
case 6795076u:goto L67af44;
case 6795084u:goto L67af4c;
case 6795094u:goto L67af56;
case 6795098u:goto L67af5a;
case 6795111u:goto L67af67;
case 6795123u:goto L67af73;
case 6795128u:goto L67af78;
case 6795134u:goto L67af7e;
case 6795143u:goto L67af87;
default:goto out_flags;}
L67af20:steps+=8;
r2=LD(u32,4,(4u+r4),6795040u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795044u);r4=p;}
r5=LD(u32,4,(12u+r4),6795045u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795049u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795050u);r4=p;}
r6=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795053u);r4=p;}
{u32 t=6807104u,p=r4-4;ST(u32,4,p,6795059u,6795054u);r4=p;pc=t;goto out;}
L67af33:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),6795064u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67af44;
L67af3d:steps+=5;
{u32 x=LD(u32,4,r4,6795069u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6795070u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6795074u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795075u);r4+=4;goto out;}
L67af44:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795076u);r4=p;}
r2=r3;
{u32 t=6807104u,p=r4-4;ST(u32,4,p,6795084u,6795079u);r4=p;pc=t;goto out;}
L67af4c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=6676336u,p=r4-4;ST(u32,4,p,6795094u,6795089u);r4=p;pc=t;goto out;}
L67af56:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6795069u;goto out_flags;}goto L67af3d;}
L67af5a:steps+=6;
r0=LD(u32,4,(16u+r4),6795098u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6795102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6795103u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795105u);r4=p;}
{u32 t=6791536u,p=r4-4;ST(u32,4,p,6795111u,6795106u);r4=p;pc=t;goto out;}
L67af67:steps+=5;
r6=LD(u32,4,(8u+r6),6795111u);
r0=LD(u32,4,(0u+r6),6795114u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67af87;
L67af73:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67af7e;
L67af78:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6795128u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67af87;
L67af7e:steps+=5;
{u32 x=LD(u32,4,r4,6795134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6795135u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6795141u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795142u);r4+=4;goto out;}
L67af87:steps+=5;
{u32 x=LD(u32,4,r4,6795143u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6795144u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6795147u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67af90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795152u:goto L67af90;
case 6795175u:goto L67afa7;
case 6795182u:goto L67afae;
case 6795184u:goto L67afb0;
case 6795189u:goto L67afb5;
case 6795198u:goto L67afbe;
case 6795204u:goto L67afc4;
case 6795208u:goto L67afc8;
case 6795226u:goto L67afda;
case 6795233u:goto L67afe1;
case 6795238u:goto L67afe6;
case 6795252u:goto L67aff4;
case 6795255u:goto L67aff7;
default:goto out_flags;}
L67af90:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6795152u);r4=p;}
r3=LD(u32,4,(12u+r0),6795153u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795156u);r4=p;}
r5=LD(u32,4,(12u+r1),6795157u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795161u);r4=p;}
r7=(24u+r0);
r6=(24u+r1);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795168u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795169u);r4=p;}
{u32 t=6938756u,p=r4-4;ST(u32,4,p,6795175u,6795170u);r4=p;pc=t;goto out;}
L67afa7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67aff7;
L67afae:steps+=1;
r7=r7;
L67afb0:steps+=2;
r0=r6;
r2=(1u+r0);
L67afb5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6795189u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6795189u;goto out_flags;}goto L67afb5;}
L67afbe:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67afe6;
L67afc4:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67aff4;
L67afc8:steps+=8;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795215u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795216u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6938756u,p=r4-4;ST(u32,4,p,6795226u,6795221u);r4=p;pc=t;goto out;}
L67afda:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6795184u;goto out_flags;}goto L67afb0;}
L67afe1:steps+=5;
{u32 x=LD(u32,4,r4,6795233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6795234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795235u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6795236u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6795237u);r4+=4;goto out;}
L67afe6:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6795245u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6795246u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795247u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6795248u);r4+=4;r3=x;}
r0=r1;
{pc=LD(u32,4,r4,6795251u);r4+=4;goto out;}
L67aff4:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67aff7:steps+=5;
{u32 x=LD(u32,4,r4,6795255u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6795256u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795257u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6795258u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6795259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67b000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795264u:goto L67b000;
case 6795277u:goto L67b00d;
case 6795284u:goto L67b014;
case 6795287u:goto L67b017;
case 6795297u:goto L67b021;
case 6795302u:goto L67b026;
case 6795307u:goto L67b02b;
case 6795312u:goto L67b030;
case 6795317u:goto L67b035;
case 6795324u:goto L67b03c;
case 6795340u:goto L67b04c;
case 6795345u:goto L67b051;
case 6795358u:goto L67b05e;
case 6795366u:goto L67b066;
case 6795370u:goto L67b06a;
case 6795375u:goto L67b06f;
case 6795386u:goto L67b07a;
case 6795398u:goto L67b086;
case 6795408u:goto L67b090;
case 6795416u:goto L67b098;
case 6795425u:goto L67b0a1;
default:goto out_flags;}
L67b000:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6795264u);r4=p;}
r3=r0;
r0=LD(u32,4,(0u+r7),6795267u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795272u);r4=p;}
r6=r1;
if(!zf)goto L67b030;
L67b00d:steps+=3;
r0=LD(u32,4,(0u+r3),6795277u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b026;
L67b014:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795284u;if(X->exec(X->cpu,3,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795284u;}LOAD_REGS;LOAD_FLAGS;
L67b017:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795287u;if(X->exec(X->cpu,14,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795287u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795290u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795290u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67b05e;
L67b021:steps+=4;
{u32 x=LD(u32,4,r4,6795297u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6795300u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6795301u);r4+=4;goto out;}
L67b026:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b098;
L67b02b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795307u;if(X->exec(X->cpu,7,66872640798728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795307u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6795287u;goto out_flags;}goto L67b017;}
L67b030:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b066;
L67b035:steps+=3;
r0=LD(u32,4,(0u+r3),6795317u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b04c;
L67b03c:steps+=8;
r0=LD(u32,4,(8u+r7),6795324u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6795329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6795332u);r4+=4;r6=x;}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,6795336u);r4+=4;r3=x;}
r0=r1;
{pc=LD(u32,4,r4,6795339u);r4+=4;goto out;}
L67b04c:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b098;
L67b051:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795345u;if(X->exec(X->cpu,7,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795348u;if(X->exec(X->cpu,14,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795351u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795351u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=6795297u;goto out_flags;}goto L67b021;}
L67b05e:steps+=4;
{u32 x=LD(u32,4,r4,6795358u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6795364u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6795365u);r4+=4;goto out;}
L67b066:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r3),6795366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b098;
L67b06a:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b086;
L67b06f:steps+=3;
r0=LD(u32,4,(8u+r3),6795375u);
r1=LD(u32,4,(8u+r7),6795378u);
{u32 t=6795152u,p=r4-4;ST(u32,4,p,6795386u,6795381u);r4=p;pc=t;goto out;}
L67b07a:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,6795393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795394u);r4+=4;r3=x;}
r0=r2;
{pc=LD(u32,4,r4,6795397u);r4+=4;goto out;}
L67b086:steps+=4;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6795398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795400u);r4=p;}
r0=r6;
{u32 t=6795040u,p=r4-4;ST(u32,4,p,6795408u,6795403u);r4=p;pc=t;goto out;}
L67b090:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b0a1;
L67b098:steps+=3;
r2=r3;
r0=r7;
{u32 t=6657440u,p=r4-4;ST(u32,4,p,6795425u,6795420u);r4=p;pc=t;goto out;}
L67b0a1:steps+=3;
{u32 x=LD(u32,4,r4,6795425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795426u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6795427u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67b0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795440u:goto L67b0b0;
case 6795457u:goto L67b0c1;
case 6795464u:goto L67b0c8;
case 6795467u:goto L67b0cb;
case 6795477u:goto L67b0d5;
case 6795483u:goto L67b0db;
case 6795492u:goto L67b0e4;
case 6795497u:goto L67b0e9;
case 6795502u:goto L67b0ee;
case 6795509u:goto L67b0f5;
case 6795526u:goto L67b106;
case 6795531u:goto L67b10b;
case 6795544u:goto L67b118;
case 6795553u:goto L67b121;
case 6795557u:goto L67b125;
case 6795562u:goto L67b12a;
case 6795573u:goto L67b135;
case 6795586u:goto L67b142;
case 6795598u:goto L67b14e;
case 6795606u:goto L67b156;
case 6795618u:goto L67b162;
case 6795626u:goto L67b16a;
case 6795639u:goto L67b177;
case 6795648u:goto L67b180;
default:goto out_flags;}
L67b0b0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6795440u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795441u);r4=p;}
r5=LD(u32,4,(12u+r4),6795442u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795446u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r5),6795449u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b0e9;
L67b0c1:steps+=3;
r0=LD(u32,4,(0u+r7),6795457u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b0db;
L67b0c8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795464u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795464u;}LOAD_REGS;LOAD_FLAGS;
L67b0cb:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795467u;if(X->exec(X->cpu,14,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795470u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795470u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67b118;
L67b0d5:steps+=5;
{u32 x=LD(u32,4,r4,6795477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795478u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6795481u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6795482u);r4+=4;goto out;}
L67b0db:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b177;
L67b0e4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795492u;if(X->exec(X->cpu,7,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795492u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6795467u;goto out_flags;}goto L67b0cb;}
L67b0e9:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b121;
L67b0ee:steps+=3;
r0=LD(u32,4,(0u+r7),6795502u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b106;
L67b0f5:steps+=9;
r0=LD(u32,4,(8u+r5),6795509u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6795514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6795517u);r4+=4;r6=x;}
r1=(r1&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=LD(u32,4,r4,6795521u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6795522u);r4+=4;r3=x;}
r0=r1;
{pc=LD(u32,4,r4,6795525u);r4+=4;goto out;}
L67b106:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b177;
L67b10b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795531u;if(X->exec(X->cpu,7,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795531u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795534u;if(X->exec(X->cpu,14,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795534u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795537u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795537u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=6795477u;goto out_flags;}goto L67b0d5;}
L67b118:steps+=5;
{u32 x=LD(u32,4,r4,6795544u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795545u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6795551u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6795552u);r4+=4;goto out;}
L67b121:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r7),6795553u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b177;
L67b125:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b142;
L67b12a:steps+=3;
r0=LD(u32,4,(8u+r7),6795562u);
r1=LD(u32,4,(8u+r5),6795565u);
{u32 t=6795152u,p=r4-4;ST(u32,4,p,6795573u,6795568u);r4=p;pc=t;goto out;}
L67b135:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=LD(u32,4,r4,6795580u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795581u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6795582u);r4+=4;r3=x;}
r0=r2;
{pc=LD(u32,4,r4,6795585u);r4+=4;goto out;}
L67b142:steps+=5;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6795586u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795588u);r4=p;}
r3=r7;
r0=r6;
{u32 t=6795040u,p=r4-4;ST(u32,4,p,6795598u,6795593u);r4=p;pc=t;goto out;}
L67b14e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b180;
L67b156:steps+=5;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6795606u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795608u);r4=p;}
r3=r5;
r0=r6;
{u32 t=6795040u,p=r4-4;ST(u32,4,p,6795618u,6795613u);r4=p;pc=t;goto out;}
L67b162:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67b177;
L67b16a:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6795633u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795634u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6795635u);r4+=4;r3=x;}
r0=r1;
{pc=LD(u32,4,r4,6795638u);r4+=4;goto out;}
L67b177:steps+=3;
r2=r7;
r0=r5;
{u32 t=6657440u,p=r4-4;ST(u32,4,p,6795648u,6795643u);r4=p;pc=t;goto out;}
L67b180:steps+=4;
{u32 x=LD(u32,4,r4,6795648u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6795649u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6795650u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6795651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67b190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795664u:goto L67b190;
case 6795681u:goto L67b1a1;
case 6795688u:goto L67b1a8;
case 6795696u:goto L67b1b0;
case 6795701u:goto L67b1b5;
case 6795714u:goto L67b1c2;
case 6795719u:goto L67b1c7;
case 6795732u:goto L67b1d4;
case 6795740u:goto L67b1dc;
case 6795745u:goto L67b1e1;
case 6795761u:goto L67b1f1;
case 6795774u:goto L67b1fe;
case 6795782u:goto L67b206;
case 6795792u:goto L67b210;
case 6795800u:goto L67b218;
case 6795810u:goto L67b222;
case 6795816u:goto L67b228;
case 6795822u:goto L67b22e;
case 6795829u:goto L67b235;
case 6795838u:goto L67b23e;
case 6795855u:goto L67b24f;
case 6795864u:goto L67b258;
case 6795874u:goto L67b262;
case 6795877u:goto L67b265;
default:goto out_flags;}
L67b190:steps+=6;
r0=LD(u32,4,(0u+r6),6795664u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795669u);r4=p;}
r5=LD(u32,4,(8u+r4),6795670u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795674u);r4=p;}
if(!(cf|zf))goto L67b265;
L67b1a1:steps+=1;
{pc=LD(u32,4,(6795892u+(r0<<2)),6795681u);if(steps>=X->end)goto out_flags;goto dispatch;}
L67b1a8:steps+=4;
{u32 x=LD(u32,4,r4,6795688u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6795694u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795695u);r4+=4;goto out;}
L67b1b0:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6795696u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b1c7;
L67b1b5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795701u;if(X->exec(X->cpu,3,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795704u;if(X->exec(X->cpu,14,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795707u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795707u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=6795688u;goto out_flags;}goto L67b1a8;}
L67b1c2:steps+=4;
{u32 x=LD(u32,4,r4,6795714u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6795717u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795718u);r4+=4;goto out;}
L67b1c7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795719u;if(X->exec(X->cpu,7,66872640798728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795722u;if(X->exec(X->cpu,14,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795722u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795725u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795725u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=6795714u;goto out_flags;}goto L67b1c2;}
L67b1d4:steps+=4;
{u32 x=LD(u32,4,r4,6795732u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6795738u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795739u);r4+=4;goto out;}
L67b1dc:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6795740u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b1f1;
L67b1e1:steps+=8;
r0=LD(u32,4,(8u+r6),6795745u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6795750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6795753u);r4+=4;r7=x;}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6795757u);r4+=4;r5=x;}
r0=r1;
{pc=LD(u32,4,r4,6795760u);r4+=4;goto out;}
L67b1f1:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795761u;if(X->exec(X->cpu,7,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795761u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795764u;if(X->exec(X->cpu,14,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795764u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6795767u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6795767u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=6795714u;goto out_flags;}goto L67b1c2;}
L67b1fe:steps+=4;
{u32 x=LD(u32,4,r4,6795774u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6795780u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795781u);r4+=4;goto out;}
L67b206:steps+=4;
r0=LD(u32,4,(8u+r6),6795782u);
r1=LD(u32,4,(8u+r3),6795785u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6795688u;goto out_flags;}goto L67b1a8;}
L67b210:steps+=3;
r7=LD(u32,4,(8u+r1),6795792u);
r0=LD(u32,4,(8u+r0),6795795u);
goto L67b228;
L67b218:steps+=4;
r0=LD(u32,4,(8u+r6),6795800u);
r1=LD(u32,4,(8u+r3),6795803u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6795688u;goto out_flags;}goto L67b1a8;}
L67b222:steps+=2;
r7=LD(u32,4,(12u+r1),6795810u);
r0=LD(u32,4,(12u+r0),6795813u);
L67b228:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795816u);r4=p;}
{u32 t=6794912u,p=r4-4;ST(u32,4,p,6795822u,6795817u);r4=p;pc=t;goto out;}
L67b22e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6795714u;goto out_flags;}goto L67b1c2;}
L67b235:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6795829u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6795831u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795832u);r4=p;}
{u32 t=6791536u,p=r4-4;ST(u32,4,p,6795838u,6795833u);r4=p;pc=t;goto out;}
L67b23e:steps+=5;
r5=LD(u32,4,(8u+r5),6795838u);
r0=LD(u32,4,(0u+r5),6795841u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6795714u;goto out_flags;}goto L67b1c2;}
L67b24f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6795688u;goto out_flags;}goto L67b1a8;}
L67b258:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6795864u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6795714u;goto out_flags;}goto L67b1c2;}
L67b262:steps+=3;
{u32 x=LD(u32,4,r4,6795874u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6795875u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795876u);r4+=4;goto out;}
L67b265:steps+=7;
r2=LD(u32,4,(8u+r6),6795877u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r3),6795882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6795885u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6795889u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6795890u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67b2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6795936u:goto L67b2a0;
case 6795952u:goto L67b2b0;
case 6795992u:goto L67b2d8;
case 6795999u:goto L67b2df;
case 6796003u:goto L67b2e3;
case 6796005u:goto L67b2e5;
case 6796014u:goto L67b2ee;
case 6796021u:goto L67b2f5;
case 6796025u:goto L67b2f9;
case 6796046u:goto L67b30e;
case 6796057u:goto L67b319;
case 6796064u:goto L67b320;
case 6796066u:goto L67b322;
case 6796076u:goto L67b32c;
case 6796084u:goto L67b334;
case 6796087u:goto L67b337;
case 6796101u:goto L67b345;
case 6796127u:goto L67b35f;
case 6796130u:goto L67b362;
case 6796135u:goto L67b367;
case 6796142u:goto L67b36e;
case 6796153u:goto L67b379;
case 6796174u:goto L67b38e;
case 6796185u:goto L67b399;
case 6796195u:goto L67b3a3;
case 6796220u:goto L67b3bc;
case 6796225u:goto L67b3c1;
case 6796236u:goto L67b3cc;
case 6796242u:goto L67b3d2;
case 6796255u:goto L67b3df;
case 6796260u:goto L67b3e4;
case 6796265u:goto L67b3e9;
case 6796277u:goto L67b3f5;
case 6796289u:goto L67b401;
case 6796309u:goto L67b415;
case 6796320u:goto L67b420;
case 6796342u:goto L67b436;
case 6796365u:goto L67b44d;
case 6796373u:goto L67b455;
case 6796400u:goto L67b470;
case 6796406u:goto L67b476;
case 6796444u:goto L67b49c;
default:goto out_flags;}
L67b2a0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6795936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6795945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6795946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6795947u);r4=p;}
r4=(0u+r4);
L67b2b0:steps+=11;
r3=LD(u32,4,(16u+r5),6795952u);
r2=LD(u32,4,(8u+r5),6795955u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(12u+r2),6795964u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967264u+r3),6795967u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967264u+r3);
ST(u32,4,(24u+r4),r3,6795974u);
ST(u32,4,(16u+r4),2u,6795978u);
ST(u32,4,(28u+r4),r6,6795986u);
if(zf)goto L67b2e5;
L67b2d8:steps+=2;
r7=r2;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6795999u,6795994u);r4=p;pc=t;goto out;}
L67b2df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67b2f9;
L67b2e3:steps+=1;
r2=r7;
L67b2e5:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r3),6796005u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967280u+r3);
if(zf)goto L67b337;
L67b2ee:steps+=2;
r7=r2;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6796021u,6796016u);r4=p;pc=t;goto out;}
L67b2f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b334;
L67b2f9:steps+=9;
r6=LD(u32,4,(28u+r4),6796025u);
r7=LD(u32,4,(8u+r5),6796029u);
{u32 x=15u,p=r4-4;ST(u32,4,p,x,6796032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796034u);r4=p;}
{u32 x=r3,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6796038u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796039u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6796040u);r4=p;}
{u32 t=6794784u,p=r4-4;ST(u32,4,p,6796046u,6796041u);r4=p;pc=t;goto out;}
L67b30e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b476;
L67b319:steps+=3;
r0=r6;
{u32 x=LD(u32,4,(0u+r0),6796059u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b322;
L67b320:steps+=1;
r0=r3;
L67b322:steps+=2;
{u32 x=7422364u,p=r4-4;ST(u32,4,p,x,6796066u);r4=p;}
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6796076u,6796071u);r4=p;pc=t;goto out;}
L67b32c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67b476;
L67b334:steps+=1;
r2=LD(u32,4,(8u+r5),6796084u);
L67b337:steps+=4;
r0=LD(u32,4,(4294967288u+r3),6796087u);
r0=LD(u32,4,(12u+r0),6796090u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67b476;
L67b345:steps+=8;
r1=LD(u32,4,(4294967272u+r3),6796101u);
r7=LD(u32,4,(12u+r1),6796104u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2u;
{u32 x=LD(u32,4,(12u+r5),6796114u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6796117u);
ST(u32,4,(16u+r4),r0,6796121u);
if(((sf^of)|zf))goto L67b3bc;
L67b35f:steps+=1;
r6=(4294967248u+r3);
L67b362:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6796130u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67b379;
L67b367:steps+=2;
r7=r2;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6796142u,6796137u);r4=p;pc=t;goto out;}
L67b36e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r4),6796144u);
r2=LD(u32,4,(8u+r5),6796148u);
if(zf)goto L67b3bc;
L67b379:steps+=7;
r0=LD(u32,4,(8u+r6),6796153u);
r0=LD(u32,4,(12u+r0),6796156u);
r1=4294967293u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6796168u);
if(cf)goto L67b3a3;
L67b38e:steps+=3;
{u32 x=7427436u,p=r4-4;ST(u32,4,p,x,6796174u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6796179u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6796185u,6796180u);r4=p;pc=t;goto out;}
L67b399:steps+=3;
r2=LD(u32,4,(8u+r5),6796185u);
r0=LD(u32,4,(36u+r4),6796188u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67b3a3:steps+=8;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r4),6796197u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),6796207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6796210u);
ST(u32,4,(16u+r4),r0,6796214u);
if((sf^of)){if(steps>=X->end){pc=6796130u;goto out_flags;}goto L67b362;}
L67b3bc:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67b3d2;
L67b3c1:steps+=3;
{u32 x=7427460u,p=r4-4;ST(u32,4,p,x,6796225u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6796230u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6796236u,6796231u);r4=p;pc=t;goto out;}
L67b3cc:steps+=2;
r2=LD(u32,4,(8u+r5),6796236u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67b3d2:steps+=5;
r6=LD(u32,4,(16u+r2),6796242u);
r1=LD(u32,4,(52u+r6),6796245u);
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67b401;
L67b3df:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67b3e9;
L67b3e4:steps+=1;
r7=32u;
L67b3e9:steps+=5;
r3=r1;
r1=LD(u32,4,(0u+r6),6796267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6796269u);r4=p;}
r0=r7;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6796277u,6796272u);r4=p;pc=t;goto out;}
L67b3f5:steps+=4;
r3=LD(u32,4,(28u+r4),6796277u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6796284u);
ST(u32,4,(4u+r6),r7,6796286u);
L67b401:steps+=7;
r0=LD(u32,4,(16u+r4),6796289u);
r2=LD(u32,4,(0u+r6),6796293u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6796299u);
ST(u32,4,(20u+r4),r0,6796303u);
if(((sf^of)|zf))goto L67b455;
L67b415:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(0u+r1);
L67b420:steps+=9;
r0=LD(u32,4,(0u+r3),6796320u);
r6=LD(u32,4,(12u+r0),6796322u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796329u);r4=p;}
r0=LD(u32,4,(36u+r4),6796330u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6796336u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6796342u,6796337u);r4=p;pc=t;goto out;}
L67b436:steps+=8;
r0=LD(u32,4,(32u+r4),6796342u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6796359u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6796320u;goto out_flags;}goto L67b420;}
L67b44d:steps+=2;
r3=LD(u32,4,(24u+r4),6796365u);
r0=LD(u32,4,(16u+r4),6796369u);
L67b455:steps+=9;
r1=LD(u32,4,(28u+r4),6796373u);
r2=LD(u32,4,(8u+r5),6796377u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6796385u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6796386u);r4=p;}
r0=r7;
ST(u32,4,(0u+r3),5u,6796389u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6796400u,6796395u);r4=p;pc=t;goto out;}
L67b470:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r0,6796403u);
L67b476:steps+=11;
r1=LD(u32,4,(16u+r4),6796406u);
r0=LD(u32,4,(12u+r5),6796410u);
r2=1u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=1u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r5),6796429u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6796429u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,6796435u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6795952u;goto out_flags;}goto L67b2b0;}
L67b49c:steps+=6;
{u32 x=LD(u32,4,r4,6796444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6796446u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6796449u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6796450u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67b4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796464u:goto L67b4b0;
case 6796490u:goto L67b4ca;
case 6796504u:goto L67b4d8;
case 6796517u:goto L67b4e5;
case 6796527u:goto L67b4ef;
case 6796543u:goto L67b4ff;
case 6796550u:goto L67b506;
case 6796573u:goto L67b51d;
case 6796596u:goto L67b534;
case 6796619u:goto L67b54b;
case 6796642u:goto L67b562;
case 6796660u:goto L67b574;
case 6796673u:goto L67b581;
case 6796684u:goto L67b58c;
case 6796687u:goto L67b58f;
case 6796700u:goto L67b59c;
case 6796735u:goto L67b5bf;
case 6796752u:goto L67b5d0;
case 6796763u:goto L67b5db;
case 6796785u:goto L67b5f1;
case 6796792u:goto L67b5f8;
case 6796803u:goto L67b603;
case 6796807u:goto L67b607;
case 6796809u:goto L67b609;
case 6796823u:goto L67b617;
case 6796826u:goto L67b61a;
default:goto out_flags;}
L67b4b0:steps+=10;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6796467u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796468u);r4=p;}
r5=LD(u32,4,(72u+r4),6796469u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796473u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6796474u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),6796477u);
r7=(24u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6796490u,6796485u);r4=p;pc=t;goto out;}
L67b4ca:steps+=4;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6796494u);
if(zf)goto L67b5db;
L67b4d8:steps+=3;
r0=LD(u32,4,(88u+r4),6796504u);
r7=(40u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6796517u,6796512u);r4=p;pc=t;goto out;}
L67b4e5:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67b5db;
L67b4ef:steps+=4;
r0=LD(u32,4,(92u+r4),6796527u);
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L67b61a;
L67b4ff:steps+=1;
{pc=LD(u32,4,(6796836u+(r0<<2)),6796543u);if(steps>=X->end)goto out_flags;goto dispatch;}
L67b506:steps+=10;
ST(u32,4,(0u+r6),3u,6796550u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6796556u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796556u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6796559u;if(X->exec(X->cpu,8,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796559u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6796562u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796562u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6796565u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796566u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6796567u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6796568u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6796572u);r4+=4;goto out;}
L67b51d:steps+=10;
ST(u32,4,(0u+r6),3u,6796573u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6796579u;if(X->exec(X->cpu,3,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796579u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6796582u;if(X->exec(X->cpu,22,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6796585u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796585u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6796588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6796590u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6796591u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6796595u);r4+=4;goto out;}
L67b534:steps+=10;
ST(u32,4,(0u+r6),3u,6796596u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6796602u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796602u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6796605u;if(X->exec(X->cpu,17,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796605u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6796608u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796608u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6796611u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796612u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6796613u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6796614u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6796618u);r4+=4;goto out;}
L67b54b:steps+=10;
ST(u32,4,(0u+r6),3u,6796619u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6796625u;if(X->exec(X->cpu,3,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6796628u;if(X->exec(X->cpu,10,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796628u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6796631u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796631u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6796634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6796636u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6796637u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6796641u);r4+=4;goto out;}
L67b562:steps+=5;
r0=LD(u32,4,(16u+r5),6796642u);
r1=LD(u32,4,(216u+r0),6796645u);
r3=LD(u32,4,(72u+r5),6796651u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6796654u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6796660u,6796655u);r4=p;pc=t;goto out;}
L67b574:steps+=5;
{u32 x=r6,y=(LD(u32,4,(28u+r5),6796660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6796668u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67b58f;
L67b581:steps+=3;
{u32 x=7427484u,p=r4-4;ST(u32,4,p,x,6796673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796678u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6796684u,6796679u);r4=p;pc=t;goto out;}
L67b58c:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67b58f:steps+=6;
r2=LD(u32,4,(20u+r4),6796687u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6796691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6796692u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6796693u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796694u);r4=p;}
{u32 t=6791536u,p=r4-4;ST(u32,4,p,6796700u,6796695u);r4=p;pc=t;goto out;}
L67b59c:steps+=16;
r1=LD(u32,4,(8u+r5),6796700u);
r0=LD(u32,4,(28u+r5),6796703u);
r2=LD(u32,4,(0u+r1),6796706u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,6796713u);
r2=LD(u32,4,(8u+r1),6796715u);
ST(u32,4,(8u+r0),r2,6796718u);
r1=LD(u32,4,(12u+r1),6796721u);
ST(u32,4,(12u+r0),r1,6796724u);
{u32 x=LD(u32,4,r4,6796727u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796728u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6796729u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6796730u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6796734u);r4+=4;goto out;}
L67b5bf:steps+=4;
ST(u32,4,(0u+r6),3u,6796735u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6796741u;if(X->exec(X->cpu,3,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6796744u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796744u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033930u,p=r4-4;ST(u32,4,p,6796752u,6796747u);r4=p;pc=t;goto out;}
L67b5d0:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6796752u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796752u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6796755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6796757u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6796758u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6796762u);r4+=4;goto out;}
L67b5db:steps+=9;
r2=LD(u32,4,(92u+r4),6796763u);
r3=LD(u32,4,(88u+r4),6796767u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6796771u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796772u);r4=p;}
r6=LD(u32,4,(92u+r4),6796773u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6796777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796778u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796779u);r4=p;}
{u32 t=6794784u,p=r4-4;ST(u32,4,p,6796785u,6796780u);r4=p;pc=t;goto out;}
L67b5f1:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b61a;
L67b5f8:steps+=3;
r7=(56u+r4);
r0=r6;
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6796803u,6796798u);r4=p;pc=t;goto out;}
L67b603:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b609;
L67b607:steps+=1;
r3=r6;
L67b609:steps+=4;
{u32 x=7422376u,p=r4-4;ST(u32,4,p,x,6796809u);r4=p;}
r0=r3;
r7=r5;
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6796823u,6796818u);r4=p;pc=t;goto out;}
L67b617:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67b61a:steps+=6;
{u32 x=LD(u32,4,r4,6796826u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6796827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6796828u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6796829u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6796833u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67b640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6796864u:goto L67b640;
case 6796896u:goto L67b660;
case 6796951u:goto L67b697;
case 6796953u:goto L67b699;
case 6797009u:goto L67b6d1;
case 6797016u:goto L67b6d8;
case 6797054u:goto L67b6fe;
case 6797091u:goto L67b723;
case 6797123u:goto L67b743;
case 6797133u:goto L67b74d;
case 6797152u:goto L67b760;
case 6797165u:goto L67b76d;
case 6797170u:goto L67b772;
case 6797190u:goto L67b786;
case 6797194u:goto L67b78a;
case 6797215u:goto L67b79f;
case 6797277u:goto L67b7dd;
case 6797283u:goto L67b7e3;
case 6797288u:goto L67b7e8;
case 6797294u:goto L67b7ee;
case 6797295u:goto L67b7ef;
case 6797299u:goto L67b7f3;
case 6797315u:goto L67b803;
case 6797326u:goto L67b80e;
case 6797358u:goto L67b82e;
case 6797366u:goto L67b836;
case 6797373u:goto L67b83d;
case 6797402u:goto L67b85a;
case 6797419u:goto L67b86b;
case 6797442u:goto L67b882;
case 6797456u:goto L67b890;
case 6797472u:goto L67b8a0;
case 6797533u:goto L67b8dd;
case 6797549u:goto L67b8ed;
case 6797560u:goto L67b8f8;
case 6797575u:goto L67b907;
case 6797585u:goto L67b911;
case 6797590u:goto L67b916;
case 6797611u:goto L67b92b;
case 6797613u:goto L67b92d;
case 6797628u:goto L67b93c;
case 6797633u:goto L67b941;
case 6797655u:goto L67b957;
case 6797659u:goto L67b95b;
case 6797668u:goto L67b964;
case 6797675u:goto L67b96b;
case 6797691u:goto L67b97b;
case 6797696u:goto L67b980;
case 6797713u:goto L67b991;
case 6797716u:goto L67b994;
case 6797721u:goto L67b999;
case 6797728u:goto L67b9a0;
case 6797758u:goto L67b9be;
case 6797767u:goto L67b9c7;
case 6797774u:goto L67b9ce;
case 6797794u:goto L67b9e2;
case 6797809u:goto L67b9f1;
case 6797832u:goto L67ba08;
case 6797846u:goto L67ba16;
case 6797866u:goto L67ba2a;
case 6797903u:goto L67ba4f;
case 6797916u:goto L67ba5c;
case 6797935u:goto L67ba6f;
case 6797944u:goto L67ba78;
case 6797982u:goto L67ba9e;
case 6797996u:goto L67baac;
case 6798007u:goto L67bab7;
case 6798011u:goto L67babb;
case 6798031u:goto L67bacf;
case 6798036u:goto L67bad4;
case 6798059u:goto L67baeb;
case 6798061u:goto L67baed;
case 6798076u:goto L67bafc;
case 6798081u:goto L67bb01;
case 6798107u:goto L67bb1b;
case 6798115u:goto L67bb23;
case 6798120u:goto L67bb28;
case 6798127u:goto L67bb2f;
case 6798145u:goto L67bb41;
case 6798158u:goto L67bb4e;
case 6798181u:goto L67bb65;
case 6798195u:goto L67bb73;
case 6798211u:goto L67bb83;
case 6798220u:goto L67bb8c;
case 6798238u:goto L67bb9e;
case 6798241u:goto L67bba1;
case 6798253u:goto L67bbad;
case 6798309u:goto L67bbe5;
case 6798317u:goto L67bbed;
case 6798378u:goto L67bc2a;
case 6798386u:goto L67bc32;
case 6798435u:goto L67bc63;
case 6798448u:goto L67bc70;
case 6798459u:goto L67bc7b;
case 6798471u:goto L67bc87;
case 6798478u:goto L67bc8e;
case 6798486u:goto L67bc96;
case 6798504u:goto L67bca8;
case 6798541u:goto L67bccd;
case 6798550u:goto L67bcd6;
case 6798562u:goto L67bce2;
case 6798579u:goto L67bcf3;
case 6798588u:goto L67bcfc;
case 6798601u:goto L67bd09;
case 6798618u:goto L67bd1a;
case 6798626u:goto L67bd22;
case 6798674u:goto L67bd52;
case 6798695u:goto L67bd67;
case 6798700u:goto L67bd6c;
case 6798705u:goto L67bd71;
case 6798742u:goto L67bd96;
case 6798755u:goto L67bda3;
case 6798772u:goto L67bdb4;
case 6798807u:goto L67bdd7;
case 6798837u:goto L67bdf5;
case 6798841u:goto L67bdf9;
case 6798855u:goto L67be07;
case 6798862u:goto L67be0e;
case 6798887u:goto L67be27;
case 6798898u:goto L67be32;
case 6798924u:goto L67be4c;
case 6798932u:goto L67be54;
case 6798942u:goto L67be5e;
case 6798957u:goto L67be6d;
case 6798979u:goto L67be83;
case 6799005u:goto L67be9d;
case 6799018u:goto L67beaa;
case 6799033u:goto L67beb9;
case 6799060u:goto L67bed4;
case 6799069u:goto L67bedd;
case 6799080u:goto L67bee8;
case 6799094u:goto L67bef6;
case 6799131u:goto L67bf1b;
case 6799138u:goto L67bf22;
case 6799151u:goto L67bf2f;
case 6799160u:goto L67bf38;
case 6799190u:goto L67bf56;
case 6799202u:goto L67bf62;
case 6799211u:goto L67bf6b;
case 6799231u:goto L67bf7f;
case 6799257u:goto L67bf99;
case 6799287u:goto L67bfb7;
case 6799296u:goto L67bfc0;
case 6799307u:goto L67bfcb;
case 6799321u:goto L67bfd9;
case 6799358u:goto L67bffe;
case 6799365u:goto L67c005;
case 6799378u:goto L67c012;
case 6799417u:goto L67c039;
case 6799442u:goto L67c052;
case 6799466u:goto L67c06a;
case 6799473u:goto L67c071;
case 6799498u:goto L67c08a;
case 6799510u:goto L67c096;
case 6799523u:goto L67c0a3;
case 6799534u:goto L67c0ae;
case 6799564u:goto L67c0cc;
case 6799574u:goto L67c0d6;
case 6799584u:goto L67c0e0;
case 6799608u:goto L67c0f8;
case 6799636u:goto L67c114;
case 6799646u:goto L67c11e;
case 6799662u:goto L67c12e;
case 6799686u:goto L67c146;
case 6799700u:goto L67c154;
case 6799720u:goto L67c168;
case 6799737u:goto L67c179;
case 6799746u:goto L67c182;
case 6799758u:goto L67c18e;
case 6799775u:goto L67c19f;
case 6799786u:goto L67c1aa;
case 6799799u:goto L67c1b7;
case 6799806u:goto L67c1be;
case 6799810u:goto L67c1c2;
case 6799834u:goto L67c1da;
case 6799839u:goto L67c1df;
case 6799843u:goto L67c1e3;
case 6799867u:goto L67c1fb;
case 6799869u:goto L67c1fd;
case 6799884u:goto L67c20c;
case 6799892u:goto L67c214;
case 6799909u:goto L67c225;
case 6799918u:goto L67c22e;
case 6799930u:goto L67c23a;
case 6799947u:goto L67c24b;
case 6799958u:goto L67c256;
case 6799971u:goto L67c263;
case 6799978u:goto L67c26a;
case 6799982u:goto L67c26e;
case 6800006u:goto L67c286;
case 6800011u:goto L67c28b;
case 6800015u:goto L67c28f;
case 6800039u:goto L67c2a7;
case 6800056u:goto L67c2b8;
case 6800064u:goto L67c2c0;
case 6800081u:goto L67c2d1;
case 6800092u:goto L67c2dc;
case 6800105u:goto L67c2e9;
case 6800122u:goto L67c2fa;
case 6800131u:goto L67c303;
case 6800144u:goto L67c310;
case 6800151u:goto L67c317;
case 6800155u:goto L67c31b;
case 6800179u:goto L67c333;
case 6800184u:goto L67c338;
case 6800188u:goto L67c33c;
case 6800213u:goto L67c355;
case 6800218u:goto L67c35a;
case 6800224u:goto L67c360;
case 6800229u:goto L67c365;
case 6800242u:goto L67c372;
case 6800251u:goto L67c37b;
case 6800270u:goto L67c38e;
case 6800277u:goto L67c395;
case 6800292u:goto L67c3a4;
case 6800304u:goto L67c3b0;
case 6800311u:goto L67c3b7;
case 6800316u:goto L67c3bc;
case 6800321u:goto L67c3c1;
case 6800326u:goto L67c3c6;
case 6800345u:goto L67c3d9;
case 6800352u:goto L67c3e0;
case 6800359u:goto L67c3e7;
case 6800375u:goto L67c3f7;
case 6800403u:goto L67c413;
case 6800421u:goto L67c425;
case 6800432u:goto L67c430;
case 6800439u:goto L67c437;
case 6800444u:goto L67c43c;
case 6800449u:goto L67c441;
case 6800465u:goto L67c451;
case 6800472u:goto L67c458;
case 6800474u:goto L67c45a;
case 6800489u:goto L67c469;
case 6800497u:goto L67c471;
case 6800514u:goto L67c482;
case 6800525u:goto L67c48d;
case 6800538u:goto L67c49a;
case 6800555u:goto L67c4ab;
case 6800564u:goto L67c4b4;
case 6800577u:goto L67c4c1;
case 6800584u:goto L67c4c8;
case 6800588u:goto L67c4cc;
case 6800612u:goto L67c4e4;
case 6800617u:goto L67c4e9;
case 6800621u:goto L67c4ed;
case 6800627u:goto L67c4f3;
case 6800641u:goto L67c501;
case 6800644u:goto L67c504;
case 6800669u:goto L67c51d;
case 6800674u:goto L67c522;
case 6800680u:goto L67c528;
case 6800685u:goto L67c52d;
case 6800698u:goto L67c53a;
case 6800707u:goto L67c543;
case 6800726u:goto L67c556;
case 6800737u:goto L67c561;
case 6800752u:goto L67c570;
case 6800764u:goto L67c57c;
case 6800771u:goto L67c583;
case 6800776u:goto L67c588;
case 6800781u:goto L67c58d;
case 6800786u:goto L67c592;
case 6800805u:goto L67c5a5;
case 6800812u:goto L67c5ac;
case 6800819u:goto L67c5b3;
case 6800838u:goto L67c5c6;
case 6800866u:goto L67c5e2;
case 6800884u:goto L67c5f4;
case 6800895u:goto L67c5ff;
case 6800902u:goto L67c606;
case 6800907u:goto L67c60b;
case 6800912u:goto L67c610;
case 6800928u:goto L67c620;
case 6800935u:goto L67c627;
case 6800937u:goto L67c629;
case 6800952u:goto L67c638;
case 6800960u:goto L67c640;
case 6800977u:goto L67c651;
case 6800986u:goto L67c65a;
case 6800998u:goto L67c666;
case 6801015u:goto L67c677;
case 6801026u:goto L67c682;
case 6801039u:goto L67c68f;
case 6801044u:goto L67c694;
case 6801049u:goto L67c699;
case 6801070u:goto L67c6ae;
case 6801075u:goto L67c6b3;
case 6801083u:goto L67c6bb;
case 6801090u:goto L67c6c2;
case 6801107u:goto L67c6d3;
case 6801118u:goto L67c6de;
case 6801131u:goto L67c6eb;
case 6801148u:goto L67c6fc;
case 6801157u:goto L67c705;
case 6801170u:goto L67c712;
case 6801175u:goto L67c717;
case 6801180u:goto L67c71c;
case 6801186u:goto L67c722;
case 6801200u:goto L67c730;
case 6801203u:goto L67c733;
case 6801228u:goto L67c74c;
case 6801242u:goto L67c75a;
case 6801250u:goto L67c762;
case 6801277u:goto L67c77d;
case 6801300u:goto L67c794;
case 6801305u:goto L67c799;
case 6801310u:goto L67c79e;
case 6801329u:goto L67c7b1;
case 6801336u:goto L67c7b8;
case 6801359u:goto L67c7cf;
case 6801382u:goto L67c7e6;
case 6801412u:goto L67c804;
case 6801423u:goto L67c80f;
case 6801441u:goto L67c821;
case 6801445u:goto L67c825;
case 6801447u:goto L67c827;
case 6801462u:goto L67c836;
case 6801470u:goto L67c83e;
case 6801496u:goto L67c858;
case 6801517u:goto L67c86d;
case 6801522u:goto L67c872;
case 6801527u:goto L67c877;
case 6801546u:goto L67c88a;
case 6801553u:goto L67c891;
case 6801585u:goto L67c8b1;
case 6801603u:goto L67c8c3;
case 6801611u:goto L67c8cb;
case 6801643u:goto L67c8eb;
case 6801647u:goto L67c8ef;
case 6801649u:goto L67c8f1;
case 6801664u:goto L67c900;
case 6801672u:goto L67c908;
case 6801696u:goto L67c920;
case 6801701u:goto L67c925;
case 6801707u:goto L67c92b;
case 6801727u:goto L67c93f;
case 6801746u:goto L67c952;
case 6801767u:goto L67c967;
case 6801783u:goto L67c977;
case 6801791u:goto L67c97f;
case 6801811u:goto L67c993;
case 6801822u:goto L67c99e;
case 6801836u:goto L67c9ac;
case 6801844u:goto L67c9b4;
case 6801880u:goto L67c9d8;
case 6801894u:goto L67c9e6;
case 6801901u:goto L67c9ed;
case 6801948u:goto L67ca1c;
case 6801956u:goto L67ca24;
case 6801961u:goto L67ca29;
case 6801986u:goto L67ca42;
case 6802007u:goto L67ca57;
case 6802016u:goto L67ca60;
case 6802029u:goto L67ca6d;
case 6802046u:goto L67ca7e;
case 6802055u:goto L67ca87;
case 6802068u:goto L67ca94;
case 6802078u:goto L67ca9e;
case 6802085u:goto L67caa5;
case 6802094u:goto L67caae;
case 6802107u:goto L67cabb;
case 6802112u:goto L67cac0;
case 6802120u:goto L67cac8;
case 6802129u:goto L67cad1;
case 6802142u:goto L67cade;
case 6802147u:goto L67cae3;
case 6802154u:goto L67caea;
case 6802163u:goto L67caf3;
case 6802176u:goto L67cb00;
case 6802181u:goto L67cb05;
case 6802189u:goto L67cb0d;
case 6802198u:goto L67cb16;
case 6802211u:goto L67cb23;
case 6802216u:goto L67cb28;
case 6802224u:goto L67cb30;
case 6802231u:goto L67cb37;
case 6802244u:goto L67cb44;
case 6802251u:goto L67cb4b;
case 6802258u:goto L67cb52;
case 6802270u:goto L67cb5e;
case 6802283u:goto L67cb6b;
case 6802290u:goto L67cb72;
case 6802297u:goto L67cb79;
case 6802299u:goto L67cb7b;
case 6802305u:goto L67cb81;
case 6802315u:goto L67cb8b;
case 6802346u:goto L67cbaa;
case 6802363u:goto L67cbbb;
case 6802372u:goto L67cbc4;
case 6802384u:goto L67cbd0;
case 6802401u:goto L67cbe1;
case 6802410u:goto L67cbea;
case 6802423u:goto L67cbf7;
case 6802431u:goto L67cbff;
case 6802441u:goto L67cc09;
case 6802451u:goto L67cc13;
case 6802468u:goto L67cc24;
case 6802477u:goto L67cc2d;
case 6802489u:goto L67cc39;
case 6802506u:goto L67cc4a;
case 6802515u:goto L67cc53;
case 6802528u:goto L67cc60;
case 6802539u:goto L67cc6b;
case 6802548u:goto L67cc74;
case 6802558u:goto L67cc7e;
case 6802581u:goto L67cc95;
case 6802586u:goto L67cc9a;
case 6802592u:goto L67cca0;
case 6802596u:goto L67cca4;
case 6802601u:goto L67cca9;
case 6802614u:goto L67ccb6;
case 6802624u:goto L67ccc0;
case 6802642u:goto L67ccd2;
case 6802673u:goto L67ccf1;
case 6802689u:goto L67cd01;
case 6802697u:goto L67cd09;
case 6802716u:goto L67cd1c;
case 6802724u:goto L67cd24;
case 6802729u:goto L67cd29;
case 6802734u:goto L67cd2e;
case 6802746u:goto L67cd3a;
case 6802752u:goto L67cd40;
case 6802785u:goto L67cd61;
case 6802789u:goto L67cd65;
case 6802796u:goto L67cd6c;
case 6802804u:goto L67cd74;
case 6802813u:goto L67cd7d;
case 6802822u:goto L67cd86;
case 6802830u:goto L67cd8e;
case 6802844u:goto L67cd9c;
case 6802857u:goto L67cda9;
case 6802862u:goto L67cdae;
case 6802867u:goto L67cdb3;
case 6802882u:goto L67cdc2;
case 6802891u:goto L67cdcb;
case 6802898u:goto L67cdd2;
case 6802906u:goto L67cdda;
case 6802938u:goto L67cdfa;
case 6802952u:goto L67ce08;
case 6802966u:goto L67ce16;
case 6802971u:goto L67ce1b;
case 6802985u:goto L67ce29;
case 6802988u:goto L67ce2c;
case 6802999u:goto L67ce37;
case 6803004u:goto L67ce3c;
case 6803022u:goto L67ce4e;
case 6803027u:goto L67ce53;
case 6803050u:goto L67ce6a;
case 6803057u:goto L67ce71;
case 6803083u:goto L67ce8b;
case 6803105u:goto L67cea1;
case 6803108u:goto L67cea4;
case 6803112u:goto L67cea8;
case 6803119u:goto L67ceaf;
case 6803124u:goto L67ceb4;
case 6803138u:goto L67cec2;
case 6803143u:goto L67cec7;
case 6803162u:goto L67ceda;
case 6803173u:goto L67cee5;
case 6803191u:goto L67cef7;
case 6803207u:goto L67cf07;
case 6803210u:goto L67cf0a;
case 6803244u:goto L67cf2c;
case 6803249u:goto L67cf31;
case 6803254u:goto L67cf36;
case 6803263u:goto L67cf3f;
case 6803299u:goto L67cf63;
case 6803393u:goto L67cfc1;
case 6803440u:goto L67cff0;
case 6803471u:goto L67d00f;
case 6803480u:goto L67d018;
case 6803490u:goto L67d022;
case 6803497u:goto L67d029;
case 6803535u:goto L67d04f;
case 6803544u:goto L67d058;
case 6803563u:goto L67d06b;
case 6803592u:goto L67d088;
case 6803601u:goto L67d091;
case 6803618u:goto L67d0a2;
case 6803628u:goto L67d0ac;
case 6803651u:goto L67d0c3;
case 6803662u:goto L67d0ce;
case 6803696u:goto L67d0f0;
case 6803700u:goto L67d0f4;
case 6803705u:goto L67d0f9;
case 6803714u:goto L67d102;
case 6803762u:goto L67d132;
case 6803767u:goto L67d137;
case 6803772u:goto L67d13c;
case 6803779u:goto L67d143;
case 6803781u:goto L67d145;
case 6803784u:goto L67d148;
case 6803791u:goto L67d14f;
case 6803833u:goto L67d179;
case 6803836u:goto L67d17c;
case 6803857u:goto L67d191;
case 6803866u:goto L67d19a;
case 6803873u:goto L67d1a1;
case 6803893u:goto L67d1b5;
case 6803923u:goto L67d1d3;
case 6803928u:goto L67d1d8;
case 6803937u:goto L67d1e1;
case 6803945u:goto L67d1e9;
case 6803984u:goto L67d210;
case 6803992u:goto L67d218;
case 6804009u:goto L67d229;
case 6804018u:goto L67d232;
case 6804030u:goto L67d23e;
case 6804047u:goto L67d24f;
case 6804056u:goto L67d258;
case 6804069u:goto L67d265;
case 6804087u:goto L67d277;
case 6804095u:goto L67d27f;
case 6804132u:goto L67d2a4;
case 6804140u:goto L67d2ac;
case 6804157u:goto L67d2bd;
case 6804166u:goto L67d2c6;
case 6804178u:goto L67d2d2;
case 6804195u:goto L67d2e3;
case 6804204u:goto L67d2ec;
case 6804217u:goto L67d2f9;
case 6804235u:goto L67d30b;
case 6804243u:goto L67d313;
case 6804285u:goto L67d33d;
case 6804305u:goto L67d351;
case 6804308u:goto L67d354;
case 6804332u:goto L67d36c;
case 6804342u:goto L67d376;
case 6804355u:goto L67d383;
case 6804362u:goto L67d38a;
case 6804377u:goto L67d399;
case 6804405u:goto L67d3b5;
case 6804410u:goto L67d3ba;
case 6804415u:goto L67d3bf;
case 6804435u:goto L67d3d3;
case 6804447u:goto L67d3df;
case 6804453u:goto L67d3e5;
case 6804465u:goto L67d3f1;
case 6804468u:goto L67d3f4;
case 6804502u:goto L67d416;
case 6804529u:goto L67d431;
case 6804537u:goto L67d439;
case 6804553u:goto L67d449;
case 6804567u:goto L67d457;
case 6804576u:goto L67d460;
case 6804602u:goto L67d47a;
case 6804610u:goto L67d482;
case 6804617u:goto L67d489;
case 6804624u:goto L67d490;
case 6804626u:goto L67d492;
case 6804665u:goto L67d4b9;
case 6804722u:goto L67d4f2;
case 6804747u:goto L67d50b;
case 6804767u:goto L67d51f;
case 6804769u:goto L67d521;
default:goto out_flags;}
L67b640:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6796864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6796876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6796877u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6796878u);r4=p;}
ST(u32,4,(52u+r4),0u,6796879u);
goto L67b660;
L67b660:steps+=16;
r0=LD(u32,4,(8u+r5),6796896u);
r1=LD(u32,4,(20u+r0),6796899u);
r2=(24u+r4);
ST(u32,4,(20u+r1),r2,6796906u);
r1=LD(u32,4,(20u+r0),6796909u);
ST(u32,4,(8u+r1),2u,6796912u);
r2=LD(u32,4,(20u+r0),6796919u);
r1=LD(u32,4,(16u+r2),6796922u);
r2=LD(u32,4,(12u+r0),6796925u);
ST(u32,4,(24u+r4),r1,6796928u);
r0=LD(u32,4,(4294967288u+r2),6796932u);
ST(u32,4,(44u+r4),r0,6796935u);
r0=LD(u32,4,(12u+r0),6796939u);
r1=LD(u32,4,(8u+r0),6796942u);
ST(u32,4,(20u+r4),r1,6796945u);
goto L67b699;
L67b697:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6796951u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6796951u;}LOAD_REGS;LOAD_FLAGS;
L67b699:steps+=18;
r2=LD(u32,4,(24u+r4),6796953u);
r0=LD(u32,4,(8u+r5),6796957u);
r1=LD(u32,4,(12u+r0),6796960u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,6796966u);
r7=LD(u32,4,(4294967292u+r2),6796970u);
r0=r7;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r0,6796978u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r1,6796985u);
ST(u32,4,(48u+r4),r0,6796989u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6797003u);
if(!(cf|zf)){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67b6d1:steps+=1;
{pc=LD(u32,4,(6804776u+(r1<<2)),6797009u);if(steps>=X->end)goto out_flags;goto dispatch;}
L67b6d8:steps+=12;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6797028u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),r0,6797032u);
r1=LD(u32,4,(0u+r7),6797036u);
ST(u32,4,(0u+r0),r1,6797038u);
r2=LD(u32,4,(8u+r7),6797040u);
ST(u32,4,(8u+r0),r2,6797043u);
r1=LD(u32,4,(12u+r7),6797046u);
ST(u32,4,(12u+r0),r1,6797049u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67b6fe:steps+=11;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6797066u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(0u+r7),6797070u);
ST(u32,4,(0u+r0),r2,6797072u);
r1=LD(u32,4,(8u+r7),6797074u);
ST(u32,4,(8u+r0),r1,6797077u);
r2=LD(u32,4,(12u+r7),6797080u);
ST(u32,4,(12u+r0),r2,6797083u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67b723:steps+=7;
r1=r7;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(32704u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),1u,6797108u);
ST(u32,4,(8u+r0),r1,6797114u);
if(zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67b743:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6797123u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6797123u);}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67b74d:steps+=5;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6797145u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L67b760:steps+=4;
ST(u32,4,(0u+r7),0u,6797152u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6797152u;goto out_flags;}goto L67b760;}
L67b76d:steps+=1;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67b772:steps+=5;
r2=LD(u32,4,(44u+r4),6797170u);
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r2+(r7<<2)),6797183u);
r0=LD(u32,4,(8u+r0),6797187u);
L67b786:steps+=1;
r1=LD(u32,4,(12u+r4),6797190u);
L67b78a:steps+=7;
r2=LD(u32,4,(0u+r0),6797194u);
ST(u32,4,(0u+r1),r2,6797196u);
r2=LD(u32,4,(8u+r0),6797198u);
ST(u32,4,(8u+r1),r2,6797201u);
r0=LD(u32,4,(12u+r0),6797204u);
ST(u32,4,(12u+r1),r0,6797207u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67b79f:steps+=18;
r1=LD(u32,4,(44u+r4),6797215u);
r0=LD(u32,4,(12u+r1),6797219u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6797222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(80u+r0),6797225u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6797240u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r7;
r1=LD(u32,4,(8u+r6),6797249u);
r3=(4294967288u+r0+(r2<<3));
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r1),6797256u)))<<0)&255u);
r0=LD(u32,4,(0u+r3),6797259u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(115u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,6797267u);
if(!zf)goto L67b7e3;
L67b7dd:steps+=2;
{u32 x=LD(u8,1,(1u+r1),6797277u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67b7ee;
L67b7e3:steps+=2;
{u32 x=((r2>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b7ef;
L67b7e8:steps+=2;
{u32 x=LD(u8,1,(1u+r1),6797288u),y=(71u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b7ef;
L67b7ee:steps+=1;

L67b7ef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L67b80e;
L67b7f3:steps+=5;
r1=LD(u32,4,(44u+r4),6797299u);
r7=LD(u32,4,(4u+r3),6797303u);
r1=LD(u32,4,(24u+r1),6797306u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797309u);r4=p;}
{u32 t=6792944u,p=r4-4;ST(u32,4,p,6797315u,6797310u);r4=p;pc=t;goto out;}
L67b803:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6797190u;goto out_flags;}goto L67b786;}
L67b80e:steps+=9;
r2=LD(u32,4,(8u+r6),6797326u);
r7=LD(u32,4,(44u+r4),6797329u);
r0=LD(u32,4,(24u+r7),6797333u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6797340u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6797342u);r4=p;}
ST(u32,4,(8202684u),2147483648u,6797343u);
{u32 t=6761952u,p=r4-4;ST(u32,4,p,6797358u,6797353u);r4=p;pc=t;goto out;}
L67b82e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6797361u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b882;
L67b836:steps+=2;
{u32 x=LD(u8,1,(32u+r4),6797366u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b882;
L67b83d:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6797373u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797375u);r4=p;}
r6=LD(u32,4,(8u+r5),6797376u);
r1=(16u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6797382u);r4=p;}
r0=(44u+r4);
r1=r6;
ST(u32,4,(44u+r4),0u,6797389u);
{u32 t=6792048u,p=r4-4;ST(u32,4,p,6797402u,6797397u);r4=p;pc=t;goto out;}
L67b85a:steps+=4;
r1=LD(u32,4,(8202684u),6797402u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L67bba1;
L67b86b:steps+=7;
ST(u32,4,(0u+r3),r1,6797419u);
r2=LD(u32,4,(24u+r7),6797421u);
r1=LD(u32,4,(12u+r2),6797424u);
ST(u32,4,(4u+r3),r1,6797427u);
r1=LD(u32,4,(12u+r6),6797430u);
{u32 x=r1,y=(LD(u32,4,(48u+r4),6797433u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=6797194u;goto out_flags;}goto L67b78a;}
L67b882:steps+=3;
r1=LD(u32,4,(8202684u),6797442u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf){if(steps>=X->end){pc=6797190u;goto out_flags;}goto L67b786;}
L67b890:steps+=5;
ST(u32,4,(0u+r3),r1,6797456u);
r1=LD(u32,4,(24u+r7),6797458u);
r2=LD(u32,4,(12u+r1),6797461u);
ST(u32,4,(4u+r3),r2,6797464u);
{if(steps>=X->end){pc=6797190u;goto out_flags;}goto L67b786;}
L67b8a0:steps+=17;
r0=LD(u32,4,(44u+r4),6797472u);
r0=LD(u32,4,(12u+r0),6797476u);
r1=LD(u32,4,(20u+r4),6797479u);
r6=LD(u32,4,(16u+r4),6797483u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(28u+r4),0u,6797490u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6797498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=(0u+r7+(r1<<0));
r1=LD(u32,4,(80u+r0),6797513u);
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967288u+r1+(r2<<3));
ST(u32,4,(32u+r4),r0,6797523u);
r0=LD(u32,4,(0u+r0),6797527u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L67b8f8;
L67b8dd:steps+=5;
r2=LD(u32,4,(32u+r4),6797533u);
r7=LD(u32,4,(4u+r2),6797537u);
r1=LD(u32,4,(8u+r6),6797540u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6797543u);r4=p;}
{u32 t=6792944u,p=r4-4;ST(u32,4,p,6797549u,6797544u);r4=p;pc=t;goto out;}
L67b8ed:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6797190u;goto out_flags;}goto L67b786;}
L67b8f8:steps+=3;
{u32 x=LD(u32,4,(0u+r6),6797560u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8202684u),2147483648u,6797563u);
if(!zf)goto L67b980;
L67b907:steps+=4;
r1=LD(u32,4,(0u+r3),6797575u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r6),6797580u);
if(zf)goto L67b941;
L67b911:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67b92d;
L67b916:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r3;
r6=r0;
ST(u32,4,(8202684u),r1,6797596u);
ST(u32,4,(28u+r4),r1,6797602u);
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6797611u,6797606u);r4=p;pc=t;goto out;}
L67b92b:steps+=1;
goto L67b957;
L67b92d:steps+=6;
r2=LD(u32,4,(8u+r3),6797613u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6797620u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797621u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6797622u);r4=p;}
{u32 t=6761952u,p=r4-4;ST(u32,4,p,6797628u,6797623u);r4=p;pc=t;goto out;}
L67b93c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67b95b;
L67b941:steps+=6;
r7=LD(u32,4,(8u+r3),6797633u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r0;
ST(u32,4,(8202684u),r1,6797640u);
ST(u32,4,(28u+r4),r1,6797646u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6797655u,6797650u);r4=p;pc=t;goto out;}
L67b957:steps+=1;
r6=LD(u32,4,(16u+r4),6797655u);
L67b95b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6797659u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ba08;
L67b964:steps+=2;
{u32 x=LD(u8,1,(28u+r4),6797668u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b994;
L67b96b:steps+=6;
r1=LD(u32,4,(8u+r5),6797675u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6797678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6797680u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797681u);r4=p;}
r0=(40u+r4);
{u32 t=6792048u,p=r4-4;ST(u32,4,p,6797691u,6797686u);r4=p;pc=t;goto out;}
L67b97b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67b994;
L67b980:steps+=7;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6797700u);r4=p;}
r0=LD(u32,4,(8u+r5),6797701u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6797704u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6797706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797707u);r4=p;}
{u32 t=6792256u,p=r4-4;ST(u32,4,p,6797713u,6797708u);r4=p;pc=t;goto out;}
L67b991:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67b994:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6797716u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ba08;
L67b999:steps+=2;
{u32 x=LD(u8,1,(28u+r4),6797721u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ba08;
L67b9a0:steps+=9;
r2=LD(u32,4,(8u+r3),6797728u);
r6=LD(u32,4,(44u+r4),6797731u);
r0=LD(u32,4,(24u+r6),6797735u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6797742u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6797743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6797744u);r4=p;}
ST(u32,4,(44u+r4),0u,6797745u);
{u32 t=6761952u,p=r4-4;ST(u32,4,p,6797758u,6797753u);r4=p;pc=t;goto out;}
L67b9be:steps+=4;
r1=LD(u32,4,(0u+r0),6797758u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b9f1;
L67b9c7:steps+=2;
{u32 x=LD(u8,1,(32u+r4),6797767u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67b9f1;
L67b9ce:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6797774u);r4=p;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6797778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797779u);r4=p;}
r6=LD(u32,4,(8u+r5),6797780u);
r0=(44u+r4);
r1=r6;
{u32 t=6792048u,p=r4-4;ST(u32,4,p,6797794u,6797789u);r4=p;pc=t;goto out;}
L67b9e2:steps+=4;
r1=LD(u32,4,(12u+r6),6797794u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(48u+r4),6797800u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=6797194u;goto out_flags;}goto L67b78a;}
L67b9f1:steps+=7;
r2=LD(u32,4,(12u+r4),6797809u);
ST(u32,4,(0u+r2),r1,6797813u);
r1=LD(u32,4,(8u+r0),6797815u);
ST(u32,4,(8u+r2),r1,6797818u);
r0=LD(u32,4,(12u+r0),6797821u);
ST(u32,4,(12u+r2),r0,6797824u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67ba08:steps+=3;
r2=LD(u32,4,(8202684u),6797832u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf){if(steps>=X->end){pc=6797190u;goto out_flags;}goto L67b786;}
L67ba16:steps+=6;
r1=LD(u32,4,(32u+r4),6797846u);
ST(u32,4,(0u+r1),r2,6797850u);
r2=LD(u32,4,(8u+r6),6797852u);
r2=LD(u32,4,(12u+r2),6797855u);
ST(u32,4,(4u+r1),r2,6797858u);
{if(steps>=X->end){pc=6797190u;goto out_flags;}goto L67b786;}
L67ba2a:steps+=10;
r0=LD(u32,4,(16u+r4),6797866u);
r3=r7;
{u32 k=(15u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67ba5c;
L67ba4f:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
ST(u32,4,(28u+r4),r6,6797910u);
goto L67ba6f;
L67ba5c:steps+=5;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6797925u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r7,6797929u);
r6=r7;
L67ba6f:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6797935u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67bb83;
L67ba78:steps+=11;
r1=LD(u32,4,(44u+r4),6797944u);
r0=LD(u32,4,(12u+r1),6797948u);
ST(u32,4,(16u+r4),0u,6797951u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6797959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(80u+r0),6797962u);
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=(4294967288u+r0+(r2<<3));
r0=LD(u32,4,(0u+r7),6797972u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,6797976u);
if(!sf)goto L67babb;
L67ba9e:steps+=5;
r1=r7;
r7=LD(u32,4,(4u+r1),6797984u);
r1=LD(u32,4,(8u+r3),6797987u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6797990u);r4=p;}
{u32 t=6792944u,p=r4-4;ST(u32,4,p,6797996u,6797991u);r4=p;pc=t;goto out;}
L67baac:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6797190u;goto out_flags;}goto L67b786;}
L67bab7:steps+=1;
r7=LD(u32,4,(32u+r4),6798007u);
L67babb:steps+=5;
r1=LD(u32,4,(0u+r6),6798011u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r3),6798016u);
ST(u32,4,(8202684u),2147483648u,6798019u);
if(zf)goto L67bb01;
L67bacf:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67baed;
L67bad4:steps+=6;
r7=LD(u32,4,(28u+r4),6798036u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r0;
ST(u32,4,(8202684u),r1,6798044u);
ST(u32,4,(16u+r4),r1,6798050u);
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6798059u,6798054u);r4=p;pc=t;goto out;}
L67baeb:steps+=1;
goto L67bb1b;
L67baed:steps+=6;
r2=LD(u32,4,(8u+r6),6798061u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6798068u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6798070u);r4=p;}
{u32 t=6761952u,p=r4-4;ST(u32,4,p,6798076u,6798071u);r4=p;pc=t;goto out;}
L67bafc:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67bb23;
L67bb01:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8202684u),r1,6798083u);
ST(u32,4,(16u+r4),r1,6798089u);
r1=LD(u32,4,(28u+r4),6798093u);
r7=LD(u32,4,(8u+r1),6798097u);
r6=r0;
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6798107u,6798102u);r4=p;pc=t;goto out;}
L67bb1b:steps+=2;
r7=LD(u32,4,(32u+r4),6798107u);
r6=LD(u32,4,(28u+r4),6798111u);
L67bb23:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6798115u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67bb65;
L67bb28:steps+=2;
{u32 x=LD(u8,1,(16u+r4),6798120u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67bb65;
L67bb2f:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6798127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6798129u);r4=p;}
r6=LD(u32,4,(8u+r5),6798130u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6798133u);r4=p;}
r0=(28u+r4);
r1=r6;
{u32 t=6792048u,p=r4-4;ST(u32,4,p,6798145u,6798140u);r4=p;pc=t;goto out;}
L67bb41:steps+=4;
r1=LD(u32,4,(8202684u),6798145u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L67bba1;
L67bb4e:steps+=7;
ST(u32,4,(0u+r7),r1,6798158u);
r2=LD(u32,4,(8u+r3),6798160u);
r1=LD(u32,4,(12u+r2),6798163u);
ST(u32,4,(4u+r7),r1,6798166u);
r1=LD(u32,4,(12u+r6),6798169u);
{u32 x=r1,y=(LD(u32,4,(48u+r4),6798172u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=6797194u;goto out_flags;}goto L67b78a;}
L67bb65:steps+=3;
r1=LD(u32,4,(8202684u),6798181u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf){if(steps>=X->end){pc=6797190u;goto out_flags;}goto L67b786;}
L67bb73:steps+=5;
ST(u32,4,(0u+r7),r1,6798195u);
r1=LD(u32,4,(8u+r3),6798197u);
r2=LD(u32,4,(12u+r1),6798200u);
ST(u32,4,(4u+r7),r2,6798203u);
{if(steps>=X->end){pc=6797190u;goto out_flags;}goto L67b786;}
L67bb83:steps+=5;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6798215u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6798216u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6798218u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6798219u);r4=p;}
L67bb8c:steps+=4;
r6=LD(u32,4,(8u+r5),6798220u);
r0=r6;
ST(u32,4,(48u+r4),0u,6798225u);
{u32 t=6792256u,p=r4-4;ST(u32,4,p,6798238u,6798233u);r4=p;pc=t;goto out;}
L67bb9e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67bba1:steps+=3;
r1=LD(u32,4,(12u+r6),6798241u);
{u32 x=r1,y=(LD(u32,4,(48u+r4),6798244u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=6797194u;goto out_flags;}goto L67b78a;}
L67bbad:steps+=19;
r1=LD(u32,4,(44u+r4),6798253u);
r0=LD(u32,4,(12u+r1),6798257u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6798260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(80u+r0),6798263u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(4294967288u+r0+(r2<<3));
r0=LD(u32,4,(12u+r4),6798276u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798280u);r4=p;}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6798287u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r4),6798291u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6798298u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6798299u);r4=p;}
r1=LD(u32,4,(8u+r5),6798300u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6798303u);r4=p;}
{u32 t=6793136u,p=r4-4;ST(u32,4,p,6798309u,6798304u);r4=p;pc=t;goto out;}
L67bbe5:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bbed:steps+=21;
r1=LD(u32,4,(44u+r4),6798317u);
r0=LD(u32,4,(12u+r1),6798321u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6798324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(80u+r0),6798327u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(4294967288u+r0+(r2<<3));
r0=LD(u32,4,(12u+r4),6798340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798344u);r4=p;}
r2=LD(u32,4,(8u+r5),6798345u);
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6798354u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r4),6798358u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6798365u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6798366u);r4=p;}
r1=LD(u32,4,(32u+r4),6798367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6798371u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798372u);r4=p;}
{u32 t=6793712u,p=r4-4;ST(u32,4,p,6798378u,6798373u);r4=p;pc=t;goto out;}
L67bc2a:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bc32:steps+=14;
r0=LD(u32,4,(44u+r4),6798386u);
r1=LD(u32,4,(12u+r4),6798390u);
r2=LD(u32,4,(0u+r1),6798394u);
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=LD(u32,4,(32u+r0+(r7<<2)),6798405u);
r0=LD(u32,4,(8u+r7),6798409u);
ST(u32,4,(0u+r0),r2,6798412u);
r2=LD(u32,4,(8u+r1),6798414u);
ST(u32,4,(8u+r0),r2,6798417u);
r2=LD(u32,4,(12u+r1),6798420u);
ST(u32,4,(12u+r0),r2,6798423u);
{u32 x=LD(u32,4,(0u+r1),6798426u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bc63:steps+=3;
r1=LD(u32,4,(8u+r1),6798435u);
{u32 x=LD(u8,1,(5u+r1),6798438u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bc70:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r7),6798448u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bc7b:steps+=4;
r2=LD(u32,4,(8u+r5),6798459u);
r2=LD(u32,4,(16u+r2),6798462u);
{u32 x=LD(u8,1,(17u+r2),6798465u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67bc96;
L67bc87:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6798471u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798472u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6798478u,6798473u);r4=p;pc=t;goto out;}
L67bc8e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bc96:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r2),6798486u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r7),((r1>>0)&255u),6798496u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bca8:steps+=11;
r0=LD(u32,4,(44u+r4),6798504u);
r0=LD(u32,4,(12u+r0),6798508u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6798511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(80u+r0),6798514u);
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967288u+r1+(r2<<3));
if(!(sf^of))goto L67bcd6;
L67bccd:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6798544u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67bce2;
L67bcd6:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6798558u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67bce2:steps+=4;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67bcfc;
L67bcf3:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6798582u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67bd09;
L67bcfc:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6798597u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67bd09:steps+=8;
r2=LD(u32,4,(12u+r4),6798601u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6798605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6798606u);r4=p;}
r0=LD(u32,4,(8u+r5),6798607u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6798610u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6798611u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6798612u);r4=p;}
{u32 t=6793136u,p=r4-4;ST(u32,4,p,6798618u,6798613u);r4=p;pc=t;goto out;}
L67bd1a:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bd22:steps+=15;
r3=LD(u32,4,(8u+r5),6798626u);
r1=r7;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6798649u);r4=p;}
r7=r1;
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6798662u);r4=p;}
ST(u32,4,(0u+r6),6u,6798663u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6798674u,6798669u);r4=p;pc=t;goto out;}
L67bd52:steps+=6;
ST(u32,4,(8u+r6),r0,6798674u);
r0=LD(u32,4,(16u+r3),6798677u);
r1=LD(u32,4,(60u+r0),6798680u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6798686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bd67:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6798700u,6798695u);r4=p;pc=t;goto out;}
L67bd6c:steps+=1;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bd71:steps+=10;
r0=LD(u32,4,(16u+r4),6798705u);
r6=r7;
{u32 k=(15u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67bda3;
L67bd96:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
ST(u32,4,(32u+r4),r7,6798749u);
goto L67bdb4;
L67bda3:steps+=4;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6798764u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6798768u);
L67bdb4:steps+=10;
r0=LD(u32,4,(44u+r4),6798772u);
r0=LD(u32,4,(12u+r0),6798776u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6798779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(80u+r0),6798782u);
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r1),6798788u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967288u+r0+(r2<<3));
r0=LD(u32,4,(0u+r2),6798795u);
ST(u32,4,(28u+r4),r2,6798797u);
if(!zf)goto L67d51f;
L67bdd7:steps+=9;
r7=LD(u32,4,(0u+r6),6798807u);
r3=LD(u32,4,(12u+r4),6798809u);
ST(u32,4,(16u+r3),r7,6798813u);
r7=LD(u32,4,(8u+r6),6798816u);
ST(u32,4,(24u+r3),r7,6798819u);
r7=LD(u32,4,(12u+r6),6798822u);
ST(u32,4,(28u+r3),r7,6798825u);
{u32 x=LD(u32,4,(0u+r6),6798828u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67bee8;
L67bdf5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L67be32;
L67bdf9:steps+=5;
r2=LD(u32,4,(4u+r2),6798841u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6798844u);r4=p;}
r1=LD(u32,4,(8u+r6),6798845u);
r7=r2;
{u32 t=6792944u,p=r4-4;ST(u32,4,p,6798855u,6798850u);r4=p;pc=t;goto out;}
L67be07:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67be32;
L67be0e:steps+=8;
r1=LD(u32,4,(0u+r0),6798862u);
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r1,6798867u);
r2=LD(u32,4,(8u+r0),6798869u);
ST(u32,4,(8u+r3),r2,6798872u);
r0=LD(u32,4,(12u+r0),6798875u);
ST(u32,4,(12u+r3),r0,6798878u);
if(!zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67be27:steps+=2;
ST(u32,4,(0u+r3),10u,6798887u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67be32:steps+=6;
r7=LD(u32,4,(32u+r4),6798898u);
r1=LD(u32,4,(8u+r7),6798902u);
r3=LD(u32,4,(8u+r6),6798905u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6798908u);r4=p;}
ST(u32,4,(8202684u),2147483648u,6798909u);
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6798924u,6798919u);r4=p;pc=t;goto out;}
L67be4c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6798927u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67be83;
L67be54:steps+=3;
r2=LD(u32,4,(8202684u),6798932u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L67be6d;
L67be5e:steps+=5;
r1=LD(u32,4,(28u+r4),6798942u);
ST(u32,4,(0u+r1),r2,6798946u);
r2=LD(u32,4,(8u+r6),6798948u);
r2=LD(u32,4,(12u+r2),6798951u);
ST(u32,4,(4u+r1),r2,6798954u);
L67be6d:steps+=8;
r2=LD(u32,4,(0u+r0),6798957u);
r1=LD(u32,4,(12u+r4),6798959u);
ST(u32,4,(0u+r1),r2,6798963u);
r2=LD(u32,4,(8u+r0),6798965u);
ST(u32,4,(8u+r1),r2,6798968u);
r0=LD(u32,4,(12u+r0),6798971u);
ST(u32,4,(12u+r1),r0,6798974u);
goto L67bed4;
L67be83:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6798979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6798981u);r4=p;}
r7=LD(u32,4,(8u+r5),6798982u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6798985u);r4=p;}
r0=(44u+r4);
r1=r7;
ST(u32,4,(44u+r4),0u,6798992u);
{u32 t=6792048u,p=r4-4;ST(u32,4,p,6799005u,6799000u);r4=p;pc=t;goto out;}
L67be9d:steps+=4;
r1=LD(u32,4,(8202684u),6799005u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L67beb9;
L67beaa:steps+=5;
r2=LD(u32,4,(28u+r4),6799018u);
ST(u32,4,(0u+r2),r1,6799022u);
r1=LD(u32,4,(8u+r6),6799024u);
r1=LD(u32,4,(12u+r1),6799027u);
ST(u32,4,(4u+r2),r1,6799030u);
L67beb9:steps+=9;
r1=LD(u32,4,(12u+r7),6799033u);
{u32 x=r1,y=(LD(u32,4,(48u+r4),6799036u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r0),6799040u);
ST(u32,4,(0u+r1),r2,6799042u);
r2=LD(u32,4,(8u+r0),6799044u);
ST(u32,4,(8u+r1),r2,6799047u);
r0=LD(u32,4,(12u+r0),6799050u);
ST(u32,4,(12u+r1),r0,6799053u);
r1=LD(u32,4,(12u+r4),6799056u);
L67bed4:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6799060u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bedd:steps+=2;
ST(u32,4,(0u+r1),10u,6799069u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bee8:steps+=6;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6799084u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6799085u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6799087u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6799088u);r4=p;}
{if(steps>=X->end){pc=6798220u;goto out_flags;}goto L67bb8c;}
L67bef6:steps+=10;
r0=LD(u32,4,(16u+r4),6799094u);
r6=r7;
{u32 k=(15u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67bf22;
L67bf1b:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67bf2f;
L67bf22:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6799147u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67bf2f:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6799151u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d51f;
L67bf38:steps+=10;
r0=LD(u32,4,(52u+r4),6799160u);
r2=LD(u32,4,(0u+r0),6799164u);
r1=LD(u32,4,(12u+r4),6799166u);
ST(u32,4,(16u+r1),r2,6799170u);
r2=LD(u32,4,(8u+r0),6799173u);
ST(u32,4,(24u+r1),r2,6799176u);
r0=LD(u32,4,(12u+r0),6799179u);
ST(u32,4,(28u+r1),r0,6799182u);
{u32 x=LD(u32,4,(0u+r6),6799185u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67bfcb;
L67bf56:steps+=4;
r1=LD(u32,4,(8u+r7),6799190u);
r3=LD(u32,4,(8u+r6),6799193u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6799196u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6799202u,6799197u);r4=p;pc=t;goto out;}
L67bf62:steps+=4;
r1=LD(u32,4,(0u+r0),6799202u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67bf7f;
L67bf6b:steps+=7;
r2=LD(u32,4,(12u+r4),6799211u);
ST(u32,4,(0u+r2),r1,6799215u);
r1=LD(u32,4,(8u+r0),6799217u);
ST(u32,4,(8u+r2),r1,6799220u);
r0=LD(u32,4,(12u+r0),6799223u);
ST(u32,4,(12u+r2),r0,6799226u);
goto L67bfb7;
L67bf7f:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6799231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6799233u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6799234u);r4=p;}
r6=LD(u32,4,(8u+r5),6799235u);
r0=(44u+r4);
r1=r6;
ST(u32,4,(44u+r4),0u,6799244u);
{u32 t=6792048u,p=r4-4;ST(u32,4,p,6799257u,6799252u);r4=p;pc=t;goto out;}
L67bf99:steps+=10;
r1=LD(u32,4,(12u+r6),6799257u);
r2=LD(u32,4,(0u+r0),6799260u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(48u+r4),6799265u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6799269u);
r2=LD(u32,4,(8u+r0),6799271u);
ST(u32,4,(8u+r1),r2,6799274u);
r0=LD(u32,4,(12u+r0),6799277u);
r2=LD(u32,4,(12u+r4),6799280u);
ST(u32,4,(12u+r1),r0,6799284u);
L67bfb7:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6799287u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bfc0:steps+=2;
ST(u32,4,(0u+r2),10u,6799296u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67bfcb:steps+=6;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6799311u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6799312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6799314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6799315u);r4=p;}
{if(steps>=X->end){pc=6798220u;goto out_flags;}goto L67bb8c;}
L67bfd9:steps+=10;
r0=LD(u32,4,(16u+r4),6799321u);
r1=r7;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c005;
L67bffe:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67c012;
L67c005:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6799374u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67c012:steps+=11;
r0=LD(u32,4,(44u+r4),6799378u);
r0=LD(u32,4,(12u+r0),6799382u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6799385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(80u+r0),6799388u);
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r7),6799394u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967288u+r0+(r2<<3));
ST(u32,4,(28u+r4),r0,6799401u);
r0=LD(u32,4,(0u+r0),6799405u);
ST(u32,4,(32u+r4),r7,6799407u);
if(!zf)goto L67d51f;
L67c039:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),6799419u);
r6=LD(u32,4,(12u+r4),6799421u);
ST(u32,4,(16u+r6),r2,6799425u);
r2=LD(u32,4,(8u+r1),6799428u);
ST(u32,4,(24u+r6),r2,6799431u);
r1=LD(u32,4,(12u+r1),6799434u);
ST(u32,4,(28u+r6),r1,6799437u);
if(!sf)goto L67c0ae;
L67c052:steps+=7;
r2=LD(u32,4,(28u+r4),6799442u);
r7=LD(u32,4,(4u+r2),6799446u);
r1=LD(u32,4,(32u+r4),6799449u);
r2=LD(u32,4,(16u+r4),6799453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6799457u);r4=p;}
r1=LD(u32,4,(8u+r2),6799458u);
{u32 t=6792944u,p=r4-4;ST(u32,4,p,6799466u,6799461u);r4=p;pc=t;goto out;}
L67c06a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c0ae;
L67c071:steps+=8;
r1=LD(u32,4,(0u+r0),6799473u);
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r1,6799478u);
r2=LD(u32,4,(8u+r0),6799480u);
ST(u32,4,(8u+r6),r2,6799483u);
r0=LD(u32,4,(12u+r0),6799486u);
ST(u32,4,(12u+r6),r0,6799489u);
if(!zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c08a:steps+=3;
r0=r2;
{u32 x=LD(u8,1,(6u+r0),6799500u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c096:steps+=3;
r1=LD(u32,4,(12u+r0),6799510u);
{u32 x=LD(u32,4,(68u+r1),6799513u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c0a3:steps+=2;
ST(u32,4,(0u+r6),10u,6799523u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c0ae:steps+=7;
r7=LD(u32,4,(32u+r4),6799534u);
r2=LD(u32,4,(8u+r7),6799538u);
r0=LD(u32,4,(16u+r4),6799541u);
r3=LD(u32,4,(8u+r0),6799545u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6799548u);r4=p;}
ST(u32,4,(8202684u),2147483648u,6799549u);
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6799564u,6799559u);r4=p;pc=t;goto out;}
L67c0cc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(7246112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c0f8;
L67c0d6:steps+=3;
r2=LD(u32,4,(8202684u),6799574u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf){if(steps>=X->end){pc=6799473u;goto out_flags;}goto L67c071;}
L67c0e0:steps+=7;
r1=LD(u32,4,(28u+r4),6799584u);
ST(u32,4,(0u+r1),r2,6799588u);
r2=LD(u32,4,(16u+r4),6799590u);
r2=LD(u32,4,(8u+r2),6799594u);
r2=LD(u32,4,(12u+r2),6799597u);
ST(u32,4,(4u+r1),r2,6799600u);
{if(steps>=X->end){pc=6799473u;goto out_flags;}goto L67c071;}
L67c0f8:steps+=8;
r3=LD(u32,4,(16u+r4),6799608u);
r1=LD(u32,4,(8u+r5),6799612u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6799615u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6799617u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6799618u);r4=p;}
r0=(44u+r4);
ST(u32,4,(44u+r4),0u,6799623u);
{u32 t=6792048u,p=r4-4;ST(u32,4,p,6799636u,6799631u);r4=p;pc=t;goto out;}
L67c114:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(7246112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c146;
L67c11e:steps+=5;
r2=LD(u32,4,(8u+r7),6799646u);
r0=LD(u32,4,(44u+r4),6799649u);
r3=LD(u32,4,(24u+r0),6799653u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6799656u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6799662u,6799657u);r4=p;pc=t;goto out;}
L67c12e:steps+=8;
r1=LD(u32,4,(0u+r0),6799662u);
ST(u32,4,(0u+r6),r1,6799664u);
r2=LD(u32,4,(8u+r0),6799666u);
ST(u32,4,(8u+r6),r2,6799669u);
r0=LD(u32,4,(12u+r0),6799672u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6799678u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c146:steps+=3;
r2=LD(u32,4,(8202684u),6799686u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf){if(steps>=X->end){pc=6799473u;goto out_flags;}goto L67c071;}
L67c154:steps+=6;
r1=LD(u32,4,(28u+r4),6799700u);
ST(u32,4,(0u+r1),r2,6799704u);
r2=LD(u32,4,(8u+r3),6799706u);
r2=LD(u32,4,(12u+r2),6799709u);
ST(u32,4,(4u+r1),r2,6799712u);
{if(steps>=X->end){pc=6799473u;goto out_flags;}goto L67c071;}
L67c168:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c182;
L67c179:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6799740u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67c18e;
L67c182:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6799754u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67c18e:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c1aa;
L67c19f:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6799778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
goto L67c1b7;
L67c1aa:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6799795u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L67c1b7:steps+=3;
r2=LD(u32,4,(0u+r0),6799799u);
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c1da;
L67c1be:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6799806u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c1da;
L67c1c2:steps+=6;
r2=LD(u32,4,(12u+r4),6799810u);
ST(u32,4,(0u+r2),3u,6799814u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6799820u;if(X->exec(X->cpu,3,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6799820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6799823u;if(X->exec(X->cpu,8,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6799823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6799826u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6799826u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c1da:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c1fb;
L67c1df:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6799839u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c1fb;
L67c1e3:steps+=6;
r2=LD(u32,4,(12u+r4),6799843u);
ST(u32,4,(0u+r2),4u,6799847u);
r1=LD(u32,4,(8u+r1),6799853u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6799856u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r2),r1,6799859u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c1fb:steps+=1;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6799867u);r4=p;}
L67c1fd:steps+=6;
r2=LD(u32,4,(8u+r5),6799869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6799872u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6799873u);r4=p;}
r0=LD(u32,4,(24u+r4),6799874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6799878u);r4=p;}
{u32 t=6796464u,p=r4-4;ST(u32,4,p,6799884u,6799879u);r4=p;pc=t;goto out;}
L67c20c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c214:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c22e;
L67c225:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6799912u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67c23a;
L67c22e:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6799926u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67c23a:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c256;
L67c24b:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6799950u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
goto L67c263;
L67c256:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6799967u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L67c263:steps+=3;
r2=LD(u32,4,(0u+r0),6799971u);
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c286;
L67c26a:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6799978u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c286;
L67c26e:steps+=6;
r2=LD(u32,4,(12u+r4),6799982u);
ST(u32,4,(0u+r2),3u,6799986u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6799992u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6799992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6799995u;if(X->exec(X->cpu,22,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6799995u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6799998u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6799998u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c286:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c2a7;
L67c28b:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6800011u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c2a7;
L67c28f:steps+=6;
r2=LD(u32,4,(12u+r4),6800015u);
ST(u32,4,(0u+r2),4u,6800019u);
r0=LD(u32,4,(8u+r0),6800025u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6800028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r2),r0,6800031u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c2a7:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6800039u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6800041u);r4=p;}
r1=LD(u32,4,(8u+r5),6800042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6800045u);r4=p;}
r0=LD(u32,4,(24u+r4),6800046u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6800050u);r4=p;}
{u32 t=6796464u,p=r4-4;ST(u32,4,p,6800056u,6800051u);r4=p;pc=t;goto out;}
L67c2b8:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c2c0:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c2dc;
L67c2d1:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6800084u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
goto L67c2e9;
L67c2dc:steps+=3;
r3=(4294967046u+r0);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6800101u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L67c2e9:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c303;
L67c2fa:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6800125u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67c310;
L67c303:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6800140u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67c310:steps+=3;
r0=LD(u32,4,(0u+r3),6800144u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c333;
L67c317:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6800151u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c333;
L67c31b:steps+=6;
r0=LD(u32,4,(12u+r4),6800155u);
ST(u32,4,(0u+r0),3u,6800159u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6800165u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800165u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800168u;if(X->exec(X->cpu,17,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800168u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800171u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800171u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c333:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c355;
L67c338:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6800184u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c355;
L67c33c:steps+=6;
r0=LD(u32,4,(12u+r4),6800188u);
ST(u32,4,(0u+r0),4u,6800192u);
r2=LD(u32,4,(8u+r7),6800198u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r3),6800201u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(8u+r0),r2,6800205u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c355:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c360;
L67c35a:steps+=2;
ST(u32,4,(32u+r4),r3,6800218u);
goto L67c3b0;
L67c360:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c372;
L67c365:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800229u;if(X->exec(X->cpu,7,66872640798728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800229u;}LOAD_REGS;LOAD_FLAGS;
r0=(56u+r4);
ST(u32,4,(32u+r4),r0,6800236u);
goto L67c3a4;
L67c372:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c413;
L67c37b:steps+=5;
r6=LD(u32,4,(8u+r3),6800251u);
r1=(192u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6800261u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6800270u,6800265u);r4=p;pc=t;goto out;}
L67c38e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c413;
L67c395:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800277u;if(X->exec(X->cpu,3,67216238182592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800277u;}LOAD_REGS;LOAD_FLAGS;
r2=(56u+r4);
ST(u32,4,(32u+r4),r2,6800288u);
L67c3a4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800292u;if(X->exec(X->cpu,5,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800292u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),3u,6800296u);
L67c3b0:steps+=3;
r0=LD(u32,4,(0u+r7),6800304u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c3f7;
L67c3b7:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c3c1;
L67c3bc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800316u;if(X->exec(X->cpu,7,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800316u;}LOAD_REGS;LOAD_FLAGS;
goto L67c3e7;
L67c3c1:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c413;
L67c3c6:steps+=5;
r6=LD(u32,4,(8u+r7),6800326u);
r0=(176u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6800336u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6800345u,6800340u);r4=p;pc=t;goto out;}
L67c3d9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c413;
L67c3e0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800352u;if(X->exec(X->cpu,3,67216238182576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800352u;}LOAD_REGS;LOAD_FLAGS;
L67c3e7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800359u;if(X->exec(X->cpu,5,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800359u;}LOAD_REGS;LOAD_FLAGS;
r7=(88u+r4);
ST(u32,4,(88u+r4),3u,6800367u);
L67c3f7:steps+=7;
r0=LD(u32,4,(12u+r4),6800375u);
r1=LD(u32,4,(32u+r4),6800379u);
ST(u32,4,(0u+r0),3u,6800383u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6800389u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800392u;if(X->exec(X->cpu,17,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800392u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800395u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800395u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c413:steps+=8;
r2=LD(u32,4,(12u+r4),6800403u);
r0=LD(u32,4,(8u+r5),6800407u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6800410u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6800412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6800413u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6800414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6800415u);r4=p;}
{u32 t=6794784u,p=r4-4;ST(u32,4,p,6800421u,6800416u);r4=p;pc=t;goto out;}
L67c425:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c430:steps+=3;
r0=LD(u32,4,(0u+r3),6800432u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c45a;
L67c437:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c45a;
L67c43c:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c458;
L67c441:steps+=5;
r6=LD(u32,4,(8u+r3),6800449u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6800456u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6800465u,6800460u);r4=p;pc=t;goto out;}
L67c451:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c45a;
L67c458:steps+=1;
r7=r3;
L67c45a:steps+=4;
r0=r7;
r7=LD(u32,4,(8u+r5),6800476u);
{u32 x=7422376u,p=r4-4;ST(u32,4,p,x,6800479u);r4=p;}
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6800489u,6800484u);r4=p;pc=t;goto out;}
L67c469:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c471:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c48d;
L67c482:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6800517u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
goto L67c49a;
L67c48d:steps+=3;
r3=(4294967046u+r0);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6800534u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L67c49a:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c4b4;
L67c4ab:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6800558u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67c4c1;
L67c4b4:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6800573u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67c4c1:steps+=3;
r0=LD(u32,4,(0u+r3),6800577u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c4e4;
L67c4c8:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6800584u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c4e4;
L67c4cc:steps+=6;
r0=LD(u32,4,(12u+r4),6800588u);
ST(u32,4,(0u+r0),3u,6800592u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6800598u;if(X->exec(X->cpu,3,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800598u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800601u;if(X->exec(X->cpu,10,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800604u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800604u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c4e4:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c51d;
L67c4e9:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6800617u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c51d;
L67c4ed:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6800621u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c504;
L67c4f3:steps+=4;
r2=LD(u32,4,(8u+r5),6800627u);
{u32 x=7427528u,p=r4-4;ST(u32,4,p,x,6800630u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6800635u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6800641u,6800636u);r4=p;pc=t;goto out;}
L67c501:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67c504:steps+=7;
r1=LD(u32,4,(12u+r4),6800644u);
ST(u32,4,(0u+r1),4u,6800648u);
r0=LD(u32,4,(8u+r3),6800654u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6800658u;if(X->exec(X->cpu,21,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800658u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r1),r0,6800661u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c51d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c528;
L67c522:steps+=2;
ST(u32,4,(32u+r4),r3,6800674u);
goto L67c57c;
L67c528:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c53a;
L67c52d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800685u;if(X->exec(X->cpu,7,66872640798728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800685u;}LOAD_REGS;LOAD_FLAGS;
r0=(72u+r4);
ST(u32,4,(32u+r4),r0,6800692u);
goto L67c570;
L67c53a:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c5e2;
L67c543:steps+=5;
r6=LD(u32,4,(8u+r3),6800707u);
r1=(200u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6800717u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6800726u,6800721u);r4=p;pc=t;goto out;}
L67c556:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c5e2;
L67c561:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800737u;if(X->exec(X->cpu,3,67216238182600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800737u;}LOAD_REGS;LOAD_FLAGS;
r2=(72u+r4);
ST(u32,4,(32u+r4),r2,6800748u);
L67c570:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800752u;if(X->exec(X->cpu,5,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800752u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),3u,6800756u);
L67c57c:steps+=3;
r0=LD(u32,4,(0u+r7),6800764u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c5c6;
L67c583:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c58d;
L67c588:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800776u;if(X->exec(X->cpu,7,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800776u;}LOAD_REGS;LOAD_FLAGS;
goto L67c5b3;
L67c58d:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c5e2;
L67c592:steps+=5;
r6=LD(u32,4,(8u+r7),6800786u);
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6800796u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6800805u,6800800u);r4=p;pc=t;goto out;}
L67c5a5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c5e2;
L67c5ac:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800812u;if(X->exec(X->cpu,3,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800812u;}LOAD_REGS;LOAD_FLAGS;
L67c5b3:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800819u;if(X->exec(X->cpu,5,67216238182528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800819u;}LOAD_REGS;LOAD_FLAGS;
r7=(120u+r4);
ST(u32,4,(120u+r4),3u,6800830u);
L67c5c6:steps+=7;
r0=LD(u32,4,(12u+r4),6800838u);
r1=LD(u32,4,(32u+r4),6800842u);
ST(u32,4,(0u+r0),3u,6800846u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6800852u;if(X->exec(X->cpu,3,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800855u;if(X->exec(X->cpu,10,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6800858u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6800858u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c5e2:steps+=8;
r2=LD(u32,4,(12u+r4),6800866u);
r0=LD(u32,4,(8u+r5),6800870u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6800873u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6800875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6800876u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6800877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6800878u);r4=p;}
{u32 t=6794784u,p=r4-4;ST(u32,4,p,6800884u,6800879u);r4=p;pc=t;goto out;}
L67c5f4:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c5ff:steps+=3;
r0=LD(u32,4,(0u+r3),6800895u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c629;
L67c606:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c629;
L67c60b:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c627;
L67c610:steps+=5;
r6=LD(u32,4,(8u+r3),6800912u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6800919u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6800928u,6800923u);r4=p;pc=t;goto out;}
L67c620:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c629;
L67c627:steps+=1;
r7=r3;
L67c629:steps+=4;
r0=r7;
r7=LD(u32,4,(8u+r5),6800939u);
{u32 x=7422376u,p=r4-4;ST(u32,4,p,x,6800942u);r4=p;}
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6800952u,6800947u);r4=p;pc=t;goto out;}
L67c638:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c640:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c65a;
L67c651:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6800980u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67c666;
L67c65a:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6800994u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67c666:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c682;
L67c677:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6801018u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
goto L67c68f;
L67c682:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6801035u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L67c68f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6801039u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c6bb;
L67c694:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6801044u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c6bb;
L67c699:steps+=5;
r6=LD(u32,4,(12u+r4),6801049u);
ST(u32,4,(0u+r6),4u,6801053u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6801059u;if(X->exec(X->cpu,7,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6801059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6801062u;if(X->exec(X->cpu,7,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6801062u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6801070u,6801065u);r4=p;pc=t;goto out;}
L67c6ae:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6801075u,6801070u);r4=p;pc=t;goto out;}
L67c6b3:steps+=2;
ST(u32,4,(8u+r6),r0,6801075u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c6bb:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6801083u);r4=p;}
{if(steps>=X->end){pc=6799869u;goto out_flags;}goto L67c1fd;}
L67c6c2:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c6de;
L67c6d3:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6801110u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
goto L67c6eb;
L67c6de:steps+=3;
r6=(4294967046u+r0);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(20u+r4),6801127u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L67c6eb:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67c705;
L67c6fc:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6801151u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67c712;
L67c705:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6801166u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67c712:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6801170u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c74c;
L67c717:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6801175u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c74c;
L67c71c:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6801180u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c733;
L67c722:steps+=4;
r0=LD(u32,4,(8u+r5),6801186u);
{u32 x=7427556u,p=r4-4;ST(u32,4,p,x,6801189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6801194u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6801200u,6801195u);r4=p;pc=t;goto out;}
L67c730:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67c733:steps+=7;
r1=LD(u32,4,(12u+r4),6801203u);
ST(u32,4,(0u+r1),4u,6801207u);
r0=LD(u32,4,(8u+r6),6801213u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6801217u;if(X->exec(X->cpu,21,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6801217u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r1),r2,6801220u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c74c:steps+=4;
r1=LD(u32,4,(8u+r5),6801228u);
{u32 x=7427580u,p=r4-4;ST(u32,4,p,x,6801231u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6801236u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6801242u,6801237u);r4=p;pc=t;goto out;}
L67c75a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c762:steps+=8;
r2=LD(u32,4,(16u+r4),6801250u);
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=LD(u32,4,(0u+r7+(r2<<0)),6801266u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r7+(r2<<0));
if(!zf)goto L67c794;
L67c77d:steps+=6;
r0=LD(u32,4,(12u+r4),6801277u);
ST(u32,4,(0u+r0),4u,6801281u);
r1=LD(u32,4,(8u+r3),6801287u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,6801292u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c794:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c7cf;
L67c799:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c7e6;
L67c79e:steps+=5;
r6=LD(u32,4,(8u+r3),6801310u);
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6801320u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6801329u,6801324u);r4=p;pc=t;goto out;}
L67c7b1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c7e6;
L67c7b8:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6801336u;if(X->exec(X->cpu,3,67216238182560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6801336u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),3u,6801343u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6801351u;if(X->exec(X->cpu,5,67216238182512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6801351u;}LOAD_REGS;LOAD_FLAGS;
r3=(104u+r4);
L67c7cf:steps+=6;
r0=LD(u32,4,(12u+r4),6801359u);
ST(u32,4,(0u+r0),3u,6801363u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6801369u;if(X->exec(X->cpu,3,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6801369u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6801372u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6801372u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6801374u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6801374u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c7e6:steps+=10;
r0=LD(u32,4,(12u+r4),6801382u);
r2=LD(u32,4,(8u+r5),6801386u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6801389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6801391u);r4=p;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6801396u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6801397u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6801398u);r4=p;}
ST(u32,4,(124u+r4),0u,6801399u);
{u32 t=6794784u,p=r4-4;ST(u32,4,p,6801412u,6801407u);r4=p;pc=t;goto out;}
L67c804:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c80f:steps+=4;
r7=(232u+r4);
r0=r3;
r6=(104u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6801441u,6801436u);r4=p;pc=t;goto out;}
L67c821:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c827;
L67c825:steps+=1;
r6=r3;
L67c827:steps+=4;
r7=LD(u32,4,(8u+r5),6801447u);
{u32 x=7422376u,p=r4-4;ST(u32,4,p,x,6801450u);r4=p;}
r0=r6;
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6801462u,6801457u);r4=p;pc=t;goto out;}
L67c836:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c83e:steps+=8;
r0=LD(u32,4,(16u+r4),6801470u);
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=(0u+r7+(r0<<0));
r0=LD(u32,4,(0u+r3),6801489u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c86d;
L67c858:steps+=5;
r0=LD(u32,4,(12u+r4),6801496u);
ST(u32,4,(0u+r0),4u,6801500u);
r1=LD(u32,4,(8u+r3),6801506u);
ST(u32,4,(8u+r0),r1,6801509u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c86d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c8b1;
L67c872:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c8cb;
L67c877:steps+=5;
r6=LD(u32,4,(8u+r3),6801527u);
r2=(168u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6801537u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6801546u,6801541u);r4=p;pc=t;goto out;}
L67c88a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c8cb;
L67c891:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6801553u;if(X->exec(X->cpu,3,67216238182568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6801553u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(136u+r4),3u,6801560u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6801571u;if(X->exec(X->cpu,5,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6801571u;}LOAD_REGS;LOAD_FLAGS;
r3=(136u+r4);
L67c8b1:steps+=4;
r6=LD(u32,4,(12u+r4),6801585u);
ST(u32,4,(0u+r6),4u,6801589u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6801595u;if(X->exec(X->cpu,3,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6801595u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6801603u,6801598u);r4=p;pc=t;goto out;}
L67c8c3:steps+=2;
ST(u32,4,(8u+r6),r0,6801603u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c8cb:steps+=5;
r7=(248u+r4);
r0=r3;
ST(u32,4,(136u+r4),0u,6801620u);
r6=(136u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6801643u,6801638u);r4=p;pc=t;goto out;}
L67c8eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c8f1;
L67c8ef:steps+=1;
r6=r3;
L67c8f1:steps+=4;
r7=LD(u32,4,(8u+r5),6801649u);
{u32 x=7422376u,p=r4-4;ST(u32,4,p,x,6801652u);r4=p;}
r0=r6;
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6801664u,6801659u);r4=p;pc=t;goto out;}
L67c900:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c908:steps+=8;
r0=LD(u32,4,(16u+r4),6801672u);
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r7),6801690u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c93f;
L67c920:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c92b;
L67c925:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6801701u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67c93f;
L67c92b:steps+=5;
r1=LD(u32,4,(12u+r4),6801707u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),1u,6801713u);
ST(u32,4,(8u+r1),r0,6801719u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c93f:steps+=5;
r1=LD(u32,4,(12u+r4),6801727u);
r0=1u;
ST(u32,4,(0u+r1),r0,6801736u);
ST(u32,4,(8u+r1),r0,6801738u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c952:steps+=6;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6801758u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r7),6801762u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67c97f;
L67c967:steps+=4;
r6=r0;
ST(u32,4,(0u+r6),4u,6801769u);
r1=LD(u32,4,(8u+r7),6801775u);
{u32 t=6762976u,p=r4-4;ST(u32,4,p,6801783u,6801778u);r4=p;pc=t;goto out;}
L67c977:steps+=2;
ST(u32,4,(8u+r6),r0,6801783u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c97f:steps+=8;
r6=LD(u32,4,(8u+r5),6801791u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6801794u);r4=p;}
r1=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6801798u);r4=p;}
{u32 x=7246112u,p=r4-4;ST(u32,4,p,x,6801799u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6801804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6801805u);r4=p;}
{u32 t=6794784u,p=r4-4;ST(u32,4,p,6801811u,6801806u);r4=p;pc=t;goto out;}
L67c993:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c99e:steps+=4;
r0=r7;
{u32 x=7427624u,p=r4-4;ST(u32,4,p,x,6801824u);r4=p;}
r7=r6;
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6801836u,6801831u);r4=p;pc=t;goto out;}
L67c9ac:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67c9b4:steps+=12;
r6=r7;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6801855u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6801870u);r4=p;}
r7=LD(u32,4,(8u+r5),6801871u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6801874u);r4=p;}
{u32 t=6795936u,p=r4-4;ST(u32,4,p,6801880u,6801875u);r4=p;pc=t;goto out;}
L67c9d8:steps+=5;
r0=LD(u32,4,(16u+r7),6801880u);
r2=LD(u32,4,(60u+r0),6801883u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6801889u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67c9ed;
L67c9e6:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6801901u,6801896u);r4=p;pc=t;goto out;}
L67c9ed:steps+=14;
r0=LD(u32,4,(12u+r7),6801901u);
r1=LD(u32,4,(48u+r4),6801904u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=LD(u32,4,(0u+r6+(r0<<0)),6801911u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1+(r0<<0)),r2,6801916u);
r2=LD(u32,4,(8u+r6),6801919u);
ST(u32,4,(8u+r1+(r0<<0)),r2,6801922u);
r2=LD(u32,4,(12u+r6),6801926u);
ST(u32,4,(12u+r1+(r0<<0)),r2,6801929u);
r7=LD(u32,4,(16u+r7),6801933u);
r0=LD(u32,4,(60u+r7),6801936u);
{u32 x=r0,y=(LD(u32,4,(56u+r7),6801939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67ca1c:steps+=2;
r3=LD(u32,4,(8u+r5),6801948u);
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6801956u,6801951u);r4=p;pc=t;goto out;}
L67ca24:steps+=1;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67ca29:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(4294443012u+r2+(r7<<2));
ST(u32,4,(24u+r4),r1,6801977u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67ca42:steps+=6;
r6=LD(u32,4,(16u+r4),6801986u);
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67ca60;
L67ca57:steps+=4;
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L67ca6d;
L67ca60:steps+=3;
r2=(4294967046u+r0);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6802025u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L67ca6d:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67ca87;
L67ca7e:steps+=4;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L67ca94;
L67ca87:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6802064u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L67ca94:steps+=3;
r2=LD(u32,4,(0u+r2),6802068u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6802070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67cb28;
L67ca9e:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67caae;
L67caa5:steps+=4;
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L67cabb;
L67caae:steps+=3;
r1=(4294967046u+r0);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6802103u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L67cabb:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6802107u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67cae3;
L67cac0:steps+=2;
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67cad1;
L67cac8:steps+=4;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L67cade;
L67cad1:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6802138u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L67cade:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6802142u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67cb28;
L67cae3:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67caf3;
L67caea:steps+=4;
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L67cb00;
L67caf3:steps+=3;
r1=(4294967046u+r0);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6802172u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L67cb00:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6802176u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67cb79;
L67cb05:steps+=2;
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67cb16;
L67cb0d:steps+=4;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L67cb23;
L67cb16:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6802207u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L67cb23:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6802211u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67cb79;
L67cb28:steps+=2;
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67cb37;
L67cb30:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67cb44;
L67cb37:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6802240u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67cb44:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67cb52;
L67cb4b:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67cb5e;
L67cb52:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6802266u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67cb5e:steps+=5;
r1=LD(u32,4,(8u+r5),6802270u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6802273u);r4=p;}
r3=r7;
r6=r0;
{u32 t=6795664u,p=r4-4;ST(u32,4,p,6802283u,6802278u);r4=p;pc=t;goto out;}
L67cb6b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67cb79;
L67cb72:steps+=2;
r0=1u;
goto L67cb7b;
L67cb79:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67cb7b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6802299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67cb8b;
L67cb81:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6802305u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6802305u);}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67cb8b:steps+=7;
r0=LD(u32,4,(24u+r4),6802315u);
r2=LD(u32,4,(0u+r0),6802319u);
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294443016u+r0+(r2<<2));
ST(u32,4,(24u+r4),r0,6802337u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67cbaa:steps+=5;
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67cbc4;
L67cbbb:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6802366u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67cbd0;
L67cbc4:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6802380u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67cbd0:steps+=4;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67cbea;
L67cbe1:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6802404u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67cbf7;
L67cbea:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6802419u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67cbf7:steps+=2;
r1=LD(u32,4,(8u+r5),6802423u);
{u32 t=6795264u,p=r4-4;ST(u32,4,p,6802431u,6802426u);r4=p;pc=t;goto out;}
L67cbff:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6802431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ccd2;
L67cc09:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6802441u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6802441u);}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67cc13:steps+=5;
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67cc2d;
L67cc24:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6802471u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67cc39;
L67cc2d:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6802485u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67cc39:steps+=4;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67cc53;
L67cc4a:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6802509u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67cc60;
L67cc53:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6802524u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67cc60:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6802528u);r4=p;}
r7=r0;
r0=LD(u32,4,(8u+r5),6802531u);
{u32 t=6795440u,p=r4-4;ST(u32,4,p,6802539u,6802534u);r4=p;pc=t;goto out;}
L67cc6b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6802542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ccd2;
L67cc74:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6802548u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6802548u);}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67cc7e:steps+=8;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6802571u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),6802575u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67cca4;
L67cc95:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67cca0;
L67cc9a:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6802586u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67cca4;
L67cca0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L67cca9;
L67cca4:steps+=1;
r2=1u;
L67cca9:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ccc0;
L67ccb6:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6802614u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6802614u);}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67ccc0:steps+=6;
r2=LD(u32,4,(12u+r4),6802624u);
ST(u32,4,(0u+r2),r1,6802628u);
r1=LD(u32,4,(8u+r0),6802630u);
ST(u32,4,(8u+r2),r1,6802633u);
r0=LD(u32,4,(12u+r0),6802636u);
ST(u32,4,(12u+r2),r0,6802639u);
L67ccd2:steps+=7;
r0=LD(u32,4,(24u+r4),6802642u);
r1=LD(u32,4,(0u+r0),6802646u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(4294443016u+r0+(r1<<2));
ST(u32,4,(24u+r4),r2,6802664u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67ccf1:steps+=5;
r6=LD(u32,4,(8u+r5),6802673u);
r2=r7;
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L67cd09;
L67cd01:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r6),r2,6802694u);
L67cd09:steps+=6;
r3=r7;
{u32 k=(6u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r0),6802711u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67cd24;
L67cd1c:steps+=2;
ST(u32,4,(0u+r0),7u,6802716u);
goto L67cd65;
L67cd24:steps+=2;
{u32 x=r1,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67cd2e;
L67cd29:steps+=2;
{u32 x=r1,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67cd65;
L67cd2e:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6802734u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6802734u);}
r1=(16u+r0);
{u32 x=r1,y=(LD(u32,4,(8u+r6),6802741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67cd65;
L67cd3a:steps+=2;
r2=(16u+r1);
r1=(0u+r1);
L67cd40:steps+=12;
r0=LD(u32,4,(0u+r2),6802752u);
ST(u32,4,(0u+r1),r0,6802754u);
r0=LD(u32,4,(4u+r2),6802756u);
ST(u32,4,(4u+r1),r0,6802759u);
r0=LD(u32,4,(8u+r2),6802762u);
ST(u32,4,(8u+r1),r0,6802765u);
r0=LD(u32,4,(12u+r2),6802768u);
ST(u32,4,(12u+r1),r0,6802771u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r6),6802780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6802752u;goto out_flags;}goto L67cd40;}
L67cd61:steps+=1;
r0=LD(u32,4,(12u+r4),6802785u);
L67cd65:steps+=2;
r1=r6;
{u32 t=6764608u,p=r4-4;ST(u32,4,p,6802796u,6802791u);r4=p;pc=t;goto out;}
L67cd6c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d449;
L67cd74:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r6),6802804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L67d50b;
L67cd7d:steps+=3;
r1=r3;
r7=r6;
{u32 t=6764976u,p=r4-4;ST(u32,4,p,6802822u,6802817u);r4=p;pc=t;goto out;}
L67cd86:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67cd8e:steps+=4;
r1=LD(u32,4,(20u+r6),6802830u);
r2=LD(u32,4,(4u+r1),6802833u);
ST(u32,4,(8u+r6),r2,6802836u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67cd9c:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6802846u);
r1=4u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67cdfa;
L67cda9:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6802857u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67cdfa;
L67cdae:steps+=2;
{u32 x=LD(u32,4,(32u+r6),6802862u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67cdfa;
L67cdb3:steps+=6;
r1=LD(u32,4,(40u+r6),6802867u);
r0=LD(u32,4,(8u+r6),6802870u);
r6=LD(u32,4,(24u+r6),6802873u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L67cdcb;
L67cdc2:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
goto L67cdd2;
L67cdcb:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
L67cdd2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67cdda:steps+=7;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(4294443012u+r2+(r7<<2));
r2=LD(u32,4,(12u+r4),6802922u);
ST(u32,4,(24u+r4),r1,6802926u);
ST(u32,4,(8u+r2),r0,6802930u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67cdfa:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(16u+r6);
ST(u32,4,(28u+r4),r2,6802943u);
r3=(32u+r6);
if(!zf)goto L67ce16;
L67ce08:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6802952u;if(X->exec(X->cpu,7,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6802952u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r6),3u,6802955u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6802961u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6802961u;}LOAD_REGS;LOAD_FLAGS;
goto L67ce2c;
L67ce16:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ce2c;
L67ce1b:steps+=4;
r0=LD(u32,4,(8u+r5),6802971u);
{u32 x=7427636u,p=r4-4;ST(u32,4,p,x,6802974u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6802979u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6802985u,6802980u);r4=p;pc=t;goto out;}
L67ce29:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67ce2c:steps+=4;
r1=LD(u32,4,(28u+r4),6802988u);
r0=LD(u32,4,(0u+r1),6802992u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67cea8;
L67ce37:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ce4e;
L67ce3c:steps+=5;
ST(u32,4,(0u+r1),3u,6803004u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6803010u;if(X->exec(X->cpu,7,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803010u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r1,6803013u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6803017u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803017u;}LOAD_REGS;LOAD_FLAGS;
goto L67cea8;
L67ce4e:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ce8b;
L67ce53:steps+=6;
r2=LD(u32,4,(28u+r4),6803027u);
r6=LD(u32,4,(8u+r2),6803031u);
r1=(184u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6803041u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6803050u,6803045u);r4=p;pc=t;goto out;}
L67ce6a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ce8b;
L67ce71:steps+=6;
r0=LD(u32,4,(28u+r4),6803057u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6803061u;if(X->exec(X->cpu,3,67216238182584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803068u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803068u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6803071u);
ST(u32,4,(28u+r4),r0,6803077u);
goto L67cea4;
L67ce8b:steps+=5;
r0=LD(u32,4,(8u+r5),6803083u);
{u32 x=7427676u,p=r4-4;ST(u32,4,p,x,6803086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803091u);r4=p;}
ST(u32,4,(36u+r4),0u,6803092u);
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6803105u,6803100u);r4=p;pc=t;goto out;}
L67cea1:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67cea4:steps+=1;
r6=LD(u32,4,(12u+r4),6803108u);
L67cea8:steps+=3;
r0=LD(u32,4,(0u+r3),6803112u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67cf0a;
L67ceaf:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67cec2;
L67ceb4:steps+=4;
ST(u32,4,(0u+r3),3u,6803124u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6803130u;if(X->exec(X->cpu,7,66872640798728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803133u;if(X->exec(X->cpu,5,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803133u;}LOAD_REGS;LOAD_FLAGS;
goto L67cf0a;
L67cec2:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67cef7;
L67cec7:steps+=5;
r6=LD(u32,4,(8u+r3),6803143u);
r1=(208u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6803153u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6803162u,6803157u);r4=p;pc=t;goto out;}
L67ceda:steps+=4;
r6=LD(u32,4,(16u+r4),6803162u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67cef7;
L67cee5:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803173u;if(X->exec(X->cpu,3,67216238182608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803173u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),3u,6803180u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6803186u;if(X->exec(X->cpu,5,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803186u;}LOAD_REGS;LOAD_FLAGS;
goto L67cf0a;
L67cef7:steps+=5;
r2=LD(u32,4,(8u+r5),6803191u);
{u32 x=7427708u,p=r4-4;ST(u32,4,p,x,6803194u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6803199u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6803207u,6803202u);r4=p;pc=t;goto out;}
L67cf07:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67cf0a:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803210u;if(X->exec(X->cpu,3,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803210u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(28u+r4),6803213u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6803217u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803217u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803219u;if(X->exec(X->cpu,8,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803219u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803222u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803222u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803225u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803225u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803227u;if(X->exec(X->cpu,14,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803229u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803229u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803231u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803231u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803233u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803233u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6803238u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803238u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6803240u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803240u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L67cf36;
L67cf2c:steps+=2;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L67cf3f;
L67cf31:steps+=1;
{if(steps>=X->end){pc=6796951u;goto out_flags;}goto L67b697;}
L67cf36:steps+=2;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6796951u;goto out_flags;}goto L67b697;}
L67cf3f:steps+=8;
r1=LD(u32,4,(24u+r4),6803263u);
r0=LD(u32,4,(12u+r4),6803267u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(4294443012u+r1+(r7<<2));
ST(u32,4,(24u+r4),r2,6803287u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6803291u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803291u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67cf63:steps+=32;
r1=LD(u32,4,(12u+r4),6803299u);
r2=LD(u32,4,(0u+r1),6803303u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=LD(u32,4,(8u+r5),6803308u);
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(2u+r7);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r0+(r1<<0)),r2,6803326u);
r2=LD(u32,4,(8u+r1),6803329u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r2,6803334u);
r2=LD(u32,4,(12u+r1),6803337u);
ST(u32,4,(12u+r0),r2,6803340u);
r2=LD(u32,4,(16u+r1),6803343u);
ST(u32,4,(16u+r0),r2,6803346u);
r2=LD(u32,4,(24u+r1),6803349u);
ST(u32,4,(24u+r0),r2,6803352u);
r2=LD(u32,4,(28u+r1),6803355u);
ST(u32,4,(28u+r0),r2,6803358u);
r2=LD(u32,4,(32u+r1),6803361u);
ST(u32,4,(32u+r0),r2,6803364u);
r2=LD(u32,4,(40u+r1),6803367u);
ST(u32,4,(40u+r0),r2,6803370u);
r1=LD(u32,4,(44u+r1),6803373u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6803376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803377u);r4=p;}
r2=(48u+r0);
ST(u32,4,(44u+r0),r1,6803381u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6803384u);r4=p;}
ST(u32,4,(8u+r3),r2,6803385u);
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6803393u,6803388u);r4=p;pc=t;goto out;}
L67cfc1:steps+=15;
r0=LD(u32,4,(20u+r3),6803393u);
r1=LD(u32,4,(4u+r0),6803396u);
ST(u32,4,(8u+r3),r1,6803399u);
r1=LD(u32,4,(44u+r4),6803402u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(12u+r3),6803412u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r0+(r1<<0));
r6=(0u+r2+(r0<<0));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(8u+r2);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(0u+r3);
L67cff0:steps+=11;
r3=LD(u32,4,(4294967280u+r6),6803440u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967288u+r0),r3,6803449u);
r3=LD(u32,4,(0u+r2+(r0<<0)),6803452u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r3,6803460u);
r3=LD(u32,4,(4u+r2+(r0<<0)),6803462u);
ST(u32,4,(4u+r0),r3,6803466u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6803440u;goto out_flags;}goto L67cff0;}
L67d00f:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6803471u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6802315u;goto out_flags;}goto L67cb8b;}
L67d018:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6803480u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6803480u);}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67d022:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),6803492u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d06b;
L67d029:steps+=10;
r3=LD(u32,4,(8u+r5),6803497u);
ST(u32,4,(16u+r6),6u,6803500u);
r1=LD(u32,4,(8u+r6),6803507u);
ST(u32,4,(24u+r6),r1,6803510u);
r2=LD(u32,4,(12u+r6),6803513u);
{u32 x=7418272u,p=r4-4;ST(u32,4,p,x,6803516u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6803521u);r4=p;}
r0=4u;
ST(u32,4,(28u+r6),r2,6803527u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6803535u,6803530u);r4=p;pc=t;goto out;}
L67d04f:steps+=3;
r3=LD(u32,4,(72u+r3),6803535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803538u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6803544u,6803539u);r4=p;pc=t;goto out;}
L67d058:steps+=7;
r1=LD(u32,4,(0u+r0),6803544u);
ST(u32,4,(0u+r6),r1,6803546u);
r2=LD(u32,4,(8u+r0),6803548u);
ST(u32,4,(8u+r6),r2,6803551u);
r0=LD(u32,4,(12u+r0),6803554u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6803560u);
L67d06b:steps+=6;
r1=LD(u32,4,(24u+r4),6803563u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(4294443012u+r1+(r7<<2));
ST(u32,4,(24u+r4),r2,6803583u);
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67d088:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6803592u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d51f;
L67d091:steps+=5;
r6=LD(u32,4,(8u+r0),6803601u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(33u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d0ac;
L67d0a2:steps+=4;
r3=r7;
{u32 x=r3,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L67d0c3;
L67d0ac:steps+=8;
r1=LD(u32,4,(8u+r5),6803628u);
r3=LD(u32,4,(8u+r1),6803631u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r1),6803636u);
r2=LD(u32,4,(4u+r0),6803639u);
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r1),r2,6803648u);
L67d0c3:steps+=3;
{u32 x=r7,y=(4294967264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67d0ce:steps+=10;
r0=(0u+r3+(r7<<0));
r1=(4294967295u+r0);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(12u+r4),6803679u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r1,6803683u);
ST(u32,4,(32u+r4),r0,6803687u);
goto L67d0f0;
L67d0f0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67d102;
L67d0f4:steps+=2;
{u32 x=r1,y=(LD(u32,4,(32u+r6),6803700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67d102;
L67d0f9:steps+=3;
r0=LD(u32,4,(16u+r6),6803705u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6803708u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67d148;
L67d102:steps+=15;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6803714u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(28u+r4),6803724u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,6803736u);
r0=(4294967295u+r1);
r1=LD(u32,4,(48u+r4),6803743u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6803747u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6803747u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r6),6803749u);
r1=LD(u32,4,(28u+r4),6803752u);
r2=(0u+r2+(r2<<2));
r0=(0u+r0+(r2<<3));
L67d132:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6803762u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d13c;
L67d137:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6803767u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d145;
L67d13c:steps+=3;
r0=LD(u32,4,(36u+r0),6803772u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6803762u;goto out_flags;}goto L67d132;}
L67d143:steps+=1;
goto L67d14f;
L67d145:steps+=1;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67d148:steps+=2;
{u32 x=r0,y=(7246112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d17c;
L67d14f:steps+=10;
r0=LD(u32,4,(8u+r5),6803791u);
r1=LD(u32,4,(28u+r4),6803794u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6803798u);r4=p;}
r2=(220u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6803807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6803808u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803809u);r4=p;}
ST(u32,4,(232u+r4),4u,6803810u);
ST(u32,4,(240u+r4),r1,6803821u);
{u32 t=6761296u,p=r4-4;ST(u32,4,p,6803833u,6803828u);r4=p;pc=t;goto out;}
L67d179:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67d17c:steps+=8;
r1=LD(u32,4,(0u+r7),6803836u);
ST(u32,4,(0u+r0),r1,6803838u);
r2=LD(u32,4,(8u+r7),6803840u);
ST(u32,4,(8u+r0),r2,6803843u);
r1=LD(u32,4,(12u+r7),6803846u);
ST(u32,4,(12u+r0),r1,6803849u);
{u32 x=LD(u32,4,(0u+r7),6803852u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67d1b5;
L67d191:steps+=3;
r2=LD(u32,4,(8u+r7),6803857u);
{u32 x=LD(u8,1,(5u+r2),6803860u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d1b5;
L67d19a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),6803866u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d1b5;
L67d1a1:steps+=7;
r1=LD(u32,4,(8u+r5),6803873u);
r1=LD(u32,4,(16u+r1),6803876u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),6803881u);
r2=LD(u32,4,(36u+r1),6803884u);
ST(u32,4,(28u+r6),r2,6803887u);
ST(u32,4,(36u+r1),r6,6803890u);
L67d1b5:steps+=8;
r1=LD(u32,4,(28u+r4),6803893u);
{u32 x=LD(u32,4,(32u+r4),6803897u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6803897u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6803913u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6803696u;goto out_flags;}goto L67d0f0;}
L67d1d3:steps+=1;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67d1d8:steps+=3;
r7=LD(u32,4,(8u+r5),6803928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803931u);r4=p;}
{u32 t=6805520u,p=r4-4;ST(u32,4,p,6803937u,6803932u);r4=p;pc=t;goto out;}
L67d1e1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67d1e9:steps+=14;
r2=LD(u32,4,(44u+r4),6803945u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6803958u);r4=p;}
r1=r0;
r0=LD(u32,4,(8u+r5),6803962u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6803965u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r4),6803969u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6803976u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6803977u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6803978u);r4=p;}
{u32 t=6794384u,p=r4-4;ST(u32,4,p,6803984u,6803979u);r4=p;pc=t;goto out;}
L67d210:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67d218:steps+=5;
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67d232;
L67d229:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6804012u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67d23e;
L67d232:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6804026u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67d23e:steps+=4;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67d258;
L67d24f:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6804050u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67d265;
L67d258:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6804065u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67d265:steps+=8;
r1=LD(u32,4,(12u+r4),6804069u);
r2=LD(u32,4,(8u+r5),6804073u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6804076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6804078u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6804079u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6804080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6804081u);r4=p;}
{u32 t=6794384u,p=r4-4;ST(u32,4,p,6804087u,6804082u);r4=p;pc=t;goto out;}
L67d277:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67d27f:steps+=13;
r1=LD(u32,4,(44u+r4),6804095u);
r2=LD(u32,4,(8u+r5),6804099u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6804111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6804113u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r4),6804117u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6804124u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6804125u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6804126u);r4=p;}
{u32 t=6794384u,p=r4-4;ST(u32,4,p,6804132u,6804127u);r4=p;pc=t;goto out;}
L67d2a4:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67d2ac:steps+=5;
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67d2c6;
L67d2bd:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6804160u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67d2d2;
L67d2c6:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6804174u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67d2d2:steps+=4;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67d2ec;
L67d2e3:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6804198u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67d2f9;
L67d2ec:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6804213u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67d2f9:steps+=8;
r1=LD(u32,4,(8u+r5),6804217u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6804220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6804222u);r4=p;}
r0=LD(u32,4,(20u+r4),6804223u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6804227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6804228u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6804229u);r4=p;}
{u32 t=6794384u,p=r4-4;ST(u32,4,p,6804235u,6804230u);r4=p;pc=t;goto out;}
L67d30b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67d313:steps+=12;
r0=LD(u32,4,(44u+r4),6804243u);
r2=LD(u32,4,(12u+r0),6804247u);
r1=LD(u32,4,(16u+r2),6804250u);
r3=LD(u32,4,(8u+r5),6804253u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=LD(u32,4,(0u+r1+(r7<<2)),6804265u);
r6=LD(u8,1,(76u+r7),6804268u);
ST(u32,4,(32u+r4),r7,6804272u);
r7=(16u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6804279u);r4=p;}
{u32 t=6805104u,p=r4-4;ST(u32,4,p,6804285u,6804280u);r4=p;pc=t;goto out;}
L67d33d:steps+=7;
r2=LD(u32,4,(36u+r4),6804285u);
r1=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6804296u);
ST(u32,4,(12u+r1),r2,6804300u);
if(((sf^of)|zf))goto L67d399;
L67d351:steps+=1;
r7=(32u+r1);
L67d354:steps+=8;
r0=LD(u32,4,(24u+r4),6804308u);
r0=LD(u32,4,(0u+r0),6804312u);
r2=r0;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r2>>0)&255u),y=(63u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d376;
L67d36c:steps+=3;
r2=LD(u32,4,(44u+r4),6804332u);
r0=LD(u32,4,(32u+r2+(r0<<2)),6804336u);
goto L67d38a;
L67d376:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6804345u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6804349u);r4=p;}
{u32 t=6805264u,p=r4-4;ST(u32,4,p,6804355u,6804350u);r4=p;pc=t;goto out;}
L67d383:steps+=2;
r1=LD(u32,4,(32u+r4),6804355u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67d38a:steps+=5;
ST(u32,4,(0u+r7),r0,6804362u);
{u32 x=LD(u32,4,(24u+r4),6804364u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6804364u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6804308u;goto out_flags;}goto L67d354;}
L67d399:steps+=7;
r0=LD(u32,4,(12u+r4),6804377u);
ST(u32,4,(0u+r0),7u,6804381u);
ST(u32,4,(8u+r0),r1,6804387u);
r0=LD(u32,4,(16u+r3),6804390u);
r1=LD(u32,4,(60u+r0),6804393u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6804396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67d3b5:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6804410u,6804405u);r4=p;pc=t;goto out;}
L67d3ba:steps+=1;
{if(steps>=X->end){pc=6796953u;goto out_flags;}goto L67b699;}
L67d3bf:steps+=6;
r3=LD(u32,4,(8u+r5),6804415u);
r6=LD(u32,4,(20u+r3),6804418u);
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L67d3df;
L67d3d3:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=r0;
r0=(4294967280u+r7+(r2<<0));
ST(u32,4,(8u+r3),r0,6804444u);
L67d3df:steps+=2;
{u32 x=LD(u32,4,(80u+r3),6804447u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d3f4;
L67d3e5:steps+=4;
r1=LD(u32,4,(16u+r4),6804453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6804457u);r4=p;}
r7=r3;
{u32 t=6805520u,p=r4-4;ST(u32,4,p,6804465u,6804460u);r4=p;pc=t;goto out;}
L67d3f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67d3f4:steps+=8;
r2=LD(u32,4,(20u+r3),6804468u);
ST(u32,4,(8u+r2),8u,6804471u);
r0=LD(u32,4,(20u+r3),6804478u);
r1=LD(u32,4,(24u+r4),6804481u);
ST(u32,4,(16u+r0),r1,6804485u);
{u32 x=LD(u8,1,(8u+r6),6804488u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),6804492u);
if(zf)goto L67d521;
L67d416:steps+=8;
r2=LD(u32,4,(16u+r6),6804502u);
r6=LD(u32,4,(4294967292u+r2),6804505u);
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r6;
r7=r3;
{u32 t=6764976u,p=r4-4;ST(u32,4,p,6804529u,6804524u);r4=p;pc=t;goto out;}
L67d431:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6796896u;goto out_flags;}goto L67b660;}
L67d439:steps+=5;
r0=r3;
r1=LD(u32,4,(20u+r0),6804539u);
r2=LD(u32,4,(4u+r1),6804542u);
ST(u32,4,(8u+r0),r2,6804545u);
{if(steps>=X->end){pc=6796896u;goto out_flags;}goto L67b660;}
L67d449:steps+=4;
r0=r7;
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d4f2;
L67d457:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d4f2;
L67d460:steps+=9;
r0=LD(u32,4,(20u+r6),6804576u);
r3=LD(u32,4,(4294967268u+r0),6804579u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(80u+r6),6804590u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
ST(u32,4,(12u+r4),r1,6804596u);
if(zf)goto L67d489;
L67d47a:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6804602u);r4=p;}
r7=r6;
{u32 t=6805520u,p=r4-4;ST(u32,4,p,6804610u,6804605u);r4=p;pc=t;goto out;}
L67d482:steps+=2;
r1=LD(u32,4,(16u+r4),6804610u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67d489:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r6),6804619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67d4b9;
L67d490:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67d492:steps+=13;
r7=LD(u32,4,(0u+r1),6804626u);
ST(u32,4,(4294967280u+r0+(r3<<0)),r7,6804628u);
r7=LD(u32,4,(8u+r1),6804632u);
ST(u32,4,(4294967288u+r0+(r3<<0)),r7,6804635u);
r1=LD(u32,4,(12u+r1),6804639u);
ST(u32,4,(4294967292u+r0+(r3<<0)),r1,6804642u);
r1=LD(u32,4,(12u+r4),6804646u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r6),6804660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6804626u;goto out_flags;}goto L67d492;}
L67d4b9:steps+=17;
r0=LD(u32,4,(20u+r6),6804665u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r6),r2,6804673u);
ST(u32,4,(4294967272u+r0),r2,6804676u);
r0=LD(u32,4,(20u+r6),6804679u);
r1=LD(u32,4,(16u+r0),6804682u);
ST(u32,4,(4294967284u+r0),r1,6804685u);
r0=LD(u32,4,(20u+r6),6804688u);
{u32 x=LD(u32,4,(4294967292u+r0),6804691u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r0),z,6804691u);}
r2=LD(u32,4,(20u+r6),6804695u);
ST(u32,4,(4294967276u+r2),8u,6804698u);
{u32 x=LD(u32,4,(20u+r6),6804705u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6804705u);}
r0=LD(u32,4,(20u+r6),6804709u);
r0=LD(u32,4,(0u+r0),6804712u);
ST(u32,4,(12u+r6),r0,6804714u);
{if(steps>=X->end){pc=6796896u;goto out_flags;}goto L67b660;}
L67d4f2:steps+=6;
r1=LD(u32,4,(20u+r6),6804722u);
r2=LD(u32,4,(24u+r4),6804725u);
ST(u32,4,(4294967284u+r1),r2,6804729u);
r0=LD(u32,4,(20u+r6),6804732u);
ST(u32,4,(4294967276u+r0),12u,6804735u);
{if(steps>=X->end){pc=6796896u;goto out_flags;}goto L67b660;}
L67d50b:steps+=5;
r1=LD(u32,4,(20u+r6),6804747u);
r2=LD(u32,4,(24u+r4),6804750u);
ST(u32,4,(4294967284u+r1),r2,6804754u);
r0=LD(u32,4,(20u+r6),6804757u);
ST(u32,4,(4294967276u+r0),8u,6804760u);
L67d51f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67d521:steps+=6;
{u32 x=LD(u32,4,r4,6804769u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6804770u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6804771u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6804774u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6804775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
