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
u32 a1_f6ff800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7337984u:goto L6ff800;
case 7338012u:goto L6ff81c;
case 7338016u:goto L6ff820;
case 7338021u:goto L6ff825;
case 7338028u:goto L6ff82c;
case 7338032u:goto L6ff830;
case 7338036u:goto L6ff834;
case 7338041u:goto L6ff839;
case 7338050u:goto L6ff842;
case 7338054u:goto L6ff846;
case 7338061u:goto L6ff84d;
case 7338072u:goto L6ff858;
case 7338076u:goto L6ff85c;
case 7338081u:goto L6ff861;
case 7338090u:goto L6ff86a;
case 7338094u:goto L6ff86e;
case 7338108u:goto L6ff87c;
case 7338112u:goto L6ff880;
case 7338114u:goto L6ff882;
case 7338124u:goto L6ff88c;
case 7338128u:goto L6ff890;
case 7338133u:goto L6ff895;
case 7338147u:goto L6ff8a3;
case 7338151u:goto L6ff8a7;
case 7338155u:goto L6ff8ab;
case 7338162u:goto L6ff8b2;
case 7338167u:goto L6ff8b7;
case 7338172u:goto L6ff8bc;
case 7338176u:goto L6ff8c0;
case 7338183u:goto L6ff8c7;
case 7338220u:goto L6ff8ec;
case 7338225u:goto L6ff8f1;
case 7338246u:goto L6ff906;
case 7338260u:goto L6ff914;
default:goto out_flags;}
L6ff800:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7337984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7337993u);r4=p;}
r3=LD(u32,4,(8u+r5),7337994u);
r0=LD(u32,4,(12u+r3),7337997u);
r1=LD(u32,4,(8u+r3),7338000u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7338008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7338009u);r4=p;}
if(!cf)goto L6ff825;
L6ff81c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff825;
L6ff820:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7338016u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6ff82c;
L6ff825:steps+=2;
r1=1u;
goto L6ff882;
L6ff82c:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff87c;
L6ff830:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff87c;
L6ff834:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7338036u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff846;
L6ff839:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7338050u,7338045u);r4=p;pc=t;goto out;}
L6ff842:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff87c;
L6ff846:steps+=3;
r6=LD(u32,4,(8u+r0),7338054u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff880;
L6ff84d:steps+=4;
r0=LD(u32,4,(12u+r3),7338061u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7338067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff86e;
L6ff858:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff86e;
L6ff85c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7338076u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff880;
L6ff861:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7338090u,7338085u);r4=p;pc=t;goto out;}
L6ff86a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff880;
L6ff86e:steps+=5;
r0=LD(u32,4,(7980672u),7338094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7338099u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7338100u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7338102u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7338108u,7338103u);r4=p;pc=t;goto out;}
L6ff87c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7338061u;goto out_flags;}goto L6ff84d;}
L6ff880:steps+=1;
r1=r6;
L6ff882:steps+=4;
r0=LD(u32,4,(12u+r3),7338114u);
r2=LD(u32,4,(8u+r3),7338117u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff895;
L6ff88c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff895;
L6ff890:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7338128u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff8a3;
L6ff895:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7338133u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7338138u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7338147u,7338142u);r4=p;pc=t;goto out;}
L6ff8a3:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff914;
L6ff8a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff914;
L6ff8ab:steps+=3;
r7=LD(u32,4,(0u+r0),7338155u);
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff8bc;
L6ff8b2:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff8bc;
L6ff8b7:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff914;
L6ff8bc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff914;
L6ff8c0:steps+=2;
r2=r3;
{u32 t=7284304u,p=r4-4;ST(u32,4,p,7338183u,7338178u);r4=p;pc=t;goto out;}
L6ff8c7:steps+=13;
r0=LD(u32,4,(12u+r3),7338183u);
r2=LD(u32,4,(0u+r0),7338186u);
r1=LD(u32,4,(8u+r3),7338188u);
ST(u32,4,(0u+r1),r2,7338191u);
r2=LD(u32,4,(8u+r0),7338193u);
ST(u32,4,(8u+r1),r2,7338196u);
r0=LD(u32,4,(12u+r0),7338199u);
ST(u32,4,(12u+r1),r0,7338202u);
r0=LD(u32,4,(16u+r3),7338205u);
{u32 x=LD(u32,4,(8u+r3),7338208u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7338208u);}
r1=LD(u32,4,(60u+r0),7338212u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7338215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ff8f1;
L6ff8ec:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7338225u,7338220u);r4=p;pc=t;goto out;}
L6ff8f1:steps+=8;
r2=LD(u32,4,(8u+r3),7338225u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),7338228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7338237u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7338238u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7338240u);r4=p;}
{u32 t=7437600u,p=r4-4;ST(u32,4,p,7338246u,7338241u);r4=p;pc=t;goto out;}
L6ff906:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7338249u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7338249u);}
r0=r3;
{pc=7283504u;goto out_flags;}
L6ff914:steps+=9;
r1=LD(u32,4,(0u+r0),7338260u);
ST(u32,4,(0u+r2),r1,7338262u);
r1=LD(u32,4,(8u+r0),7338264u);
ST(u32,4,(8u+r2),r1,7338267u);
r0=LD(u32,4,(12u+r0),7338270u);
ST(u32,4,(12u+r2),r0,7338273u);
{u32 x=LD(u32,4,(8u+r3),7338276u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7338276u);}
r0=r3;
{pc=7283504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7338288u:goto L6ff930;
case 7338302u:goto L6ff93e;
case 7338306u:goto L6ff942;
case 7338311u:goto L6ff947;
case 7338323u:goto L6ff953;
case 7338328u:goto L6ff958;
case 7338332u:goto L6ff95c;
case 7338339u:goto L6ff963;
case 7338344u:goto L6ff968;
case 7338352u:goto L6ff970;
case 7338358u:goto L6ff976;
case 7338362u:goto L6ff97a;
case 7338385u:goto L6ff991;
case 7338389u:goto L6ff995;
case 7338396u:goto L6ff99c;
case 7338401u:goto L6ff9a1;
case 7338409u:goto L6ff9a9;
case 7338426u:goto L6ff9ba;
case 7338432u:goto L6ff9c0;
case 7338436u:goto L6ff9c4;
case 7338460u:goto L6ff9dc;
case 7338463u:goto L6ff9df;
default:goto out_flags;}
L6ff930:steps+=5;
r1=LD(u32,4,(4u+r4),7338288u);
r0=LD(u32,4,(12u+r1),7338292u);
r2=LD(u32,4,(8u+r1),7338295u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff947;
L6ff93e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff947;
L6ff942:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7338306u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff953;
L6ff947:steps+=3;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7338311u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7338316u);r4=p;}
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7338323u,7338318u);r4=p;pc=t;goto out;}
L6ff953:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7338325u);r4=p;}
if(!cf)goto L6ff9a9;
L6ff958:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff9a9;
L6ff95c:steps+=3;
r6=LD(u32,4,(0u+r0),7338332u);
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6ff970;
L6ff963:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6ff9a9;
L6ff968:steps+=3;
r0=LD(u32,4,(8u+r0),7338344u);
r0=LD(u32,4,(8u+r0),7338347u);
goto L6ff976;
L6ff970:steps+=2;
r0=LD(u32,4,(8u+r0),7338352u);
r0=LD(u32,4,(12u+r0),7338355u);
L6ff976:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff9a9;
L6ff97a:steps+=7;
ST(u32,4,(0u+r2),6u,7338362u);
ST(u32,4,(8u+r2),r0,7338368u);
{u32 x=LD(u32,4,(8u+r1),7338371u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7338371u);}
r2=LD(u32,4,(8u+r1),7338375u);
r0=LD(u32,4,(12u+r1),7338378u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff9df;
L6ff991:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff9df;
L6ff995:steps+=3;
r6=LD(u32,4,(0u+r0),7338389u);
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6ff9ba;
L6ff99c:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6ff9df;
L6ff9a1:steps+=3;
r0=LD(u32,4,(8u+r0),7338401u);
r0=LD(u32,4,(8u+r0),7338404u);
goto L6ff9c0;
L6ff9a9:steps+=5;
ST(u32,4,(0u+r2),0u,7338409u);
{u32 x=LD(u32,4,(8u+r1),7338415u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7338415u);}
r0=1u;
{u32 x=LD(u32,4,r4,7338424u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7338425u);r4+=4;goto out;}
L6ff9ba:steps+=2;
r0=LD(u32,4,(8u+r0),7338426u);
r0=LD(u32,4,(12u+r0),7338429u);
L6ff9c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff9df;
L6ff9c4:steps+=6;
ST(u32,4,(8u+r2),r0,7338436u);
ST(u32,4,(0u+r2),6u,7338439u);
{u32 x=LD(u32,4,(8u+r1),7338445u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7338445u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7338449u);r4=p;}
r0=8162948u;
{u32 t=7286144u,p=r4-4;ST(u32,4,p,7338460u,7338455u);r4=p;pc=t;goto out;}
L6ff9dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ff9df:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,7338468u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7338469u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7338480u:goto L6ff9f0;
case 7338499u:goto L6ffa03;
case 7338503u:goto L6ffa07;
case 7338508u:goto L6ffa0c;
case 7338510u:goto L6ffa0e;
case 7338514u:goto L6ffa12;
case 7338518u:goto L6ffa16;
case 7338525u:goto L6ffa1d;
case 7338539u:goto L6ffa2b;
case 7338543u:goto L6ffa2f;
case 7338548u:goto L6ffa34;
case 7338562u:goto L6ffa42;
case 7338571u:goto L6ffa4b;
case 7338575u:goto L6ffa4f;
case 7338582u:goto L6ffa56;
case 7338587u:goto L6ffa5b;
case 7338595u:goto L6ffa63;
case 7338601u:goto L6ffa69;
case 7338605u:goto L6ffa6d;
case 7338628u:goto L6ffa84;
case 7338635u:goto L6ffa8b;
case 7338647u:goto L6ffa97;
case 7338658u:goto L6ffaa2;
case 7338681u:goto L6ffab9;
case 7338700u:goto L6ffacc;
default:goto out_flags;}
L6ff9f0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7338480u);r4=p;}
r6=LD(u32,4,(8u+r4),7338481u);
r0=LD(u32,4,(12u+r6),7338485u);
r1=LD(u32,4,(8u+r6),7338488u);
r2=(16u+r0);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7338496u);r4=p;}
if(!cf)goto L6ffa07;
L6ffa03:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ffa0c;
L6ffa07:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6ffa0e;
L6ffa0c:steps+=1;
r2=LD(u32,4,(0u+r2),7338508u);
L6ffa0e:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ffa1d;
L6ffa12:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffa1d;
L6ffa16:steps+=3;
r7=LD(u32,4,(0u+r0),7338518u);
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffa2b;
L6ffa1d:steps+=5;
r0=LD(u32,4,(7980680u),7338525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7338530u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7338531u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7338533u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7338539u,7338534u);r4=p;pc=t;goto out;}
L6ffa2b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffa42;
L6ffa2f:steps+=2;
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffa42;
L6ffa34:steps+=4;
{u32 x=8162960u,p=r4-4;ST(u32,4,p,x,7338548u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7338553u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7338562u,7338557u);r4=p;pc=t;goto out;}
L6ffa42:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(!cf)goto L6ffa97;
L6ffa4b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffa97;
L6ffa4f:steps+=3;
r2=LD(u32,4,(0u+r0),7338575u);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6ffa63;
L6ffa56:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6ffa97;
L6ffa5b:steps+=3;
r2=LD(u32,4,(8u+r0),7338587u);
r0=LD(u32,4,(8u+r2),7338590u);
goto L6ffa69;
L6ffa63:steps+=2;
r0=LD(u32,4,(8u+r0),7338595u);
r0=LD(u32,4,(12u+r0),7338598u);
L6ffa69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffa97;
L6ffa6d:steps+=6;
ST(u32,4,(8u+r1),r0,7338605u);
ST(u32,4,(0u+r1),6u,7338608u);
{u32 x=LD(u32,4,(8u+r6),7338614u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7338614u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7338617u);r4=p;}
r0=8162948u;
{u32 t=7286144u,p=r4-4;ST(u32,4,p,7338628u,7338623u);r4=p;pc=t;goto out;}
L6ffa84:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffa97;
L6ffa8b:steps+=3;
{u32 x=8162984u,p=r4-4;ST(u32,4,p,x,7338635u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7338647u,7338642u);r4=p;pc=t;goto out;}
L6ffa97:steps+=4;
r1=LD(u32,4,(12u+r6),7338647u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r6),7338653u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ffab9;
L6ffaa2:steps+=7;
r2=LD(u32,4,(8u+r6),7338658u);
ST(u32,4,(0u+r2),0u,7338661u);
{u32 x=LD(u32,4,(8u+r6),7338667u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7338667u);}
r0=LD(u32,4,(12u+r6),7338670u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),7338676u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7338658u;goto out_flags;}goto L6ffaa2;}
L6ffab9:steps+=5;
r1=LD(u32,4,(12u+r6),7338681u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
ST(u32,4,(8u+r6),r1,7338692u);
{u32 t=7274352u,p=r4-4;ST(u32,4,p,7338700u,7338695u);r4=p;pc=t;goto out;}
L6ffacc:steps+=4;
{u32 x=LD(u32,4,r4,7338700u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7338706u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7338707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ffae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7338720u:goto L6ffae0;
case 7338761u:goto L6ffb09;
case 7338765u:goto L6ffb0d;
case 7338770u:goto L6ffb12;
case 7338790u:goto L6ffb26;
case 7338807u:goto L6ffb37;
case 7338811u:goto L6ffb3b;
case 7338815u:goto L6ffb3f;
case 7338819u:goto L6ffb43;
case 7338824u:goto L6ffb48;
case 7338829u:goto L6ffb4d;
case 7338842u:goto L6ffb5a;
case 7338846u:goto L6ffb5e;
case 7338860u:goto L6ffb6c;
case 7338864u:goto L6ffb70;
case 7338868u:goto L6ffb74;
case 7338873u:goto L6ffb79;
case 7338882u:goto L6ffb82;
case 7338886u:goto L6ffb86;
case 7338893u:goto L6ffb8d;
case 7338901u:goto L6ffb95;
case 7338905u:goto L6ffb99;
case 7338910u:goto L6ffb9e;
case 7338919u:goto L6ffba7;
case 7338923u:goto L6ffbab;
case 7338938u:goto L6ffbba;
case 7338942u:goto L6ffbbe;
case 7338944u:goto L6ffbc0;
case 7338946u:goto L6ffbc2;
case 7338960u:goto L6ffbd0;
case 7338974u:goto L6ffbde;
case 7338989u:goto L6ffbed;
case 7338998u:goto L6ffbf6;
case 7339011u:goto L6ffc03;
default:goto out_flags;}
L6ffae0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7338720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7338732u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,7338739u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7338746u);r4=p;}
r3=r1;
r0=LD(u32,4,(12u+r3),7338749u);
r1=LD(u32,4,(8u+r3),7338752u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7338757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7338758u);r4=p;}
if(!cf)goto L6ffb48;
L6ffb09:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffb3b;
L6ffb0d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7338765u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ffb3b;
L6ffb12:steps+=7;
r2=LD(u32,4,(0u+r0),7338770u);
ST(u32,4,(0u+r1),r2,7338772u);
r2=LD(u32,4,(8u+r0),7338774u);
ST(u32,4,(8u+r1),r2,7338777u);
r0=LD(u32,4,(12u+r0),7338780u);
ST(u32,4,(12u+r1),r0,7338783u);
{u32 x=LD(u32,4,(8u+r3),7338786u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7338786u);}
L6ffb26:steps+=6;
r1=LD(u32,4,(148u+r4),7338790u);
{u32 x=LD(u32,4,r4,7338797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7338798u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7338799u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7338807u,7338802u);r4=p;pc=t;goto out;}
L6ffb37:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7338809u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7338810u);r4+=4;goto out;}
L6ffb3b:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ffb48;
L6ffb3f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffb48;
L6ffb43:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7338819u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6ffb6c;
L6ffb48:steps+=1;
r6=1u;
L6ffb4d:steps+=4;
r7=(48u+r4);
r1=r6;
r2=r3;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7338842u,7338837u);r4=p;pc=t;goto out;}
L6ffb5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ffbd0;
L6ffb5e:steps+=4;
{u32 x=8163048u,p=r4-4;ST(u32,4,p,x,7338846u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7338851u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7338860u,7338855u);r4=p;pc=t;goto out;}
L6ffb6c:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ffbba;
L6ffb70:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffbba;
L6ffb74:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7338868u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffb86;
L6ffb79:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7338882u,7338877u);r4=p;pc=t;goto out;}
L6ffb82:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffbba;
L6ffb86:steps+=3;
r6=LD(u32,4,(8u+r0),7338886u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ffbc0;
L6ffb8d:steps+=3;
r0=LD(u32,4,(12u+r3),7338893u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7338896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ffbab;
L6ffb95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffbab;
L6ffb99:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7338905u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffbbe;
L6ffb9e:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7338919u,7338914u);r4=p;pc=t;goto out;}
L6ffba7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ffbbe;
L6ffbab:steps+=5;
r1=LD(u32,4,(7980672u),7338923u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7338929u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7338930u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7338932u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7338938u,7338933u);r4=p;pc=t;goto out;}
L6ffbba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7338893u;goto out_flags;}goto L6ffb8d;}
L6ffbbe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6ffbc0:steps+=1;
if(!(sf^of)){if(steps>=X->end){pc=7338829u;goto out_flags;}goto L6ffb4d;}
L6ffbc2:steps+=4;
{u32 x=8163020u,p=r4-4;ST(u32,4,p,x,7338946u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7338951u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7338960u,7338955u);r4=p;pc=t;goto out;}
L6ffbd0:steps+=3;
{u32 x=8163064u,p=r4-4;ST(u32,4,p,x,7338960u);r4=p;}
r0=(52u+r4);
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7338974u,7338969u);r4=p;pc=t;goto out;}
L6ffbde:steps+=4;
r0=LD(u32,4,(8u+r3),7338974u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7338790u;goto out_flags;}goto L6ffb26;}
L6ffbed:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7338989u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7338790u;goto out_flags;}goto L6ffb26;}
L6ffbf6:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7338998u);r4=p;}
{u32 x=8163068u,p=r4-4;ST(u32,4,p,x,7338999u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7339011u,7339006u);r4=p;pc=t;goto out;}
L6ffc03:steps+=1;
X->fpc=7339011u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ffc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7339024u:goto L6ffc10;
case 7339038u:goto L6ffc1e;
case 7339047u:goto L6ffc27;
case 7339052u:goto L6ffc2c;
case 7339055u:goto L6ffc2f;
case 7339093u:goto L6ffc55;
case 7339100u:goto L6ffc5c;
case 7339125u:goto L6ffc75;
case 7339151u:goto L6ffc8f;
case 7339156u:goto L6ffc94;
case 7339164u:goto L6ffc9c;
case 7339169u:goto L6ffca1;
case 7339180u:goto L6ffcac;
case 7339185u:goto L6ffcb1;
case 7339195u:goto L6ffcbb;
case 7339228u:goto L6ffcdc;
case 7339240u:goto L6ffce8;
default:goto out_flags;}
L6ffc10:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7339024u);r4=p;}
r5=LD(u32,4,(8u+r4),7339025u);
r0=LD(u32,4,(8u+r5),7339029u);
{u32 x=LD(u32,4,(4294967280u+r0),7339032u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ffc2c;
L6ffc1e:steps+=3;
r1=LD(u32,4,(4294967288u+r0),7339038u);
{u32 x=LD(u8,1,(6u+r1),7339041u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ffc2c;
L6ffc27:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6ffc2f;
L6ffc2c:steps+=1;
r1=(64u+r5);
L6ffc2f:steps+=15;
r2=LD(u32,4,(0u+r1),7339055u);
ST(u32,4,(0u+r0),r2,7339057u);
r2=LD(u32,4,(8u+r1),7339059u);
ST(u32,4,(8u+r0),r2,7339062u);
r1=LD(u32,4,(12u+r1),7339065u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7339068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7339069u);r4=p;}
ST(u32,4,(12u+r0),r1,7339070u);
r0=LD(u32,4,(16u+r5),7339073u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7339076u);r4=p;}
r7=16u;
{u32 x=LD(u32,4,(8u+r5),7339082u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7339082u);}
r2=LD(u32,4,(60u+r0),7339085u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7339088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ffc5c;
L6ffc55:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7339100u,7339095u);r4=p;pc=t;goto out;}
L6ffc5c:steps+=6;
r6=LD(u32,4,(8u+r5),7339100u);
{u32 x=8163120u,p=r4-4;ST(u32,4,p,x,7339103u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7339108u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,7339114u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7339125u,7339120u);r4=p;pc=t;goto out;}
L6ffc75:steps+=9;
ST(u32,4,(8u+r6),r0,7339125u);
{u32 x=LD(u32,4,(8u+r5),7339128u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7339128u);}
r1=LD(u32,4,(8u+r5),7339131u);
r2=LD(u32,4,(4294967280u+r1),7339134u);
r0=(4294967280u+r1);
r1=LD(u32,4,(4294967272u+r1),7339140u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6ffcb1;
L6ffc8f:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6ffca1;
L6ffc94:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7339156u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7339164u,7339159u);r4=p;pc=t;goto out;}
L6ffc9c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6ffcbb;
L6ffca1:steps+=4;
r0=LD(u32,4,(8u+r0),7339169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7339172u);r4=p;}
r3=r1;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7339180u,7339175u);r4=p;pc=t;goto out;}
L6ffcac:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6ffcbb;
L6ffcb1:steps+=3;
r7=LD(u32,4,(8u+r0),7339185u);
r6=r1;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7339195u,7339190u);r4=p;pc=t;goto out;}
L6ffcbb:steps+=14;
r1=LD(u32,4,(8u+r5),7339195u);
r2=LD(u32,4,(0u+r0),7339198u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7339203u);
r2=LD(u32,4,(8u+r0),7339205u);
ST(u32,4,(8u+r1),r2,7339208u);
r0=LD(u32,4,(12u+r0),7339211u);
{u32 x=LD(u32,4,r4,7339214u);r4+=4;r7=x;}
ST(u32,4,(12u+r1),r0,7339215u);
r5=LD(u32,4,(8u+r5),7339218u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,r4,7339224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7339225u);r4+=4;r3=x;}
if(!zf)goto L6ffce8;
L6ffcdc:steps+=6;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7339238u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7339239u);r4+=4;goto out;}
L6ffce8:steps+=6;
r5=LD(u32,4,(0u+r5),7339240u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7339250u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7339251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ffd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7339264u:goto L6ffd00;
case 7339276u:goto L6ffd0c;
case 7339282u:goto L6ffd12;
case 7339294u:goto L6ffd1e;
case 7339298u:goto L6ffd22;
default:goto out_flags;}
L6ffd00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7339264u);r4=p;}
r6=LD(u32,4,(8u+r4),7339265u);
r1=r6;
{u32 t=7338720u,p=r4-4;ST(u32,4,p,7339276u,7339271u);r4=p;pc=t;goto out;}
L6ffd0c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7339276u);r4=p;}
{u32 t=7339024u,p=r4-4;ST(u32,4,p,7339282u,7339277u);r4=p;pc=t;goto out;}
L6ffd12:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!zf)goto L6ffd22;
L6ffd1e:steps+=1;
{u32 x=LD(u32,4,(8u+r6),7339294u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7339294u);}
L6ffd22:steps+=2;
{u32 x=LD(u32,4,r4,7339298u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7339299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ffd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7339312u:goto L6ffd30;
case 7339337u:goto L6ffd49;
case 7339341u:goto L6ffd4d;
case 7339346u:goto L6ffd52;
case 7339360u:goto L6ffd60;
case 7339367u:goto L6ffd67;
case 7339373u:goto L6ffd6d;
case 7339380u:goto L6ffd74;
case 7339392u:goto L6ffd80;
case 7339436u:goto L6ffdac;
case 7339440u:goto L6ffdb0;
case 7339445u:goto L6ffdb5;
case 7339454u:goto L6ffdbe;
case 7339458u:goto L6ffdc2;
case 7339466u:goto L6ffdca;
case 7339470u:goto L6ffdce;
case 7339475u:goto L6ffdd3;
case 7339484u:goto L6ffddc;
case 7339488u:goto L6ffde0;
case 7339502u:goto L6ffdee;
case 7339530u:goto L6ffe0a;
case 7339538u:goto L6ffe12;
case 7339545u:goto L6ffe19;
case 7339549u:goto L6ffe1d;
case 7339561u:goto L6ffe29;
default:goto out_flags;}
L6ffd30:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7339312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7339321u);r4=p;}
r6=LD(u32,4,(8u+r5),7339322u);
r0=LD(u32,4,(12u+r6),7339325u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7339331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7339334u);r4=p;}
if(!cf)goto L6ffd52;
L6ffd49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffd52;
L6ffd4d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7339341u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffd60;
L6ffd52:steps+=5;
r0=LD(u32,4,(7980680u),7339346u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7339351u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7339352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7339354u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7339360u,7339355u);r4=p;pc=t;goto out;}
L6ffd60:steps+=2;
r1=r6;
{u32 t=7338720u,p=r4-4;ST(u32,4,p,7339367u,7339362u);r4=p;pc=t;goto out;}
L6ffd67:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7339367u);r4=p;}
{u32 t=7339024u,p=r4-4;ST(u32,4,p,7339373u,7339368u);r4=p;pc=t;goto out;}
L6ffd6d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffd80;
L6ffd74:steps+=3;
{u32 x=8163128u,p=r4-4;ST(u32,4,p,x,7339380u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7339392u,7339387u);r4=p;pc=t;goto out;}
L6ffd80:steps+=15;
{u32 x=LD(u32,4,(8u+r6),7339392u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7339392u);}
r0=LD(u32,4,(12u+r6),7339396u);
r2=LD(u32,4,(16u+r0),7339399u);
r1=LD(u32,4,(8u+r6),7339402u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r2,7339408u);
r2=LD(u32,4,(8u+r0),7339410u);
ST(u32,4,(8u+r1),r2,7339413u);
r0=LD(u32,4,(12u+r0),7339416u);
ST(u32,4,(12u+r1),r0,7339419u);
{u32 x=LD(u32,4,(8u+r6),7339422u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7339422u);}
r1=LD(u32,4,(8u+r6),7339426u);
r0=LD(u32,4,(12u+r6),7339429u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ffe12;
L6ffdac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffe12;
L6ffdb0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7339440u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffdc2;
L6ffdb5:steps+=2;
r7=(8u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7339454u,7339449u);r4=p;pc=t;goto out;}
L6ffdbe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffe12;
L6ffdc2:steps+=3;
r0=LD(u32,4,(12u+r6),7339458u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7339461u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ffdee;
L6ffdca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffdee;
L6ffdce:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7339470u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffde0;
L6ffdd3:steps+=2;
r7=(8u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7339484u,7339479u);r4=p;pc=t;goto out;}
L6ffddc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffdee;
L6ffde0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7339488u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7339488u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7339491u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7339491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7339493u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7339493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7339495u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7339495u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6ffe12;
L6ffdee:steps+=9;
r0=LD(u32,4,(8u+r6),7339502u);
r1=LD(u32,4,(4294967280u+r0),7339505u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r6),r1,7339511u);
r2=LD(u32,4,(8u+r0),7339514u);
ST(u32,4,(72u+r6),r2,7339517u);
r0=LD(u32,4,(12u+r0),7339520u);
ST(u32,4,(76u+r6),r0,7339523u);
{u32 x=LD(u32,4,(8u+r6),7339526u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7339526u);}
L6ffe0a:steps+=6;
{u32 x=LD(u32,4,r4,7339530u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7339533u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7339536u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7339537u);r4+=4;goto out;}
L6ffe12:steps+=2;
r0=r6;
{u32 t=7274576u,p=r4-4;ST(u32,4,p,7339545u,7339540u);r4=p;pc=t;goto out;}
L6ffe19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7339530u;goto out_flags;}goto L6ffe0a;}
L6ffe1d:steps+=3;
{u32 x=8163176u,p=r4-4;ST(u32,4,p,x,7339549u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7339561u,7339556u);r4=p;pc=t;goto out;}
L6ffe29:steps+=1;
X->fpc=7339561u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ffe30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7339568u:goto L6ffe30;
case 7339584u:goto L6ffe40;
case 7339588u:goto L6ffe44;
case 7339595u:goto L6ffe4b;
case 7339609u:goto L6ffe59;
case 7339616u:goto L6ffe60;
case 7339620u:goto L6ffe64;
case 7339625u:goto L6ffe69;
case 7339639u:goto L6ffe77;
case 7339655u:goto L6ffe87;
case 7339659u:goto L6ffe8b;
case 7339664u:goto L6ffe90;
case 7339666u:goto L6ffe92;
case 7339668u:goto L6ffe94;
default:goto out_flags;}
L6ffe30:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7339568u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7339569u);r4=p;}
r7=LD(u32,4,(12u+r4),7339570u);
r0=LD(u32,4,(12u+r7),7339574u);
r6=LD(u32,4,(8u+r7),7339577u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ffe4b;
L6ffe40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffe4b;
L6ffe44:steps+=3;
r1=LD(u32,4,(0u+r0),7339588u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ffe59;
L6ffe4b:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7339595u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7339600u);r4=p;}
r1=r7;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7339609u,7339604u);r4=p;pc=t;goto out;}
L6ffe59:steps+=3;
r2=(16u+r0);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ffe69;
L6ffe60:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffe69;
L6ffe64:steps+=2;
{u32 x=LD(u32,4,(0u+r2),7339620u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ffe77;
L6ffe69:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7339625u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7339630u);r4=p;}
r1=r7;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7339639u,7339634u);r4=p;pc=t;goto out;}
L6ffe77:steps+=8;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffe92;
L6ffe87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffe92;
L6ffe8b:steps+=1;
{u32 t=7305680u,p=r4-4;ST(u32,4,p,7339664u,7339659u);r4=p;pc=t;goto out;}
L6ffe90:steps+=1;
goto L6ffe94;
L6ffe92:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ffe94:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,7339675u);
r0=1u;
ST(u32,4,(8u+r6),r1,7339686u);
{u32 x=LD(u32,4,(8u+r7),7339689u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7339689u);}
{u32 x=LD(u32,4,r4,7339693u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7339694u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7339695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ffeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7339696u:goto L6ffeb0;
case 7339711u:goto L6ffebf;
case 7339715u:goto L6ffec3;
case 7339720u:goto L6ffec8;
case 7339734u:goto L6ffed6;
case 7339741u:goto L6ffedd;
case 7339745u:goto L6ffee1;
case 7339750u:goto L6ffee6;
case 7339764u:goto L6ffef4;
case 7339779u:goto L6fff03;
case 7339784u:goto L6fff08;
case 7339792u:goto L6fff10;
case 7339797u:goto L6fff15;
case 7339809u:goto L6fff21;
case 7339815u:goto L6fff27;
case 7339826u:goto L6fff32;
case 7339827u:goto L6fff33;
default:goto out_flags;}
L6ffeb0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7339696u);r4=p;}
r5=LD(u32,4,(8u+r4),7339697u);
r1=LD(u32,4,(12u+r5),7339701u);
r0=LD(u32,4,(8u+r5),7339704u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ffec8;
L6ffebf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffec8;
L6ffec3:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7339715u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffed6;
L6ffec8:steps+=5;
r0=LD(u32,4,(7980680u),7339720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7339725u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7339726u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7339728u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7339734u,7339729u);r4=p;pc=t;goto out;}
L6ffed6:steps+=3;
r2=(16u+r1);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ffee6;
L6ffedd:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ffee6;
L6ffee1:steps+=2;
{u32 x=LD(u32,4,(0u+r2),7339745u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ffef4;
L6ffee6:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7339750u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7339755u);r4=p;}
r1=r5;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7339764u,7339759u);r4=p;pc=t;goto out;}
L6ffef4:steps+=6;
r2=LD(u32,4,(4294967280u+r0),7339764u);
r1=LD(u32,4,(8u+r1),7339767u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7339776u);r4=p;}
if(zf)goto L6fff27;
L6fff03:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6fff15;
L6fff08:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7339784u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7339792u,7339787u);r4=p;pc=t;goto out;}
L6fff10:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6fff33;
L6fff15:steps+=5;
r2=LD(u32,4,(8u+r0),7339797u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7339800u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7339801u);r4=p;}
r3=r1;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7339809u,7339804u);r4=p;pc=t;goto out;}
L6fff21:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7339812u);r4+=4;r3=x;}
goto L6fff33;
L6fff27:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7339815u);r4=p;}
r7=LD(u32,4,(8u+r0),7339816u);
r6=r1;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7339826u,7339821u);r4=p;pc=t;goto out;}
L6fff32:steps+=1;
{u32 x=LD(u32,4,r4,7339826u);r4+=4;r7=x;}
L6fff33:steps+=12;
r1=LD(u32,4,(8u+r5),7339827u);
r2=LD(u32,4,(0u+r0),7339830u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7339835u);
r2=LD(u32,4,(8u+r0),7339837u);
ST(u32,4,(8u+r1),r2,7339840u);
r0=LD(u32,4,(12u+r0),7339843u);
{u32 x=LD(u32,4,r4,7339846u);r4+=4;r6=x;}
ST(u32,4,(12u+r1),r0,7339847u);
r0=1u;
{u32 x=LD(u32,4,r4,7339855u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7339856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fff60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7339872u:goto L6fff60;
case 7339889u:goto L6fff71;
case 7339893u:goto L6fff75;
case 7339898u:goto L6fff7a;
case 7339912u:goto L6fff88;
case 7339919u:goto L6fff8f;
case 7339923u:goto L6fff93;
case 7339930u:goto L6fff9a;
case 7339944u:goto L6fffa8;
case 7339951u:goto L6fffaf;
case 7339955u:goto L6fffb3;
case 7339960u:goto L6fffb8;
case 7339974u:goto L6fffc6;
case 7339989u:goto L6fffd5;
case 7340018u:goto L6ffff2;
case 7340027u:goto L6ffffb;
case 7340036u:goto L700004;
case 7340052u:goto L700014;
case 7340064u:goto L700020;
case 7340080u:goto L700030;
case 7340104u:goto L700048;
case 7340117u:goto L700055;
case 7340129u:goto L700061;
default:goto out_flags;}
L6fff60:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7339872u);r4=p;}
r3=LD(u32,4,(8u+r4),7339873u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7339877u);r4=p;}
r6=LD(u32,4,(8u+r3),7339878u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7339881u);r4=p;}
r7=LD(u32,4,(12u+r3),7339882u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fff7a;
L6fff71:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fff7a;
L6fff75:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7339893u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fff88;
L6fff7a:steps+=5;
r0=LD(u32,4,(7980680u),7339898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7339903u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7339904u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7339906u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7339912u,7339907u);r4=p;pc=t;goto out;}
L6fff88:steps+=3;
r0=(16u+r7);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fff9a;
L6fff8f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fff9a;
L6fff93:steps+=3;
r0=LD(u32,4,(0u+r0),7339923u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fffa8;
L6fff9a:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7339930u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7339935u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7339944u,7339939u);r4=p;pc=t;goto out;}
L6fffa8:steps+=3;
r0=(32u+r7);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fffb8;
L6fffaf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fffb8;
L6fffb3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7339955u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fffc6;
L6fffb8:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7339960u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7339965u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7339974u,7339969u);r4=p;pc=t;goto out;}
L6fffc6:steps+=6;
r0=LD(u32,4,(8u+r7),7339974u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7339977u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7339982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7339983u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7339989u,7339984u);r4=p;pc=t;goto out;}
L6fffd5:steps+=10;
r2=LD(u32,4,(4294967280u+r6),7339989u);
ST(u32,4,(0u+r0),r2,7339992u);
r1=LD(u32,4,(4294967288u+r6),7339994u);
ST(u32,4,(8u+r0),r1,7339997u);
r2=LD(u32,4,(4294967292u+r6),7340000u);
ST(u32,4,(12u+r0),r2,7340003u);
r0=LD(u32,4,(8u+r3),7340006u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7340012u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L700014;
L6ffff2:steps+=3;
r0=LD(u32,4,(4294967288u+r0),7340018u);
{u32 x=LD(u8,1,(5u+r0),7340021u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700014;
L6ffffb:steps+=3;
r7=LD(u32,4,(8u+r7),7340027u);
{u32 x=LD(u8,1,(5u+r7),7340030u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700014;
L700004:steps+=5;
r0=LD(u32,4,(16u+r3),7340036u);
{u32 x=LD(u8,1,(5u+r7),7340039u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,7340039u);}
r1=LD(u32,4,(36u+r0),7340043u);
ST(u32,4,(28u+r7),r1,7340046u);
ST(u32,4,(36u+r0),r7,7340049u);
L700014:steps+=5;
{u32 x=LD(u32,4,(8u+r3),7340052u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7340052u);}
{u32 x=LD(u32,4,r4,7340056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7340057u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7340063u);r4+=4;r3=x;}
L700020:steps+=1;
{pc=LD(u32,4,r4,7340064u);r4+=4;goto out;}
L700030:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7340080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7340081u);r4=p;}
r7=LD(u32,4,(12u+r4),7340082u);
r6=LD(u32,4,(16u+r7),7340086u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7340089u);r4=p;}
r1=3u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7275280u,p=r4-4;ST(u32,4,p,7340104u,7340099u);r4=p;pc=t;goto out;}
L700048:steps+=11;
ST(u32,4,(16u+r4),r0,7340104u);
r0=LD(u32,4,(8u+r7),7340108u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7340111u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7340111u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),3u,7340118u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7340124u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7340124u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r7),7340127u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7340127u);}
{u32 x=LD(u32,4,r4,7340131u);r4+=4;r7=x;}
r0=2u;
{u32 x=LD(u32,4,r4,7340137u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7340138u);r4+=4;goto out;}
L700055:steps+=9;
{u32 x=((r0>>0)&255u),y=(199u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r3),7340119u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,7340119u);}
{u32 x=LD(u8,1,(0u+r0),7340121u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7340121u);}
{u32 x=((r1>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u32,4,r4,7340125u);r4+=4;r0=x;}
{u32 x=LD(u8,1,(1594886215u+r3),7340126u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1594886215u+r3),z,7340126u);}
r0=2u;
{u32 x=LD(u32,4,r4,7340137u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7340138u);r4+=4;goto out;}
L700061:steps+=5;
{u32 x=LD(u8,1,(0u+r0),7340129u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7340129u);}
{u32 x=LD(u32,4,r4,7340131u);r4+=4;r7=x;}
r0=2u;
{u32 x=LD(u32,4,r4,7340137u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7340138u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f700070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7340144u:goto L700070;
case 7340147u:goto L700073;
case 7340149u:goto L700075;
case 7340152u:goto L700078;
case 7340169u:goto L700089;
case 7340173u:goto L70008d;
case 7340178u:goto L700092;
case 7340185u:goto L700099;
case 7340189u:goto L70009d;
case 7340193u:goto L7000a1;
case 7340198u:goto L7000a6;
case 7340206u:goto L7000ae;
case 7340213u:goto L7000b5;
case 7340217u:goto L7000b9;
case 7340225u:goto L7000c1;
case 7340227u:goto L7000c3;
case 7340238u:goto L7000ce;
case 7340243u:goto L7000d3;
case 7340247u:goto L7000d7;
case 7340262u:goto L7000e6;
case 7340264u:goto L7000e8;
case 7340274u:goto L7000f2;
case 7340293u:goto L700105;
case 7340297u:goto L700109;
case 7340302u:goto L70010e;
case 7340306u:goto L700112;
case 7340310u:goto L700116;
case 7340314u:goto L70011a;
case 7340319u:goto L70011f;
case 7340328u:goto L700128;
case 7340332u:goto L70012c;
case 7340339u:goto L700133;
case 7340350u:goto L70013e;
case 7340354u:goto L700142;
case 7340359u:goto L700147;
case 7340368u:goto L700150;
case 7340372u:goto L700154;
case 7340386u:goto L700162;
case 7340390u:goto L700166;
case 7340396u:goto L70016c;
case 7340400u:goto L700170;
case 7340414u:goto L70017e;
case 7340429u:goto L70018d;
case 7340439u:goto L700197;
case 7340444u:goto L70019c;
case 7340447u:goto L70019f;
default:goto out_flags;}
L700070:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7340144u);r4=p;}
r5=r4;
L700073:steps+=10;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7340153u);r4=p;}
r3=LD(u32,4,(8u+r5),7340154u);
r0=LD(u32,4,(8u+r3),7340157u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7340160u);r4=p;}
r6=LD(u32,4,(12u+r3),7340161u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7340166u);r4=p;}
if(!cf)goto L700092;
goto L700089;
L700075:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=7340149u;if(X->exec(X->cpu,9,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7340149u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7340153u);r4=p;}
r3=LD(u32,4,(8u+r5),7340154u);
r0=LD(u32,4,(8u+r3),7340157u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7340160u);r4=p;}
r6=LD(u32,4,(12u+r3),7340161u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7340166u);r4=p;}
if(!cf)goto L700092;
goto L700089;
L700078:steps+=8;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r3=LD(u32,4,(8u+r5),7340154u);
r0=LD(u32,4,(8u+r3),7340157u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7340160u);r4=p;}
r6=LD(u32,4,(12u+r3),7340161u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7340166u);r4=p;}
if(!cf)goto L700092;
L700089:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700092;
L70008d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7340173u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L700099;
L700092:steps+=2;
r7=8162904u;
goto L7000e8;
L700099:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7000d7;
L70009d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7000d7;
L7000a1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7340193u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7000ae;
L7000a6:steps+=3;
r6=LD(u32,4,(8u+r6),7340198u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7000d3;
L7000ae:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7340213u,7340208u);r4=p;pc=t;goto out;}
L7000b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7000c1;
L7000b9:steps+=3;
r6=LD(u32,4,(8u+r6),7340217u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7000c3;
L7000c1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7000c3:steps+=4;
r0=LD(u32,4,(16u+r3),7340227u);
r1=LD(u32,4,(60u+r0),7340230u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7340233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7000d3;
L7000ce:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7340243u,7340238u);r4=p;pc=t;goto out;}
L7000d3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7000e6;
L7000d7:steps+=5;
r2=LD(u32,4,(7980676u),7340247u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7340253u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7340254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7340256u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7340262u,7340257u);r4=p;pc=t;goto out;}
L7000e6:steps+=1;
r7=r6;
L7000e8:steps+=2;
r6=7981804u;
{u32 t=7284592u,p=r4-4;ST(u32,4,p,7340274u,7340269u);r4=p;pc=t;goto out;}
L7000f2:steps+=7;
r1=LD(u32,4,(8u+r3),7340274u);
r6=r0;
r0=LD(u32,4,(12u+r3),7340279u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,7340287u);
if(!cf)goto L70010e;
L700105:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70010e;
L700109:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7340297u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L700112;
L70010e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70016c;
L700112:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700162;
L700116:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700162;
L70011a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7340314u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70012c;
L70011f:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7340328u,7340323u);r4=p;pc=t;goto out;}
L700128:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700162;
L70012c:steps+=3;
r6=LD(u32,4,(8u+r0),7340332u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700166;
L700133:steps+=4;
r0=LD(u32,4,(12u+r3),7340339u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7340345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700154;
L70013e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700154;
L700142:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7340354u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700166;
L700147:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7340368u,7340363u);r4=p;pc=t;goto out;}
L700150:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700166;
L700154:steps+=5;
r0=LD(u32,4,(7980672u),7340372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7340377u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7340378u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7340380u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7340386u,7340381u);r4=p;pc=t;goto out;}
L700162:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7340339u;goto out_flags;}goto L700133;}
L700166:steps+=2;
r0=r6;
r6=LD(u32,4,(12u+r4),7340392u);
L70016c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L70017e;
L700170:steps+=4;
{u32 x=8161600u,p=r4-4;ST(u32,4,p,x,7340400u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7340405u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7340414u,7340409u);r4=p;pc=t;goto out;}
L70017e:steps+=4;
r1=LD(u32,4,(7981836u+(r6<<2)),7340414u);
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r3),7340424u);
if(!(cf|zf))goto L70019c;
L70018d:steps+=4;
r6=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7340431u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=7275280u,p=r4-4;ST(u32,4,p,7340439u,7340434u);r4=p;pc=t;goto out;}
L700197:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70019f;
L70019c:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L70019f:steps+=11;
r1=LD(u32,4,(8u+r3),7340447u);
{u32 x=LD(u32,4,r4,7340450u);r4+=4;r7=x;}
ST(u32,4,(8u+r1),r0,7340451u);
ST(u32,4,(0u+r1),4u,7340454u);
{u32 x=LD(u32,4,(8u+r3),7340460u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7340460u);}
{u32 x=LD(u32,4,r4,7340464u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7340470u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7340473u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7340474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7001c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7340480u:goto L7001c0;
case 7340495u:goto L7001cf;
case 7340499u:goto L7001d3;
case 7340508u:goto L7001dc;
case 7340522u:goto L7001ea;
case 7340526u:goto L7001ee;
case 7340530u:goto L7001f2;
case 7340537u:goto L7001f9;
case 7340548u:goto L700204;
case 7340558u:goto L70020e;
case 7340571u:goto L70021b;
default:goto out_flags;}
L7001c0:steps+=6;
r0=LD(u32,4,(4u+r4),7340480u);
r2=LD(u32,4,(12u+r0),7340484u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7340487u);r4=p;}
r7=LD(u32,4,(8u+r0),7340488u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7001dc;
L7001cf:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7001dc;
L7001d3:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7340499u);r4=p;}
r6=LD(u32,4,(0u+r2),7340500u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7340505u);r4+=4;r6=x;}
if(!zf)goto L7001ea;
L7001dc:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7340508u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7340513u);r4=p;}
r1=r0;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7340522u,7340517u);r4=p;pc=t;goto out;}
L7001ea:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7001f9;
L7001ee:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7001f9;
L7001f2:steps+=3;
r2=LD(u32,4,(0u+r2),7340530u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70020e;
L7001f9:steps+=3;
r2=8160848u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7340542u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7340548u,7340543u);r4=p;pc=t;goto out;}
L700204:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,7340556u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7340557u);r4+=4;goto out;}
L70020e:steps+=3;
r2=LD(u32,4,(7980656u+(r2<<2)),7340558u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7340565u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7340571u,7340566u);r4=p;pc=t;goto out;}
L70021b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,7340579u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7340580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f700230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7340592u:goto L700230;
case 7340607u:goto L70023f;
case 7340611u:goto L700243;
case 7340616u:goto L700248;
case 7340630u:goto L700256;
case 7340643u:goto L700263;
case 7340666u:goto L70027a;
case 7340689u:goto L700291;
case 7340694u:goto L700296;
case 7340705u:goto L7002a1;
default:goto out_flags;}
L700230:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7340592u);r4=p;}
r6=LD(u32,4,(8u+r4),7340593u);
r0=LD(u32,4,(12u+r6),7340597u);
r1=LD(u32,4,(8u+r6),7340600u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700248;
L70023f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700248;
L700243:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7340611u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700256;
L700248:steps+=5;
r0=LD(u32,4,(7980680u),7340616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7340621u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7340622u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7340624u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7340630u,7340625u);r4=p;pc=t;goto out;}
L700256:steps+=5;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7340635u);r4=p;}
r3=16u;
if(!cf)goto L70027a;
L700263:steps+=7;
r1=LD(u32,4,(8u+r6),7340643u);
ST(u32,4,(0u+r1),0u,7340646u);
{u32 x=LD(u32,4,(8u+r6),7340652u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7340652u);}
r2=LD(u32,4,(12u+r6),7340655u);
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r6),7340661u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7340643u;goto out_flags;}goto L700263;}
L70027a:steps+=8;
r0=LD(u32,4,(12u+r6),7340666u);
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7340672u);r4=p;}
ST(u32,4,(8u+r6),r1,7340673u);
r7=(4294967280u+r1);
r1=LD(u32,4,(8u+r0),7340679u);
r0=r6;
{u32 t=7353104u,p=r4-4;ST(u32,4,p,7340689u,7340684u);r4=p;pc=t;goto out;}
L700291:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7340691u);r4+=4;r7=x;}
if(zf)goto L7002a1;
L700296:steps+=5;
{u32 x=LD(u32,4,(8u+r6),7340694u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7340694u);}
{u32 x=LD(u32,4,r4,7340697u);r4+=4;r3=x;}
r0=2u;
{u32 x=LD(u32,4,r4,7340703u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7340704u);r4+=4;goto out;}
L7002a1:steps+=8;
{u32 x=LD(u32,4,(8u+r6),7340705u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7340705u);}
r0=LD(u32,4,(8u+r6),7340709u);
ST(u32,4,(0u+r0),0u,7340712u);
{u32 x=LD(u32,4,(8u+r6),7340718u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7340718u);}
{u32 x=LD(u32,4,r4,7340721u);r4+=4;r3=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7340727u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7340728u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7002c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7340736u:goto L7002c0;
case 7340749u:goto L7002cd;
case 7340753u:goto L7002d1;
case 7340758u:goto L7002d6;
case 7340772u:goto L7002e4;
case 7340785u:goto L7002f1;
case 7340792u:goto L7002f8;
case 7340817u:goto L700311;
case 7340848u:goto L700330;
case 7340853u:goto L700335;
case 7340861u:goto L70033d;
case 7340866u:goto L700342;
case 7340877u:goto L70034d;
case 7340887u:goto L700357;
case 7340896u:goto L700360;
case 7340897u:goto L700361;
default:goto out_flags;}
L7002c0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7340736u);r4=p;}
r5=LD(u32,4,(8u+r4),7340737u);
r0=LD(u32,4,(12u+r5),7340741u);
{u32 x=r0,y=(LD(u32,4,(8u+r5),7340744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7002d6;
L7002cd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7002d6;
L7002d1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7340753u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7002e4;
L7002d6:steps+=5;
r0=LD(u32,4,(7980680u),7340758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7340763u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7340764u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7340766u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7340772u,7340767u);r4=p;pc=t;goto out;}
L7002e4:steps+=6;
r0=LD(u32,4,(16u+r5),7340772u);
r1=LD(u32,4,(60u+r0),7340775u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7340778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7340781u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7340782u);r4=p;}
if(cf)goto L7002f8;
L7002f1:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7340792u,7340787u);r4=p;pc=t;goto out;}
L7002f8:steps+=6;
r6=LD(u32,4,(8u+r5),7340792u);
{u32 x=8156732u,p=r4-4;ST(u32,4,p,x,7340795u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7340800u);r4=p;}
r0=4u;
ST(u32,4,(0u+r6),5u,7340806u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7340817u,7340812u);r4=p;pc=t;goto out;}
L700311:steps+=10;
ST(u32,4,(8u+r6),r0,7340817u);
r3=16u;
{u32 x=LD(u32,4,(8u+r5),7340825u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7340825u);}
r0=LD(u32,4,(8u+r5),7340828u);
r1=LD(u32,4,(4294967280u+r0),7340831u);
r6=LD(u32,4,(72u+r5),7340834u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L700357;
L700330:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L700342;
L700335:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7340853u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7340861u,7340856u);r4=p;pc=t;goto out;}
L70033d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L700361;
L700342:steps+=4;
r2=LD(u32,4,(8u+r0),7340866u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7340869u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7340877u,7340872u);r4=p;pc=t;goto out;}
L70034d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=16u;
goto L700361;
L700357:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7340887u);r4=p;}
r7=LD(u32,4,(8u+r0),7340888u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7340896u,7340891u);r4=p;pc=t;goto out;}
L700360:steps+=1;
{u32 x=LD(u32,4,r4,7340896u);r4+=4;r7=x;}
L700361:steps+=25;
r2=LD(u32,4,(0u+r0),7340897u);
r1=LD(u32,4,(8u+r5),7340899u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7340904u);
r2=LD(u32,4,(8u+r0),7340906u);
ST(u32,4,(8u+r1),r2,7340909u);
r0=LD(u32,4,(12u+r0),7340912u);
ST(u32,4,(12u+r1),r0,7340915u);
r0=LD(u32,4,(12u+r5),7340918u);
r2=LD(u32,4,(0u+r0),7340921u);
r1=LD(u32,4,(8u+r5),7340923u);
ST(u32,4,(0u+r1),r2,7340926u);
r2=LD(u32,4,(8u+r0),7340928u);
ST(u32,4,(8u+r1),r2,7340931u);
r0=LD(u32,4,(12u+r0),7340934u);
ST(u32,4,(12u+r1),r0,7340937u);
{u32 x=LD(u32,4,(8u+r5),7340940u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7340940u);}
r0=LD(u32,4,(8u+r5),7340943u);
ST(u32,4,(0u+r0),0u,7340946u);
{u32 x=LD(u32,4,(8u+r5),7340952u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7340952u);}
{u32 x=LD(u32,4,r4,7340955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7340956u);r4+=4;r3=x;}
r0=3u;
{u32 x=LD(u32,4,r4,7340962u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7340963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7003b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7340976u:goto L7003b0;
case 7341001u:goto L7003c9;
case 7341005u:goto L7003cd;
case 7341010u:goto L7003d2;
case 7341019u:goto L7003db;
case 7341023u:goto L7003df;
case 7341028u:goto L7003e4;
case 7341030u:goto L7003e6;
case 7341040u:goto L7003f0;
case 7341044u:goto L7003f4;
case 7341051u:goto L7003fb;
case 7341065u:goto L700409;
case 7341072u:goto L700410;
case 7341076u:goto L700414;
case 7341085u:goto L70041d;
case 7341096u:goto L700428;
case 7341103u:goto L70042f;
case 7341128u:goto L700448;
case 7341154u:goto L700462;
case 7341159u:goto L700467;
case 7341167u:goto L70046f;
case 7341172u:goto L700474;
case 7341181u:goto L70047d;
case 7341186u:goto L700482;
case 7341196u:goto L70048c;
case 7341201u:goto L700491;
case 7341279u:goto L7004df;
case 7341308u:goto L7004fc;
case 7341338u:goto L70051a;
case 7341356u:goto L70052c;
default:goto out_flags;}
L7003b0:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7340979u);r4=p;}
r5=LD(u32,4,(24u+r4),7340980u);
r0=LD(u32,4,(12u+r5),7340984u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7340987u);r4=p;}
r6=16u;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),7340995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7340998u);r4=p;}
if(!cf)goto L7003e4;
L7003c9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7003e4;
L7003cd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7341005u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7003df;
L7003d2:steps+=2;
r7=(12u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7341019u,7341014u);r4=p;pc=t;goto out;}
L7003db:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7003e4;
L7003df:steps+=2;
r7=LD(u32,4,(8u+r0),7341023u);
goto L7003e6;
L7003e4:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7003e6:steps+=4;
r1=LD(u32,4,(12u+r5),7341030u);
r0=LD(u32,4,(8u+r5),7341033u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7003fb;
L7003f0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7003fb;
L7003f4:steps+=3;
r2=LD(u32,4,(0u+r1),7341044u);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700409;
L7003fb:steps+=5;
r0=LD(u32,4,(7980680u),7341051u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7341056u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7341057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7341059u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7341065u,7341060u);r4=p;pc=t;goto out;}
L700409:steps+=4;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7341069u);r4=p;}
if(!cf)goto L70041d;
L700410:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70041d;
L700414:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7341076u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7004df;
L70041d:steps+=4;
r0=LD(u32,4,(16u+r5),7341085u);
r1=LD(u32,4,(60u+r0),7341088u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7341091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70042f;
L700428:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7341103u,7341098u);r4=p;pc=t;goto out;}
L70042f:steps+=6;
r7=LD(u32,4,(8u+r5),7341103u);
{u32 x=8156724u,p=r4-4;ST(u32,4,p,x,7341106u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7341111u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,7341117u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7341128u,7341123u);r4=p;pc=t;goto out;}
L700448:steps+=9;
ST(u32,4,(8u+r7),r0,7341128u);
{u32 x=LD(u32,4,(8u+r5),7341131u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7341131u);}
r0=LD(u32,4,(8u+r5),7341134u);
r1=LD(u32,4,(4294967280u+r0),7341137u);
r3=LD(u32,4,(72u+r5),7341140u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L700482;
L700462:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L700474;
L700467:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7341159u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7341167u,7341162u);r4=p;pc=t;goto out;}
L70046f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70048c;
L700474:steps+=3;
r2=LD(u32,4,(8u+r0),7341172u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7341175u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7341181u,7341176u);r4=p;pc=t;goto out;}
L70047d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L700491;
L700482:steps+=3;
r7=LD(u32,4,(8u+r0),7341186u);
r6=r3;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7341196u,7341191u);r4=p;pc=t;goto out;}
L70048c:steps+=1;
r6=16u;
L700491:steps+=28;
r2=LD(u32,4,(0u+r0),7341201u);
r1=LD(u32,4,(8u+r5),7341203u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7341208u);
r2=LD(u32,4,(8u+r0),7341210u);
ST(u32,4,(8u+r1),r2,7341213u);
r0=LD(u32,4,(12u+r0),7341216u);
ST(u32,4,(12u+r1),r0,7341219u);
r0=LD(u32,4,(12u+r5),7341222u);
r2=LD(u32,4,(0u+r0),7341225u);
r1=LD(u32,4,(8u+r5),7341227u);
ST(u32,4,(0u+r1),r2,7341230u);
r2=LD(u32,4,(8u+r0),7341232u);
ST(u32,4,(8u+r1),r2,7341235u);
r0=LD(u32,4,(12u+r0),7341238u);
ST(u32,4,(12u+r1),r0,7341241u);
{u32 x=LD(u32,4,(8u+r5),7341244u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7341244u);}
r0=LD(u32,4,(8u+r5),7341247u);
{u32 x=LD(u32,4,r4,7341250u);r4+=4;r3=x;}
ST(u32,4,(0u+r0),4u,7341251u);
ST(u32,4,(8u+r0),4294967295u,7341257u);
{u32 x=LD(u32,4,(8u+r5),7341264u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7341264u);}
{u32 x=LD(u32,4,r4,7341267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7341268u);r4+=4;r6=x;}
r0=3u;
{u32 x=LD(u32,4,r4,7341274u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7341278u);r4+=4;goto out;}
L7004df:steps+=8;
ST(u32,4,(0u+r0),4u,7341279u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r0),r7,7341288u);
{u32 x=LD(u32,4,(8u+r5),7341291u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7341291u);}
r1=LD(u32,4,(12u+r5),7341294u);
r6=LD(u32,4,(8u+r1),7341297u);
r3=LD(u32,4,(8u+r5),7341300u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7341308u,7341303u);r4=p;pc=t;goto out;}
L7004fc:steps+=11;
r2=LD(u32,4,(0u+r0),7341308u);
ST(u32,4,(0u+r3),r2,7341310u);
r1=LD(u32,4,(8u+r0),7341312u);
ST(u32,4,(8u+r3),r1,7341315u);
r2=LD(u32,4,(12u+r0),7341318u);
ST(u32,4,(12u+r3),r2,7341321u);
{u32 x=LD(u32,4,(8u+r5),7341324u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7341324u);}
r5=LD(u32,4,(8u+r5),7341328u);
r0=(4294967280u+r5);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70052c;
L70051a:steps+=10;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7341341u);r4+=4;r3=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7341344u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7341347u);r4+=4;r6=x;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7341351u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7341355u);r4+=4;goto out;}
L70052c:steps+=10;
r0=LD(u32,4,(0u+r0),7341356u);
{u32 x=LD(u32,4,r4,7341358u);r4+=4;r3=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7341361u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7341364u);r4+=4;r6=x;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7341368u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7341372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f700540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7341376u:goto L700540;
case 7341399u:goto L700557;
case 7341400u:goto L700558;
case 7341424u:goto L700570;
case 7341425u:goto L700571;
default:goto out_flags;}
L700540:steps+=7;
r0=LD(u32,4,(8u+r2),7341376u);
ST(u32,4,(0u+r0),0u,7341379u);
{u32 x=LD(u32,4,(8u+r2),7341385u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,7341385u);}
r0=LD(u32,4,(8u+r2),7341389u);
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L700571;
L700557:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7341399u);r4=p;}
L700558:steps+=9;
r6=LD(u32,4,(4294967280u+r0),7341400u);
ST(u32,4,(0u+r0),r6,7341403u);
r6=LD(u32,4,(4294967288u+r0),7341405u);
ST(u32,4,(8u+r0),r6,7341408u);
r6=LD(u32,4,(4294967292u+r0),7341411u);
ST(u32,4,(12u+r0),r6,7341414u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7341400u;goto out_flags;}goto L700558;}
L700570:steps+=1;
{u32 x=LD(u32,4,r4,7341424u);r4+=4;r6=x;}
L700571:steps+=9;
r2=LD(u32,4,(8u+r2),7341425u);
r0=LD(u32,4,(0u+r2),7341428u);
ST(u32,4,(0u+r1),r0,7341430u);
r0=LD(u32,4,(8u+r2),7341432u);
ST(u32,4,(8u+r1),r0,7341435u);
r2=LD(u32,4,(12u+r2),7341438u);
ST(u32,4,(12u+r1),r2,7341441u);
r0=2u;
{pc=LD(u32,4,r4,7341449u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f700590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7341456u:goto L700590;
case 7341479u:goto L7005a7;
case 7341483u:goto L7005ab;
case 7341488u:goto L7005b0;
case 7341500u:goto L7005bc;
case 7341505u:goto L7005c1;
case 7341509u:goto L7005c5;
case 7341517u:goto L7005cd;
case 7341519u:goto L7005cf;
case 7341530u:goto L7005da;
case 7341537u:goto L7005e1;
case 7341543u:goto L7005e7;
case 7341547u:goto L7005eb;
case 7341562u:goto L7005fa;
case 7341570u:goto L700602;
case 7341574u:goto L700606;
case 7341584u:goto L700610;
case 7341589u:goto L700615;
case 7341601u:goto L700621;
case 7341606u:goto L700626;
case 7341610u:goto L70062a;
case 7341618u:goto L700632;
case 7341620u:goto L700634;
case 7341624u:goto L700638;
case 7341637u:goto L700645;
case 7341641u:goto L700649;
case 7341646u:goto L70064e;
case 7341650u:goto L700652;
case 7341654u:goto L700656;
case 7341658u:goto L70065a;
case 7341663u:goto L70065f;
case 7341671u:goto L700667;
case 7341676u:goto L70066c;
case 7341680u:goto L700670;
case 7341688u:goto L700678;
case 7341690u:goto L70067a;
case 7341701u:goto L700685;
case 7341708u:goto L70068c;
case 7341712u:goto L700690;
case 7341716u:goto L700694;
case 7341731u:goto L7006a3;
case 7341733u:goto L7006a5;
case 7341763u:goto L7006c3;
case 7341770u:goto L7006ca;
case 7341782u:goto L7006d6;
case 7341789u:goto L7006dd;
default:goto out_flags;}
L700590:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7341456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7341465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7341466u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7341467u);r4=p;}
r7=LD(u32,4,(8u+r5),7341468u);
r6=LD(u32,4,(12u+r7),7341471u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7341474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7005eb;
L7005a7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7005eb;
L7005ab:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7341483u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7005bc;
L7005b0:steps+=4;
r3=LD(u32,4,(8u+r6),7341488u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r4),r3,7341494u);
goto L7005e7;
L7005bc:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7341505u,7341500u);r4=p;pc=t;goto out;}
L7005c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7005cd;
L7005c5:steps+=3;
r6=LD(u32,4,(8u+r6),7341509u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7005cf;
L7005cd:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7005cf:steps+=4;
r0=LD(u32,4,(16u+r7),7341519u);
r1=LD(u32,4,(60u+r0),7341522u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7341525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7005e1;
L7005da:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7341537u,7341532u);r4=p;pc=t;goto out;}
L7005e1:steps+=2;
ST(u32,4,(12u+r4),r6,7341537u);
r3=r6;
L7005e7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7005fa;
L7005eb:steps+=5;
r2=LD(u32,4,(7980676u),7341547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7341553u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7341554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7341556u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7341562u,7341557u);r4=p;pc=t;goto out;}
L7005fa:steps+=3;
r6=LD(u32,4,(12u+r7),7341562u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7341565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700606;
L700602:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700610;
L700606:steps+=2;
ST(u32,4,(20u+r4),0u,7341574u);
goto L700638;
L700610:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7341584u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700621;
L700615:steps+=4;
r0=LD(u32,4,(8u+r6),7341589u);
r1=LD(u32,4,(12u+r0),7341592u);
ST(u32,4,(20u+r4),r1,7341595u);
goto L700638;
L700621:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7341606u,7341601u);r4=p;pc=t;goto out;}
L700626:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700632;
L70062a:steps+=3;
r2=LD(u32,4,(8u+r6),7341610u);
r0=LD(u32,4,(12u+r2),7341613u);
goto L700634;
L700632:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L700634:steps+=1;
ST(u32,4,(20u+r4),r0,7341620u);
L700638:steps+=5;
r0=LD(u32,4,(12u+r7),7341624u);
r6=(16u+r0);
r0=LD(u32,4,(8u+r7),7341630u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70064e;
L700645:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70064e;
L700649:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7341641u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L700652;
L70064e:steps+=2;
r0=r3;
goto L7006a5;
L700652:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700694;
L700656:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700694;
L70065a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7341658u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700667;
L70065f:steps+=3;
r6=LD(u32,4,(8u+r6),7341663u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L700690;
L700667:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7341676u,7341671u);r4=p;pc=t;goto out;}
L70066c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700678;
L700670:steps+=3;
r6=LD(u32,4,(8u+r6),7341680u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70067a;
L700678:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70067a:steps+=4;
r0=LD(u32,4,(16u+r7),7341690u);
r1=LD(u32,4,(60u+r0),7341693u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7341696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L700690;
L700685:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7341708u,7341703u);r4=p;pc=t;goto out;}
L70068c:steps+=1;
r3=LD(u32,4,(12u+r4),7341708u);
L700690:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7006a3;
L700694:steps+=5;
r2=LD(u32,4,(7980676u),7341716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7341722u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7341723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7341725u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7341731u,7341726u);r4=p;pc=t;goto out;}
L7006a3:steps+=1;
r0=r6;
L7006a5:steps+=9;
r1=LD(u32,4,(20u+r4),7341733u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7341741u);r4=p;}
ST(u32,4,(20u+r4),r1,7341742u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7341746u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=7292352u;
ST(u32,4,(20u+r4),r3,7341754u);
{u32 t=7275072u,p=r4-4;ST(u32,4,p,7341763u,7341758u);r4=p;pc=t;goto out;}
L7006c3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7006d6;
L7006ca:steps+=7;
r0=1u;
{u32 x=LD(u32,4,r4,7341775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7341776u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7341777u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7341780u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7341781u);r4+=4;goto out;}
L7006d6:steps+=2;
r2=r7;
{u32 t=7341376u,p=r4-4;ST(u32,4,p,7341789u,7341784u);r4=p;pc=t;goto out;}
L7006dd:steps+=6;
{u32 x=LD(u32,4,r4,7341789u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7341790u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7341791u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7341794u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7341795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7006f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7341808u:goto L7006f0;
case 7341824u:goto L700700;
case 7341828u:goto L700704;
case 7341833u:goto L700709;
case 7341837u:goto L70070d;
case 7341841u:goto L700711;
case 7341845u:goto L700715;
case 7341850u:goto L70071a;
case 7341858u:goto L700722;
case 7341863u:goto L700727;
case 7341867u:goto L70072b;
case 7341875u:goto L700733;
case 7341877u:goto L700735;
case 7341888u:goto L700740;
case 7341896u:goto L700748;
case 7341897u:goto L700749;
case 7341901u:goto L70074d;
case 7341916u:goto L70075c;
case 7341918u:goto L70075e;
case 7341925u:goto L700765;
case 7341929u:goto L700769;
case 7341937u:goto L700771;
default:goto out_flags;}
L7006f0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7341808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7341809u);r4=p;}
r7=LD(u32,4,(12u+r4),7341810u);
r6=LD(u32,4,(12u+r7),7341814u);
r0=LD(u32,4,(8u+r7),7341817u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700709;
L700700:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700709;
L700704:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7341828u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70070d;
L700709:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L70075e;
L70070d:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70074d;
L700711:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70074d;
L700715:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7341845u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700722;
L70071a:steps+=3;
r6=LD(u32,4,(8u+r6),7341850u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L700749;
L700722:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7341863u,7341858u);r4=p;pc=t;goto out;}
L700727:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700733;
L70072b:steps+=3;
r6=LD(u32,4,(8u+r6),7341867u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L700735;
L700733:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L700735:steps+=4;
r0=LD(u32,4,(16u+r7),7341877u);
r1=LD(u32,4,(60u+r0),7341880u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7341883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L700749;
L700740:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7341888u);r4=p;}
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7341896u,7341891u);r4=p;pc=t;goto out;}
L700748:steps+=1;
{u32 x=LD(u32,4,r4,7341896u);r4+=4;r3=x;}
L700749:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70075c;
L70074d:steps+=5;
r2=LD(u32,4,(7980676u),7341901u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7341907u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7341908u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7341910u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7341916u,7341911u);r4=p;pc=t;goto out;}
L70075c:steps+=1;
r2=r6;
L70075e:steps+=2;
r1=r7;
{u32 t=7290736u,p=r4-4;ST(u32,4,p,7341925u,7341920u);r4=p;pc=t;goto out;}
L700765:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700771;
L700769:steps+=4;
{u32 x=LD(u32,4,r4,7341929u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7341935u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7341936u);r4+=4;goto out;}
L700771:steps+=4;
r2=r7;
{u32 x=LD(u32,4,r4,7341939u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7341940u);r4+=4;r6=x;}
{pc=7341376u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f700780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7341952u:goto L700780;
case 7341983u:goto L70079f;
case 7341987u:goto L7007a3;
case 7341992u:goto L7007a8;
case 7341996u:goto L7007ac;
case 7342000u:goto L7007b0;
case 7342004u:goto L7007b4;
case 7342009u:goto L7007b9;
case 7342017u:goto L7007c1;
case 7342022u:goto L7007c6;
case 7342026u:goto L7007ca;
case 7342034u:goto L7007d2;
case 7342036u:goto L7007d4;
case 7342047u:goto L7007df;
case 7342054u:goto L7007e6;
case 7342058u:goto L7007ea;
case 7342073u:goto L7007f9;
case 7342075u:goto L7007fb;
case 7342091u:goto L70080b;
case 7342099u:goto L700813;
case 7342108u:goto L70081c;
case 7342116u:goto L700824;
case 7342120u:goto L700828;
case 7342125u:goto L70082d;
case 7342133u:goto L700835;
case 7342138u:goto L70083a;
case 7342142u:goto L70083e;
case 7342150u:goto L700846;
case 7342152u:goto L700848;
case 7342163u:goto L700853;
case 7342170u:goto L70085a;
case 7342172u:goto L70085c;
case 7342183u:goto L700867;
case 7342192u:goto L700870;
case 7342203u:goto L70087b;
case 7342210u:goto L700882;
case 7342220u:goto L70088c;
case 7342225u:goto L700891;
case 7342237u:goto L70089d;
case 7342255u:goto L7008af;
case 7342281u:goto L7008c9;
case 7342295u:goto L7008d7;
case 7342298u:goto L7008da;
case 7342305u:goto L7008e1;
case 7342320u:goto L7008f0;
case 7342348u:goto L70090c;
default:goto out_flags;}
L700780:steps+=12;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7341955u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7341962u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7341966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7341967u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7341968u);r4=p;}
r7=LD(u32,4,(36u+r4),7341969u);
r6=LD(u32,4,(12u+r7),7341973u);
r0=LD(u32,4,(8u+r7),7341976u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7007a8;
L70079f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7007a8;
L7007a3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7341987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7007ac;
L7007a8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L7007fb;
L7007ac:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7007ea;
L7007b0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7007ea;
L7007b4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7342004u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7007c1;
L7007b9:steps+=3;
r6=LD(u32,4,(8u+r6),7342009u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7007e6;
L7007c1:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7342022u,7342017u);r4=p;pc=t;goto out;}
L7007c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7007d2;
L7007ca:steps+=3;
r6=LD(u32,4,(8u+r6),7342026u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7007d4;
L7007d2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7007d4:steps+=4;
r0=LD(u32,4,(16u+r7),7342036u);
r1=LD(u32,4,(60u+r0),7342039u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7342042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7007e6;
L7007df:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7342054u,7342049u);r4=p;pc=t;goto out;}
L7007e6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7007f9;
L7007ea:steps+=5;
r2=LD(u32,4,(7980676u),7342058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7342064u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7342065u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7342067u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7342073u,7342068u);r4=p;pc=t;goto out;}
L7007f9:steps+=1;
r2=r6;
L7007fb:steps+=5;
r6=LD(u32,4,(8u+r7),7342075u);
{u32 x=r6,y=(LD(u32,4,(12u+r7),7342078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=7290736u,p=r4-4;ST(u32,4,p,7342091u,7342086u);r4=p;pc=t;goto out;}
L70080b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7008e1;
L700813:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7008da;
L70081c:steps+=3;
r6=LD(u32,4,(8u+r7),7342108u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L700828;
L700824:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70085c;
L700828:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7342120u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700835;
L70082d:steps+=3;
r0=LD(u32,4,(8u+r6),7342125u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70085c;
L700835:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7342138u,7342133u);r4=p;pc=t;goto out;}
L70083a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700846;
L70083e:steps+=3;
r6=LD(u32,4,(8u+r6),7342142u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L700848;
L700846:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L700848:steps+=4;
r0=LD(u32,4,(16u+r7),7342152u);
r1=LD(u32,4,(60u+r0),7342155u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7342158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70085a;
L700853:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7342170u,7342165u);r4=p;pc=t;goto out;}
L70085a:steps+=1;
r0=r6;
L70085c:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,7342175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7342177u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7342183u,7342178u);r4=p;pc=t;goto out;}
L700867:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7008da;
L700870:steps+=4;
r3=(1u+r6);
{u32 x=58u,p=r4-4;ST(u32,4,p,x,7342195u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7342197u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7342203u,7342198u);r4=p;pc=t;goto out;}
L70087b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7008da;
L700882:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(4294967295u+r0);
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L700891;
L70088c:steps+=1;
r6=15u;
L700891:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7342225u);r4=p;}
r2=(16u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7342230u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7342231u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7342237u,7342232u);r4=p;pc=t;goto out;}
L70089d:steps+=5;
r0=(24u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7342244u);r4=p;}
ST(u8,1,(16u+r4+(r6<<0)),0u,7342245u);
{u32 t=7557029u,p=r4-4;ST(u32,4,p,7342255u,7342250u);r4=p;pc=t;goto out;}
L7008af:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7342258u);r4=p;}
ST(u32,4,(8840164u),r0,7342263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7342268u);r4=p;}
r0=1u;
r1=r7;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7342281u,7342276u);r4=p;pc=t;goto out;}
L7008c9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7342284u);r4=p;}
{u32 x=8840192u,p=r4-4;ST(u32,4,p,x,7342285u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7342295u,7342290u);r4=p;pc=t;goto out;}
L7008d7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7008da:steps+=2;
r0=r7;
{pc=7283504u;goto out_flags;}
L7008e1:steps+=6;
r1=LD(u32,4,(8u+r7),7342305u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7342308u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7342313u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7342314u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7342320u,7342315u);r4=p;pc=t;goto out;}
L7008f0:steps+=11;
r0=LD(u32,4,(8u+r7),7342320u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),7342323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),7342326u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,7342336u);r4+=4;r7=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7342339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7342340u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7342348u,7342343u);r4=p;pc=t;goto out;}
L70090c:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7342351u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f700910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7342352u:goto L700910;
case 7342367u:goto L70091f;
case 7342371u:goto L700923;
case 7342376u:goto L700928;
case 7342390u:goto L700936;
case 7342394u:goto L70093a;
case 7342398u:goto L70093e;
case 7342404u:goto L700944;
case 7342409u:goto L700949;
case 7342415u:goto L70094f;
case 7342423u:goto L700957;
case 7342427u:goto L70095b;
case 7342432u:goto L700960;
case 7342437u:goto L700965;
case 7342450u:goto L700972;
case 7342454u:goto L700976;
case 7342458u:goto L70097a;
case 7342463u:goto L70097f;
case 7342471u:goto L700987;
case 7342476u:goto L70098c;
case 7342480u:goto L700990;
case 7342488u:goto L700998;
case 7342490u:goto L70099a;
case 7342501u:goto L7009a5;
case 7342509u:goto L7009ad;
case 7342510u:goto L7009ae;
case 7342514u:goto L7009b2;
case 7342529u:goto L7009c1;
case 7342541u:goto L7009cd;
case 7342544u:goto L7009d0;
case 7342566u:goto L7009e6;
default:goto out_flags;}
L700910:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7342352u);r4=p;}
r7=LD(u32,4,(8u+r4),7342353u);
r0=LD(u32,4,(12u+r7),7342357u);
r2=LD(u32,4,(8u+r7),7342360u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700928;
L70091f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700928;
L700923:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7342371u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700936;
L700928:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7342376u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7342381u);r4=p;}
r1=r7;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7342390u,7342385u);r4=p;pc=t;goto out;}
L700936:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70094f;
L70093a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70094f;
L70093e:steps+=3;
r1=LD(u32,4,(0u+r0),7342398u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70094f;
L700944:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7009c1;
L700949:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7342409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7009c1;
L70094f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7342415u);r4=p;}
r6=(16u+r0);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700960;
L700957:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700960;
L70095b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7342427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L700972;
L700960:steps+=1;
r6=8163232u;
L700965:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7342437u);r4=p;}
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,7342438u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7342450u,7342445u);r4=p;pc=t;goto out;}
L700972:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7009b2;
L700976:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7009b2;
L70097a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7342458u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700987;
L70097f:steps+=3;
r6=LD(u32,4,(8u+r6),7342463u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7009ae;
L700987:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7342476u,7342471u);r4=p;pc=t;goto out;}
L70098c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700998;
L700990:steps+=3;
r6=LD(u32,4,(8u+r6),7342480u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70099a;
L700998:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70099a:steps+=4;
r0=LD(u32,4,(16u+r7),7342490u);
r1=LD(u32,4,(60u+r0),7342493u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7342496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7009ae;
L7009a5:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7342501u);r4=p;}
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7342509u,7342504u);r4=p;pc=t;goto out;}
L7009ad:steps+=1;
{u32 x=LD(u32,4,r4,7342509u);r4+=4;r3=x;}
L7009ae:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7342437u;goto out_flags;}goto L700965;}
L7009b2:steps+=5;
r2=LD(u32,4,(7980676u),7342514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7342520u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7342521u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7342523u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7342529u,7342524u);r4=p;pc=t;goto out;}
L7009c1:steps+=4;
r1=(16u+r0);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=16u;
if(!cf)goto L7009e6;
L7009cd:steps+=1;
r1=(0u+r1);
L7009d0:steps+=7;
r2=LD(u32,4,(8u+r7),7342544u);
ST(u32,4,(0u+r2),0u,7342547u);
{u32 x=LD(u32,4,(8u+r7),7342553u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7342553u);}
r1=LD(u32,4,(12u+r7),7342556u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r7),7342561u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7342544u;goto out_flags;}goto L7009d0;}
L7009e6:steps+=6;
r2=LD(u32,4,(12u+r7),7342566u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r2,7342571u);
r0=1u;
{u32 x=LD(u32,4,r4,7342579u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7342580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f700a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7342592u:goto L700a00;
case 7342605u:goto L700a0d;
case 7342609u:goto L700a11;
case 7342614u:goto L700a16;
case 7342628u:goto L700a24;
case 7342637u:goto L700a2d;
case 7342649u:goto L700a39;
case 7342653u:goto L700a3d;
case 7342670u:goto L700a4e;
case 7342677u:goto L700a55;
case 7342688u:goto L700a60;
case 7342699u:goto L700a6b;
case 7342729u:goto L700a89;
case 7342730u:goto L700a8a;
default:goto out_flags;}
L700a00:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7342592u);r4=p;}
r3=LD(u32,4,(8u+r4),7342593u);
r0=LD(u32,4,(12u+r3),7342597u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7342600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700a16;
L700a0d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700a16;
L700a11:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7342609u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700a24;
L700a16:steps+=5;
r0=LD(u32,4,(7980680u),7342614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7342619u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7342620u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7342622u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7342628u,7342623u);r4=p;pc=t;goto out;}
L700a24:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7342628u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7342629u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7342631u);r4=p;}
{u32 t=7287600u,p=r4-4;ST(u32,4,p,7342637u,7342632u);r4=p;pc=t;goto out;}
L700a2d:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
r5=r0;
{u32 t=7270544u,p=r4-4;ST(u32,4,p,7342649u,7342644u);r4=p;pc=t;goto out;}
L700a39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700a4e;
L700a3d:steps+=4;
{u32 x=8163252u,p=r4-4;ST(u32,4,p,x,7342653u);r4=p;}
{u32 x=8161328u,p=r4-4;ST(u32,4,p,x,7342658u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7342670u,7342665u);r4=p;pc=t;goto out;}
L700a4e:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7342670u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L700a8a;
L700a55:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7342677u);r4=p;}
goto L700a60;
L700a60:steps+=3;
r1=LD(u32,4,(12u+r3),7342688u);
r6=LD(u32,4,(8u+r1),7342691u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7342699u,7342694u);r4=p;pc=t;goto out;}
L700a6b:steps+=11;
r2=LD(u32,4,(0u+r0),7342699u);
r1=LD(u32,4,(8u+r3),7342701u);
ST(u32,4,(0u+r1),r2,7342704u);
r2=LD(u32,4,(8u+r0),7342706u);
ST(u32,4,(8u+r1),r2,7342709u);
r0=LD(u32,4,(12u+r0),7342712u);
ST(u32,4,(12u+r1),r0,7342715u);
{u32 x=LD(u32,4,(8u+r3),7342718u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7342718u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7342688u;goto out_flags;}goto L700a60;}
L700a89:steps+=1;
{u32 x=LD(u32,4,r4,7342729u);r4+=4;r6=x;}
L700a8a:steps+=5;
{u32 x=LD(u32,4,r4,7342730u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7342733u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7342734u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7342735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f700a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7342736u:goto L700a90;
case 7342759u:goto L700aa7;
case 7342763u:goto L700aab;
case 7342770u:goto L700ab2;
case 7342784u:goto L700ac0;
case 7342831u:goto L700aef;
case 7342867u:goto L700b13;
case 7342891u:goto L700b2b;
default:goto out_flags;}
L700a90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7342736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7342745u);r4=p;}
r6=LD(u32,4,(8u+r5),7342746u);
r1=LD(u32,4,(12u+r6),7342749u);
r0=LD(u32,4,(8u+r6),7342752u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700ab2;
L700aa7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700ab2;
L700aab:steps+=3;
r2=LD(u32,4,(0u+r1),7342763u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700ac0;
L700ab2:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7342770u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7342775u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7342784u,7342779u);r4=p;pc=t;goto out;}
L700ac0:steps+=15;
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,7342796u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),7342800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7342805u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7342810u);r4=p;}
{u32 x=7274752u,p=r4-4;ST(u32,4,p,x,7342811u);r4=p;}
r0=r6;
ST(u32,4,(24u+r4),4294967295u,7342818u);
{u32 t=7381424u,p=r4-4;ST(u32,4,p,7342831u,7342826u);r4=p;pc=t;goto out;}
L700aef:steps+=12;
r1=LD(u32,4,(8u+r6),7342831u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,7342844u);
ST(u32,4,(8u+r1),r2,7342850u);
{u32 x=LD(u32,4,(8u+r6),7342853u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7342853u);}
r0=LD(u32,4,(8u+r6),7342857u);
r1=LD(u32,4,(12u+r6),7342860u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L700b2b;
L700b13:steps+=9;
r2=LD(u32,4,(4294967280u+r0),7342867u);
ST(u32,4,(0u+r0),r2,7342870u);
r2=LD(u32,4,(4294967288u+r0),7342872u);
ST(u32,4,(8u+r0),r2,7342875u);
r2=LD(u32,4,(4294967292u+r0),7342878u);
ST(u32,4,(12u+r0),r2,7342881u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7342867u;goto out_flags;}goto L700b13;}
L700b2b:steps+=14;
r0=LD(u32,4,(8u+r6),7342891u);
r2=LD(u32,4,(0u+r0),7342894u);
ST(u32,4,(0u+r1),r2,7342896u);
r2=LD(u32,4,(8u+r0),7342898u);
ST(u32,4,(8u+r1),r2,7342901u);
r0=LD(u32,4,(12u+r0),7342904u);
ST(u32,4,(12u+r1),r0,7342907u);
r0=LD(u32,4,(8u+r6),7342910u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),7342913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7342916u);r4+=4;r6=x;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r4=r5;
{u32 x=LD(u32,4,r4,7342922u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7342923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f700b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7342928u:goto L700b50;
case 7342954u:goto L700b6a;
case 7342958u:goto L700b6e;
case 7342965u:goto L700b75;
case 7342979u:goto L700b83;
case 7342986u:goto L700b8a;
case 7342992u:goto L700b90;
case 7343016u:goto L700ba8;
case 7343029u:goto L700bb5;
case 7343053u:goto L700bcd;
case 7343118u:goto L700c0e;
case 7343154u:goto L700c32;
case 7343159u:goto L700c37;
default:goto out_flags;}
L700b50:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7342928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7342937u);r4=p;}
r6=LD(u32,4,(8u+r5),7342938u);
r1=LD(u32,4,(12u+r6),7342941u);
r2=LD(u32,4,(8u+r6),7342944u);
r0=(16u+r1);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700b75;
L700b6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700b75;
L700b6e:steps+=3;
r0=LD(u32,4,(0u+r0),7342958u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700b83;
L700b75:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7342965u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7342970u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7342979u,7342974u);r4=p;pc=t;goto out;}
L700b83:steps+=3;
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700ba8;
L700b8a:steps+=1;
r3=(0u+r3);
L700b90:steps+=7;
r0=LD(u32,4,(8u+r6),7342992u);
ST(u32,4,(0u+r0),0u,7342995u);
{u32 x=LD(u32,4,(8u+r6),7343001u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7343001u);}
r1=LD(u32,4,(12u+r6),7343005u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r6),7343011u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7342992u;goto out_flags;}goto L700b90;}
L700ba8:steps+=5;
r0=LD(u32,4,(12u+r6),7343016u);
r1=(32u+r0);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r1,7343024u);
if((cf|zf))goto L700bcd;
L700bb5:steps+=9;
r2=LD(u32,4,(4294967280u+r1),7343029u);
ST(u32,4,(0u+r1),r2,7343032u);
r2=LD(u32,4,(4294967288u+r1),7343034u);
ST(u32,4,(8u+r1),r2,7343037u);
r2=LD(u32,4,(4294967292u+r1),7343040u);
ST(u32,4,(12u+r1),r2,7343043u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7343029u;goto out_flags;}goto L700bb5;}
L700bcd:steps+=21;
r1=LD(u32,4,(8u+r6),7343053u);
r2=LD(u32,4,(0u+r1),7343056u);
ST(u32,4,(0u+r0),r2,7343058u);
r2=LD(u32,4,(8u+r1),7343060u);
ST(u32,4,(8u+r0),r2,7343063u);
r1=LD(u32,4,(12u+r1),7343066u);
ST(u32,4,(12u+r0),r1,7343069u);
r0=LD(u32,4,(8u+r6),7343072u);
r1=LD(u32,4,(28u+r6),7343075u);
r2=LD(u32,4,(12u+r6),7343078u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,7343084u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343090u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343095u);r4=p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=7274752u,p=r4-4;ST(u32,4,p,x,7343098u);r4=p;}
r0=r6;
ST(u32,4,(24u+r4),4294967295u,7343105u);
{u32 t=7381424u,p=r4-4;ST(u32,4,p,7343118u,7343113u);r4=p;pc=t;goto out;}
L700c0e:steps+=12;
r1=LD(u32,4,(8u+r6),7343118u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,7343131u);
ST(u32,4,(8u+r1),r2,7343137u);
{u32 x=LD(u32,4,(8u+r6),7343140u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7343140u);}
r0=LD(u32,4,(8u+r6),7343144u);
r1=LD(u32,4,(12u+r6),7343147u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L700c37;
L700c32:steps+=1;
r1=7982216u;
L700c37:steps+=14;
r2=LD(u32,4,(4294967280u+r0),7343159u);
ST(u32,4,(0u+r1),r2,7343162u);
r2=LD(u32,4,(4294967288u+r0),7343164u);
ST(u32,4,(8u+r1),r2,7343167u);
r0=LD(u32,4,(4294967292u+r0),7343170u);
ST(u32,4,(12u+r1),r0,7343173u);
{u32 x=LD(u32,4,(8u+r6),7343176u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7343176u);}
r0=LD(u32,4,(8u+r6),7343180u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),7343183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7343186u);r4+=4;r6=x;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r4=r5;
{u32 x=LD(u32,4,r4,7343192u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7343193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f700c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7343200u:goto L700c60;
case 7343236u:goto L700c84;
case 7343240u:goto L700c88;
case 7343245u:goto L700c8d;
case 7343259u:goto L700c9b;
case 7343266u:goto L700ca2;
case 7343274u:goto L700caa;
case 7343284u:goto L700cb4;
case 7343288u:goto L700cb8;
case 7343295u:goto L700cbf;
case 7343302u:goto L700cc6;
case 7343314u:goto L700cd2;
case 7343317u:goto L700cd5;
case 7343337u:goto L700ce9;
case 7343341u:goto L700ced;
case 7343345u:goto L700cf1;
case 7343351u:goto L700cf7;
case 7343356u:goto L700cfc;
case 7343362u:goto L700d02;
case 7343370u:goto L700d0a;
case 7343378u:goto L700d12;
case 7343385u:goto L700d19;
case 7343391u:goto L700d1f;
case 7343396u:goto L700d24;
case 7343401u:goto L700d29;
case 7343404u:goto L700d2c;
case 7343409u:goto L700d31;
case 7343416u:goto L700d38;
case 7343419u:goto L700d3b;
case 7343439u:goto L700d4f;
case 7343446u:goto L700d56;
case 7343453u:goto L700d5d;
case 7343466u:goto L700d6a;
case 7343470u:goto L700d6e;
case 7343474u:goto L700d72;
case 7343489u:goto L700d81;
case 7343496u:goto L700d88;
case 7343501u:goto L700d8d;
case 7343520u:goto L700da0;
case 7343539u:goto L700db3;
case 7343543u:goto L700db7;
case 7343547u:goto L700dbb;
case 7343552u:goto L700dc0;
case 7343566u:goto L700dce;
case 7343579u:goto L700ddb;
case 7343593u:goto L700de9;
default:goto out_flags;}
L700c60:steps+=9;
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7343206u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,7343213u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7343220u);r4=p;}
r6=LD(u32,4,(140u+r4),7343221u);
r0=LD(u32,4,(12u+r6),7343228u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7343231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700c8d;
L700c84:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700c8d;
L700c88:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7343240u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700c9b;
L700c8d:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7343245u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7343250u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7343259u,7343254u);r4=p;pc=t;goto out;}
L700c9b:steps+=2;
r0=r6;
{u32 t=7286336u,p=r4-4;ST(u32,4,p,7343266u,7343261u);r4=p;pc=t;goto out;}
L700ca2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700d3b;
L700caa:steps+=4;
r0=LD(u32,4,(12u+r6),7343274u);
r1=LD(u32,4,(8u+r6),7343277u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700d2c;
L700cb4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700d2c;
L700cb8:steps+=3;
r2=LD(u32,4,(0u+r0),7343288u);
{u32 x=r2,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L700d2c;
L700cbf:steps+=1;
{pc=LD(u32,4,(7343604u+(r2<<2)),7343295u);if(steps>=X->end)goto out_flags;goto dispatch;}
L700cc6:steps+=3;
r0=1u;
r1=r6;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7343314u,7343309u);r4=p;pc=t;goto out;}
L700cd2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343314u);r4=p;}
goto L700d31;
L700cd5:steps+=7;
ST(u32,4,(0u+r1),r2,7343317u);
r2=LD(u32,4,(8u+r0),7343319u);
ST(u32,4,(8u+r1),r2,7343322u);
r0=LD(u32,4,(12u+r0),7343325u);
ST(u32,4,(12u+r1),r0,7343328u);
{u32 x=LD(u32,4,(8u+r6),7343331u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7343331u);}
goto L700d3b;
L700ce9:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700d0a;
L700ced:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700d0a;
L700cf1:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700d0a;
L700cf7:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700d02;
L700cfc:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7343356u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700d0a;
L700d02:steps+=3;
r0=8102428u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343367u);r4=p;}
goto L700d31;
L700d0a:steps+=3;
r0=8102420u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343375u);r4=p;}
goto L700d31;
L700d12:steps+=2;
r1=r6;
{u32 t=7272576u,p=r4-4;ST(u32,4,p,7343385u,7343380u);r4=p;pc=t;goto out;}
L700d19:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343385u);r4=p;}
{u32 x=8163288u,p=r4-4;ST(u32,4,p,x,7343386u);r4=p;}
L700d1f:steps+=2;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7343395u);r4=p;}
L700d24:steps+=1;
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7343401u,7343396u);r4=p;pc=t;goto out;}
L700d29:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L700d2c:steps+=2;
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7343408u);r4=p;}
L700d31:steps+=2;
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7343416u,7343411u);r4=p;pc=t;goto out;}
L700d38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L700d3b:steps+=5;
r1=LD(u32,4,(132u+r4),7343419u);
{u32 x=LD(u32,4,r4,7343426u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7343439u,7343434u);r4=p;pc=t;goto out;}
L700d4f:steps+=2;
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7343445u);r4+=4;goto out;}
L700d56:steps+=2;
r1=r6;
{u32 t=7272576u,p=r4-4;ST(u32,4,p,7343453u,7343448u);r4=p;pc=t;goto out;}
L700d5d:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343453u);r4=p;}
{u32 x=8163300u,p=r4-4;ST(u32,4,p,x,7343454u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7343463u);r4=p;}
{if(steps>=X->end){pc=7343396u;goto out_flags;}goto L700d24;}
L700d6a:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700d72;
L700d6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700d81;
L700d72:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343476u);r4=p;}
{u32 x=8163316u,p=r4-4;ST(u32,4,p,x,7343477u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343486u);r4=p;}
{if(steps>=X->end){pc=7343396u;goto out_flags;}goto L700d24;}
L700d81:steps+=3;
r1=r2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L700da0;
L700d88:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7343474u;goto out_flags;}goto L700d72;}
L700d8d:steps+=7;
r0=LD(u32,4,(8u+r0),7343501u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343507u);r4=p;}
{u32 x=8163316u,p=r4-4;ST(u32,4,p,x,7343508u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343517u);r4=p;}
{if(steps>=X->end){pc=7343396u;goto out_flags;}goto L700d24;}
L700da0:steps+=6;
r0=LD(u32,4,(8u+r0),7343520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343523u);r4=p;}
{u32 x=8163316u,p=r4-4;ST(u32,4,p,x,7343524u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343533u);r4=p;}
{if(steps>=X->end){pc=7343396u;goto out_flags;}goto L700d24;}
L700db3:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700dce;
L700db7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700dce;
L700dbb:steps+=2;
{u32 x=r2,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700dce;
L700dc0:steps+=4;
r0=LD(u32,4,(8u+r0),7343552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343555u);r4=p;}
{u32 x=8163332u,p=r4-4;ST(u32,4,p,x,7343556u);r4=p;}
{if(steps>=X->end){pc=7343391u;goto out_flags;}goto L700d1f;}
L700dce:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343568u);r4=p;}
{u32 x=8163332u,p=r4-4;ST(u32,4,p,x,7343569u);r4=p;}
{if(steps>=X->end){pc=7343391u;goto out_flags;}goto L700d1f;}
L700ddb:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7343579u);r4=p;}
{u32 x=8160248u,p=r4-4;ST(u32,4,p,x,7343581u);r4=p;}
r0=r6;
{u32 t=7272736u,p=r4-4;ST(u32,4,p,7343593u,7343588u);r4=p;pc=t;goto out;}
L700de9:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7343419u;goto out_flags;}goto L700d3b;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f700e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7343648u:goto L700e20;
case 7343670u:goto L700e36;
case 7343680u:goto L700e40;
case 7343702u:goto L700e56;
case 7343721u:goto L700e69;
case 7343728u:goto L700e70;
case 7343735u:goto L700e77;
case 7343772u:goto L700e9c;
case 7343780u:goto L700ea4;
case 7343790u:goto L700eae;
case 7343794u:goto L700eb2;
case 7343804u:goto L700ebc;
case 7343812u:goto L700ec4;
case 7343820u:goto L700ecc;
case 7343828u:goto L700ed4;
case 7343836u:goto L700edc;
case 7343886u:goto L700f0e;
case 7343891u:goto L700f13;
case 7343893u:goto L700f15;
case 7343908u:goto L700f24;
case 7343938u:goto L700f42;
case 7343947u:goto L700f4b;
case 7343956u:goto L700f54;
case 7343972u:goto L700f64;
case 7343986u:goto L700f72;
case 7343992u:goto L700f78;
case 7343996u:goto L700f7c;
case 7344000u:goto L700f80;
case 7344005u:goto L700f85;
case 7344010u:goto L700f8a;
case 7344018u:goto L700f92;
case 7344024u:goto L700f98;
case 7344028u:goto L700f9c;
case 7344051u:goto L700fb3;
case 7344062u:goto L700fbe;
case 7344068u:goto L700fc4;
case 7344072u:goto L700fc8;
case 7344078u:goto L700fce;
case 7344082u:goto L700fd2;
case 7344084u:goto L700fd4;
case 7344091u:goto L700fdb;
case 7344104u:goto L700fe8;
case 7344111u:goto L700fef;
case 7344121u:goto L700ff9;
default:goto out_flags;}
L700e20:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7343648u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7343649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7343650u);r4=p;}
r6=LD(u32,4,(16u+r4),7343651u);
r0=LD(u32,4,(12u+r6),7343655u);
r5=16u;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),7343665u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700e56;
L700e36:steps+=1;
goto L700e40;
L700e40:steps+=7;
r1=LD(u32,4,(8u+r6),7343680u);
ST(u32,4,(0u+r1),0u,7343683u);
{u32 x=LD(u32,4,(8u+r6),7343689u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7343689u);}
r2=LD(u32,4,(12u+r6),7343692u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r6),7343697u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7343680u;goto out_flags;}goto L700e40;}
L700e56:steps+=7;
r0=LD(u32,4,(12u+r6),7343702u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7343707u);
r0=LD(u32,4,(16u+r6),7343710u);
r1=LD(u32,4,(60u+r0),7343713u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7343716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L700e70;
L700e69:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7343728u,7343723u);r4=p;pc=t;goto out;}
L700e70:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7343728u);r4=p;}
{u32 t=7449664u,p=r4-4;ST(u32,4,p,7343735u,7343730u);r4=p;pc=t;goto out;}
L700e77:steps+=10;
r1=LD(u32,4,(8u+r6),7343735u);
ST(u32,4,(0u+r1),8u,7343738u);
ST(u32,4,(8u+r1),r0,7343744u);
{u32 x=LD(u32,4,(8u+r6),7343747u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7343747u);}
r1=LD(u32,4,(8u+r6),7343750u);
r0=LD(u32,4,(12u+r6),7343753u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(!cf)goto L700ff9;
L700e9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700ff9;
L700ea4:steps+=3;
r2=LD(u32,4,(0u+r0),7343780u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700ff9;
L700eae:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700ebc;
L700eb2:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7343794u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700ff9;
L700ebc:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700fdb;
L700ec4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700f78;
L700ecc:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700f78;
L700ed4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7343828u);r4=p;}
r0=r6;
{u32 t=7273632u,p=r4-4;ST(u32,4,p,7343836u,7343831u);r4=p;pc=t;goto out;}
L700edc:steps+=18;
r0=LD(u32,4,(8u+r6),7343836u);
r2=LD(u32,4,(4294967280u+r0),7343839u);
ST(u32,4,(0u+r0),r2,7343842u);
r1=LD(u32,4,(4294967288u+r0),7343844u);
ST(u32,4,(8u+r0),r1,7343847u);
r2=LD(u32,4,(4294967292u+r0),7343850u);
ST(u32,4,(12u+r0),r2,7343853u);
{u32 x=LD(u32,4,(8u+r6),7343856u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7343856u);}
r0=LD(u32,4,(8u+r6),7343859u);
ST(u32,4,(0u+r0),r3,7343862u);
ST(u32,4,(8u+r0),r3,7343864u);
r0=LD(u32,4,(12u+r6),7343867u);
{u32 x=LD(u32,4,(8u+r6),7343870u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7343870u);}
r7=LD(u32,4,(8u+r6),7343873u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7343878u);
{u32 x=LD(u8,1,(7u+r0),7343881u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L700f13;
L700f0e:steps+=2;
r5=(16u+r0);
goto L700f15;
L700f13:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L700f15:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7343893u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7343898u);r4=p;}
r0=LD(u32,4,(8u+r5),7343899u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7343902u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7343908u,7343903u);r4=p;pc=t;goto out;}
L700f24:steps+=11;
r1=LD(u32,4,(4294967280u+r7),7343908u);
ST(u32,4,(0u+r0),r1,7343911u);
r2=LD(u32,4,(4294967288u+r7),7343913u);
ST(u32,4,(8u+r0),r2,7343916u);
r1=LD(u32,4,(4294967292u+r7),7343919u);
ST(u32,4,(12u+r0),r1,7343922u);
r0=LD(u32,4,(8u+r6),7343925u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7343931u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7343935u);r4+=4;r7=x;}
if((sf^of))goto L700f64;
L700f42:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7343938u);
{u32 x=LD(u8,1,(5u+r2),7343941u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700f64;
L700f4b:steps+=3;
r0=LD(u32,4,(8u+r5),7343947u);
{u32 x=LD(u8,1,(5u+r0),7343950u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700f64;
L700f54:steps+=5;
r1=LD(u32,4,(16u+r6),7343956u);
{u32 x=LD(u8,1,(5u+r0),7343959u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7343959u);}
r2=LD(u32,4,(36u+r1),7343963u);
ST(u32,4,(28u+r0),r2,7343966u);
ST(u32,4,(36u+r1),r0,7343969u);
L700f64:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7343972u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7343972u);}
r0=2u;
{u32 t=7274352u,p=r4-4;ST(u32,4,p,7343986u,7343981u);r4=p;pc=t;goto out;}
L700f72:steps+=5;
{u32 x=LD(u32,4,r4,7343986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7343987u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7343990u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7343991u);r4+=4;goto out;}
L700f78:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L700fdb;
L700f7c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700fdb;
L700f80:steps+=2;
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L700f92;
L700f85:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L700fdb;
L700f8a:steps+=3;
r0=LD(u32,4,(8u+r0),7344010u);
r0=LD(u32,4,(8u+r0),7344013u);
goto L700f98;
L700f92:steps+=2;
r2=LD(u32,4,(8u+r0),7344018u);
r0=LD(u32,4,(12u+r2),7344021u);
L700f98:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700fdb;
L700f9c:steps+=6;
ST(u32,4,(8u+r1),r0,7344028u);
ST(u32,4,(0u+r1),6u,7344031u);
{u32 x=LD(u32,4,(8u+r6),7344037u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7344037u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7344040u);r4=p;}
r0=4294957293u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7344051u,7344046u);r4=p;pc=t;goto out;}
L700fb3:steps+=4;
r0=LD(u32,4,(8u+r6),7344051u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L700fd2;
L700fbe:steps+=3;
r1=LD(u32,4,(0u+r0),7344062u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700fd2;
L700fc4:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L700fce;
L700fc8:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7344072u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L700fd2;
L700fce:steps+=2;
r1=r3;
goto L700fd4;
L700fd2:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L700fd4:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,7344086u);
if(!zf)goto L700fe8;
L700fdb:steps+=4;
{u32 x=8163344u,p=r4-4;ST(u32,4,p,x,7344091u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7344096u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7344104u,7344099u);r4=p;pc=t;goto out;}
L700fe8:steps+=2;
r0=r3;
{u32 t=7273696u,p=r4-4;ST(u32,4,p,7344111u,7344106u);r4=p;pc=t;goto out;}
L700fef:steps+=2;
r0=2u;
{u32 t=7274352u,p=r4-4;ST(u32,4,p,7344121u,7344116u);r4=p;pc=t;goto out;}
L700ff9:steps+=5;
{u32 x=LD(u32,4,r4,7344121u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7344122u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7344125u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7344126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f701000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7344128u:goto L701000;
case 7344143u:goto L70100f;
case 7344175u:goto L70102f;
case 7344208u:goto L701050;
case 7344212u:goto L701054;
case 7344217u:goto L701059;
case 7344225u:goto L701061;
case 7344230u:goto L701066;
case 7344234u:goto L70106a;
case 7344242u:goto L701072;
case 7344244u:goto L701074;
case 7344255u:goto L70107f;
case 7344263u:goto L701087;
case 7344264u:goto L701088;
case 7344266u:goto L70108a;
case 7344276u:goto L701094;
case 7344286u:goto L70109e;
case 7344293u:goto L7010a5;
case 7344298u:goto L7010aa;
default:goto out_flags;}
L701000:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7344128u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7344129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7344130u);r4=p;}
{u32 x=8163372u,p=r4-4;ST(u32,4,p,x,7344131u);r4=p;}
r7=r0;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7344143u,7344138u);r4=p;pc=t;goto out;}
L70100f:steps+=11;
r2=LD(u32,4,(8u+r7),7344143u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7344150u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7344151u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7344156u);r4=p;}
r0=(64u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7344160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7344161u);r4=p;}
ST(u32,4,(32u+r4),0u,7344162u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7344175u,7344170u);r4=p;pc=t;goto out;}
L70102f:steps+=12;
r1=LD(u32,4,(8u+r7),7344175u);
r2=LD(u32,4,(0u+r0),7344178u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7344183u);
r2=LD(u32,4,(8u+r0),7344185u);
ST(u32,4,(8u+r1),r2,7344188u);
r0=LD(u32,4,(12u+r0),7344191u);
ST(u32,4,(12u+r1),r0,7344194u);
r6=LD(u32,4,(8u+r7),7344197u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L701054;
L701050:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70108a;
L701054:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7344212u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701061;
L701059:steps+=3;
r0=LD(u32,4,(8u+r6),7344217u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70108a;
L701061:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7344230u,7344225u);r4=p;pc=t;goto out;}
L701066:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701072;
L70106a:steps+=3;
r6=LD(u32,4,(8u+r6),7344234u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L701074;
L701072:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L701074:steps+=4;
r0=LD(u32,4,(16u+r7),7344244u);
r1=LD(u32,4,(60u+r0),7344247u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7344250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L701088;
L70107f:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7344255u);r4=p;}
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7344263u,7344258u);r4=p;pc=t;goto out;}
L701087:steps+=1;
{u32 x=LD(u32,4,r4,7344263u);r4+=4;r3=x;}
L701088:steps+=1;
r0=r6;
L70108a:steps+=5;
{u32 x=LD(u32,4,(8u+r7),7344266u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7344266u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7344272u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7344273u);r4+=4;r6=x;}
if(!zf)goto L7010aa;
L701094:steps+=2;
{u32 x=8163372u,p=r4-4;ST(u32,4,p,x,7344276u);r4=p;}
{u32 t=7582424u,p=r4-4;ST(u32,4,p,7344286u,7344281u);r4=p;pc=t;goto out;}
L70109e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7010aa;
L7010a5:steps+=1;
r0=8163384u;
L7010aa:steps+=2;
{u32 x=LD(u32,4,r4,7344298u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7344299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7010b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7344304u:goto L7010b0;
case 7344316u:goto L7010bc;
case 7344321u:goto L7010c1;
case 7344325u:goto L7010c5;
case 7344328u:goto L7010c8;
case 7344338u:goto L7010d2;
case 7344347u:goto L7010db;
case 7344352u:goto L7010e0;
case 7344361u:goto L7010e9;
case 7344366u:goto L7010ee;
case 7344377u:goto L7010f9;
case 7344382u:goto L7010fe;
case 7344403u:goto L701113;
default:goto out_flags;}
L7010b0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7344304u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7344305u);r4=p;}
r7=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7344308u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!zf)goto L7010c1;
L7010bc:steps+=4;
{u32 x=LD(u32,4,r4,7344316u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7344319u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7344320u);r4+=4;goto out;}
L7010c1:steps+=2;
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7010c8;
L7010c5:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7010c8:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7344328u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7344329u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,7344330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7344332u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7344338u,7344333u);r4=p;pc=t;goto out;}
L7010d2:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7010ee;
L7010db:steps+=2;
r0=r7;
r2=(1u+r0);
L7010e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7344352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7344352u;goto out_flags;}goto L7010e0;}
L7010e9:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r0+(r7<<0));
L7010ee:steps+=4;
r0=LD(u32,4,(16u+r3),7344366u);
r1=LD(u32,4,(60u+r0),7344369u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7344372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7010fe;
L7010f9:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7344382u,7344377u);r4=p;pc=t;goto out;}
L7010fe:steps+=7;
r5=LD(u32,4,(8u+r3),7344382u);
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7344387u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7344390u);r4=p;}
ST(u32,4,(0u+r5),5u,7344391u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7344403u,7344398u);r4=p;pc=t;goto out;}
L701113:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,7344406u);
{u32 x=LD(u32,4,(8u+r3),7344409u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7344409u);}
r0=r6;
{u32 x=LD(u32,4,r4,7344415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7344416u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7344417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7344418u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7344419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f701130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7344432u:goto L701130;
case 7344466u:goto L701152;
case 7344480u:goto L701160;
case 7344489u:goto L701169;
case 7344506u:goto L70117a;
case 7344517u:goto L701185;
case 7344519u:goto L701187;
case 7344534u:goto L701196;
default:goto out_flags;}
L701130:steps+=8;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7344438u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,7344445u);
r0=(0u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7344455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7344460u);r4=p;}
{u32 t=7579008u,p=r4-4;ST(u32,4,p,7344466u,7344461u);r4=p;pc=t;goto out;}
L701152:steps+=4;
r0=(8u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r4=(0u+r4);
L701160:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7344480u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7344480u;goto out_flags;}goto L701160;}
L701169:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7344489u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7344494u);r4=p;}
r1=(8u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7344499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7344500u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,7344506u,7344501u);r4=p;pc=t;goto out;}
L70117a:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r7+(r6<<0));
if(zf)goto L701187;
L701185:steps+=1;
r0=r7;
L701187:steps+=4;
r1=LD(u32,4,(260u+r4),7344519u);
{u32 x=LD(u32,4,r4,7344526u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7344534u,7344529u);r4=p;pc=t;goto out;}
L701196:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7344540u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7011a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7344544u:goto L7011a0;
case 7344561u:goto L7011b1;
case 7344565u:goto L7011b5;
case 7344570u:goto L7011ba;
case 7344578u:goto L7011c2;
case 7344583u:goto L7011c7;
case 7344587u:goto L7011cb;
case 7344595u:goto L7011d3;
case 7344597u:goto L7011d5;
case 7344608u:goto L7011e0;
case 7344615u:goto L7011e7;
case 7344631u:goto L7011f7;
case 7344644u:goto L701204;
case 7344670u:goto L70121e;
case 7344680u:goto L701228;
case 7344699u:goto L70123b;
case 7344702u:goto L70123e;
case 7344717u:goto L70124d;
case 7344752u:goto L701270;
case 7344766u:goto L70127e;
case 7344769u:goto L701281;
case 7344780u:goto L70128c;
case 7344787u:goto L701293;
case 7344807u:goto L7012a7;
case 7344859u:goto L7012db;
case 7344872u:goto L7012e8;
case 7344880u:goto L7012f0;
case 7344901u:goto L701305;
case 7344918u:goto L701316;
default:goto out_flags;}
L7011a0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7344547u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7344548u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7344549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7344550u);r4=p;}
r7=r0;
r6=LD(u32,4,(8u+r7),7344553u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L7011b5;
L7011b1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7011e7;
L7011b5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7344565u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7011c2;
L7011ba:steps+=3;
r6=LD(u32,4,(8u+r6),7344570u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7011e7;
L7011c2:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7344583u,7344578u);r4=p;pc=t;goto out;}
L7011c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7011d3;
L7011cb:steps+=3;
r6=LD(u32,4,(8u+r6),7344587u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7011d5;
L7011d3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7011d5:steps+=4;
r0=LD(u32,4,(16u+r7),7344597u);
r1=LD(u32,4,(60u+r0),7344600u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7344603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7011e7;
L7011e0:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7344615u,7344610u);r4=p;pc=t;goto out;}
L7011e7:steps+=4;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7344615u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7344617u);r4=p;}
ST(u32,4,(28u+r4),1u,7344618u);
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7344631u,7344626u);r4=p;pc=t;goto out;}
L7011f7:steps+=4;
r5=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7012e8;
L701204:steps+=7;
r0=LD(u32,4,(8u+r7),7344644u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(12u+r7),7344649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L701305;
L70121e:steps+=4;
r1=LD(u32,4,(24u+r7),7344670u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L701270;
L701228:steps+=7;
r3=LD(u32,4,(32u+r7),7344680u);
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(28u+r7),7344686u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7344689u);r4=p;}
ST(u32,4,(20u+r4),r1,7344690u);
r0=(0u+r3+(r3<<0));
if(!(sf^of))goto L70123e;
L70123b:steps+=1;
r0=(8u+r3);
L70123e:steps+=4;
ST(u32,4,(28u+r4),r0,7344702u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7344717u,7344712u);r4=p;pc=t;goto out;}
L70124d:steps+=11;
r1=LD(u32,4,(28u+r4),7344717u);
r2=LD(u32,4,(20u+r4),7344721u);
ST(u32,4,(32u+r7),r1,7344725u);
{u32 x=r1,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r7),r0,7344736u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
ST(u32,4,(24u+r7),r1,7344744u);
{u32 t=7378848u,p=r4-4;ST(u32,4,p,7344752u,7344747u);r4=p;pc=t;goto out;}
L701270:steps+=5;
r0=LD(u32,4,(8u+r7),7344752u);
r1=LD(u32,4,(20u+r7),7344755u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r1),7344761u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L701281;
L70127e:steps+=1;
ST(u32,4,(4u+r1),r0,7344766u);
L701281:steps+=4;
r0=LD(u32,4,(16u+r7),7344769u);
r2=LD(u32,4,(60u+r0),7344772u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7344775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L701293;
L70128c:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7344787u,7344782u);r4=p;pc=t;goto out;}
L701293:steps+=7;
r3=LD(u32,4,(8u+r7),7344787u);
r0=r5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7344792u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7344795u);r4=p;}
ST(u32,4,(0u+r3),5u,7344796u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7344807u,7344802u);r4=p;pc=t;goto out;}
L7012a7:steps+=17;
{u32 x=LD(u32,4,(28u+r4),7344807u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7344807u);}
ST(u32,4,(8u+r3),r0,7344812u);
r1=LD(u32,4,(12u+r7),7344815u);
r2=16u;
{u32 x=LD(u32,4,(8u+r7),7344823u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7344823u);}
r6=LD(u32,4,(0u+r1),7344826u);
r0=LD(u32,4,(8u+r7),7344828u);
ST(u32,4,(0u+r0),r6,7344831u);
r6=LD(u32,4,(8u+r1),7344833u);
ST(u32,4,(8u+r0),r6,7344836u);
r1=LD(u32,4,(12u+r1),7344839u);
r6=(1u+r5);
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7344845u);r4=p;}
ST(u32,4,(12u+r0),r1,7344847u);
{u32 x=LD(u32,4,(8u+r7),7344850u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7344850u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7344853u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7344859u,7344854u);r4=p;pc=t;goto out;}
L7012db:steps+=4;
r5=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7344644u;goto out_flags;}goto L701204;}
L7012e8:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7344872u);r4=p;}
r0=r7;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7344880u,7344875u);r4=p;pc=t;goto out;}
L7012f0:steps+=9;
r0=LD(u32,4,(24u+r4),7344880u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 x=LD(u32,4,r4,7344889u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7344890u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7344891u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7344892u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=7275648u;goto out_flags;}
L701305:steps+=4;
{u32 x=8163392u,p=r4-4;ST(u32,4,p,x,7344901u);r4=p;}
{u32 x=8161328u,p=r4-4;ST(u32,4,p,x,7344906u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7344918u,7344913u);r4=p;pc=t;goto out;}
L701316:steps+=1;
X->fpc=7344918u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f701320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7344928u:goto L701320;
case 7344971u:goto L70134b;
case 7345007u:goto L70136f;
case 7345068u:goto L7013ac;
case 7345079u:goto L7013b7;
case 7345084u:goto L7013bc;
case 7345109u:goto L7013d5;
case 7345119u:goto L7013df;
case 7345120u:goto L7013e0;
case 7345144u:goto L7013f8;
case 7345158u:goto L701406;
case 7345162u:goto L70140a;
case 7345167u:goto L70140f;
case 7345175u:goto L701417;
case 7345180u:goto L70141c;
case 7345184u:goto L701420;
case 7345192u:goto L701428;
case 7345194u:goto L70142a;
case 7345205u:goto L701435;
case 7345212u:goto L70143c;
case 7345217u:goto L701441;
case 7345221u:goto L701445;
case 7345236u:goto L701454;
case 7345246u:goto L70145e;
case 7345248u:goto L701460;
case 7345270u:goto L701476;
case 7345290u:goto L70148a;
case 7345318u:goto L7014a6;
case 7345352u:goto L7014c8;
case 7345356u:goto L7014cc;
case 7345361u:goto L7014d1;
case 7345373u:goto L7014dd;
case 7345380u:goto L7014e4;
case 7345388u:goto L7014ec;
case 7345392u:goto L7014f0;
case 7345396u:goto L7014f4;
case 7345401u:goto L7014f9;
case 7345409u:goto L701501;
case 7345414u:goto L701506;
case 7345418u:goto L70150a;
case 7345426u:goto L701512;
case 7345428u:goto L701514;
case 7345439u:goto L70151f;
case 7345446u:goto L701526;
case 7345451u:goto L70152b;
case 7345453u:goto L70152d;
case 7345457u:goto L701531;
case 7345471u:goto L70153f;
case 7345481u:goto L701549;
case 7345488u:goto L701550;
case 7345497u:goto L701559;
case 7345510u:goto L701566;
case 7345522u:goto L701572;
case 7345533u:goto L70157d;
case 7345546u:goto L70158a;
case 7345552u:goto L701590;
case 7345557u:goto L701595;
case 7345563u:goto L70159b;
case 7345572u:goto L7015a4;
case 7345579u:goto L7015ab;
case 7345611u:goto L7015cb;
default:goto out_flags;}
L701320:steps+=12;
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7344934u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(260u+r4),r0,7344941u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7344948u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7344949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7344950u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7344951u);r4=p;}
r7=LD(u32,4,(284u+r4),7344952u);
{u32 x=8156972u,p=r4-4;ST(u32,4,p,x,7344959u);r4=p;}
r0=r7;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7344971u,7344966u);r4=p;pc=t;goto out;}
L70134b:steps+=12;
r1=LD(u32,4,(8u+r7),7344971u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7344978u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7344979u);r4=p;}
r3=16u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7344988u);r4=p;}
r5=(64u+r7);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7344992u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7344993u);r4=p;}
ST(u32,4,(40u+r4),0u,7344994u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7345007u,7345002u);r4=p;pc=t;goto out;}
L70136f:steps+=23;
r2=LD(u32,4,(0u+r0),7345007u);
r1=LD(u32,4,(8u+r7),7345009u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7345014u);
r2=LD(u32,4,(8u+r0),7345016u);
ST(u32,4,(8u+r1),r2,7345019u);
r0=LD(u32,4,(12u+r0),7345022u);
ST(u32,4,(12u+r1),r0,7345025u);
r0=LD(u32,4,(12u+r7),7345028u);
r2=LD(u32,4,(0u+r0),7345031u);
r1=LD(u32,4,(8u+r7),7345033u);
ST(u32,4,(0u+r1),r2,7345036u);
r2=LD(u32,4,(8u+r0),7345038u);
ST(u32,4,(8u+r1),r2,7345041u);
r0=LD(u32,4,(12u+r0),7345044u);
ST(u32,4,(12u+r1),r0,7345047u);
{u32 x=LD(u32,4,(8u+r7),7345050u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7345050u);}
r0=LD(u32,4,(8u+r7),7345053u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7345056u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7345061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7345062u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7345068u,7345063u);r4=p;pc=t;goto out;}
L7013ac:steps+=4;
r0=LD(u32,4,(8u+r7),7345068u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7013d5;
L7013b7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7345079u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7013d5;
L7013bc:steps+=9;
r1=LD(u32,4,(12u+r7),7345084u);
ST(u32,4,(8u+r7),r0,7345087u);
r2=LD(u32,4,(0u+r1),7345090u);
ST(u32,4,(0u+r0),r2,7345092u);
r2=LD(u32,4,(8u+r1),7345094u);
ST(u32,4,(8u+r0),r2,7345097u);
r1=LD(u32,4,(12u+r1),7345100u);
ST(u32,4,(12u+r0),r1,7345103u);
{u32 x=LD(u32,4,(8u+r7),7345106u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7345106u);}
L7013d5:steps+=4;
r0=LD(u32,4,(12u+r7),7345109u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),7345114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7013f8;
L7013df:steps+=1;

L7013e0:steps+=9;
r2=LD(u32,4,(0u+r0),7345120u);
ST(u32,4,(4294967280u+r0),r2,7345122u);
r1=LD(u32,4,(8u+r0),7345125u);
ST(u32,4,(4294967288u+r0),r1,7345128u);
r2=LD(u32,4,(12u+r0),7345131u);
ST(u32,4,(4294967292u+r0),r2,7345134u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),7345139u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7345120u;goto out_flags;}goto L7013e0;}
L7013f8:steps+=5;
{u32 x=LD(u32,4,(8u+r7),7345144u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7345144u);}
r0=LD(u32,4,(8u+r7),7345148u);
r6=LD(u32,4,(12u+r7),7345151u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L701445;
L701406:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701445;
L70140a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7345162u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701417;
L70140f:steps+=3;
r6=LD(u32,4,(8u+r6),7345167u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L701441;
L701417:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7345180u,7345175u);r4=p;pc=t;goto out;}
L70141c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701428;
L701420:steps+=3;
r6=LD(u32,4,(8u+r6),7345184u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70142a;
L701428:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70142a:steps+=4;
r0=LD(u32,4,(16u+r7),7345194u);
r1=LD(u32,4,(60u+r0),7345197u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7345200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L701441;
L701435:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7345212u,7345207u);r4=p;pc=t;goto out;}
L70143c:steps+=1;
r3=16u;
L701441:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701454;
L701445:steps+=5;
r2=LD(u32,4,(7980676u),7345221u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7345227u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7345228u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7345230u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7345236u,7345231u);r4=p;pc=t;goto out;}
L701454:steps+=4;
r0=LD(u32,4,(12u+r7),7345236u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r7),7345241u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L701476;
L70145e:steps+=1;
r7=r7;
L701460:steps+=7;
r1=LD(u32,4,(8u+r7),7345248u);
ST(u32,4,(0u+r1),0u,7345251u);
{u32 x=LD(u32,4,(8u+r7),7345257u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7345257u);}
r2=LD(u32,4,(12u+r7),7345260u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r7),7345265u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7345248u;goto out_flags;}goto L701460;}
L701476:steps+=6;
r0=LD(u32,4,(12u+r7),7345270u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,7345275u);
{u32 x=8156852u,p=r4-4;ST(u32,4,p,x,7345278u);r4=p;}
r0=r7;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7345290u,7345285u);r4=p;pc=t;goto out;}
L70148a:steps+=10;
r2=LD(u32,4,(8u+r7),7345290u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7345297u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7345298u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7345302u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7345303u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7345304u);r4=p;}
ST(u32,4,(40u+r4),0u,7345305u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7345318u,7345313u);r4=p;pc=t;goto out;}
L7014a6:steps+=13;
r2=LD(u32,4,(0u+r0),7345318u);
r1=LD(u32,4,(8u+r7),7345320u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7345325u);
r2=LD(u32,4,(8u+r0),7345327u);
ST(u32,4,(8u+r1),r2,7345330u);
r0=LD(u32,4,(12u+r0),7345333u);
ST(u32,4,(12u+r1),r0,7345336u);
r0=LD(u32,4,(12u+r7),7345339u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),7345347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7014d1;
L7014c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7014d1;
L7014cc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7345356u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7014dd;
L7014d1:steps+=3;
{u32 x=8163428u,p=r4-4;ST(u32,4,p,x,7345361u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7345373u,7345368u);r4=p;pc=t;goto out;}
L7014dd:steps+=2;
r0=r7;
{u32 t=7344128u,p=r4-4;ST(u32,4,p,7345380u,7345375u);r4=p;pc=t;goto out;}
L7014e4:steps+=3;
r6=LD(u32,4,(12u+r7),7345380u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7345383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7014f0;
L7014ec:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7014f4;
L7014f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70152d;
L7014f4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7345396u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701501;
L7014f9:steps+=3;
r0=LD(u32,4,(8u+r6),7345401u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70152d;
L701501:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7345414u,7345409u);r4=p;pc=t;goto out;}
L701506:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701512;
L70150a:steps+=3;
r6=LD(u32,4,(8u+r6),7345418u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L701514;
L701512:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L701514:steps+=4;
r0=LD(u32,4,(16u+r7),7345428u);
r1=LD(u32,4,(60u+r0),7345431u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7345434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70152b;
L70151f:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7345446u,7345441u);r4=p;pc=t;goto out;}
L701526:steps+=1;
r3=16u;
L70152b:steps+=1;
r0=r6;
L70152d:steps+=1;
r2=(20u+r4);
L701531:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7345457u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),7345459u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7345457u;goto out_flags;}goto L701531;}
L70153f:steps+=3;
{u32 x=LD(u8,1,(20u+r4),7345471u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(20u+r4);
if(zf)goto L701566;
L701549:steps+=1;
r4=(0u+r4);
L701550:steps+=3;
r2=LD(u8,1,(0u+r6),7345488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7345491u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,7345497u,7345492u);r4=p;pc=t;goto out;}
L701559:steps+=5;
ST(u8,1,(0u+r6),((r0>>0)&255u),7345497u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r6),7345505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7345488u;goto out_flags;}goto L701550;}
L701566:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7345514u);r4=p;}
r0=r7;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7345522u,7345517u);r4=p;pc=t;goto out;}
L701572:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7345522u);r4=p;}
r0=2u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7345533u,7345528u);r4=p;pc=t;goto out;}
L70157d:steps+=5;
r0=LD(u32,4,(8u+r7),7345533u);
r1=(4294967280u+r0);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7015a4;
L70158a:steps+=3;
r2=LD(u32,4,(0u+r1),7345546u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7015a4;
L701590:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70159b;
L701595:steps+=2;
{u32 x=LD(u32,4,(8u+r1),7345557u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7015a4;
L70159b:steps+=2;
ST(u32,4,(8u+r0),1u,7345563u);
goto L7015ab;
L7015a4:steps+=1;
ST(u32,4,(8u+r0),0u,7345572u);
L7015ab:steps+=10;
r1=LD(u32,4,(276u+r4),7345579u);
ST(u32,4,(0u+r0),1u,7345586u);
{u32 x=LD(u32,4,(8u+r7),7345592u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7345592u);}
{u32 x=LD(u32,4,r4,7345595u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7345596u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7345597u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7345598u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7345611u,7345606u);r4=p;pc=t;goto out;}
L7015cb:steps+=2;
{u32 x=r4,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7345617u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7015e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7345632u:goto L7015e0;
case 7345673u:goto L701609;
case 7345677u:goto L70160d;
case 7345682u:goto L701612;
case 7345690u:goto L70161a;
case 7345697u:goto L701621;
case 7345701u:goto L701625;
case 7345709u:goto L70162d;
case 7345711u:goto L70162f;
case 7345722u:goto L70163a;
case 7345727u:goto L70163f;
case 7345731u:goto L701643;
case 7345746u:goto L701652;
case 7345761u:goto L701661;
case 7345783u:goto L701677;
case 7345803u:goto L70168b;
case 7345834u:goto L7016aa;
case 7345868u:goto L7016cc;
case 7345872u:goto L7016d0;
case 7345877u:goto L7016d5;
case 7345889u:goto L7016e1;
case 7345897u:goto L7016e9;
case 7345907u:goto L7016f3;
case 7345911u:goto L7016f7;
case 7345915u:goto L7016fb;
case 7345920u:goto L701700;
case 7345928u:goto L701708;
case 7345935u:goto L70170f;
case 7345939u:goto L701713;
case 7345947u:goto L70171b;
case 7345949u:goto L70171d;
case 7345960u:goto L701728;
case 7345965u:goto L70172d;
case 7345972u:goto L701734;
case 7345976u:goto L701738;
case 7345990u:goto L701746;
case 7346000u:goto L701750;
case 7346009u:goto L701759;
case 7346022u:goto L701766;
case 7346034u:goto L701772;
case 7346045u:goto L70177d;
case 7346055u:goto L701787;
case 7346061u:goto L70178d;
case 7346070u:goto L701796;
case 7346080u:goto L7017a0;
case 7346091u:goto L7017ab;
case 7346096u:goto L7017b0;
case 7346119u:goto L7017c7;
case 7346137u:goto L7017d9;
case 7346143u:goto L7017df;
case 7346150u:goto L7017e6;
case 7346157u:goto L7017ed;
case 7346161u:goto L7017f1;
case 7346166u:goto L7017f6;
case 7346174u:goto L7017fe;
case 7346181u:goto L701805;
case 7346185u:goto L701809;
case 7346193u:goto L701811;
case 7346195u:goto L701813;
case 7346206u:goto L70181e;
case 7346211u:goto L701823;
case 7346218u:goto L70182a;
case 7346225u:goto L701831;
case 7346238u:goto L70183e;
case 7346251u:goto L70184b;
case 7346260u:goto L701854;
case 7346274u:goto L701862;
case 7346284u:goto L70186c;
case 7346295u:goto L701877;
case 7346304u:goto L701880;
case 7346315u:goto L70188b;
case 7346322u:goto L701892;
case 7346332u:goto L70189c;
case 7346337u:goto L7018a1;
case 7346349u:goto L7018ad;
case 7346364u:goto L7018bc;
case 7346389u:goto L7018d5;
case 7346400u:goto L7018e0;
case 7346403u:goto L7018e3;
case 7346415u:goto L7018ef;
case 7346422u:goto L7018f6;
case 7346434u:goto L701902;
case 7346448u:goto L701910;
case 7346467u:goto L701923;
case 7346474u:goto L70192a;
case 7346481u:goto L701931;
case 7346490u:goto L70193a;
case 7346504u:goto L701948;
case 7346516u:goto L701954;
case 7346547u:goto L701973;
case 7346581u:goto L701995;
case 7346619u:goto L7019bb;
case 7346629u:goto L7019c5;
case 7346647u:goto L7019d7;
case 7346676u:goto L7019f4;
case 7346685u:goto L7019fd;
case 7346694u:goto L701a06;
case 7346710u:goto L701a16;
case 7346733u:goto L701a2d;
case 7346745u:goto L701a39;
case 7346757u:goto L701a45;
case 7346767u:goto L701a4f;
case 7346785u:goto L701a61;
case 7346814u:goto L701a7e;
case 7346823u:goto L701a87;
case 7346832u:goto L701a90;
case 7346848u:goto L701aa0;
case 7346861u:goto L701aad;
case 7346866u:goto L701ab2;
case 7346908u:goto L701adc;
case 7346920u:goto L701ae8;
case 7346968u:goto L701b18;
case 7346997u:goto L701b35;
case 7347006u:goto L701b3e;
case 7347015u:goto L701b47;
case 7347031u:goto L701b57;
case 7347034u:goto L701b5a;
case 7347039u:goto L701b5f;
case 7347057u:goto L701b71;
default:goto out_flags;}
L7015e0:steps+=12;
{u32 x=r4,y=(284u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7345638u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),r0,7345645u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7345652u);r4=p;}
r3=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7345655u);r4=p;}
r6=LD(u32,4,(12u+r3),7345656u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7345659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7345662u);r4=p;}
ST(u32,4,(16u+r4),2u,7345663u);
if(!cf)goto L701643;
L701609:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701643;
L70160d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7345677u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70161a;
L701612:steps+=3;
r6=LD(u32,4,(8u+r6),7345682u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70163f;
L70161a:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7345697u,7345692u);r4=p;pc=t;goto out;}
L701621:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70162d;
L701625:steps+=3;
r6=LD(u32,4,(8u+r6),7345701u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70162f;
L70162d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70162f:steps+=4;
r0=LD(u32,4,(16u+r3),7345711u);
r1=LD(u32,4,(60u+r0),7345714u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7345717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70163f;
L70163a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7345727u,7345722u);r4=p;pc=t;goto out;}
L70163f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701652;
L701643:steps+=5;
r2=LD(u32,4,(7980676u),7345731u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7345737u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7345738u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7345740u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7345746u,7345741u);r4=p;pc=t;goto out;}
L701652:steps+=5;
r0=LD(u32,4,(12u+r3),7345746u);
r7=16u;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r3),7345756u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L701677;
L701661:steps+=7;
r1=LD(u32,4,(8u+r3),7345761u);
ST(u32,4,(0u+r1),0u,7345764u);
{u32 x=LD(u32,4,(8u+r3),7345770u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7345770u);}
r2=LD(u32,4,(12u+r3),7345773u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r3),7345778u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7345761u;goto out_flags;}goto L701661;}
L701677:steps+=6;
r0=LD(u32,4,(12u+r3),7345783u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r3),r0,7345788u);
{u32 x=8156852u,p=r4-4;ST(u32,4,p,x,7345791u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7345803u,7345798u);r4=p;pc=t;goto out;}
L70168b:steps+=11;
r2=LD(u32,4,(8u+r3),7345803u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7345810u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7345811u);r4=p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7345815u);r4=p;}
r0=(64u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7345819u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7345820u);r4=p;}
ST(u32,4,(36u+r4),0u,7345821u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7345834u,7345829u);r4=p;pc=t;goto out;}
L7016aa:steps+=13;
r2=LD(u32,4,(0u+r0),7345834u);
r1=LD(u32,4,(8u+r3),7345836u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7345841u);
r2=LD(u32,4,(8u+r0),7345843u);
ST(u32,4,(8u+r1),r2,7345846u);
r0=LD(u32,4,(12u+r0),7345849u);
ST(u32,4,(12u+r1),r0,7345852u);
r0=LD(u32,4,(12u+r3),7345855u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7345863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7016d5;
L7016cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7016d5;
L7016d0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7345872u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7016e1;
L7016d5:steps+=3;
{u32 x=8163428u,p=r4-4;ST(u32,4,p,x,7345877u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7345889u,7345884u);r4=p;pc=t;goto out;}
L7016e1:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7345889u);r4=p;}
r0=r3;
{u32 t=7344128u,p=r4-4;ST(u32,4,p,7345897u,7345892u);r4=p;pc=t;goto out;}
L7016e9:steps+=4;
r6=LD(u32,4,(12u+r3),7345897u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7345900u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!cf)goto L7016f7;
L7016f3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7016fb;
L7016f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L701734;
L7016fb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7345915u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701708;
L701700:steps+=3;
r0=LD(u32,4,(8u+r6),7345920u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L701734;
L701708:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7345935u,7345930u);r4=p;pc=t;goto out;}
L70170f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70171b;
L701713:steps+=3;
r6=LD(u32,4,(8u+r6),7345939u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70171d;
L70171b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70171d:steps+=4;
r0=LD(u32,4,(16u+r3),7345949u);
r1=LD(u32,4,(60u+r0),7345952u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7345955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70172d;
L701728:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7345965u,7345960u);r4=p;pc=t;goto out;}
L70172d:steps+=2;
r0=r6;
r7=16u;
L701734:steps+=1;
r2=(40u+r4);
L701738:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7345976u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),7345978u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7345976u;goto out_flags;}goto L701738;}
L701746:steps+=3;
{u32 x=LD(u8,1,(40u+r4),7345990u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(40u+r4);
if(zf)goto L701766;
L701750:steps+=3;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7346000u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7346003u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,7346009u,7346004u);r4=p;pc=t;goto out;}
L701759:steps+=5;
ST(u8,1,(0u+r6),((r0>>0)&255u),7346009u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r6),7346017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7346000u;goto out_flags;}goto L701750;}
L701766:steps+=4;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7346026u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7346034u,7346029u);r4=p;pc=t;goto out;}
L701772:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7346034u);r4=p;}
r0=2u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7346045u,7346040u);r4=p;pc=t;goto out;}
L70177d:steps+=4;
r0=LD(u32,4,(8u+r3),7346045u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7017a0;
L701787:steps+=3;
r1=LD(u32,4,(0u+r0),7346055u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7017a0;
L70178d:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701b5a;
L701796:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7346070u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701b5a;
L7017a0:steps+=4;
r1=LD(u32,4,(12u+r3),7346080u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r3),7346086u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7017c7;
L7017ab:steps+=1;
goto L7017b0;
L7017b0:steps+=7;
r2=LD(u32,4,(8u+r3),7346096u);
ST(u32,4,(0u+r2),0u,7346099u);
{u32 x=LD(u32,4,(8u+r3),7346105u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7346105u);}
r0=LD(u32,4,(12u+r3),7346108u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r3),7346114u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7346096u;goto out_flags;}goto L7017b0;}
L7017c7:steps+=6;
r1=LD(u32,4,(12u+r3),7346119u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,7346125u);
r0=r5;
r1=r3;
{u32 t=7344304u,p=r4-4;ST(u32,4,p,7346137u,7346132u);r4=p;pc=t;goto out;}
L7017d9:steps+=3;
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70183e;
L7017df:steps+=2;
r0=r3;
{u32 t=7344544u,p=r4-4;ST(u32,4,p,7346150u,7346145u);r4=p;pc=t;goto out;}
L7017e6:steps+=3;
r6=LD(u32,4,(8u+r3),7346150u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L7017f1;
L7017ed:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L70182a;
L7017f1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7346161u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7017fe;
L7017f6:steps+=3;
r2=LD(u32,4,(8u+r6),7346166u);
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L70182a;
L7017fe:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7346181u,7346176u);r4=p;pc=t;goto out;}
L701805:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701811;
L701809:steps+=3;
r6=LD(u32,4,(8u+r6),7346185u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L701813;
L701811:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L701813:steps+=4;
r0=LD(u32,4,(16u+r3),7346195u);
r2=LD(u32,4,(60u+r0),7346198u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7346201u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L701823;
L70181e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7346211u,7346206u);r4=p;pc=t;goto out;}
L701823:steps+=2;
r2=r6;
r7=16u;
L70182a:steps+=2;
r1=r3;
{u32 t=7290736u,p=r4-4;ST(u32,4,p,7346225u,7346220u);r4=p;pc=t;goto out;}
L701831:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7346228u);
if(zf){if(steps>=X->end){pc=7346080u;goto out_flags;}goto L7017a0;}
L70183e:steps+=3;
r0=LD(u32,4,(20u+r4),7346238u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L701948;
L70184b:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L701910;
L701854:steps+=2;
{u32 x=LD(u32,4,(304u+r4),7346260u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701b5a;
L701862:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7346284u,7346279u);r4=p;pc=t;goto out;}
L70186c:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,7346287u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7346289u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7346295u,7346290u);r4=p;pc=t;goto out;}
L701877:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7018e3;
L701880:steps+=4;
r7=(1u+r6);
{u32 x=58u,p=r4-4;ST(u32,4,p,x,7346307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7346309u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7346315u,7346310u);r4=p;pc=t;goto out;}
L70188b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7018e3;
L701892:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(4294967295u+r0);
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7018a1;
L70189c:steps+=1;
r6=15u;
L7018a1:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7346337u);r4=p;}
r0=(28u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7346342u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7346343u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7346349u,7346344u);r4=p;pc=t;goto out;}
L7018ad:steps+=4;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7346353u);r4=p;}
ST(u8,1,(40u+r4+(r6<<0)),0u,7346354u);
{u32 t=7557029u,p=r4-4;ST(u32,4,p,7346364u,7346359u);r4=p;pc=t;goto out;}
L7018bc:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8840164u),r0,7346367u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7346372u);r4=p;}
r0=1u;
r1=r3;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7346389u,7346384u);r4=p;pc=t;goto out;}
L7018d5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7346389u);r4=p;}
{u32 x=8840192u,p=r4-4;ST(u32,4,p,x,7346390u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7346400u,7346395u);r4=p;pc=t;goto out;}
L7018e0:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7018e3:steps+=3;
r0=1u;
r1=r3;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7346415u,7346410u);r4=p;pc=t;goto out;}
L7018ef:steps+=2;
r7=r0;
{u32 t=7344432u,p=r4-4;ST(u32,4,p,7346422u,7346417u);r4=p;pc=t;goto out;}
L7018f6:steps+=4;
r6=r0;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7346434u,7346429u);r4=p;pc=t;goto out;}
L701902:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7346434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7346435u);r4=p;}
{u32 x=8163516u,p=r4-4;ST(u32,4,p,x,7346436u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7346448u,7346443u);r4=p;pc=t;goto out;}
L701910:steps+=3;
{u32 x=LD(u32,4,(304u+r4),7346448u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(zf)goto L701b5f;
L701923:steps+=2;
r1=r3;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7346474u,7346469u);r4=p;pc=t;goto out;}
L70192a:steps+=2;
r7=r0;
{u32 t=7344432u,p=r4-4;ST(u32,4,p,7346481u,7346476u);r4=p;pc=t;goto out;}
L701931:steps+=3;
r6=r0;
r0=r3;
{u32 t=7344128u,p=r4-4;ST(u32,4,p,7346490u,7346485u);r4=p;pc=t;goto out;}
L70193a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7346490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7346491u);r4=p;}
{u32 x=8163472u,p=r4-4;ST(u32,4,p,x,7346492u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7346504u,7346499u);r4=p;pc=t;goto out;}
L701948:steps+=3;
{u32 x=8163456u,p=r4-4;ST(u32,4,p,x,7346504u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7346516u,7346511u);r4=p;pc=t;goto out;}
L701954:steps+=11;
r0=LD(u32,4,(8u+r3),7346516u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7346523u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7346524u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7346528u);r4=p;}
r7=(64u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7346532u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7346533u);r4=p;}
ST(u32,4,(40u+r4),0u,7346534u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7346547u,7346542u);r4=p;pc=t;goto out;}
L701973:steps+=11;
r1=LD(u32,4,(8u+r3),7346547u);
r2=LD(u32,4,(0u+r0),7346550u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7346555u);
r2=LD(u32,4,(8u+r0),7346557u);
ST(u32,4,(8u+r1),r2,7346560u);
r0=LD(u32,4,(12u+r0),7346563u);
ST(u32,4,(12u+r1),r0,7346566u);
r0=4294967294u;
r6=r3;
{u32 t=7270912u,p=r4-4;ST(u32,4,p,7346581u,7346576u);r4=p;pc=t;goto out;}
L701995:steps+=12;
r0=LD(u32,4,(12u+r3),7346581u);
r2=LD(u32,4,(0u+r0),7346584u);
r1=LD(u32,4,(8u+r3),7346586u);
ST(u32,4,(0u+r1),r2,7346589u);
r2=LD(u32,4,(8u+r0),7346591u);
ST(u32,4,(8u+r1),r2,7346594u);
r0=LD(u32,4,(12u+r0),7346597u);
ST(u32,4,(12u+r1),r0,7346600u);
{u32 x=LD(u32,4,(8u+r3),7346603u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7346603u);}
{u32 x=8163456u,p=r4-4;ST(u32,4,p,x,7346607u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7346619u,7346614u);r4=p;pc=t;goto out;}
L7019bb:steps+=2;
r0=4294967294u;
{u32 t=7270912u,p=r4-4;ST(u32,4,p,7346629u,7346624u);r4=p;pc=t;goto out;}
L7019c5:steps+=7;
r6=LD(u32,4,(8u+r3),7346629u);
r0=LD(u32,4,(8u+r7),7346632u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7346635u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7346640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7346641u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7346647u,7346642u);r4=p;pc=t;goto out;}
L7019d7:steps+=10;
r2=LD(u32,4,(4294967280u+r6),7346647u);
ST(u32,4,(0u+r0),r2,7346650u);
r1=LD(u32,4,(4294967288u+r6),7346652u);
ST(u32,4,(8u+r0),r1,7346655u);
r2=LD(u32,4,(4294967292u+r6),7346658u);
ST(u32,4,(12u+r0),r2,7346661u);
r0=LD(u32,4,(8u+r3),7346664u);
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7346670u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L701a16;
L7019f4:steps+=3;
r0=LD(u32,4,(4294967288u+r0),7346676u);
{u32 x=LD(u8,1,(5u+r0),7346679u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701a16;
L7019fd:steps+=3;
r0=LD(u32,4,(8u+r7),7346685u);
{u32 x=LD(u8,1,(5u+r0),7346688u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701a16;
L701a06:steps+=5;
r1=LD(u32,4,(16u+r3),7346694u);
{u32 x=LD(u8,1,(5u+r0),7346697u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7346697u);}
r2=LD(u32,4,(36u+r1),7346701u);
ST(u32,4,(28u+r0),r2,7346704u);
ST(u32,4,(36u+r1),r0,7346707u);
L701a16:steps+=8;
r5=4294967264u;
{u32 x=LD(u32,4,(8u+r3),7346715u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7346715u);}
r0=LD(u32,4,(8u+r3),7346718u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7346721u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7346726u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7346727u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7346733u,7346728u);r4=p;pc=t;goto out;}
L701a2d:steps+=3;
r0=4294967294u;
r6=r3;
{u32 t=7270912u,p=r4-4;ST(u32,4,p,7346745u,7346740u);r4=p;pc=t;goto out;}
L701a39:steps+=3;
{u32 x=8163456u,p=r4-4;ST(u32,4,p,x,7346745u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7346757u,7346752u);r4=p;pc=t;goto out;}
L701a45:steps+=2;
r0=4294967294u;
{u32 t=7270912u,p=r4-4;ST(u32,4,p,7346767u,7346762u);r4=p;pc=t;goto out;}
L701a4f:steps+=7;
r6=LD(u32,4,(8u+r3),7346767u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7346770u);r4=p;}
r0=(4294967264u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7346775u);r4=p;}
r0=LD(u32,4,(72u+r3),7346776u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7346779u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7346785u,7346780u);r4=p;pc=t;goto out;}
L701a61:steps+=10;
r1=LD(u32,4,(4294967280u+r6),7346785u);
ST(u32,4,(0u+r0),r1,7346788u);
r2=LD(u32,4,(4294967288u+r6),7346790u);
ST(u32,4,(8u+r0),r2,7346793u);
r1=LD(u32,4,(4294967292u+r6),7346796u);
ST(u32,4,(12u+r0),r1,7346799u);
r0=LD(u32,4,(8u+r3),7346802u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7346808u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L701aa0;
L701a7e:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7346814u);
{u32 x=LD(u8,1,(5u+r2),7346817u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701aa0;
L701a87:steps+=3;
r0=LD(u32,4,(72u+r3),7346823u);
{u32 x=LD(u8,1,(5u+r0),7346826u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701aa0;
L701a90:steps+=5;
r1=LD(u32,4,(16u+r3),7346832u);
{u32 x=LD(u8,1,(5u+r0),7346835u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7346835u);}
r2=LD(u32,4,(36u+r1),7346839u);
ST(u32,4,(28u+r0),r2,7346842u);
ST(u32,4,(36u+r1),r0,7346845u);
L701aa0:steps+=5;
{u32 x=LD(u32,4,(8u+r3),7346848u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7346848u);}
r0=LD(u32,4,(8u+r3),7346851u);
r1=(4294967280u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701adc;
L701aad:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7346861u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701adc;
L701ab2:steps+=11;
ST(u32,4,(0u+r0),1u,7346866u);
ST(u32,4,(8u+r0),1u,7346872u);
{u32 x=LD(u32,4,(8u+r3),7346879u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7346879u);}
r0=LD(u32,4,(8u+r3),7346883u);
r1=LD(u32,4,(4294967280u+r0),7346886u);
ST(u32,4,(4294967264u+r0),r1,7346889u);
r2=LD(u32,4,(4294967288u+r0),7346892u);
ST(u32,4,(4294967272u+r0),r2,7346895u);
r1=LD(u32,4,(4294967292u+r0),7346898u);
ST(u32,4,(4294967276u+r0),r1,7346901u);
{u32 x=LD(u32,4,(8u+r3),7346904u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7346904u);}
L701adc:steps+=4;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7346912u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7346920u,7346915u);r4=p;pc=t;goto out;}
L701ae8:steps+=17;
r0=LD(u32,4,(8u+r3),7346920u);
r1=LD(u32,4,(4294967264u+r0),7346923u);
ST(u32,4,(0u+r0),r1,7346926u);
r2=LD(u32,4,(4294967272u+r0),7346928u);
ST(u32,4,(8u+r0),r2,7346931u);
r1=LD(u32,4,(4294967276u+r0),7346934u);
ST(u32,4,(12u+r0),r1,7346937u);
{u32 x=LD(u32,4,(8u+r3),7346940u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7346940u);}
r6=LD(u32,4,(8u+r3),7346944u);
r7=LD(u32,4,(12u+r3),7346947u);
r0=LD(u32,4,(24u+r7),7346950u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7346953u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7346958u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7346962u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7346968u,7346963u);r4=p;pc=t;goto out;}
L701b18:steps+=10;
r1=LD(u32,4,(4294967280u+r6),7346968u);
ST(u32,4,(0u+r0),r1,7346971u);
r2=LD(u32,4,(4294967288u+r6),7346973u);
ST(u32,4,(8u+r0),r2,7346976u);
r1=LD(u32,4,(4294967292u+r6),7346979u);
ST(u32,4,(12u+r0),r1,7346982u);
r0=LD(u32,4,(8u+r3),7346985u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7346991u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L701b57;
L701b35:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7346997u);
{u32 x=LD(u8,1,(5u+r2),7347000u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701b57;
L701b3e:steps+=3;
r7=LD(u32,4,(8u+r7),7347006u);
{u32 x=LD(u8,1,(5u+r7),7347009u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701b57;
L701b47:steps+=5;
r0=LD(u32,4,(16u+r3),7347015u);
{u32 x=LD(u8,1,(5u+r7),7347018u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,7347018u);}
r1=LD(u32,4,(36u+r0),7347022u);
ST(u32,4,(28u+r7),r1,7347025u);
ST(u32,4,(36u+r0),r7,7347028u);
L701b57:steps+=1;
{u32 x=LD(u32,4,(8u+r3),7347031u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7347031u);}
L701b5a:steps+=1;
r0=1u;
L701b5f:steps+=7;
r1=LD(u32,4,(296u+r4),7347039u);
{u32 x=LD(u32,4,r4,7347046u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7347047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7347048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7347049u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7347057u,7347052u);r4=p;pc=t;goto out;}
L701b71:steps+=2;
{u32 x=r4,y=(284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7347063u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f701b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7347072u:goto L701b80;
case 7347083u:goto L701b8b;
default:goto out_flags;}
L701b80:steps+=3;
r1=LD(u32,4,(4u+r4),7347072u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7347076u);r4=p;}
{u32 t=7345632u,p=r4-4;ST(u32,4,p,7347083u,7347078u);r4=p;pc=t;goto out;}
L701b8b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7347086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f701b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7347088u:goto L701b90;
case 7347099u:goto L701b9b;
default:goto out_flags;}
L701b90:steps+=3;
r1=LD(u32,4,(4u+r4),7347088u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7347092u);r4=p;}
{u32 t=7345632u,p=r4-4;ST(u32,4,p,7347099u,7347094u);r4=p;pc=t;goto out;}
L701b9b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7347102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f701ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7347104u:goto L701ba0;
case 7347142u:goto L701bc6;
case 7347146u:goto L701bca;
case 7347151u:goto L701bcf;
case 7347159u:goto L701bd7;
case 7347166u:goto L701bde;
case 7347170u:goto L701be2;
case 7347178u:goto L701bea;
case 7347180u:goto L701bec;
case 7347191u:goto L701bf7;
case 7347196u:goto L701bfc;
case 7347200u:goto L701c00;
case 7347215u:goto L701c0f;
case 7347232u:goto L701c20;
case 7347236u:goto L701c24;
case 7347254u:goto L701c36;
case 7347262u:goto L701c3e;
case 7347268u:goto L701c44;
case 7347276u:goto L701c4c;
case 7347287u:goto L701c57;
case 7347292u:goto L701c5c;
case 7347316u:goto L701c74;
case 7347329u:goto L701c81;
case 7347333u:goto L701c85;
case 7347352u:goto L701c98;
case 7347361u:goto L701ca1;
case 7347371u:goto L701cab;
case 7347374u:goto L701cae;
case 7347389u:goto L701cbd;
case 7347396u:goto L701cc4;
case 7347399u:goto L701cc7;
case 7347406u:goto L701cce;
case 7347410u:goto L701cd2;
case 7347426u:goto L701ce2;
case 7347449u:goto L701cf9;
case 7347469u:goto L701d0d;
case 7347481u:goto L701d19;
case 7347488u:goto L701d20;
case 7347495u:goto L701d27;
case 7347499u:goto L701d2b;
case 7347504u:goto L701d30;
case 7347512u:goto L701d38;
case 7347519u:goto L701d3f;
case 7347523u:goto L701d43;
case 7347531u:goto L701d4b;
case 7347533u:goto L701d4d;
case 7347544u:goto L701d58;
case 7347549u:goto L701d5d;
case 7347564u:goto L701d6c;
case 7347575u:goto L701d77;
case 7347585u:goto L701d81;
case 7347600u:goto L701d90;
case 7347618u:goto L701da2;
case 7347632u:goto L701db0;
case 7347641u:goto L701db9;
case 7347648u:goto L701dc0;
case 7347661u:goto L701dcd;
case 7347668u:goto L701dd4;
case 7347681u:goto L701de1;
case 7347688u:goto L701de8;
case 7347695u:goto L701def;
case 7347702u:goto L701df6;
case 7347709u:goto L701dfd;
case 7347713u:goto L701e01;
case 7347720u:goto L701e08;
case 7347722u:goto L701e0a;
case 7347724u:goto L701e0c;
case 7347729u:goto L701e11;
case 7347733u:goto L701e15;
case 7347740u:goto L701e1c;
case 7347748u:goto L701e24;
case 7347760u:goto L701e30;
case 7347772u:goto L701e3c;
case 7347774u:goto L701e3e;
case 7347782u:goto L701e46;
case 7347794u:goto L701e52;
case 7347805u:goto L701e5d;
case 7347808u:goto L701e60;
case 7347813u:goto L701e65;
case 7347816u:goto L701e68;
case 7347824u:goto L701e70;
case 7347829u:goto L701e75;
case 7347838u:goto L701e7e;
case 7347857u:goto L701e91;
case 7347859u:goto L701e93;
case 7347869u:goto L701e9d;
case 7347878u:goto L701ea6;
case 7347885u:goto L701ead;
case 7347892u:goto L701eb4;
case 7347904u:goto L701ec0;
case 7347906u:goto L701ec2;
case 7347922u:goto L701ed2;
case 7347932u:goto L701edc;
case 7347936u:goto L701ee0;
case 7347954u:goto L701ef2;
case 7347966u:goto L701efe;
case 7347975u:goto L701f07;
case 7347986u:goto L701f12;
case 7347993u:goto L701f19;
case 7348011u:goto L701f2b;
case 7348016u:goto L701f30;
case 7348026u:goto L701f3a;
case 7348045u:goto L701f4d;
case 7348052u:goto L701f54;
case 7348062u:goto L701f5e;
case 7348079u:goto L701f6f;
case 7348084u:goto L701f74;
case 7348093u:goto L701f7d;
case 7348112u:goto L701f90;
case 7348114u:goto L701f92;
case 7348124u:goto L701f9c;
case 7348137u:goto L701fa9;
case 7348144u:goto L701fb0;
case 7348151u:goto L701fb7;
case 7348163u:goto L701fc3;
case 7348165u:goto L701fc5;
case 7348181u:goto L701fd5;
case 7348191u:goto L701fdf;
case 7348196u:goto L701fe4;
case 7348204u:goto L701fec;
case 7348219u:goto L701ffb;
case 7348228u:goto L702004;
case 7348248u:goto L702018;
case 7348267u:goto L70202b;
case 7348274u:goto L702032;
case 7348279u:goto L702037;
case 7348283u:goto L70203b;
case 7348299u:goto L70204b;
case 7348301u:goto L70204d;
case 7348310u:goto L702056;
case 7348316u:goto L70205c;
case 7348319u:goto L70205f;
case 7348323u:goto L702063;
case 7348331u:goto L70206b;
case 7348356u:goto L702084;
case 7348363u:goto L70208b;
case 7348372u:goto L702094;
case 7348378u:goto L70209a;
default:goto out_flags;}
L701ba0:steps+=11;
{u32 x=r4,y=(820u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7347110u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(816u+r4),r0,7347117u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7347124u);r4=p;}
r3=LD(u32,4,(828u+r4),7347125u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7347132u);r4=p;}
r6=LD(u32,4,(12u+r3),7347133u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7347136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7347139u);r4=p;}
if(!cf)goto L701c00;
L701bc6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701c00;
L701bca:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7347146u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701bd7;
L701bcf:steps+=3;
r6=LD(u32,4,(8u+r6),7347151u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L701bfc;
L701bd7:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7347166u,7347161u);r4=p;pc=t;goto out;}
L701bde:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701bea;
L701be2:steps+=3;
r6=LD(u32,4,(8u+r6),7347170u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L701bec;
L701bea:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L701bec:steps+=4;
r0=LD(u32,4,(16u+r3),7347180u);
r1=LD(u32,4,(60u+r0),7347183u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7347186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L701bfc;
L701bf7:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7347196u,7347191u);r4=p;pc=t;goto out;}
L701bfc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701c0f;
L701c00:steps+=5;
r2=LD(u32,4,(7980676u),7347200u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7347206u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7347207u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7347209u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7347215u,7347210u);r4=p;pc=t;goto out;}
L701c0f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7347217u);
r7=16u;
r3=(0u+r3);
L701c20:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701c3e;
L701c24:steps+=4;
r0=(308u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7347243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7347248u);r4=p;}
{u32 t=7579008u,p=r4-4;ST(u32,4,p,7347254u,7347249u);r4=p;pc=t;goto out;}
L701c36:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L701cc7;
L701c3e:steps+=2;
r0=LD(u32,4,(20u+r3),7347262u);
r1=LD(u32,4,(40u+r3),7347265u);
L701c44:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702018;
L701c4c:steps+=4;
r2=LD(u32,4,(0u+r0),7347276u);
r2=LD(u32,4,(4294967288u+r2),7347278u);
{u32 x=LD(u8,1,(6u+r2),7347281u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701c5c;
L701c57:steps+=2;
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7347268u;goto out_flags;}goto L701c44;}
L701c5c:steps+=8;
r0=LD(u32,4,(0u+r0),7347292u);
r1=LD(u32,4,(4294967288u+r0),7347294u);
r2=LD(u32,4,(12u+r1),7347297u);
r1=LD(u32,4,(32u+r2),7347300u);
r0=(20u+r4);
{u32 x=r1,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7347310u);r4=p;}
{u32 t=7127680u,p=r4-4;ST(u32,4,p,7347316u,7347311u);r4=p;pc=t;goto out;}
L701c74:steps+=4;
r0=LD(u32,4,(28u+r4),7347316u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),7347323u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L701c85;
L701c81:steps+=1;
r0=(24u+r4);
L701c85:steps+=5;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7347333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7347338u);r4=p;}
r1=(316u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7347346u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7347352u,7347347u);r4=p;pc=t;goto out;}
L701c98:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),7347355u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L701cae;
L701ca1:steps+=3;
r2=LD(u32,4,(24u+r4),7347361u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7347365u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7347371u,7347366u);r4=p;pc=t;goto out;}
L701cab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L701cae:steps+=4;
r0=(308u+r4);
{u32 x=92u,p=r4-4;ST(u32,4,p,x,7347381u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7347383u);r4=p;}
{u32 t=7577984u,p=r4-4;ST(u32,4,p,7347389u,7347384u);r4=p;pc=t;goto out;}
L701cbd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701cc7;
L701cc4:steps+=1;
ST(u8,1,(0u+r0),0u,7347396u);
L701cc7:steps+=2;
r0=r3;
{u32 t=7344128u,p=r4-4;ST(u32,4,p,7347406u,7347401u);r4=p;pc=t;goto out;}
L701cce:steps+=1;
ST(u32,4,(12u+r4),r0,7347406u);
L701cd2:steps+=5;
r1=LD(u32,4,(12u+r3),7347410u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r3),7347416u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(!cf)goto L701cf9;
L701ce2:steps+=7;
r2=LD(u32,4,(8u+r3),7347426u);
ST(u32,4,(0u+r2),0u,7347429u);
{u32 x=LD(u32,4,(8u+r3),7347435u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7347435u);}
r0=LD(u32,4,(12u+r3),7347438u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r3),7347444u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7347426u;goto out_flags;}goto L701ce2;}
L701cf9:steps+=6;
r1=LD(u32,4,(12u+r3),7347449u);
r0=LD(u32,4,(12u+r4),7347452u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,7347459u);
r1=r3;
{u32 t=7344304u,p=r4-4;ST(u32,4,p,7347469u,7347464u);r4=p;pc=t;goto out;}
L701d0d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7347471u);
if(zf)goto L702004;
L701d19:steps+=2;
r0=r3;
{u32 t=7344544u,p=r4-4;ST(u32,4,p,7347488u,7347483u);r4=p;pc=t;goto out;}
L701d20:steps+=3;
r6=LD(u32,4,(8u+r3),7347488u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L701d2b;
L701d27:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L701d5d;
L701d2b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7347499u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701d38;
L701d30:steps+=3;
r6=LD(u32,4,(8u+r6),7347504u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L701d5d;
L701d38:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7347519u,7347514u);r4=p;pc=t;goto out;}
L701d3f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701d4b;
L701d43:steps+=3;
r6=LD(u32,4,(8u+r6),7347523u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L701d4d;
L701d4b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L701d4d:steps+=4;
r0=LD(u32,4,(16u+r3),7347533u);
r2=LD(u32,4,(60u+r0),7347536u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7347539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L701d5d;
L701d58:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7347549u,7347544u);r4=p;pc=t;goto out;}
L701d5d:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7347549u);r4=p;}
{u32 x=8163548u,p=r4-4;ST(u32,4,p,x,7347551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7347556u);r4=p;}
r7=r6;
{u32 t=7566613u,p=r4-4;ST(u32,4,p,7347564u,7347559u);r4=p;pc=t;goto out;}
L701d6c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701e3e;
L701d77:steps+=2;
{u32 x=LD(u8,1,(1u+r6),7347575u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701e3e;
L701d81:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L701d90;
L701d90:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(308u+r4+(r0<<0)),7347600u)))<<0)&255u);
ST(u8,1,(48u+r4+(r0<<0)),((r1>>0)&255u),7347607u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7347600u;goto out_flags;}goto L701d90;}
L701da2:steps+=3;
r6=(48u+r4);
r1=(1u+r6);
r4=(0u+r4);
L701db0:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7347632u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7347632u;goto out_flags;}goto L701db0;}
L701db9:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L701dc0;
L701dc0:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7347648u);r4=p;}
{u32 x=8163552u,p=r4-4;ST(u32,4,p,x,7347650u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7347655u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,7347661u,7347656u);r4=p;pc=t;goto out;}
L701dcd:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701de8;
L701dd4:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7347668u);r4=p;}
{u32 x=8156920u,p=r4-4;ST(u32,4,p,x,7347670u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7347675u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,7347681u,7347676u);r4=p;pc=t;goto out;}
L701de1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701e11;
L701de8:steps+=3;
{u32 x=r7,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L701e0a;
L701def:steps+=2;
r1=(48u+r4);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L701df6:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r6<<0)),7347702u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701e08;
L701dfd:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701e08;
L701e01:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7347702u;goto out_flags;}goto L701df6;}
L701e08:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L701e0a:steps+=1;
if(zf)goto L701e11;
L701e0c:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7347648u;goto out_flags;}goto L701dc0;}
L701e11:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L701e24;
L701e15:steps+=2;
{u32 x=LD(u8,1,(47u+r4+(r6<<0)),7347733u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701e24;
L701e1c:steps+=2;
ST(u8,1,(48u+r4+(r6<<0)),92u,7347740u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L701e24:steps+=4;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
r2=(48u+r4+(r6<<0));
r4=(0u+r4);
L701e30:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7347760u)))<<0)&255u);
ST(u8,1,(0u+r0+(r2<<0)),((r1>>0)&255u),7347762u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7347760u;goto out_flags;}goto L701e30;}
L701e3c:steps+=1;
goto L701e52;
L701e3e:steps+=3;
r2=(48u+r4);
r0=r6;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L701e46:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7347782u)))<<0)&255u);
ST(u8,1,(0u+r0+(r2<<0)),((r1>>0)&255u),7347784u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7347782u;goto out_flags;}goto L701e46;}
L701e52:steps+=3;
{u32 x=LD(u8,1,(48u+r4),7347794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(48u+r4);
if(zf)goto L701e70;
L701e5d:steps+=1;
r1=(0u+r1);
L701e60:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7347808u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701e68;
L701e65:steps+=1;
ST(u8,1,(0u+r0),92u,7347813u);
L701e68:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7347819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7347808u;goto out_flags;}goto L701e60;}
L701e70:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7347829u,7347824u);r4=p;pc=t;goto out;}
L701e75:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=8093940u,p=r4-4;ST(u32,4,p,x,7347831u);r4=p;}
if(zf)goto L701e93;
L701e7e:steps+=7;
r0=LD(u32,4,(8547832u),7347838u);
r1=LD(u32,4,(0u+r0),7347843u);
r2=LD(u32,4,(0u+r1),7347845u);
r2=LD(u32,4,(4u+r2),7347847u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7347854u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7347857u,7347855u);r4=p;pc=t;goto out;}
L701e91:steps+=1;
goto L701ed2;
L701e93:steps+=3;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7347863u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,7347869u,7347864u);r4=p;pc=t;goto out;}
L701e9d:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701edc;
L701ea6:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7347878u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7347885u,7347880u);r4=p;pc=t;goto out;}
L701ead:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701ec0;
L701eb4:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7347894u);
ST(u32,4,(4u+r0),r1,7347896u);
ST(u32,4,(8u+r0),r1,7347899u);
goto L701ec2;
L701ec0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L701ec2:steps+=3;
ST(u32,4,(0u+r0),0u,7347906u);
ST(u32,4,(4u+r0),0u,7347912u);
ST(u32,4,(8u+r0),r6,7347919u);
L701ed2:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702032;
L701edc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r7;
L701ee0:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(48u+r4+(r0<<0)),7347936u)))<<0)&255u);
ST(u8,1,(568u+r4+(r0<<0)),((r1>>0)&255u),7347940u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7347936u;goto out_flags;}goto L701ee0;}
L701ef2:steps+=4;
r1=(48u+r4);
{u32 x=46u,p=r4-4;ST(u32,4,p,x,7347958u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7347960u);r4=p;}
{u32 t=7577984u,p=r4-4;ST(u32,4,p,7347966u,7347961u);r4=p;pc=t;goto out;}
L701efe:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701f4d;
L701f07:steps+=3;
{u32 x=8161416u,p=r4-4;ST(u32,4,p,x,7347975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7347980u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7347986u,7347981u);r4=p;pc=t;goto out;}
L701f12:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L701f2b;
L701f19:steps+=5;
r2=LD(u32,4,(8161424u),7347993u);
ST(u32,4,(0u+r6),r2,7347999u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8161428u),7348001u)))<<0)&255u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7348006u);
goto L701f6f;
L701f2b:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L701f30:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7348016u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7348016u;goto out_flags;}goto L701f30;}
L701f3a:steps+=5;
r1=LD(u32,4,(8161424u),7348026u);
ST(u32,4,(0u+r6),r1,7348032u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8161428u),7348034u)))<<0)&255u);
ST(u8,1,(4u+r6),((r2>>0)&255u),7348040u);
goto L701f6f;
L701f4d:steps+=2;
r0=(48u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L701f54:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7348052u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7348052u;goto out_flags;}goto L701f54;}
L701f5e:steps+=4;
r1=LD(u32,4,(8161424u),7348062u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8161428u),7348068u)))<<0)&255u);
ST(u32,4,(0u+r0),r1,7348074u);
ST(u8,1,(4u+r0),((r2>>0)&255u),7348076u);
L701f6f:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7348084u,7348079u);r4=p;pc=t;goto out;}
L701f74:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=8093940u,p=r4-4;ST(u32,4,p,x,7348086u);r4=p;}
if(zf)goto L701f92;
L701f7d:steps+=7;
r0=LD(u32,4,(8547832u),7348093u);
r1=LD(u32,4,(0u+r0),7348098u);
r2=LD(u32,4,(0u+r1),7348100u);
r2=LD(u32,4,(4u+r2),7348102u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7348109u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7348112u,7348110u);r4=p;pc=t;goto out;}
L701f90:steps+=1;
goto L701fd5;
L701f92:steps+=3;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7348118u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,7348124u,7348119u);r4=p;pc=t;goto out;}
L701f9c:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7347410u;goto out_flags;}goto L701cd2;}
L701fa9:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7348137u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7348144u,7348139u);r4=p;pc=t;goto out;}
L701fb0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L701fc3;
L701fb7:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7348153u);
ST(u32,4,(4u+r0),r1,7348155u);
ST(u32,4,(8u+r0),r1,7348158u);
goto L701fc5;
L701fc3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L701fc5:steps+=3;
ST(u32,4,(0u+r0),0u,7348165u);
ST(u32,4,(4u+r0),0u,7348171u);
ST(u32,4,(8u+r0),r6,7348178u);
L701fd5:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7347410u;goto out_flags;}goto L701cd2;}
L701fdf:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7348196u,7348191u);r4=p;pc=t;goto out;}
L701fe4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70208b;
L701fec:steps+=6;
r0=LD(u32,4,(8547832u),7348204u);
r1=LD(u32,4,(0u+r0),7348209u);
r2=LD(u32,4,(0u+r1),7348211u);
r0=LD(u32,4,(8u+r2),7348213u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7348216u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7348219u,7348217u);r4=p;pc=t;goto out;}
L701ffb:steps+=2;
r2=(568u+r4);
goto L702063;
L702004:steps+=5;
r0=LD(u32,4,(16u+r4),7348228u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7348238u);
if((sf^of)){if(steps>=X->end){pc=7347232u;goto out_flags;}goto L701c20;}
L702018:steps+=7;
{u32 x=LD(u32,4,r4,7348248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7348249u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7348252u);r4+=4;r3=x;}
r1=LD(u32,4,(816u+r4),7348253u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7348267u,7348262u);r4=p;pc=t;goto out;}
L70202b:steps+=2;
{u32 x=r4,y=(820u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7348273u);r4+=4;goto out;}
L702032:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7348279u,7348274u);r4=p;pc=t;goto out;}
L702037:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70204d;
L70203b:steps+=6;
r1=LD(u32,4,(8547832u),7348283u);
r1=LD(u32,4,(0u+r1),7348289u);
r2=LD(u32,4,(0u+r1),7348291u);
r0=LD(u32,4,(8u+r2),7348293u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7348296u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7348299u,7348297u);r4=p;pc=t;goto out;}
L70204b:steps+=1;
goto L70205f;
L70204d:steps+=3;
r1=LD(u32,4,(8u+r6),7348301u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7348304u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7348310u,7348305u);r4=p;pc=t;goto out;}
L702056:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7348310u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7348316u,7348311u);r4=p;pc=t;goto out;}
L70205c:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70205f:steps+=1;
r2=(48u+r4);
L702063:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7348323u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7348331u,7348326u);r4=p;pc=t;goto out;}
L70206b:steps+=8;
r1=LD(u32,4,(832u+r4),7348331u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7348341u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7348342u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7348343u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7348356u,7348351u);r4=p;pc=t;goto out;}
L702084:steps+=2;
{u32 x=r4,y=(820u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7348362u);r4+=4;goto out;}
L70208b:steps+=3;
r1=LD(u32,4,(8u+r6),7348363u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7348366u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7348372u,7348367u);r4=p;pc=t;goto out;}
L702094:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7348372u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7348378u,7348373u);r4=p;pc=t;goto out;}
L70209a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(568u+r4);
{if(steps>=X->end){pc=7348323u;goto out_flags;}goto L702063;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7020b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7348400u:goto L7020b0;
case 7348414u:goto L7020be;
case 7348418u:goto L7020c2;
case 7348430u:goto L7020ce;
case 7348439u:goto L7020d7;
case 7348447u:goto L7020df;
case 7348454u:goto L7020e6;
case 7348472u:goto L7020f8;
case 7348476u:goto L7020fc;
case 7348488u:goto L702108;
case 7348499u:goto L702113;
case 7348505u:goto L702119;
default:goto out_flags;}
L7020b0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7348400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7348401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7348402u);r4=p;}
r3=r0;
r6=r1;
r7=r2;
{u32 t=7270544u,p=r4-4;ST(u32,4,p,7348414u,7348409u);r4=p;pc=t;goto out;}
L7020be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7020ce;
L7020c2:steps+=3;
{u32 x=8163556u,p=r4-4;ST(u32,4,p,x,7348418u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7348430u,7348425u);r4=p;pc=t;goto out;}
L7020ce:steps+=3;
r0=r3;
r2=r6;
{u32 t=7270624u,p=r4-4;ST(u32,4,p,7348439u,7348434u);r4=p;pc=t;goto out;}
L7020d7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7348439u);r4=p;}
r0=r6;
{u32 t=7381104u,p=r4-4;ST(u32,4,p,7348447u,7348442u);r4=p;pc=t;goto out;}
L7020df:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702119;
L7020e6:steps+=6;
r3=LD(u32,4,(8u+r6),7348454u);
{u32 x=r3,y=(LD(u32,4,(12u+r6),7348457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
{u32 t=7270544u,p=r4-4;ST(u32,4,p,7348472u,7348467u);r4=p;pc=t;goto out;}
L7020f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702108;
L7020fc:steps+=3;
{u32 x=8163588u,p=r4-4;ST(u32,4,p,x,7348476u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7348488u,7348483u);r4=p;pc=t;goto out;}
L702108:steps+=4;
r2=r7;
r0=r3;
r7=r6;
{u32 t=7270624u,p=r4-4;ST(u32,4,p,7348499u,7348494u);r4=p;pc=t;goto out;}
L702113:steps+=5;
{u32 x=LD(u32,4,r4,7348499u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7348500u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7348503u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7348504u);r4+=4;goto out;}
L702119:steps+=15;
{u32 x=LD(u32,4,(8u+r6),7348505u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7348505u);}
r6=LD(u32,4,(8u+r6),7348509u);
r0=LD(u32,4,(8u+r7),7348512u);
r1=LD(u32,4,(0u+r6),7348515u);
ST(u32,4,(0u+r0),r1,7348517u);
r2=LD(u32,4,(8u+r6),7348519u);
ST(u32,4,(8u+r0),r2,7348522u);
r1=LD(u32,4,(12u+r6),7348525u);
ST(u32,4,(12u+r0),r1,7348528u);
{u32 x=LD(u32,4,(8u+r7),7348531u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7348531u);}
{u32 x=LD(u32,4,r4,7348535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7348536u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7348540u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7348541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7348544u:goto L702140;
case 7348559u:goto L70214f;
case 7348563u:goto L702153;
case 7348568u:goto L702158;
case 7348575u:goto L70215f;
case 7348589u:goto L70216d;
case 7348605u:goto L70217d;
case 7348620u:goto L70218c;
case 7348641u:goto L7021a1;
case 7348665u:goto L7021b9;
case 7348692u:goto L7021d4;
case 7348713u:goto L7021e9;
default:goto out_flags;}
L702140:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7348544u);r4=p;}
r6=LD(u32,4,(8u+r4),7348545u);
r2=LD(u32,4,(12u+r6),7348549u);
r0=LD(u32,4,(8u+r6),7348552u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70215f;
L70214f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70215f;
L702153:steps+=2;
{u32 x=LD(u32,4,(0u+r2),7348563u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70215f;
L702158:steps+=3;
r1=LD(u32,4,(8u+r2),7348568u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70216d;
L70215f:steps+=4;
{u32 x=8163616u,p=r4-4;ST(u32,4,p,x,7348575u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7348580u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7348589u,7348584u);r4=p;pc=t;goto out;}
L70216d:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7348594u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r6;
{u32 t=7348400u,p=r4-4;ST(u32,4,p,7348605u,7348600u);r4=p;pc=t;goto out;}
L70217d:steps+=5;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r6),7348609u);
ST(u32,4,(0u+r0),1u,7348612u);
if(!(sf^of))goto L7021d4;
L70218c:steps+=6;
ST(u32,4,(8u+r0),0u,7348620u);
{u32 x=LD(u32,4,(8u+r6),7348627u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7348627u);}
r0=LD(u32,4,(8u+r6),7348631u);
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7021b9;
L7021a1:steps+=9;
r2=LD(u32,4,(4294967280u+r0),7348641u);
ST(u32,4,(0u+r0),r2,7348644u);
r2=LD(u32,4,(4294967288u+r0),7348646u);
ST(u32,4,(8u+r0),r2,7348649u);
r2=LD(u32,4,(4294967292u+r0),7348652u);
ST(u32,4,(12u+r0),r2,7348655u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7348641u;goto out_flags;}goto L7021a1;}
L7021b9:steps+=11;
r6=LD(u32,4,(8u+r6),7348665u);
r0=LD(u32,4,(0u+r6),7348668u);
ST(u32,4,(0u+r1),r0,7348670u);
r2=LD(u32,4,(8u+r6),7348672u);
ST(u32,4,(8u+r1),r2,7348675u);
r0=LD(u32,4,(12u+r6),7348678u);
{u32 x=LD(u32,4,r4,7348681u);r4+=4;r7=x;}
ST(u32,4,(12u+r1),r0,7348682u);
r0=2u;
{u32 x=LD(u32,4,r4,7348690u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7348691u);r4+=4;goto out;}
L7021d4:steps+=5;
ST(u32,4,(8u+r0),1u,7348692u);
{u32 x=LD(u32,4,(8u+r6),7348699u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7348699u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7270912u,p=r4-4;ST(u32,4,p,7348713u,7348708u);r4=p;pc=t;goto out;}
L7021e9:steps+=4;
r0=(1u+r7);
{u32 x=LD(u32,4,r4,7348716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7348717u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7348718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7021f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7348720u:goto L7021f0;
case 7348737u:goto L702201;
case 7348742u:goto L702206;
case 7348747u:goto L70220b;
case 7348752u:goto L702210;
case 7348754u:goto L702212;
case 7348769u:goto L702221;
case 7348777u:goto L702229;
case 7348785u:goto L702231;
case 7348792u:goto L702238;
case 7348797u:goto L70223d;
case 7348802u:goto L702242;
case 7348814u:goto L70224e;
case 7348824u:goto L702258;
case 7348848u:goto L702270;
case 7348878u:goto L70228e;
case 7348883u:goto L702293;
case 7348904u:goto L7022a8;
case 7348911u:goto L7022af;
case 7348918u:goto L7022b6;
default:goto out_flags;}
L7021f0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7348720u);r4=p;}
r3=LD(u32,4,(8u+r4),7348721u);
r2=LD(u32,4,(12u+r3),7348725u);
r0=LD(u32,4,(4294967288u+r2),7348728u);
{u32 x=LD(u8,1,(7u+r0),7348731u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L702210;
L702201:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L702210;
L702206:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7348742u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702210;
L70220b:steps+=2;
r1=LD(u32,4,(8u+r0),7348747u);
goto L702212;
L702210:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L702212:steps+=5;
r0=LD(u32,4,(8u+r3),7348754u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r3;
{u32 t=7348400u,p=r4-4;ST(u32,4,p,7348769u,7348764u);r4=p;pc=t;goto out;}
L702221:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7022b6;
L702229:steps+=3;
r0=LD(u32,4,(8u+r3),7348777u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7022af;
L702231:steps+=3;
r0=LD(u32,4,(0u+r0),7348785u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702242;
L702238:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702242;
L70223d:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7022af;
L702242:steps+=3;
r1=1u;
r2=r3;
{u32 t=7284304u,p=r4-4;ST(u32,4,p,7348814u,7348809u);r4=p;pc=t;goto out;}
L70224e:steps+=4;
r0=LD(u32,4,(8u+r3),7348814u);
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L702270;
L702258:steps+=9;
r2=LD(u32,4,(4294967280u+r0),7348824u);
ST(u32,4,(0u+r0),r2,7348827u);
r2=LD(u32,4,(4294967288u+r0),7348829u);
ST(u32,4,(8u+r0),r2,7348832u);
r2=LD(u32,4,(4294967292u+r0),7348835u);
ST(u32,4,(12u+r0),r2,7348838u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7348824u;goto out_flags;}goto L702258;}
L702270:steps+=11;
r0=LD(u32,4,(8u+r3),7348848u);
r2=LD(u32,4,(0u+r0),7348851u);
ST(u32,4,(0u+r1),r2,7348853u);
r2=LD(u32,4,(8u+r0),7348855u);
ST(u32,4,(8u+r1),r2,7348858u);
r0=LD(u32,4,(12u+r0),7348861u);
ST(u32,4,(12u+r1),r0,7348864u);
r0=LD(u32,4,(16u+r3),7348867u);
r1=LD(u32,4,(60u+r0),7348870u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7348873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L702293;
L70228e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7348883u,7348878u);r4=p;pc=t;goto out;}
L702293:steps+=8;
r2=LD(u32,4,(8u+r3),7348883u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),7348886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7348895u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7348896u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7348898u);r4=p;}
{u32 t=7437600u,p=r4-4;ST(u32,4,p,7348904u,7348899u);r4=p;pc=t;goto out;}
L7022a8:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7348907u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7348907u);}
L7022af:steps+=2;
r0=r3;
{pc=7283504u;goto out_flags;}
L7022b6:steps+=2;
{u32 x=LD(u32,4,r4,7348918u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7348919u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7022c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7348928u:goto L7022c0;
case 7348946u:goto L7022d2;
case 7348953u:goto L7022d9;
case 7348958u:goto L7022de;
case 7348988u:goto L7022fc;
case 7348992u:goto L702300;
case 7348999u:goto L702307;
case 7349003u:goto L70230b;
case 7349007u:goto L70230f;
case 7349011u:goto L702313;
case 7349020u:goto L70231c;
case 7349073u:goto L702351;
case 7349087u:goto L70235f;
default:goto out_flags;}
L7022c0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7348928u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7348929u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7348930u);r4=p;}
r7=LD(u32,4,(16u+r4),7348931u);
r0=LD(u32,4,(16u+r7),7348935u);
r1=LD(u32,4,(60u+r0),7348938u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7348941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7022d9;
L7022d2:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7348953u,7348948u);r4=p;pc=t;goto out;}
L7022d9:steps+=1;
{u32 t=7377968u,p=r4-4;ST(u32,4,p,7348958u,7348953u);r4=p;pc=t;goto out;}
L7022de:steps+=9;
r1=LD(u32,4,(8u+r7),7348958u);
ST(u32,4,(0u+r1),9u,7348961u);
ST(u32,4,(8u+r1),r0,7348967u);
r1=LD(u32,4,(12u+r7),7348970u);
r3=16u;
{u32 x=LD(u32,4,(8u+r7),7348978u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7348978u);}
r2=LD(u32,4,(8u+r7),7348981u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702351;
L7022fc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702351;
L702300:steps+=3;
r6=LD(u32,4,(0u+r1),7348992u);
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702351;
L702307:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70231c;
L70230b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70231c;
L70230f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70231c;
L702313:steps+=3;
r6=LD(u32,4,(8u+r1),7349011u);
{u32 x=LD(u8,1,(6u+r6),7349014u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702351;
L70231c:steps+=21;
r6=LD(u32,4,(0u+r1),7349020u);
ST(u32,4,(0u+r2),r6,7349022u);
r6=LD(u32,4,(8u+r1),7349024u);
ST(u32,4,(8u+r2),r6,7349027u);
r1=LD(u32,4,(12u+r1),7349030u);
ST(u32,4,(12u+r2),r1,7349033u);
r1=LD(u32,4,(8u+r7),7349036u);
ST(u32,4,(8u+r7),r1,7349039u);
r6=LD(u32,4,(0u+r1),7349042u);
r2=LD(u32,4,(8u+r0),7349044u);
ST(u32,4,(0u+r2),r6,7349047u);
r6=LD(u32,4,(8u+r1),7349049u);
ST(u32,4,(8u+r2),r6,7349052u);
r1=LD(u32,4,(12u+r1),7349055u);
{u32 x=LD(u32,4,r4,7349058u);r4+=4;r7=x;}
ST(u32,4,(12u+r2),r1,7349059u);
{u32 x=LD(u32,4,(8u+r0),7349062u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7349062u);}
{u32 x=LD(u32,4,r4,7349065u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7349071u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7349072u);r4+=4;goto out;}
L702351:steps+=4;
{u32 x=8163636u,p=r4-4;ST(u32,4,p,x,7349073u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7349078u);r4=p;}
r1=r7;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7349087u,7349082u);r4=p;pc=t;goto out;}
L70235f:steps+=1;
X->fpc=7349087u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7349088u:goto L702360;
case 7349099u:goto L70236b;
case 7349114u:goto L70237a;
default:goto out_flags;}
L702360:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7349088u);r4=p;}
r6=LD(u32,4,(8u+r4),7349089u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7349093u);r4=p;}
{u32 t=7348928u,p=r4-4;ST(u32,4,p,7349099u,7349094u);r4=p;pc=t;goto out;}
L70236b:steps+=3;
{u32 x=7348720u,p=r4-4;ST(u32,4,p,x,7349099u);r4=p;}
r0=1u;
{u32 t=7272992u,p=r4-4;ST(u32,4,p,7349114u,7349109u);r4=p;pc=t;goto out;}
L70237a:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,7349122u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7349123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7349136u:goto L702390;
case 7349156u:goto L7023a4;
default:goto out_flags;}
L702390:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7349136u);r4=p;}
r6=LD(u32,4,(8u+r4),7349137u);
r0=LD(u32,4,(8u+r6),7349141u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),7349144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7349150u);r4=p;}
{u32 t=7381248u,p=r4-4;ST(u32,4,p,7349156u,7349151u);r4=p;pc=t;goto out;}
L7023a4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7349159u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7349160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7023b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7349168u:goto L7023b0;
case 7349202u:goto L7023d2;
case 7349206u:goto L7023d6;
case 7349211u:goto L7023db;
case 7349218u:goto L7023e2;
case 7349232u:goto L7023f0;
case 7349236u:goto L7023f4;
case 7349247u:goto L7023ff;
case 7349252u:goto L702404;
case 7349277u:goto L70241d;
case 7349289u:goto L702429;
case 7349302u:goto L702436;
case 7349306u:goto L70243a;
case 7349320u:goto L702448;
case 7349329u:goto L702451;
case 7349336u:goto L702458;
case 7349343u:goto L70245f;
case 7349346u:goto L702462;
case 7349365u:goto L702475;
default:goto out_flags;}
L7023b0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7349168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7349177u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,7349184u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349188u);r4=p;}
r3=LD(u32,4,(8u+r5),7349189u);
r0=LD(u32,4,(12u+r3),7349192u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7349195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7349198u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7349199u);r4=p;}
if(!cf)goto L7023e2;
L7023d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7023e2;
L7023d6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7349206u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7023e2;
L7023db:steps+=3;
r6=LD(u32,4,(8u+r0),7349211u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7023f0;
L7023e2:steps+=4;
{u32 x=8163616u,p=r4-4;ST(u32,4,p,x,7349218u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7349223u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7349232u,7349227u);r4=p;pc=t;goto out;}
L7023f0:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702429;
L7023f4:steps+=4;
r0=LD(u32,4,(16u+r3),7349236u);
r1=LD(u32,4,(60u+r0),7349239u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7349242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L702404;
L7023ff:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7349252u,7349247u);r4=p;pc=t;goto out;}
L702404:steps+=6;
r6=LD(u32,4,(8u+r3),7349252u);
{u32 x=8163660u,p=r4-4;ST(u32,4,p,x,7349255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349260u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,7349266u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7349277u,7349272u);r4=p;pc=t;goto out;}
L70241d:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7349280u);
{u32 x=LD(u32,4,(8u+r3),7349283u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349283u);}
goto L702462;
L702429:steps+=4;
r7=(16u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7349302u,7349297u);r4=p;pc=t;goto out;}
L702436:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702451;
L70243a:steps+=4;
r2=LD(u32,4,(8u+r6),7349306u);
{u32 x=r2,y=(LD(u32,4,(12u+r6),7349309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702451;
L702448:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7349320u);r4=p;}
{u32 x=8163668u,p=r4-4;ST(u32,4,p,x,7349322u);r4=p;}
goto L702458;
L702451:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7349329u);r4=p;}
{u32 x=8163676u,p=r4-4;ST(u32,4,p,x,7349331u);r4=p;}
L702458:steps+=2;
r0=r3;
{u32 t=7272736u,p=r4-4;ST(u32,4,p,7349343u,7349338u);r4=p;pc=t;goto out;}
L70245f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L702462:steps+=7;
r1=LD(u32,4,(116u+r4),7349346u);
{u32 x=LD(u32,4,r4,7349350u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7349351u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7349352u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7349365u,7349360u);r4=p;pc=t;goto out;}
L702475:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7349367u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7349368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7349376u:goto L702480;
case 7349392u:goto L702490;
case 7349397u:goto L702495;
case 7349423u:goto L7024af;
case 7349473u:goto L7024e1;
case 7349487u:goto L7024ef;
case 7349492u:goto L7024f4;
case 7349517u:goto L70250d;
case 7349537u:goto L702521;
case 7349542u:goto L702526;
case 7349567u:goto L70253f;
case 7349568u:goto L702540;
case 7349576u:goto L702548;
case 7349584u:goto L702550;
case 7349591u:goto L702557;
case 7349620u:goto L702574;
case 7349629u:goto L70257d;
case 7349638u:goto L702586;
case 7349654u:goto L702596;
case 7349669u:goto L7025a5;
case 7349674u:goto L7025aa;
case 7349699u:goto L7025c3;
case 7349719u:goto L7025d7;
case 7349724u:goto L7025dc;
case 7349743u:goto L7025ef;
case 7349787u:goto L70261b;
case 7349798u:goto L702626;
case 7349803u:goto L70262b;
case 7349828u:goto L702644;
case 7349848u:goto L702658;
case 7349853u:goto L70265d;
case 7349878u:goto L702676;
case 7349902u:goto L70268e;
case 7349931u:goto L7026ab;
case 7349940u:goto L7026b4;
case 7349949u:goto L7026bd;
case 7349965u:goto L7026cd;
case 7349990u:goto L7026e6;
case 7350011u:goto L7026fb;
case 7350040u:goto L702718;
case 7350049u:goto L702721;
case 7350058u:goto L70272a;
case 7350074u:goto L70273a;
case 7350095u:goto L70274f;
case 7350125u:goto L70276d;
case 7350134u:goto L702776;
case 7350143u:goto L70277f;
case 7350159u:goto L70278f;
default:goto out_flags;}
L702480:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349376u);r4=p;}
r3=r0;
r0=LD(u32,4,(16u+r3),7349379u);
r1=LD(u32,4,(60u+r0),7349382u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7349385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7349388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7349389u);r4=p;}
if(cf)goto L702495;
L702490:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7349397u,7349392u);r4=p;pc=t;goto out;}
L702495:steps+=7;
r6=LD(u32,4,(8u+r3),7349397u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7349400u);r4=p;}
{u32 x=8156860u,p=r4-4;ST(u32,4,p,x,7349401u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349406u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,7349412u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7349423u,7349418u);r4=p;pc=t;goto out;}
L7024af:steps+=16;
ST(u32,4,(8u+r6),r0,7349423u);
r5=16u;
{u32 x=LD(u32,4,(8u+r3),7349431u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349431u);}
r0=LD(u32,4,(8u+r3),7349434u);
r2=LD(u32,4,(64u+r3),7349437u);
ST(u32,4,(0u+r0),r2,7349440u);
r1=LD(u32,4,(72u+r3),7349442u);
ST(u32,4,(8u+r0),r1,7349445u);
r2=LD(u32,4,(76u+r3),7349448u);
ST(u32,4,(12u+r0),r2,7349451u);
{u32 x=LD(u32,4,(8u+r3),7349454u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349454u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7349457u);r4=p;}
{u32 x=7981864u,p=r4-4;ST(u32,4,p,x,7349459u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7349473u,7349468u);r4=p;pc=t;goto out;}
L7024e1:steps+=5;
r0=LD(u32,4,(16u+r3),7349473u);
r1=LD(u32,4,(60u+r0),7349476u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7349482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7024f4;
L7024ef:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7349492u,7349487u);r4=p;pc=t;goto out;}
L7024f4:steps+=6;
r6=LD(u32,4,(8u+r3),7349492u);
{u32 x=8156840u,p=r4-4;ST(u32,4,p,x,7349495u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349500u);r4=p;}
r0=8u;
ST(u32,4,(0u+r6),5u,7349506u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7349517u,7349512u);r4=p;pc=t;goto out;}
L70250d:steps+=7;
ST(u32,4,(8u+r6),r0,7349517u);
r0=LD(u32,4,(16u+r3),7349520u);
{u32 x=LD(u32,4,(8u+r3),7349523u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349523u);}
r2=LD(u32,4,(60u+r0),7349526u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),7349532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L702526;
L702521:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7349542u,7349537u);r4=p;pc=t;goto out;}
L702526:steps+=6;
r6=LD(u32,4,(8u+r3),7349542u);
{u32 x=8160868u,p=r4-4;ST(u32,4,p,x,7349545u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349550u);r4=p;}
r0=9u;
ST(u32,4,(0u+r6),5u,7349556u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7349567u,7349562u);r4=p;pc=t;goto out;}
L70253f:steps+=3;
ST(u32,4,(8u+r6),r0,7349567u);
{u32 x=LD(u32,4,(8u+r3),7349570u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349570u);}
r6=LD(u32,4,(8u+r3),7349573u);
goto L702548;
L702540:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r1),7349569u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7349569u);}
{i64 p=(i64)(i32)(LD(u32,4,(0u+r0),7349571u))*(i64)(i32)(4294967179u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
if(!cf)goto L702550;
L702548:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7349576u);r4=p;}
r0=(4294967264u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7349581u);r4=p;}
r0=LD(u32,4,(4294967256u+r6),7349582u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349585u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7349591u,7349586u);r4=p;pc=t;goto out;}
L702550:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=7349584u;if(X->exec(X->cpu,36,66876935765992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7349584u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7349587u;if(X->exec(X->cpu,5,77309411328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7349587u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(143257678u+r3),7349590u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(143257678u+r3),z,7349590u);}
r2=LD(u32,4,(4294967288u+r6),7349596u);
ST(u32,4,(8u+r0),r2,7349599u);
r1=LD(u32,4,(4294967292u+r6),7349602u);
ST(u32,4,(12u+r0),r1,7349605u);
r0=LD(u32,4,(8u+r3),7349608u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7349614u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L702596;
goto L702574;
L702557:steps+=10;
r1=LD(u32,4,(4294967280u+r6),7349591u);
ST(u32,4,(0u+r0),r1,7349594u);
r2=LD(u32,4,(4294967288u+r6),7349596u);
ST(u32,4,(8u+r0),r2,7349599u);
r1=LD(u32,4,(4294967292u+r6),7349602u);
ST(u32,4,(12u+r0),r1,7349605u);
r0=LD(u32,4,(8u+r3),7349608u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7349614u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L702596;
L702574:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7349620u);
{u32 x=LD(u8,1,(5u+r2),7349623u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702596;
L70257d:steps+=3;
r6=LD(u32,4,(4294967256u+r6),7349629u);
{u32 x=LD(u8,1,(5u+r6),7349632u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702596;
L702586:steps+=5;
r0=LD(u32,4,(16u+r3),7349638u);
{u32 x=LD(u8,1,(5u+r6),7349641u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7349641u);}
r1=LD(u32,4,(36u+r0),7349645u);
ST(u32,4,(28u+r6),r1,7349648u);
ST(u32,4,(36u+r0),r6,7349651u);
L702596:steps+=5;
r0=LD(u32,4,(16u+r3),7349654u);
{u32 x=LD(u32,4,(8u+r3),7349657u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349657u);}
r2=LD(u32,4,(60u+r0),7349661u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7349664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7025aa;
L7025a5:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7349674u,7349669u);r4=p;pc=t;goto out;}
L7025aa:steps+=6;
r6=LD(u32,4,(8u+r3),7349674u);
{u32 x=8156788u,p=r4-4;ST(u32,4,p,x,7349677u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349682u);r4=p;}
r0=8u;
ST(u32,4,(0u+r6),5u,7349688u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7349699u,7349694u);r4=p;pc=t;goto out;}
L7025c3:steps+=7;
ST(u32,4,(8u+r6),r0,7349699u);
r0=LD(u32,4,(16u+r3),7349702u);
{u32 x=LD(u32,4,(8u+r3),7349705u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349705u);}
r1=LD(u32,4,(60u+r0),7349708u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7349714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7025dc;
L7025d7:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7349724u,7349719u);r4=p;pc=t;goto out;}
L7025dc:steps+=6;
r6=LD(u32,4,(8u+r3),7349724u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7349727u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349729u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,7349732u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7349743u,7349738u);r4=p;pc=t;goto out;}
L7025ef:steps+=14;
ST(u32,4,(8u+r6),r0,7349743u);
{u32 x=LD(u32,4,(8u+r3),7349746u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349746u);}
r0=LD(u32,4,(8u+r3),7349749u);
r2=LD(u32,4,(4294967280u+r0),7349752u);
ST(u32,4,(0u+r0),r2,7349755u);
r1=LD(u32,4,(4294967288u+r0),7349757u);
ST(u32,4,(8u+r0),r1,7349760u);
r2=LD(u32,4,(4294967292u+r0),7349763u);
ST(u32,4,(12u+r0),r2,7349766u);
{u32 x=LD(u32,4,(8u+r3),7349769u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349769u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294967294u;
r6=r3;
{u32 t=7274352u,p=r4-4;ST(u32,4,p,7349787u,7349782u);r4=p;pc=t;goto out;}
L70261b:steps+=4;
r0=LD(u32,4,(16u+r3),7349787u);
r1=LD(u32,4,(60u+r0),7349790u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7349793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70262b;
L702626:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7349803u,7349798u);r4=p;pc=t;goto out;}
L70262b:steps+=6;
r6=LD(u32,4,(8u+r3),7349803u);
{u32 x=8161380u,p=r4-4;ST(u32,4,p,x,7349806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349811u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,7349817u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7349828u,7349823u);r4=p;pc=t;goto out;}
L702644:steps+=7;
ST(u32,4,(8u+r6),r0,7349828u);
r0=LD(u32,4,(16u+r3),7349831u);
{u32 x=LD(u32,4,(8u+r3),7349834u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349834u);}
r2=LD(u32,4,(60u+r0),7349837u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),7349843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70265d;
L702658:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7349853u,7349848u);r4=p;pc=t;goto out;}
L70265d:steps+=6;
r6=LD(u32,4,(8u+r3),7349853u);
{u32 x=8163688u,p=r4-4;ST(u32,4,p,x,7349856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349861u);r4=p;}
r0=1u;
ST(u32,4,(0u+r6),5u,7349867u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7349878u,7349873u);r4=p;pc=t;goto out;}
L702676:steps+=9;
ST(u32,4,(8u+r6),r0,7349878u);
{u32 x=LD(u32,4,(8u+r3),7349881u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349881u);}
r6=LD(u32,4,(8u+r3),7349884u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7349887u);r4=p;}
r0=(4294967264u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7349892u);r4=p;}
r0=LD(u32,4,(4294967256u+r6),7349893u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7349896u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7349902u,7349897u);r4=p;pc=t;goto out;}
L70268e:steps+=10;
r1=LD(u32,4,(4294967280u+r6),7349902u);
ST(u32,4,(0u+r0),r1,7349905u);
r2=LD(u32,4,(4294967288u+r6),7349907u);
ST(u32,4,(8u+r0),r2,7349910u);
r1=LD(u32,4,(4294967292u+r6),7349913u);
ST(u32,4,(12u+r0),r1,7349916u);
r0=LD(u32,4,(8u+r3),7349919u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7349925u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7026cd;
L7026ab:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7349931u);
{u32 x=LD(u8,1,(5u+r2),7349934u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7026cd;
L7026b4:steps+=3;
r6=LD(u32,4,(4294967256u+r6),7349940u);
{u32 x=LD(u8,1,(5u+r6),7349943u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7026cd;
L7026bd:steps+=5;
r0=LD(u32,4,(16u+r3),7349949u);
{u32 x=LD(u8,1,(5u+r6),7349952u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7349952u);}
r1=LD(u32,4,(36u+r0),7349956u);
ST(u32,4,(28u+r6),r1,7349959u);
ST(u32,4,(36u+r0),r6,7349962u);
L7026cd:steps+=6;
r7=4294967264u;
{u32 x=LD(u32,4,(8u+r3),7349970u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7349970u);}
{u32 x=7343648u,p=r4-4;ST(u32,4,p,x,7349973u);r4=p;}
r0=1u;
r6=r3;
{u32 t=7272992u,p=r4-4;ST(u32,4,p,7349990u,7349985u);r4=p;pc=t;goto out;}
L7026e6:steps+=8;
r6=LD(u32,4,(8u+r3),7349990u);
r0=LD(u32,4,(4294967256u+r6),7349993u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7349996u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7350001u);r4=p;}
r5=(4294967256u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7350005u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7350011u,7350006u);r4=p;pc=t;goto out;}
L7026fb:steps+=10;
r1=LD(u32,4,(4294967280u+r6),7350011u);
ST(u32,4,(0u+r0),r1,7350014u);
r2=LD(u32,4,(4294967288u+r6),7350016u);
ST(u32,4,(8u+r0),r2,7350019u);
r1=LD(u32,4,(4294967292u+r6),7350022u);
ST(u32,4,(12u+r0),r1,7350025u);
r0=LD(u32,4,(8u+r3),7350028u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7350034u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70273a;
L702718:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7350040u);
{u32 x=LD(u8,1,(5u+r2),7350043u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70273a;
L702721:steps+=3;
r0=LD(u32,4,(0u+r5),7350049u);
{u32 x=LD(u8,1,(5u+r0),7350052u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70273a;
L70272a:steps+=5;
r1=LD(u32,4,(16u+r3),7350058u);
{u32 x=LD(u8,1,(5u+r0),7350061u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7350061u);}
r2=LD(u32,4,(36u+r1),7350065u);
ST(u32,4,(28u+r0),r2,7350068u);
ST(u32,4,(36u+r1),r0,7350071u);
L70273a:steps+=8;
{u32 x=LD(u32,4,(8u+r3),7350074u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7350074u);}
r6=LD(u32,4,(8u+r3),7350077u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7350080u);r4=p;}
r0=(4294967264u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7350085u);r4=p;}
r0=LD(u32,4,(4294967288u+r6),7350086u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7350089u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7350095u,7350090u);r4=p;pc=t;goto out;}
L70274f:steps+=11;
r1=LD(u32,4,(4294967280u+r6),7350095u);
ST(u32,4,(0u+r0),r1,7350098u);
r2=LD(u32,4,(4294967288u+r6),7350100u);
ST(u32,4,(8u+r0),r2,7350103u);
r1=LD(u32,4,(4294967292u+r6),7350106u);
ST(u32,4,(12u+r0),r1,7350109u);
r0=LD(u32,4,(8u+r3),7350112u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7350118u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7350122u);r4+=4;r5=x;}
if((sf^of))goto L70278f;
L70276d:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7350125u);
{u32 x=LD(u8,1,(5u+r2),7350128u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70278f;
L702776:steps+=3;
r6=LD(u32,4,(4294967288u+r6),7350134u);
{u32 x=LD(u8,1,(5u+r6),7350137u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70278f;
L70277f:steps+=5;
r0=LD(u32,4,(16u+r3),7350143u);
{u32 x=LD(u8,1,(5u+r6),7350146u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7350146u);}
r1=LD(u32,4,(36u+r0),7350150u);
ST(u32,4,(28u+r6),r1,7350153u);
ST(u32,4,(36u+r0),r6,7350156u);
L70278f:steps+=5;
{u32 x=LD(u32,4,(8u+r3),7350159u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7350159u);}
{u32 x=LD(u32,4,r4,7350162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7350163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7350164u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7350165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7027a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7350176u:goto L7027a0;
case 7350199u:goto L7027b7;
case 7350203u:goto L7027bb;
case 7350208u:goto L7027c0;
case 7350217u:goto L7027c9;
case 7350221u:goto L7027cd;
case 7350228u:goto L7027d4;
case 7350236u:goto L7027dc;
case 7350240u:goto L7027e0;
case 7350245u:goto L7027e5;
case 7350254u:goto L7027ee;
case 7350258u:goto L7027f2;
case 7350272u:goto L702800;
case 7350276u:goto L702804;
default:goto out_flags;}
L7027a0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7350176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7350185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7350186u);r4=p;}
r6=LD(u32,4,(8u+r5),7350187u);
r0=LD(u32,4,(12u+r6),7350190u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7350193u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7350196u);r4=p;}
if(!cf)goto L702800;
L7027b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702800;
L7027bb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7350203u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7027cd;
L7027c0:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7350217u,7350212u);r4=p;pc=t;goto out;}
L7027c9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702800;
L7027cd:steps+=3;
r3=LD(u32,4,(8u+r0),7350221u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702804;
L7027d4:steps+=3;
r0=LD(u32,4,(12u+r6),7350228u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7350231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7027f2;
L7027dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7027f2;
L7027e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7350240u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702804;
L7027e5:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7350254u,7350249u);r4=p;pc=t;goto out;}
L7027ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702804;
L7027f2:steps+=5;
r0=LD(u32,4,(7980672u),7350258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7350263u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7350264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7350266u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7350272u,7350267u);r4=p;pc=t;goto out;}
L702800:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7350228u;goto out_flags;}goto L7027d4;}
L702804:steps+=12;
r0=LD(u32,4,(8u+r6),7350276u);
r3=~(r3);
ST(u32,4,(8u+r0),r3,7350281u);
ST(u32,4,(0u+r0),4u,7350284u);
{u32 x=LD(u32,4,(8u+r6),7350290u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7350290u);}
{u32 x=LD(u32,4,r4,7350294u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7350295u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7350301u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7350304u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7350305u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7350320u:goto L702830;
case 7350356u:goto L702854;
case 7350360u:goto L702858;
case 7350365u:goto L70285d;
case 7350374u:goto L702866;
case 7350378u:goto L70286a;
case 7350385u:goto L702871;
case 7350393u:goto L702879;
case 7350397u:goto L70287d;
case 7350402u:goto L702882;
case 7350411u:goto L70288b;
case 7350415u:goto L70288f;
case 7350429u:goto L70289d;
case 7350433u:goto L7028a1;
case 7350446u:goto L7028ae;
case 7350448u:goto L7028b0;
case 7350453u:goto L7028b5;
case 7350464u:goto L7028c0;
default:goto out_flags;}
L702830:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7350320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7350329u);r4=p;}
r3=LD(u32,4,(8u+r5),7350330u);
r2=LD(u32,4,(8u+r3),7350333u);
r0=LD(u32,4,(12u+r3),7350336u);
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7350348u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7350349u);r4=p;}
ST(u32,4,(12u+r4),r1,7350350u);
if(!cf)goto L70289d;
L702854:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70289d;
L702858:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7350360u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70286a;
L70285d:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7350374u,7350369u);r4=p;pc=t;goto out;}
L702866:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70289d;
L70286a:steps+=3;
r6=LD(u32,4,(8u+r0),7350378u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7028a1;
L702871:steps+=3;
r0=LD(u32,4,(12u+r3),7350385u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7350388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70288f;
L702879:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70288f;
L70287d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7350397u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7028a1;
L702882:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7350411u,7350406u);r4=p;pc=t;goto out;}
L70288b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7028a1;
L70288f:steps+=5;
r0=LD(u32,4,(7980672u),7350415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7350420u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7350421u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7350423u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7350429u,7350424u);r4=p;pc=t;goto out;}
L70289d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7350385u;goto out_flags;}goto L702871;}
L7028a1:steps+=4;
r7=r6;
r6=2u;
{u32 x=LD(u32,4,(12u+r4),7350440u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7028c0;
L7028ae:steps+=1;
r7=r7;
L7028b0:steps+=1;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7350453u,7350448u);r4=p;pc=t;goto out;}
L7028b5:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r4),7350458u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7350448u;goto out_flags;}goto L7028b0;}
L7028c0:steps+=11;
r0=LD(u32,4,(8u+r3),7350464u);
ST(u32,4,(8u+r0),r7,7350467u);
{u32 x=LD(u32,4,r4,7350470u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),4u,7350471u);
{u32 x=LD(u32,4,(8u+r3),7350477u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7350477u);}
{u32 x=LD(u32,4,r4,7350481u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7350487u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7350490u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7350491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7028e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7350496u:goto L7028e0;
case 7350532u:goto L702904;
case 7350536u:goto L702908;
case 7350541u:goto L70290d;
case 7350550u:goto L702916;
case 7350554u:goto L70291a;
case 7350561u:goto L702921;
case 7350569u:goto L702929;
case 7350573u:goto L70292d;
case 7350578u:goto L702932;
case 7350587u:goto L70293b;
case 7350591u:goto L70293f;
case 7350605u:goto L70294d;
case 7350609u:goto L702951;
case 7350622u:goto L70295e;
case 7350624u:goto L702960;
case 7350629u:goto L702965;
case 7350640u:goto L702970;
default:goto out_flags;}
L7028e0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7350496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7350505u);r4=p;}
r3=LD(u32,4,(8u+r5),7350506u);
r2=LD(u32,4,(8u+r3),7350509u);
r0=LD(u32,4,(12u+r3),7350512u);
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7350524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7350525u);r4=p;}
ST(u32,4,(12u+r4),r1,7350526u);
if(!cf)goto L70294d;
L702904:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70294d;
L702908:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7350536u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70291a;
L70290d:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7350550u,7350545u);r4=p;pc=t;goto out;}
L702916:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70294d;
L70291a:steps+=3;
r6=LD(u32,4,(8u+r0),7350554u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702951;
L702921:steps+=3;
r0=LD(u32,4,(12u+r3),7350561u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7350564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70293f;
L702929:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70293f;
L70292d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7350573u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702951;
L702932:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7350587u,7350582u);r4=p;pc=t;goto out;}
L70293b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702951;
L70293f:steps+=5;
r0=LD(u32,4,(7980672u),7350591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7350596u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7350597u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7350599u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7350605u,7350600u);r4=p;pc=t;goto out;}
L70294d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7350561u;goto out_flags;}goto L702921;}
L702951:steps+=4;
r7=r6;
r6=2u;
{u32 x=LD(u32,4,(12u+r4),7350616u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L702970;
L70295e:steps+=1;
r7=r7;
L702960:steps+=1;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7350629u,7350624u);r4=p;pc=t;goto out;}
L702965:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r4),7350634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7350624u;goto out_flags;}goto L702960;}
L702970:steps+=11;
r0=LD(u32,4,(8u+r3),7350640u);
ST(u32,4,(8u+r0),r7,7350643u);
{u32 x=LD(u32,4,r4,7350646u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),4u,7350647u);
{u32 x=LD(u32,4,(8u+r3),7350653u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7350653u);}
{u32 x=LD(u32,4,r4,7350657u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7350663u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7350666u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7350667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7350672u:goto L702990;
case 7350708u:goto L7029b4;
case 7350712u:goto L7029b8;
case 7350717u:goto L7029bd;
case 7350726u:goto L7029c6;
case 7350730u:goto L7029ca;
case 7350737u:goto L7029d1;
case 7350745u:goto L7029d9;
case 7350749u:goto L7029dd;
case 7350754u:goto L7029e2;
case 7350763u:goto L7029eb;
case 7350767u:goto L7029ef;
case 7350781u:goto L7029fd;
case 7350785u:goto L702a01;
case 7350798u:goto L702a0e;
case 7350800u:goto L702a10;
case 7350805u:goto L702a15;
case 7350816u:goto L702a20;
default:goto out_flags;}
L702990:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7350672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7350681u);r4=p;}
r3=LD(u32,4,(8u+r5),7350682u);
r2=LD(u32,4,(8u+r3),7350685u);
r0=LD(u32,4,(12u+r3),7350688u);
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7350700u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7350701u);r4=p;}
ST(u32,4,(12u+r4),r1,7350702u);
if(!cf)goto L7029fd;
L7029b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7029fd;
L7029b8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7350712u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7029ca;
L7029bd:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7350726u,7350721u);r4=p;pc=t;goto out;}
L7029c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7029fd;
L7029ca:steps+=3;
r6=LD(u32,4,(8u+r0),7350730u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702a01;
L7029d1:steps+=3;
r0=LD(u32,4,(12u+r3),7350737u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7350740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7029ef;
L7029d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7029ef;
L7029dd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7350749u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702a01;
L7029e2:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7350763u,7350758u);r4=p;pc=t;goto out;}
L7029eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702a01;
L7029ef:steps+=5;
r0=LD(u32,4,(7980672u),7350767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7350772u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7350773u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7350775u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7350781u,7350776u);r4=p;pc=t;goto out;}
L7029fd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7350737u;goto out_flags;}goto L7029d1;}
L702a01:steps+=4;
r7=r6;
r6=2u;
{u32 x=LD(u32,4,(12u+r4),7350792u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L702a20;
L702a0e:steps+=1;
r7=r7;
L702a10:steps+=1;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7350805u,7350800u);r4=p;pc=t;goto out;}
L702a15:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(12u+r4),7350810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7350800u;goto out_flags;}goto L702a10;}
L702a20:steps+=11;
r0=LD(u32,4,(8u+r3),7350816u);
ST(u32,4,(8u+r0),r7,7350819u);
{u32 x=LD(u32,4,r4,7350822u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),4u,7350823u);
{u32 x=LD(u32,4,(8u+r3),7350829u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7350829u);}
{u32 x=LD(u32,4,r4,7350833u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7350839u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7350842u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7350843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7350848u:goto L702a40;
case 7350871u:goto L702a57;
case 7350875u:goto L702a5b;
case 7350880u:goto L702a60;
case 7350889u:goto L702a69;
case 7350893u:goto L702a6d;
case 7350904u:goto L702a78;
case 7350912u:goto L702a80;
case 7350916u:goto L702a84;
case 7350921u:goto L702a89;
case 7350930u:goto L702a92;
case 7350934u:goto L702a96;
case 7350948u:goto L702aa4;
case 7350958u:goto L702aae;
case 7350969u:goto L702ab9;
case 7350973u:goto L702abd;
case 7350978u:goto L702ac2;
case 7350987u:goto L702acb;
case 7350991u:goto L702acf;
case 7350998u:goto L702ad6;
case 7351009u:goto L702ae1;
case 7351013u:goto L702ae5;
case 7351018u:goto L702aea;
case 7351027u:goto L702af3;
case 7351031u:goto L702af7;
case 7351046u:goto L702b06;
case 7351050u:goto L702b0a;
default:goto out_flags;}
L702a40:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7350848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7350857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7350858u);r4=p;}
r6=LD(u32,4,(8u+r5),7350859u);
r0=LD(u32,4,(12u+r6),7350862u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7350865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7350868u);r4=p;}
if(!cf)goto L702aa4;
L702a57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702aa4;
L702a5b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7350875u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702a6d;
L702a60:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7350889u,7350884u);r4=p;pc=t;goto out;}
L702a69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702aa4;
L702a6d:steps+=4;
r0=LD(u32,4,(8u+r0),7350893u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7350898u);
if(!zf)goto L702aae;
L702a78:steps+=3;
r0=LD(u32,4,(12u+r6),7350904u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7350907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702a96;
L702a80:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702a96;
L702a84:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7350916u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702aae;
L702a89:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7350930u,7350925u);r4=p;pc=t;goto out;}
L702a92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702aae;
L702a96:steps+=5;
r0=LD(u32,4,(7980672u),7350934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7350939u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7350940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7350942u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7350948u,7350943u);r4=p;pc=t;goto out;}
L702aa4:steps+=2;
ST(u32,4,(12u+r4),0u,7350948u);
{if(steps>=X->end){pc=7350904u;goto out_flags;}goto L702a78;}
L702aae:steps+=4;
r0=LD(u32,4,(12u+r6),7350958u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7350964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702b06;
L702ab9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702b06;
L702abd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7350973u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702acf;
L702ac2:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7350987u,7350982u);r4=p;pc=t;goto out;}
L702acb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702b06;
L702acf:steps+=3;
r3=LD(u32,4,(8u+r0),7350991u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702b0a;
L702ad6:steps+=4;
r0=LD(u32,4,(12u+r6),7350998u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702af7;
L702ae1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702af7;
L702ae5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351013u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702b0a;
L702aea:steps+=2;
r7=(64u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351027u,7351022u);r4=p;pc=t;goto out;}
L702af3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702b0a;
L702af7:steps+=5;
r1=LD(u32,4,(7980672u),7351031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7351037u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7351038u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7351040u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7351046u,7351041u);r4=p;pc=t;goto out;}
L702b06:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7350998u;goto out_flags;}goto L702ad6;}
L702b0a:steps+=14;
r2=LD(u32,4,(12u+r4),7351050u);
r0=LD(u32,4,(8u+r6),7351054u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(0u+r0),4u,7351061u);
{u32 x=LD(u32,4,r4,7351067u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r2,7351068u);
{u32 x=LD(u32,4,(8u+r6),7351071u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7351071u);}
{u32 x=LD(u32,4,r4,7351075u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7351081u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7351084u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7351085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7351088u:goto L702b30;
case 7351111u:goto L702b47;
case 7351115u:goto L702b4b;
case 7351120u:goto L702b50;
case 7351129u:goto L702b59;
case 7351133u:goto L702b5d;
case 7351144u:goto L702b68;
case 7351152u:goto L702b70;
case 7351156u:goto L702b74;
case 7351161u:goto L702b79;
case 7351170u:goto L702b82;
case 7351174u:goto L702b86;
case 7351188u:goto L702b94;
case 7351198u:goto L702b9e;
case 7351209u:goto L702ba9;
case 7351213u:goto L702bad;
case 7351218u:goto L702bb2;
case 7351227u:goto L702bbb;
case 7351231u:goto L702bbf;
case 7351238u:goto L702bc6;
case 7351249u:goto L702bd1;
case 7351253u:goto L702bd5;
case 7351258u:goto L702bda;
case 7351267u:goto L702be3;
case 7351271u:goto L702be7;
case 7351286u:goto L702bf6;
case 7351290u:goto L702bfa;
default:goto out_flags;}
L702b30:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7351088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7351097u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7351098u);r4=p;}
r6=LD(u32,4,(8u+r5),7351099u);
r0=LD(u32,4,(12u+r6),7351102u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351105u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7351108u);r4=p;}
if(!cf)goto L702b94;
L702b47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702b94;
L702b4b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351115u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702b5d;
L702b50:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351129u,7351124u);r4=p;pc=t;goto out;}
L702b59:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702b94;
L702b5d:steps+=4;
r0=LD(u32,4,(8u+r0),7351133u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7351138u);
if(!zf)goto L702b9e;
L702b68:steps+=3;
r0=LD(u32,4,(12u+r6),7351144u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702b86;
L702b70:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702b86;
L702b74:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351156u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702b9e;
L702b79:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351170u,7351165u);r4=p;pc=t;goto out;}
L702b82:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702b9e;
L702b86:steps+=5;
r0=LD(u32,4,(7980672u),7351174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7351179u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7351180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7351182u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7351188u,7351183u);r4=p;pc=t;goto out;}
L702b94:steps+=2;
ST(u32,4,(12u+r4),0u,7351188u);
{if(steps>=X->end){pc=7351144u;goto out_flags;}goto L702b68;}
L702b9e:steps+=4;
r0=LD(u32,4,(12u+r6),7351198u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702bf6;
L702ba9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702bf6;
L702bad:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351213u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702bbf;
L702bb2:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351227u,7351222u);r4=p;pc=t;goto out;}
L702bbb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702bf6;
L702bbf:steps+=3;
r3=LD(u32,4,(8u+r0),7351231u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702bfa;
L702bc6:steps+=4;
r0=LD(u32,4,(12u+r6),7351238u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702be7;
L702bd1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702be7;
L702bd5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351253u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702bfa;
L702bda:steps+=2;
r7=(64u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351267u,7351262u);r4=p;pc=t;goto out;}
L702be3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702bfa;
L702be7:steps+=5;
r1=LD(u32,4,(7980672u),7351271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7351277u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7351278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7351280u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7351286u,7351281u);r4=p;pc=t;goto out;}
L702bf6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7351238u;goto out_flags;}goto L702bc6;}
L702bfa:steps+=14;
r2=LD(u32,4,(12u+r4),7351290u);
r0=LD(u32,4,(8u+r6),7351294u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(0u+r0),4u,7351301u);
{u32 x=LD(u32,4,r4,7351307u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r2,7351308u);
{u32 x=LD(u32,4,(8u+r6),7351311u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7351311u);}
{u32 x=LD(u32,4,r4,7351315u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7351321u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7351324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7351325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7351328u:goto L702c20;
case 7351351u:goto L702c37;
case 7351355u:goto L702c3b;
case 7351360u:goto L702c40;
case 7351369u:goto L702c49;
case 7351373u:goto L702c4d;
case 7351384u:goto L702c58;
case 7351392u:goto L702c60;
case 7351396u:goto L702c64;
case 7351401u:goto L702c69;
case 7351410u:goto L702c72;
case 7351414u:goto L702c76;
case 7351428u:goto L702c84;
case 7351438u:goto L702c8e;
case 7351449u:goto L702c99;
case 7351453u:goto L702c9d;
case 7351458u:goto L702ca2;
case 7351467u:goto L702cab;
case 7351471u:goto L702caf;
case 7351478u:goto L702cb6;
case 7351489u:goto L702cc1;
case 7351493u:goto L702cc5;
case 7351498u:goto L702cca;
case 7351507u:goto L702cd3;
case 7351511u:goto L702cd7;
case 7351526u:goto L702ce6;
case 7351530u:goto L702cea;
default:goto out_flags;}
L702c20:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7351328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7351337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7351338u);r4=p;}
r6=LD(u32,4,(8u+r5),7351339u);
r0=LD(u32,4,(12u+r6),7351342u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7351348u);r4=p;}
if(!cf)goto L702c84;
L702c37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702c84;
L702c3b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351355u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702c4d;
L702c40:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351369u,7351364u);r4=p;pc=t;goto out;}
L702c49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702c84;
L702c4d:steps+=4;
r0=LD(u32,4,(8u+r0),7351373u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7351378u);
if(!zf)goto L702c8e;
L702c58:steps+=3;
r0=LD(u32,4,(12u+r6),7351384u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702c76;
L702c60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702c76;
L702c64:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351396u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702c8e;
L702c69:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351410u,7351405u);r4=p;pc=t;goto out;}
L702c72:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702c8e;
L702c76:steps+=5;
r0=LD(u32,4,(7980672u),7351414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7351419u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7351420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7351422u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7351428u,7351423u);r4=p;pc=t;goto out;}
L702c84:steps+=2;
ST(u32,4,(12u+r4),0u,7351428u);
{if(steps>=X->end){pc=7351384u;goto out_flags;}goto L702c58;}
L702c8e:steps+=4;
r0=LD(u32,4,(12u+r6),7351438u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702ce6;
L702c99:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702ce6;
L702c9d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351453u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702caf;
L702ca2:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351467u,7351462u);r4=p;pc=t;goto out;}
L702cab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702ce6;
L702caf:steps+=3;
r3=LD(u32,4,(8u+r0),7351471u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702cea;
L702cb6:steps+=4;
r0=LD(u32,4,(12u+r6),7351478u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702cd7;
L702cc1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702cd7;
L702cc5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351493u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702cea;
L702cca:steps+=2;
r7=(64u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351507u,7351502u);r4=p;pc=t;goto out;}
L702cd3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702cea;
L702cd7:steps+=5;
r1=LD(u32,4,(7980672u),7351511u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7351517u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7351518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7351520u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7351526u,7351521u);r4=p;pc=t;goto out;}
L702ce6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7351478u;goto out_flags;}goto L702cb6;}
L702cea:steps+=14;
r2=LD(u32,4,(12u+r4),7351530u);
r0=LD(u32,4,(8u+r6),7351534u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(0u+r0),4u,7351541u);
{u32 x=LD(u32,4,r4,7351547u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r2,7351548u);
{u32 x=LD(u32,4,(8u+r6),7351551u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7351551u);}
{u32 x=LD(u32,4,r4,7351555u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7351561u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7351564u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7351565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7351568u:goto L702d10;
case 7351591u:goto L702d27;
case 7351595u:goto L702d2b;
case 7351600u:goto L702d30;
case 7351609u:goto L702d39;
case 7351613u:goto L702d3d;
case 7351624u:goto L702d48;
case 7351632u:goto L702d50;
case 7351636u:goto L702d54;
case 7351641u:goto L702d59;
case 7351650u:goto L702d62;
case 7351654u:goto L702d66;
case 7351668u:goto L702d74;
case 7351678u:goto L702d7e;
case 7351689u:goto L702d89;
case 7351693u:goto L702d8d;
case 7351698u:goto L702d92;
case 7351707u:goto L702d9b;
case 7351711u:goto L702d9f;
case 7351718u:goto L702da6;
case 7351729u:goto L702db1;
case 7351733u:goto L702db5;
case 7351738u:goto L702dba;
case 7351747u:goto L702dc3;
case 7351751u:goto L702dc7;
case 7351766u:goto L702dd6;
case 7351770u:goto L702dda;
default:goto out_flags;}
L702d10:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7351568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7351577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7351578u);r4=p;}
r6=LD(u32,4,(8u+r5),7351579u);
r0=LD(u32,4,(12u+r6),7351582u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351585u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7351588u);r4=p;}
if(!cf)goto L702d74;
L702d27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702d74;
L702d2b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351595u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702d3d;
L702d30:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351609u,7351604u);r4=p;pc=t;goto out;}
L702d39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702d74;
L702d3d:steps+=4;
r0=LD(u32,4,(8u+r0),7351613u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7351618u);
if(!zf)goto L702d7e;
L702d48:steps+=3;
r0=LD(u32,4,(12u+r6),7351624u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702d66;
L702d50:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702d66;
L702d54:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351636u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702d7e;
L702d59:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351650u,7351645u);r4=p;pc=t;goto out;}
L702d62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702d7e;
L702d66:steps+=5;
r0=LD(u32,4,(7980672u),7351654u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7351659u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7351660u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7351662u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7351668u,7351663u);r4=p;pc=t;goto out;}
L702d74:steps+=2;
ST(u32,4,(12u+r4),0u,7351668u);
{if(steps>=X->end){pc=7351624u;goto out_flags;}goto L702d48;}
L702d7e:steps+=4;
r0=LD(u32,4,(12u+r6),7351678u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702dd6;
L702d89:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702dd6;
L702d8d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351693u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702d9f;
L702d92:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351707u,7351702u);r4=p;pc=t;goto out;}
L702d9b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702dd6;
L702d9f:steps+=3;
r3=LD(u32,4,(8u+r0),7351711u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702dda;
L702da6:steps+=4;
r0=LD(u32,4,(12u+r6),7351718u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7351724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L702dc7;
L702db1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702dc7;
L702db5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7351733u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L702dda;
L702dba:steps+=2;
r7=(64u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7351747u,7351742u);r4=p;pc=t;goto out;}
L702dc3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L702dda;
L702dc7:steps+=5;
r1=LD(u32,4,(7980672u),7351751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7351757u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7351758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7351760u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7351766u,7351761u);r4=p;pc=t;goto out;}
L702dd6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7351718u;goto out_flags;}goto L702da6;}
L702dda:steps+=14;
r0=LD(u32,4,(12u+r4),7351770u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7351776u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7351776u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8u+r6),7351778u);
{u32 x=LD(u32,4,r4,7351781u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),4u,7351782u);
r0=1u;
ST(u32,4,(8u+r1),r2,7351793u);
{u32 x=LD(u32,4,(8u+r6),7351796u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7351796u);}
{u32 x=LD(u32,4,r4,7351800u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7351801u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7351804u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7351805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7351808u:goto L702e00;
case 7351820u:goto L702e0c;
case 7351839u:goto L702e1f;
case 7351858u:goto L702e32;
case 7351872u:goto L702e40;
case 7351877u:goto L702e45;
case 7351898u:goto L702e5a;
case 7351917u:goto L702e6d;
case 7351932u:goto L702e7c;
case 7351936u:goto L702e80;
case 7351960u:goto L702e98;
case 7352000u:goto L702ec0;
case 7352161u:goto L702f61;
case 7352163u:goto L702f63;
default:goto out_flags;}
L702e00:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7351808u);r4=p;}
r3=LD(u32,4,(8u+r4),7351809u);
r0=r3;
{u32 t=7349376u,p=r4-4;ST(u32,4,p,7351820u,7351815u);r4=p;pc=t;goto out;}
L702e0c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7351820u);r4=p;}
{u32 x=7982144u,p=r4-4;ST(u32,4,p,x,7351822u);r4=p;}
r0=8163692u;
r1=r3;
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7351839u,7351834u);r4=p;pc=t;goto out;}
L702e1f:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7351839u);r4=p;}
{u32 x=7982096u,p=r4-4;ST(u32,4,p,x,7351841u);r4=p;}
r0=8156908u;
r1=r3;
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7351858u,7351853u);r4=p;pc=t;goto out;}
L702e32:steps+=5;
r0=LD(u32,4,(16u+r3),7351858u);
r1=LD(u32,4,(60u+r0),7351861u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7351867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L702e45;
L702e40:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7351877u,7351872u);r4=p;pc=t;goto out;}
L702e45:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7351877u);r4=p;}
r6=LD(u32,4,(8u+r3),7351878u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7351881u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7351882u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7351884u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,7351887u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7351898u,7351893u);r4=p;pc=t;goto out;}
L702e5a:steps+=5;
ST(u32,4,(8u+r6),r0,7351898u);
{u32 x=LD(u32,4,(8u+r3),7351901u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7351901u);}
{u32 x=8156852u,p=r4-4;ST(u32,4,p,x,7351905u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7351917u,7351912u);r4=p;pc=t;goto out;}
L702e6d:steps+=7;
r0=LD(u32,4,(8u+r3),7351917u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7351928u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7351929u);r4+=4;r6=x;}
if((cf|zf))goto L702e98;
L702e7c:steps+=1;
r4=(0u+r4);
L702e80:steps+=9;
r2=LD(u32,4,(4294967280u+r0),7351936u);
ST(u32,4,(0u+r0),r2,7351939u);
r2=LD(u32,4,(4294967288u+r0),7351941u);
ST(u32,4,(8u+r0),r2,7351944u);
r2=LD(u32,4,(4294967292u+r0),7351947u);
ST(u32,4,(12u+r0),r2,7351950u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7351936u;goto out_flags;}goto L702e80;}
L702e98:steps+=16;
r0=LD(u32,4,(8u+r3),7351960u);
r2=LD(u32,4,(0u+r0),7351963u);
ST(u32,4,(0u+r1),r2,7351965u);
r2=LD(u32,4,(8u+r0),7351967u);
ST(u32,4,(8u+r1),r2,7351970u);
r0=LD(u32,4,(12u+r0),7351973u);
ST(u32,4,(12u+r1),r0,7351976u);
r0=LD(u32,4,(8u+r3),7351979u);
r2=(4294967280u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7351985u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7351989u);r4=p;}
r1=(64u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7351993u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7351994u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,7352000u,7351995u);r4=p;pc=t;goto out;}
L702ec0:steps+=5;
{u32 x=LD(u32,4,(8u+r3),7352000u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7352000u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7352009u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7352010u);r4+=4;goto out;}
L702f61:steps+=1;
if((sf^of))goto L702f63;
L702f63:steps+=1;
{pc=LD(u32,4,r4,7352163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702f64(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352164u:goto L702f64;
default:goto out_flags;}
L702f64:steps+=2;
r0=8163768u;
{pc=LD(u32,4,r4,7352169u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702f6a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352170u:goto L702f6a;
default:goto out_flags;}
L702f6a:steps+=2;
r0=8163780u;
{pc=LD(u32,4,r4,7352175u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352176u:goto L702f70;
default:goto out_flags;}
L702f70:steps+=2;
r0=8163796u;
{pc=LD(u32,4,r4,7352181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702f76(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352182u:goto L702f76;
default:goto out_flags;}
L702f76:steps+=2;
r0=8163808u;
{pc=LD(u32,4,r4,7352187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702f7c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352188u:goto L702f7c;
default:goto out_flags;}
L702f7c:steps+=2;
r0=8163820u;
{pc=LD(u32,4,r4,7352193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702f82(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352194u:goto L702f82;
default:goto out_flags;}
L702f82:steps+=2;
r0=8163832u;
{pc=LD(u32,4,r4,7352199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702f88(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352200u:goto L702f88;
default:goto out_flags;}
L702f88:steps+=2;
r0=8163840u;
{pc=LD(u32,4,r4,7352205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702f8e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352206u:goto L702f8e;
default:goto out_flags;}
L702f8e:steps+=2;
r0=8163848u;
{pc=LD(u32,4,r4,7352211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702f94(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352212u:goto L702f94;
default:goto out_flags;}
L702f94:steps+=2;
r0=8163856u;
{pc=LD(u32,4,r4,7352217u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702f9a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352218u:goto L702f9a;
default:goto out_flags;}
L702f9a:steps+=2;
r0=8163864u;
{pc=LD(u32,4,r4,7352223u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352224u:goto L702fa0;
default:goto out_flags;}
L702fa0:steps+=2;
r0=8163872u;
{pc=LD(u32,4,r4,7352229u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fa6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352230u:goto L702fa6;
default:goto out_flags;}
L702fa6:steps+=2;
r0=8163880u;
{pc=LD(u32,4,r4,7352235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fac(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352236u:goto L702fac;
default:goto out_flags;}
L702fac:steps+=2;
r0=8163888u;
{pc=LD(u32,4,r4,7352241u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fb2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352242u:goto L702fb2;
default:goto out_flags;}
L702fb2:steps+=2;
r0=8163896u;
{pc=LD(u32,4,r4,7352247u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fb8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352248u:goto L702fb8;
default:goto out_flags;}
L702fb8:steps+=2;
r0=8163904u;
{pc=LD(u32,4,r4,7352253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fbe(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352254u:goto L702fbe;
default:goto out_flags;}
L702fbe:steps+=2;
r0=8163912u;
{pc=LD(u32,4,r4,7352259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fc4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352260u:goto L702fc4;
default:goto out_flags;}
L702fc4:steps+=2;
r0=8163924u;
{pc=LD(u32,4,r4,7352265u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fca(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352266u:goto L702fca;
default:goto out_flags;}
L702fca:steps+=2;
r0=8163932u;
{pc=LD(u32,4,r4,7352271u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352272u:goto L702fd0;
default:goto out_flags;}
L702fd0:steps+=2;
r0=8163940u;
{pc=LD(u32,4,r4,7352277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fd6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352278u:goto L702fd6;
default:goto out_flags;}
L702fd6:steps+=2;
r0=8163948u;
{pc=LD(u32,4,r4,7352283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fdc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352284u:goto L702fdc;
default:goto out_flags;}
L702fdc:steps+=2;
r0=8163956u;
{pc=LD(u32,4,r4,7352289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fe2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352290u:goto L702fe2;
default:goto out_flags;}
L702fe2:steps+=2;
r0=8163964u;
{pc=LD(u32,4,r4,7352295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fe8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352296u:goto L702fe8;
default:goto out_flags;}
L702fe8:steps+=2;
r0=8163972u;
{pc=LD(u32,4,r4,7352301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702fee(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352302u:goto L702fee;
default:goto out_flags;}
L702fee:steps+=2;
r0=8163984u;
{pc=LD(u32,4,r4,7352307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702ff4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352308u:goto L702ff4;
default:goto out_flags;}
L702ff4:steps+=2;
r0=8163996u;
{pc=LD(u32,4,r4,7352313u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f702ffa(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352314u:goto L702ffa;
default:goto out_flags;}
L702ffa:steps+=2;
r0=8164008u;
{pc=LD(u32,4,r4,7352319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352320u:goto L703000;
default:goto out_flags;}
L703000:steps+=2;
r0=8164020u;
{pc=LD(u32,4,r4,7352325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703006(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352326u:goto L703006;
default:goto out_flags;}
L703006:steps+=2;
r0=8164032u;
{pc=LD(u32,4,r4,7352331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70300c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352332u:goto L70300c;
default:goto out_flags;}
L70300c:steps+=2;
r0=8164044u;
{pc=LD(u32,4,r4,7352337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703012(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352338u:goto L703012;
default:goto out_flags;}
L703012:steps+=2;
r0=8164056u;
{pc=LD(u32,4,r4,7352343u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703018(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352344u:goto L703018;
default:goto out_flags;}
L703018:steps+=2;
r0=8164068u;
{pc=LD(u32,4,r4,7352349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70301e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352350u:goto L70301e;
default:goto out_flags;}
L70301e:steps+=2;
r0=8164080u;
{pc=LD(u32,4,r4,7352355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703024(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352356u:goto L703024;
default:goto out_flags;}
L703024:steps+=2;
r0=8164096u;
{pc=LD(u32,4,r4,7352361u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70302a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352362u:goto L70302a;
default:goto out_flags;}
L70302a:steps+=2;
r0=8164112u;
{pc=LD(u32,4,r4,7352367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352368u:goto L703030;
default:goto out_flags;}
L703030:steps+=2;
r0=8164128u;
{pc=LD(u32,4,r4,7352373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703036(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352374u:goto L703036;
default:goto out_flags;}
L703036:steps+=2;
r0=8164140u;
{pc=LD(u32,4,r4,7352379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70303c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352380u:goto L70303c;
default:goto out_flags;}
L70303c:steps+=2;
r0=8164160u;
{pc=LD(u32,4,r4,7352385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703042(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352386u:goto L703042;
default:goto out_flags;}
L703042:steps+=2;
r0=8164180u;
{pc=LD(u32,4,r4,7352391u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703048(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352392u:goto L703048;
default:goto out_flags;}
L703048:steps+=2;
r0=8164196u;
{pc=LD(u32,4,r4,7352397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70304e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352398u:goto L70304e;
default:goto out_flags;}
L70304e:steps+=2;
r0=8164216u;
{pc=LD(u32,4,r4,7352403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703054(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352404u:goto L703054;
default:goto out_flags;}
L703054:steps+=2;
r0=8164240u;
{pc=LD(u32,4,r4,7352409u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70305a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352410u:goto L70305a;
default:goto out_flags;}
L70305a:steps+=2;
r0=8164248u;
{pc=LD(u32,4,r4,7352415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352416u:goto L703060;
default:goto out_flags;}
L703060:steps+=2;
r0=8164260u;
{pc=LD(u32,4,r4,7352421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703066(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352422u:goto L703066;
case 7352556u:goto L7030ec;
case 7352560u:goto L7030f0;
case 7352568u:goto L7030f8;
case 7352572u:goto L7030fc;
case 7352576u:goto L703100;
case 7352584u:goto L703108;
case 7352588u:goto L70310c;
case 7352592u:goto L703110;
case 7352600u:goto L703118;
case 7352621u:goto L70312d;
default:goto out_flags;}
L703066:steps+=2;
r0=8109900u;
{pc=LD(u32,4,r4,7352427u);r4+=4;goto out;}
L7030ec:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7352556u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352556u);}
if(of)goto L7030f0;
L7030f0:steps+=4;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,7352560u);r4=p;}
{u32 x=LD(u8,1,(0u+r0),7352561u),y=(((r2>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352561u);}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(of)goto L7030f8;
L7030f8:steps+=2;
{u32 x=((r2>>8)&255u),y=(LD(u8,1,(0u+r0),7352568u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
if(of)goto L7030fc;
L7030fc:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7352572u),y=(((r2>>8)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352572u);}
if(of)goto L703100;
L703100:steps+=4;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,7352576u);r4=p;}
{u32 x=LD(u8,1,(0u+r0),7352577u),y=(((r2>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352577u);}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(of)goto L703108;
L703108:steps+=2;
{u32 x=((r2>>8)&255u),y=(LD(u8,1,(0u+r0),7352584u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
if(of)goto L70310c;
L70310c:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7352588u),y=(((r2>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352588u);}
if(of)goto L703110;
L703110:steps+=3;
{u32 x=LD(u8,1,(0u+r0),7352592u),y=(((r2>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352592u);}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(of)goto L703118;
L703118:steps+=11;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(0u+r0),7352601u),y=(((r2>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352601u);}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7352605u),y=(((r2>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352605u);}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r0),7352609u),y=(((r2>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352609u);}
{u32 x=r4,p=r4-4;ST(u32,4,p,x,7352612u);r4=p;}
{u32 x=LD(u8,1,(0u+r0),7352613u),y=(((r2>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352613u);}
{u32 x=LD(u32,4,r4,7352616u);r4+=4;r2=x;}
{u32 x=LD(u8,1,(0u+r0),7352617u),y=(((r2>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352617u);}
X->fpc=7352620u;X->fault=2;goto fault;
L70312d:steps+=1;
{u32 x=LD(u8,1,(0u+r0),7352621u),y=(((r2>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7352621u);}
{pc=7352624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
