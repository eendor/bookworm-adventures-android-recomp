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
u32 a2_f4e5990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5134736u:goto L4e5990;
case 5134794u:goto L4e59ca;
case 5134822u:goto L4e59e6;
case 5134838u:goto L4e59f6;
case 5134848u:goto L4e5a00;
case 5134851u:goto L4e5a03;
case 5134859u:goto L4e5a0b;
case 5134869u:goto L4e5a15;
case 5134888u:goto L4e5a28;
case 5134894u:goto L4e5a2e;
case 5134896u:goto L4e5a30;
case 5134927u:goto L4e5a4f;
case 5134935u:goto L4e5a57;
case 5134944u:goto L4e5a60;
case 5134960u:goto L4e5a70;
case 5134976u:goto L4e5a80;
case 5134985u:goto L4e5a89;
case 5135004u:goto L4e5a9c;
case 5135011u:goto L4e5aa3;
case 5135039u:goto L4e5abf;
case 5135061u:goto L4e5ad5;
case 5135070u:goto L4e5ade;
case 5135083u:goto L4e5aeb;
case 5135091u:goto L4e5af3;
case 5135104u:goto L4e5b00;
case 5135112u:goto L4e5b08;
case 5135120u:goto L4e5b10;
case 5135128u:goto L4e5b18;
case 5135136u:goto L4e5b20;
case 5135144u:goto L4e5b28;
case 5135152u:goto L4e5b30;
case 5135162u:goto L4e5b3a;
case 5135184u:goto L4e5b50;
default:goto out_flags;}
L4e5990:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5134736u);r4=p;}
{u32 x=7127555u,p=r4-4;ST(u32,4,p,x,5134738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5134743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5134749u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5134753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5134754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5134755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5134756u);r4=p;}
r0=LD(u32,4,(7721152u),5134757u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5134764u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,5134769u);
r0=LD(u32,4,(80u+r4),5134775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5134779u);r4=p;}
r7=7360860u;
r6=(36u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5134794u,5134789u);r4=p;pc=t;goto out;}
L4e59ca:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(76u+r4),5134797u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5134805u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5134808u);r4=p;}
r1=(36u+r4);
ST(u32,4,(76u+r4),r5,5134813u);
{u32 t=5494448u,p=r4-4;ST(u32,4,p,5134822u,5134817u);r4=p;pc=t;goto out;}
L4e59e6:steps+=5;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r6,5134825u);
{u32 x=LD(u32,4,(56u+r4),5134829u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4e5a03;
L4e59f6:steps+=3;
r2=LD(u32,4,(36u+r4),5134838u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5134842u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5134848u,5134843u);r4=p;pc=t;goto out;}
L4e5a00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e5a03:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e5b50;
L4e5a0b:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5134859u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5134869u,5134864u);r4=p;pc=t;goto out;}
L4e5a15:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5134872u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),1u,5134878u);
if(zf)goto L4e5a30;
L4e5a28:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5134888u);r4=p;}
{u32 t=5026176u,p=r4-4;ST(u32,4,p,5134894u,5134889u);r4=p;pc=t;goto out;}
L4e5a2e:steps+=1;
r5=r0;
L4e5a30:steps+=8;
ST(u32,4,(68u+r4),r6,5134896u);
r0=LD(u32,4,(24u+r4),5134900u);
r3=(36u+r5);
r7=4u;
r1=r3;
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,5134918u);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5134927u,5134922u);r4=p;pc=t;goto out;}
L4e5a4f:steps+=2;
r1=(40u+r5);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5134935u,5134930u);r4=p;pc=t;goto out;}
L4e5a57:steps+=2;
r1=(28u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5134944u,5134939u);r4=p;pc=t;goto out;}
L4e5a60:steps+=6;
r0=LD(u32,4,(28u+r4),5134944u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r5),r1,5134955u);
if(zf)goto L4e5aa3;
L4e5a70:steps+=4;
r3=LD(u32,4,(0u+r3),5134960u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(40u+r5),5134962u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5134966u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5134976u,5134971u);r4=p;pc=t;goto out;}
L4e5a80:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5134976u);r4=p;}
ST(u32,4,(72u+r5),r0,5134977u);
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5134985u,5134980u);r4=p;pc=t;goto out;}
L4e5a89:steps+=5;
r1=LD(u32,4,(72u+r5),5134985u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=1024u;
ST(u32,4,(76u+r5),r0,5134996u);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5135004u,5134999u);r4=p;pc=t;goto out;}
L4e5a9c:steps+=3;
r1=LD(u32,4,(76u+r5),5135004u);
r7=r3;
goto L4e5ad5;
L4e5aa3:steps+=11;
r6=LD(u32,4,(0u+r3),5135011u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r5),5135013u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(1u+r6);
r2=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5135024u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5135024u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5135033u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5135039u,5135034u);r4=p;pc=t;goto out;}
L4e5abf:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(56u+r5),r0,5135046u);
ST(u32,4,(0u+r6+(r0<<0)),1273952990u,5135049u);
r1=LD(u32,4,(56u+r5),5135056u);
r7=r6;
L4e5ad5:steps+=2;
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5135070u,5135065u);r4=p;pc=t;goto out;}
L4e5ade:steps+=3;
r1=(48u+r5);
r7=4u;
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5135083u,5135078u);r4=p;pc=t;goto out;}
L4e5aeb:steps+=2;
r1=(44u+r5);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5135091u,5135086u);r4=p;pc=t;goto out;}
L4e5af3:steps+=3;
r1=(80u+r5);
r7=1u;
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5135104u,5135099u);r4=p;pc=t;goto out;}
L4e5b00:steps+=2;
r1=(81u+r5);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5135112u,5135107u);r4=p;pc=t;goto out;}
L4e5b08:steps+=2;
r1=(82u+r5);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5135120u,5135115u);r4=p;pc=t;goto out;}
L4e5b10:steps+=2;
r1=(83u+r5);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5135128u,5135123u);r4=p;pc=t;goto out;}
L4e5b18:steps+=2;
r1=(84u+r5);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5135136u,5135131u);r4=p;pc=t;goto out;}
L4e5b20:steps+=2;
r1=(85u+r5);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5135144u,5135139u);r4=p;pc=t;goto out;}
L4e5b28:steps+=2;
r1=(100u+r5);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5135152u,5135147u);r4=p;pc=t;goto out;}
L4e5b30:steps+=3;
r0=LD(u32,4,(24u+r4),5135152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5135156u);r4=p;}
{u32 t=5494976u,p=r4-4;ST(u32,4,p,5135162u,5135157u);r4=p;pc=t;goto out;}
L4e5b3a:steps+=10;
r0=r5;
r1=LD(u32,4,(60u+r4),5135164u);
ST(u32,4,(0u+X->fs),r1,5135168u);
{u32 x=LD(u32,4,r4,5135175u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5135176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5135177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5135178u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5135179u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5135183u);r4+=4;goto out;}
L4e5b50:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),5135186u);
ST(u32,4,(0u+X->fs),r1,5135190u);
{u32 x=LD(u32,4,r4,5135197u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5135198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5135199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5135200u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5135201u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5135205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e5b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5135216u:goto L4e5b70;
case 5135268u:goto L4e5ba4;
case 5135276u:goto L4e5bac;
case 5135299u:goto L4e5bc3;
case 5135307u:goto L4e5bcb;
case 5135314u:goto L4e5bd2;
case 5135339u:goto L4e5beb;
case 5135369u:goto L4e5c09;
case 5135393u:goto L4e5c21;
case 5135403u:goto L4e5c2b;
case 5135406u:goto L4e5c2e;
case 5135435u:goto L4e5c4b;
case 5135456u:goto L4e5c60;
case 5135464u:goto L4e5c68;
case 5135481u:goto L4e5c79;
case 5135487u:goto L4e5c7f;
case 5135507u:goto L4e5c93;
case 5135519u:goto L4e5c9f;
case 5135528u:goto L4e5ca8;
case 5135542u:goto L4e5cb6;
case 5135551u:goto L4e5cbf;
case 5135564u:goto L4e5ccc;
case 5135572u:goto L4e5cd4;
case 5135578u:goto L4e5cda;
case 5135585u:goto L4e5ce1;
case 5135602u:goto L4e5cf2;
case 5135610u:goto L4e5cfa;
case 5135618u:goto L4e5d02;
case 5135626u:goto L4e5d0a;
case 5135634u:goto L4e5d12;
case 5135642u:goto L4e5d1a;
case 5135650u:goto L4e5d22;
case 5135660u:goto L4e5d2c;
case 5135666u:goto L4e5d32;
case 5135683u:goto L4e5d43;
case 5135688u:goto L4e5d48;
case 5135710u:goto L4e5d5e;
case 5135734u:goto L4e5d76;
case 5135745u:goto L4e5d81;
case 5135755u:goto L4e5d8b;
case 5135770u:goto L4e5d9a;
case 5135788u:goto L4e5dac;
case 5135792u:goto L4e5db0;
case 5135804u:goto L4e5dbc;
case 5135813u:goto L4e5dc5;
case 5135818u:goto L4e5dca;
case 5135846u:goto L4e5de6;
case 5135876u:goto L4e5e04;
case 5135906u:goto L4e5e22;
case 5135928u:goto L4e5e38;
case 5135951u:goto L4e5e4f;
case 5135977u:goto L4e5e69;
case 5136003u:goto L4e5e83;
case 5136025u:goto L4e5e99;
case 5136048u:goto L4e5eb0;
case 5136083u:goto L4e5ed3;
case 5136104u:goto L4e5ee8;
case 5136118u:goto L4e5ef6;
case 5136131u:goto L4e5f03;
case 5136134u:goto L4e5f06;
case 5136168u:goto L4e5f28;
case 5136178u:goto L4e5f32;
case 5136181u:goto L4e5f35;
case 5136203u:goto L4e5f4b;
case 5136216u:goto L4e5f58;
case 5136219u:goto L4e5f5b;
case 5136250u:goto L4e5f7a;
case 5136263u:goto L4e5f87;
case 5136266u:goto L4e5f8a;
case 5136297u:goto L4e5fa9;
case 5136310u:goto L4e5fb6;
case 5136313u:goto L4e5fb9;
case 5136341u:goto L4e5fd5;
case 5136351u:goto L4e5fdf;
case 5136354u:goto L4e5fe2;
case 5136376u:goto L4e5ff8;
case 5136389u:goto L4e6005;
case 5136392u:goto L4e6008;
case 5136423u:goto L4e6027;
case 5136436u:goto L4e6034;
case 5136439u:goto L4e6037;
case 5136470u:goto L4e6056;
case 5136483u:goto L4e6063;
case 5136486u:goto L4e6066;
case 5136517u:goto L4e6085;
case 5136525u:goto L4e608d;
case 5136530u:goto L4e6092;
case 5136533u:goto L4e6095;
default:goto out_flags;}
L4e5b70:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5135216u);r4=p;}
{u32 x=7115480u,p=r4-4;ST(u32,4,p,x,5135218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5135223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5135229u);r4=p;}
{u32 x=r4,y=(328u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5135236u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5135237u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5135238u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5135239u);r4=p;}
r0=LD(u32,4,(7721152u),5135240u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5135247u);r4=p;}
r0=(348u+r4);
ST(u32,4,(0u+X->fs),r0,5135255u);
r3=r1;
{u32 t=5494432u,p=r4-4;ST(u32,4,p,5135268u,5135263u);r4=p;pc=t;goto out;}
L4e5ba4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e6095;
L4e5bac:steps+=7;
r0=LD(u32,4,(68u+r3),5135276u);
r5=LD(u32,4,(36u+r3),5135279u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(40u+r3),5135282u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(72u+r3),5135289u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5135293u);
if(zf)goto L4e5bcb;
L4e5bc3:steps+=2;
{u32 x=r5,y=(1036u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4e5bd2;
L4e5bcb:steps+=1;
r5=(12u+(r5<<2));
L4e5bd2:steps+=6;
r1=LD(u32,4,(368u+r4),5135314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5135321u);r4=p;}
r7=7360860u;
r6=(44u+r4);
{u32 x=r5,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5135339u,5135334u);r4=p;pc=t;goto out;}
L4e5beb:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5135342u);r4=p;}
r5=LD(u32,4,(368u+r4),5135343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5135350u);r4=p;}
r7=r5;
ST(u32,4,(364u+r4),0u,5135353u);
{u32 t=5495312u,p=r4-4;ST(u32,4,p,5135369u,5135364u);r4=p;pc=t;goto out;}
L4e5c09:steps+=5;
r6=r0;
ST(u32,4,(356u+r4),4294967295u,5135371u);
{u32 x=LD(u32,4,(64u+r4),5135382u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,5135387u);
if(cf)goto L4e5c2e;
L4e5c21:steps+=3;
r2=LD(u32,4,(44u+r4),5135393u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5135397u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5135403u,5135398u);r4=p;pc=t;goto out;}
L4e5c2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e5c2e:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,5135408u);
ST(u32,4,(60u+r4),0u,5135416u);
ST(u8,1,(44u+r4),0u,5135424u);
if(zf)goto L4e6095;
L4e5c4b:steps+=5;
ST(u32,4,(24u+r4),r6,5135435u);
r7=4u;
r0=(36u+r3);
r6=(24u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135456u,5135451u);r4=p;pc=t;goto out;}
L4e5c60:steps+=2;
r0=(40u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135464u,5135459u);r4=p;pc=t;goto out;}
L4e5c68:steps+=4;
r0=LD(u32,4,(24u+r4),5135464u);
ST(u32,4,(32u+r4),r0,5135468u);
r0=(36u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135481u,5135476u);r4=p;pc=t;goto out;}
L4e5c79:steps+=2;
{u32 x=LD(u32,4,(72u+r3),5135481u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e5c9f;
L4e5c7f:steps+=5;
r0=LD(u32,4,(32u+r4),5135487u);
{u32 x=LD(u32,4,(0u+r0),5135491u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5135491u);}
r0=LD(u32,4,(72u+r3),5135494u);
r7=1024u;
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135507u,5135502u);r4=p;pc=t;goto out;}
L4e5c93:steps+=4;
r7=LD(u32,4,(36u+r3),5135507u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r3),5135510u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(76u+r3),5135514u);
goto L4e5cb6;
L4e5c9f:steps+=4;
r2=LD(u32,4,(0u+r3),5135519u);
r0=LD(u32,4,(124u+r2),5135521u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5135528u,5135526u);r4=p;pc=t;goto out;}
L4e5ca8:steps+=5;
r7=LD(u32,4,(36u+r3),5135528u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r3),5135531u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(56u+r3),5135535u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4e5cb6:steps+=2;
r6=(24u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135551u,5135546u);r4=p;pc=t;goto out;}
L4e5cbf:steps+=3;
r0=(48u+r3);
r7=4u;
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135564u,5135559u);r4=p;pc=t;goto out;}
L4e5ccc:steps+=2;
r0=(44u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135572u,5135567u);r4=p;pc=t;goto out;}
L4e5cd4:steps+=2;
{u32 x=LD(u32,4,(52u+r3),5135572u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e5ce1;
L4e5cda:steps+=2;
r0=LD(u32,4,(32u+r4),5135578u);
{u32 x=LD(u32,4,(0u+r0),5135582u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5135582u);}
L4e5ce1:steps+=4;
r0=(80u+r3);
r7=1u;
r6=(24u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135602u,5135597u);r4=p;pc=t;goto out;}
L4e5cf2:steps+=2;
r0=(81u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135610u,5135605u);r4=p;pc=t;goto out;}
L4e5cfa:steps+=2;
r0=(82u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135618u,5135613u);r4=p;pc=t;goto out;}
L4e5d02:steps+=2;
r0=(83u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135626u,5135621u);r4=p;pc=t;goto out;}
L4e5d0a:steps+=2;
r0=(84u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135634u,5135629u);r4=p;pc=t;goto out;}
L4e5d12:steps+=2;
r0=(85u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135642u,5135637u);r4=p;pc=t;goto out;}
L4e5d1a:steps+=2;
r0=(100u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5135650u,5135645u);r4=p;pc=t;goto out;}
L4e5d22:steps+=3;
r6=LD(u32,4,(28u+r4),5135650u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5135654u);r4=p;}
{u32 t=5495904u,p=r4-4;ST(u32,4,p,5135660u,5135655u);r4=p;pc=t;goto out;}
L4e5d2c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5135660u);r4=p;}
{u32 t=5495664u,p=r4-4;ST(u32,4,p,5135666u,5135661u);r4=p;pc=t;goto out;}
L4e5d32:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5135670u);r4=p;}
r7=r5;
ST(u8,1,(24u+r4),46u,5135673u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5135683u,5135678u);r4=p;pc=t;goto out;}
L4e5d43:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e5d8b;
L4e5d48:steps+=5;
r2=LD(u32,4,(368u+r4),5135688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5135695u);r4=p;}
r7=7360860u;
r6=(44u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5135710u,5135705u);r4=p;pc=t;goto out;}
L4e5d5e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5135713u);r4=p;}
r0=r5;
r1=r5;
ST(u32,4,(360u+r4),1u,5135718u);
{u32 t=5495200u,p=r4-4;ST(u32,4,p,5135734u,5135729u);r4=p;pc=t;goto out;}
L4e5d76:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5135734u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e6095;
L4e5d81:steps+=3;
r0=LD(u32,4,(44u+r4),5135745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5135749u);r4=p;}
goto L4e608d;
L4e5d8b:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5135759u);r4=p;}
ST(u8,1,(24u+r4),92u,5135760u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5135770u,5135765u);r4=p;pc=t;goto out;}
L4e5d9a:steps+=6;
r2=(20u+r4);
r3=(r3&4294967040u)|((((u32)(47u))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5135776u);r4=p;}
r6=r0;
ST(u8,1,(24u+r4),((r3>>0)&255u),5135779u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5135788u,5135783u);r4=p;pc=t;goto out;}
L4e5dac:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e5dbc;
L4e5db0:steps+=4;
r0=(20u+r4);
ST(u8,1,(20u+r4),92u,5135796u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5135801u);r4=p;}
goto L4e5dc5;
L4e5dbc:steps+=3;
r1=(20u+r4);
ST(u8,1,(20u+r4),((r3>>0)&255u),5135808u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5135812u);r4=p;}
L4e5dc5:steps+=1;
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5135818u,5135813u);r4=p;pc=t;goto out;}
L4e5dca:steps+=9;
r1=LD(u32,4,(20u+r5),5135818u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(1u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5135829u);r4=p;}
r1=r7;
r6=(324u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5135846u,5135841u);r4=p;pc=t;goto out;}
L4e5de6:steps+=7;
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5135848u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(268u+r4);
r2=r5;
ST(u32,4,(360u+r4),2u,5135860u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5135876u,5135871u);r4=p;pc=t;goto out;}
L4e5e04:steps+=6;
ST(u32,4,(28u+r4),r0,5135876u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5135880u);r4=p;}
r7=7360888u;
r6=(212u+r4);
ST(u8,1,(360u+r4),3u,5135893u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5135906u,5135901u);r4=p;pc=t;goto out;}
L4e5e22:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5135906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5135907u);r4=p;}
r6=(164u+r4);
ST(u8,1,(368u+r4),4u,5135915u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5135928u,5135923u);r4=p;pc=t;goto out;}
L4e5e38:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5135928u);r4=p;}
r7=7360880u;
r6=(112u+r4);
ST(u8,1,(372u+r4),5u,5135938u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5135951u,5135946u);r4=p;pc=t;goto out;}
L4e5e4f:steps+=6;
r2=LD(u32,4,(44u+r4),5135951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5135955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5135956u);r4=p;}
r6=(316u+r4);
ST(u8,1,(380u+r4),6u,5135964u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5135977u,5135972u);r4=p;pc=t;goto out;}
L4e5e69:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5135977u);r4=p;}
r7=7360876u;
r6=(208u+r4);
ST(u8,1,(384u+r4),7u,5135990u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5136003u,5135998u);r4=p;pc=t;goto out;}
L4e5e83:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5136003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5136004u);r4=p;}
r6=(272u+r4);
ST(u8,1,(392u+r4),8u,5136012u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5136025u,5136020u);r4=p;pc=t;goto out;}
L4e5e99:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5136025u);r4=p;}
r7=7360872u;
r6=(108u+r4);
ST(u8,1,(396u+r4),9u,5136035u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5136048u,5136043u);r4=p;pc=t;goto out;}
L4e5eb0:steps+=7;
r3=r0;
r0=LD(u32,4,(408u+r4),5136050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5136057u);r4=p;}
r7=7360860u;
r6=(168u+r4);
ST(u8,1,(400u+r4),10u,5136070u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5136083u,5136078u);r4=p;pc=t;goto out;}
L4e5ed3:steps+=6;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5136086u);r4=p;}
r0=r3;
r1=r5;
ST(u8,1,(360u+r4),11u,5136091u);
{u32 t=5495200u,p=r4-4;ST(u32,4,p,5136104u,5136099u);r4=p;pc=t;goto out;}
L4e5ee8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(148u+r4),5136109u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e5f06;
L4e5ef6:steps+=3;
r1=LD(u32,4,(128u+r4),5136118u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5136125u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136131u,5136126u);r4=p;pc=t;goto out;}
L4e5f03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e5f06:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(92u+r4),5136136u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(148u+r4),r7,5136145u);
ST(u32,4,(144u+r4),r3,5136152u);
ST(u8,1,(128u+r4),((r3>>0)&255u),5136159u);
if(cf)goto L4e5f35;
L4e5f28:steps+=3;
r2=LD(u32,4,(72u+r4),5136168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5136172u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136178u,5136173u);r4=p;pc=t;goto out;}
L4e5f32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e5f35:steps+=5;
{u32 x=LD(u32,4,(260u+r4),5136181u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r7,5136188u);
ST(u32,4,(88u+r4),r3,5136192u);
ST(u8,1,(72u+r4),0u,5136196u);
if(cf)goto L4e5f5b;
L4e5f4b:steps+=3;
r0=LD(u32,4,(240u+r4),5136203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5136210u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136216u,5136211u);r4=p;pc=t;goto out;}
L4e5f58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e5f5b:steps+=5;
{u32 x=LD(u32,4,(204u+r4),5136219u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(260u+r4),r7,5136226u);
ST(u32,4,(256u+r4),r3,5136233u);
ST(u8,1,(240u+r4),0u,5136240u);
if(cf)goto L4e5f8a;
L4e5f7a:steps+=3;
r1=LD(u32,4,(184u+r4),5136250u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5136257u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136263u,5136258u);r4=p;pc=t;goto out;}
L4e5f87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e5f8a:steps+=5;
{u32 x=LD(u32,4,(316u+r4),5136266u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r7,5136273u);
ST(u32,4,(200u+r4),r3,5136280u);
ST(u8,1,(184u+r4),0u,5136287u);
if(cf)goto L4e5fb9;
L4e5fa9:steps+=3;
r2=LD(u32,4,(296u+r4),5136297u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5136304u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136310u,5136305u);r4=p;pc=t;goto out;}
L4e5fb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e5fb9:steps+=5;
{u32 x=LD(u32,4,(120u+r4),5136313u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(316u+r4),r7,5136317u);
ST(u32,4,(312u+r4),r3,5136324u);
ST(u8,1,(296u+r4),0u,5136331u);
if(cf)goto L4e5fe2;
L4e5fd5:steps+=3;
r0=LD(u32,4,(100u+r4),5136341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5136345u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136351u,5136346u);r4=p;pc=t;goto out;}
L4e5fdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e5fe2:steps+=5;
{u32 x=LD(u32,4,(176u+r4),5136354u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r7,5136361u);
ST(u32,4,(116u+r4),r3,5136365u);
ST(u8,1,(100u+r4),0u,5136369u);
if(cf)goto L4e6008;
L4e5ff8:steps+=3;
r1=LD(u32,4,(156u+r4),5136376u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5136383u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136389u,5136384u);r4=p;pc=t;goto out;}
L4e6005:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e6008:steps+=5;
{u32 x=LD(u32,4,(232u+r4),5136392u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r7,5136399u);
ST(u32,4,(172u+r4),r3,5136406u);
ST(u8,1,(156u+r4),0u,5136413u);
if(cf)goto L4e6037;
L4e6027:steps+=3;
r2=LD(u32,4,(212u+r4),5136423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5136430u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136436u,5136431u);r4=p;pc=t;goto out;}
L4e6034:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e6037:steps+=5;
{u32 x=LD(u32,4,(288u+r4),5136439u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),r7,5136446u);
ST(u32,4,(228u+r4),r3,5136453u);
ST(u8,1,(212u+r4),0u,5136460u);
if(cf)goto L4e6066;
L4e6056:steps+=3;
r0=LD(u32,4,(268u+r4),5136470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5136477u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136483u,5136478u);r4=p;pc=t;goto out;}
L4e6063:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e6066:steps+=5;
{u32 x=LD(u32,4,(344u+r4),5136486u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r4),r7,5136493u);
ST(u32,4,(284u+r4),r3,5136500u);
ST(u8,1,(268u+r4),0u,5136507u);
if(cf)goto L4e6095;
L4e6085:steps+=2;
r1=LD(u32,4,(324u+r4),5136517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5136524u);r4=p;}
L4e608d:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136530u,5136525u);r4=p;pc=t;goto out;}
L4e6092:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e6095:steps+=9;
r1=LD(u32,4,(348u+r4),5136533u);
ST(u32,4,(0u+X->fs),r1,5136540u);
{u32 x=LD(u32,4,r4,5136547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5136548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5136549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5136550u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5136551u);r4+=4;r3=x;}
{u32 x=r4,y=(340u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5136558u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e60c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136576u:goto L4e60c0;
default:goto out_flags;}
L4e60c0:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),7362316u,5136578u);
ST(u32,4,(4u+r0),r1,5136584u);
ST(u32,4,(12u+r0),r1,5136587u);
ST(u32,4,(8u+r0),r1,5136590u);
ST(u32,4,(16u+r0),r1,5136593u);
{pc=LD(u32,4,r4,5136596u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e60e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136608u:goto L4e60e0;
case 5136616u:goto L4e60e8;
case 5136623u:goto L4e60ef;
case 5136629u:goto L4e60f5;
case 5136632u:goto L4e60f8;
default:goto out_flags;}
L4e60e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5136608u);r4=p;}
r6=r1;
{u32 t=5136672u,p=r4-4;ST(u32,4,p,5136616u,5136611u);r4=p;pc=t;goto out;}
L4e60e8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5136616u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e60f8;
L4e60ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5136623u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136629u,5136624u);r4=p;pc=t;goto out;}
L4e60f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e60f8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5136634u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5136635u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136640u:goto L4e6100;
default:goto out_flags;}
L4e6100:steps+=10;
ST(u32,4,(0u+r0),7362316u,5136640u);
r2=LD(u32,4,(4u+r1),5136646u);
ST(u32,4,(4u+r0),r2,5136649u);
r2=LD(u32,4,(8u+r1),5136652u);
ST(u32,4,(8u+r0),r2,5136655u);
r2=LD(u32,4,(12u+r1),5136658u);
ST(u32,4,(12u+r0),r2,5136661u);
r1=LD(u32,4,(16u+r1),5136664u);
ST(u32,4,(16u+r0),r1,5136667u);
{pc=LD(u32,4,r4,5136670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136672u:goto L4e6120;
default:goto out_flags;}
L4e6120:steps+=2;
ST(u32,4,(0u+r1),7362316u,5136672u);
{pc=LD(u32,4,r4,5136678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136688u:goto L4e6130;
default:goto out_flags;}
L4e6130:steps+=2;
r0=LD(u32,4,(4u+r1),5136688u);
{pc=LD(u32,4,r4,5136691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136704u:goto L4e6140;
default:goto out_flags;}
L4e6140:steps+=2;
r0=LD(u32,4,(8u+r1),5136704u);
{pc=LD(u32,4,r4,5136707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136720u:goto L4e6150;
default:goto out_flags;}
L4e6150:steps+=3;
r0=LD(u32,4,(12u+r1),5136720u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5136723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5136726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136736u:goto L4e6160;
default:goto out_flags;}
L4e6160:steps+=2;
r0=LD(u32,4,(12u+r1),5136736u);
{pc=LD(u32,4,r4,5136739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136752u:goto L4e6170;
default:goto out_flags;}
L4e6170:steps+=2;
r0=LD(u32,4,(16u+r1),5136752u);
{pc=LD(u32,4,r4,5136755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136768u:goto L4e6180;
default:goto out_flags;}
L4e6180:steps+=3;
r0=LD(u32,4,(16u+r1),5136768u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),5136771u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5136774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136784u:goto L4e6190;
case 5136877u:goto L4e61ed;
case 5136886u:goto L4e61f6;
case 5136896u:goto L4e6200;
case 5136901u:goto L4e6205;
case 5136925u:goto L4e621d;
default:goto out_flags;}
L4e6190:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5136784u);r4=p;}
{u32 x=7075064u,p=r4-4;ST(u32,4,p,x,5136786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5136791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5136797u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5136801u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5136808u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5136812u);r4=p;}
r0=LD(u32,4,(7721152u),5136813u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5136820u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5136825u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r4),5136831u)))<<0)&255u);
ST(u8,1,(12u+r4),((r0>>0)&255u),5136835u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),15u,5136841u);
ST(u32,4,(28u+r4),1u,5136849u);
ST(u8,1,(13u+r4),((r0>>0)&255u),5136857u);
ST(u32,4,(48u+r4),r0,5136861u);
r2=LD(u32,4,(0u+r1),5136865u);
r2=LD(u32,4,(28u+r2),5136867u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5136874u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5136877u,5136875u);r4=p;pc=t;goto out;}
L4e61ed:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5136877u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L4e6205;
L4e61f6:steps+=3;
r0=LD(u32,4,(12u+r4),5136886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5136890u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5136896u,5136891u);r4=p;pc=t;goto out;}
L4e6200:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
L4e6205:steps+=7;
r1=LD(u32,4,(40u+r4),5136901u);
ST(u32,4,(0u+X->fs),r1,5136905u);
{u32 x=LD(u32,4,r4,5136912u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5136913u);r4+=4;r6=x;}
r1=LD(u32,4,(28u+r4),5136914u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5136925u,5136920u);r4=p;pc=t;goto out;}
L4e621d:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5136928u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136944u:goto L4e6230;
case 5136956u:goto L4e623c;
default:goto out_flags;}
L4e6230:steps+=5;
r0=LD(u32,4,(0u+r1),5136944u);
r2=LD(u32,4,(4u+r4),5136946u);
r0=LD(u32,4,(32u+r0),5136950u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5136953u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5136956u,5136954u);r4=p;pc=t;goto out;}
L4e623c:steps+=1;
{pc=LD(u32,4,r4,5136956u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5136960u:goto L4e6240;
default:goto out_flags;}
L4e6240:steps+=45;
r2=LD(u32,4,(0u+r0),5136960u);
ST(u32,4,(0u+r1),r2,5136962u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5136964u;if(X->exec(X->cpu,3,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5136964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5136967u;if(X->exec(X->cpu,5,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5136967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5136970u;if(X->exec(X->cpu,3,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5136970u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5136973u;if(X->exec(X->cpu,5,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5136973u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r0),5136976u);
ST(u32,4,(28u+r1),r2,5136979u);
r2=LD(u32,4,(32u+r0),5136982u);
ST(u32,4,(32u+r1),r2,5136985u);
r2=LD(u32,4,(36u+r0),5136988u);
ST(u32,4,(36u+r1),r2,5136991u);
r2=LD(u32,4,(40u+r0),5136994u);
ST(u32,4,(40u+r1),r2,5136997u);
r2=LD(u32,4,(60u+r0),5137000u);
ST(u32,4,(60u+r1),r2,5137003u);
r2=LD(u32,4,(44u+r0),5137006u);
ST(u32,4,(44u+r1),r2,5137009u);
r2=LD(u32,4,(48u+r0),5137012u);
ST(u32,4,(48u+r1),r2,5137015u);
r2=LD(u32,4,(52u+r0),5137018u);
ST(u32,4,(52u+r1),r2,5137021u);
r2=LD(u32,4,(56u+r0),5137024u);
ST(u32,4,(56u+r1),r2,5137027u);
r2=LD(u32,4,(64u+r0),5137030u);
ST(u32,4,(64u+r1),r2,5137033u);
r2=LD(u8,1,(68u+r0),5137036u);
ST(u8,1,(68u+r1),((r2>>0)&255u),5137040u);
r2=LD(u8,1,(69u+r0),5137043u);
ST(u8,1,(69u+r1),((r2>>0)&255u),5137047u);
r2=LD(u8,1,(70u+r0),5137050u);
ST(u8,1,(70u+r1),((r2>>0)&255u),5137054u);
r2=LD(u8,1,(71u+r0),5137057u);
ST(u8,1,(71u+r1),((r2>>0)&255u),5137061u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5137064u;if(X->exec(X->cpu,3,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137064u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5137067u;if(X->exec(X->cpu,5,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137067u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5137070u;if(X->exec(X->cpu,3,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137070u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5137073u;if(X->exec(X->cpu,5,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137073u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5137076u;if(X->exec(X->cpu,3,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5137079u;if(X->exec(X->cpu,5,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137079u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5137082u;if(X->exec(X->cpu,3,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137082u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5137085u;if(X->exec(X->cpu,5,66322884984856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137085u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r0),5137088u)))<<0)&255u);
ST(u8,1,(72u+r1),((r0>>0)&255u),5137091u);
{pc=LD(u32,4,r4,5137094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e62d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137104u:goto L4e62d0;
case 5137136u:goto L4e62f0;
case 5137147u:goto L4e62fb;
case 5137157u:goto L4e6305;
case 5137167u:goto L4e630f;
case 5137175u:goto L4e6317;
case 5137184u:goto L4e6320;
default:goto out_flags;}
L4e62d0:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5137104u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5137105u);r4=p;}
r5=LD(u32,4,(12u+r4),5137106u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5137110u);r4=p;}
r6=(4u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(44u+r6);
ST(u32,4,(28u+r6),r3,5137119u);
ST(u32,4,(32u+r6),r3,5137122u);
ST(u32,4,(36u+r6),r3,5137125u);
ST(u32,4,(40u+r6),r3,5137128u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5137136u,5137131u);r4=p;pc=t;goto out;}
L4e62f0:steps+=2;
ST(u32,4,(0u+r7),7362236u,5137136u);
{u32 t=5231200u,p=r4-4;ST(u32,4,p,5137147u,5137142u);r4=p;pc=t;goto out;}
L4e62fb:steps+=4;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r7),r0,5137149u);
ST(u32,4,(100u+r7),r3,5137152u);
if(zf)goto L4e6317;
L4e6305:steps+=3;
r0=(4u+r5);
r1=r6;
{u32 t=5136960u,p=r4-4;ST(u32,4,p,5137167u,5137162u);r4=p;pc=t;goto out;}
L4e630f:steps+=5;
{u32 x=LD(u32,4,r4,5137167u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5137168u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5137171u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5137172u);r4+=8;goto out;}
L4e6317:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=5136960u,p=r4-4;ST(u32,4,p,5137184u,5137179u);r4=p;pc=t;goto out;}
L4e6320:steps+=5;
{u32 x=LD(u32,4,r4,5137184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5137185u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5137188u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5137189u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137200u:goto L4e6330;
case 5137208u:goto L4e6338;
case 5137215u:goto L4e633f;
case 5137221u:goto L4e6345;
case 5137224u:goto L4e6348;
default:goto out_flags;}
L4e6330:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5137200u);r4=p;}
r6=r1;
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5137208u,5137203u);r4=p;pc=t;goto out;}
L4e6338:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5137208u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e6348;
L4e633f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5137215u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5137221u,5137216u);r4=p;pc=t;goto out;}
L4e6345:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e6348:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5137226u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5137227u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137232u:goto L4e6350;
case 5137295u:goto L4e638f;
case 5137306u:goto L4e639a;
case 5137364u:goto L4e63d4;
case 5137376u:goto L4e63e0;
case 5137383u:goto L4e63e7;
case 5137386u:goto L4e63ea;
case 5137398u:goto L4e63f6;
case 5137407u:goto L4e63ff;
default:goto out_flags;}
L4e6350:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5137232u);r4=p;}
{u32 x=7062971u,p=r4-4;ST(u32,4,p,x,5137234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5137239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5137245u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5137246u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5137247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5137248u);r4=p;}
r0=LD(u32,4,(7721152u),5137249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5137256u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5137261u);
r7=r1;
r6=LD(u32,4,(32u+r4),5137269u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(48u+r6);
ST(u32,4,(32u+r6),r3,5137278u);
ST(u32,4,(36u+r6),r3,5137281u);
ST(u32,4,(40u+r6),r3,5137284u);
ST(u32,4,(44u+r6),r3,5137287u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5137295u,5137290u);r4=p;pc=t;goto out;}
L4e638f:steps+=2;
ST(u32,4,(0u+r6),7362236u,5137295u);
{u32 t=5231200u,p=r4-4;ST(u32,4,p,5137306u,5137301u);r4=p;pc=t;goto out;}
L4e639a:steps+=20;
ST(u32,4,(96u+r6),r0,5137306u);
ST(u32,4,(100u+r6),r3,5137309u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5137314u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5137318u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5137320u;if(X->exec(X->cpu,20,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137320u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r6),r3,5137323u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5137326u;if(X->exec(X->cpu,20,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137326u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r6),r7,5137329u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5137332u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137332u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r6),r3,5137334u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5137337u;if(X->exec(X->cpu,20,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137337u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(72u+r6),((r3>>0)&255u),5137340u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5137343u;if(X->exec(X->cpu,5,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137343u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(73u+r6),((r3>>0)&255u),5137346u);
ST(u8,1,(74u+r6),1u,5137349u);
ST(u8,1,(75u+r6),((r3>>0)&255u),5137353u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5137356u;if(X->exec(X->cpu,20,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137356u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5137359u;if(X->exec(X->cpu,5,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5137359u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4e63e0;
L4e63d4:steps+=3;
ST(u32,4,(4u+r6),7894424u,5137364u);
ST(u8,1,(76u+r6),((r3>>0)&255u),5137371u);
goto L4e63ea;
L4e63e0:steps+=2;
r0=r7;
{u32 t=5026448u,p=r4-4;ST(u32,4,p,5137383u,5137378u);r4=p;pc=t;goto out;}
L4e63e7:steps+=1;
ST(u8,1,(76u+r6),((r0>>0)&255u),5137383u);
L4e63ea:steps+=4;
r1=LD(u32,4,(4u+r6),5137386u);
r0=r1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5137398u,5137393u);r4=p;pc=t;goto out;}
L4e63f6:steps+=3;
r7=r0;
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5137407u,5137402u);r4=p;pc=t;goto out;}
L4e63ff:steps+=13;
ST(u32,4,(32u+r6),r2,5137407u);
ST(u32,4,(36u+r6),r3,5137410u);
ST(u32,4,(40u+r6),r7,5137413u);
ST(u32,4,(44u+r6),r0,5137416u);
r0=r6;
r1=LD(u32,4,(16u+r4),5137421u);
ST(u32,4,(0u+X->fs),r1,5137425u);
{u32 x=LD(u32,4,r4,5137432u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5137433u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5137434u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5137435u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5137439u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137456u:goto L4e6430;
case 5137471u:goto L4e643f;
case 5137480u:goto L4e6448;
default:goto out_flags;}
L4e6430:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5137456u);r4=p;}
r6=(92u+r1);
ST(u32,4,(0u+r1),7362236u,5137460u);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,5137471u,5137466u);r4=p;pc=t;goto out;}
L4e643f:steps+=3;
r0=LD(u32,4,(4u+r6),5137471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5137474u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5137480u,5137475u);r4=p;pc=t;goto out;}
L4e6448:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5137483u);
{u32 x=LD(u32,4,r4,5137490u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5137491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137504u:goto L4e6460;
case 5137546u:goto L4e648a;
case 5137567u:goto L4e649f;
case 5137576u:goto L4e64a8;
case 5137588u:goto L4e64b4;
case 5137593u:goto L4e64b9;
case 5137595u:goto L4e64bb;
case 5137605u:goto L4e64c5;
case 5137610u:goto L4e64ca;
case 5137615u:goto L4e64cf;
case 5137620u:goto L4e64d4;
case 5137630u:goto L4e64de;
default:goto out_flags;}
L4e6460:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5137504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5137513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5137514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5137515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5137516u);r4=p;}
r5=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5137521u);
ST(u32,4,(52u+r4),r0,5137525u);
ST(u32,4,(56u+r4),r0,5137529u);
ST(u32,4,(60u+r4),r0,5137533u);
r0=(64u+r4);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5137546u,5137541u);r4=p;pc=t;goto out;}
L4e648a:steps+=8;
r7=LD(u32,4,(96u+r5),5137546u);
r1=LD(u32,4,(4u+r7),5137549u);
r6=(92u+r5);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5137559u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5137560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5137561u);r4=p;}
{u32 t=5237904u,p=r4-4;ST(u32,4,p,5137567u,5137562u);r4=p;pc=t;goto out;}
L4e649f:steps+=3;
r1=r6;
r3=r0;
{u32 t=5237968u,p=r4-4;ST(u32,4,p,5137576u,5137571u);r4=p;pc=t;goto out;}
L4e64a8:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r3,5137578u);
r2=LD(u32,4,(4u+r3),5137581u);
ST(u32,4,(0u+r2),r3,5137584u);
if(zf)goto L4e64b9;
L4e64b4:steps+=2;
r3=(4u+r5);
goto L4e64bb;
L4e64b9:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4e64bb:steps+=4;
r0=LD(u32,4,(4u+r6),5137595u);
r7=LD(u32,4,(4u+r0),5137598u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e64ca;
L4e64c5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5137610u,5137605u);r4=p;pc=t;goto out;}
L4e64ca:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5137610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e64d4;
L4e64cf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5137620u,5137615u);r4=p;pc=t;goto out;}
L4e64d4:steps+=3;
r1=(8u+r7);
r0=r3;
{u32 t=5136960u,p=r4-4;ST(u32,4,p,5137630u,5137625u);r4=p;pc=t;goto out;}
L4e64de:steps+=7;
{u32 x=LD(u32,4,r4,5137630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5137631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5137632u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5137633u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5137636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5137637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e64f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137648u:goto L4e64f0;
case 5137659u:goto L4e64fb;
case 5137672u:goto L4e6508;
case 5137677u:goto L4e650d;
case 5137682u:goto L4e6512;
case 5137687u:goto L4e6517;
case 5137698u:goto L4e6522;
case 5137708u:goto L4e652c;
default:goto out_flags;}
L4e64f0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5137648u);r4=p;}
r3=r1;
{u32 x=LD(u32,4,(100u+r3),5137651u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5137655u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5137656u);r4=p;}
if((cf|zf))goto L4e652c;
L4e64fb:steps+=5;
r0=LD(u32,4,(96u+r3),5137659u);
r7=LD(u32,4,(4u+r0),5137662u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(92u+r3);
if(!zf)goto L4e650d;
L4e6508:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5137677u,5137672u);r4=p;pc=t;goto out;}
L4e650d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5137677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e6517;
L4e6512:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5137687u,5137682u);r4=p;pc=t;goto out;}
L4e6517:steps+=3;
r0=(8u+r7);
r1=(4u+r3);
{u32 t=5136960u,p=r4-4;ST(u32,4,p,5137698u,5137693u);r4=p;pc=t;goto out;}
L4e6522:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,5137700u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5137701u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5137702u);r4+=4;r3=x;}
{pc=5225312u;goto out_flags;}
L4e652c:steps+=4;
{u32 x=LD(u32,4,r4,5137708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5137709u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5137710u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5137711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137712u:goto L4e6530;
case 5137753u:goto L4e6559;
case 5137772u:goto L4e656c;
case 5137784u:goto L4e6578;
case 5137803u:goto L4e658b;
default:goto out_flags;}
L4e6530:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5137712u);r4=p;}
{u32 x=7062923u,p=r4-4;ST(u32,4,p,x,5137714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5137719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5137725u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5137726u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5137727u);r4=p;}
r0=LD(u32,4,(7721152u),5137728u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5137735u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5137740u);
{u32 x=104u,p=r4-4;ST(u32,4,p,x,5137746u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5137753u,5137748u);r4=p;pc=t;goto out;}
L4e6559:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,5137756u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5137762u);
if(zf)goto L4e658b;
L4e656c:steps+=4;
r1=LD(u32,4,(28u+r4),5137772u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5137776u);r4=p;}
r7=r0;
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5137784u,5137779u);r4=p;pc=t;goto out;}
L4e6578:steps+=6;
r1=LD(u32,4,(12u+r4),5137784u);
ST(u32,4,(0u+X->fs),r1,5137788u);
{u32 x=LD(u32,4,r4,5137795u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5137796u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5137800u);r4+=8;goto out;}
L4e658b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5137805u);
ST(u32,4,(0u+X->fs),r1,5137809u);
{u32 x=LD(u32,4,r4,5137816u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5137817u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5137821u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e65a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137824u:goto L4e65a0;
default:goto out_flags;}
L4e65a0:steps+=2;
r0=LD(u32,4,(64u+r0),5137824u);
{pc=LD(u32,4,r4,5137827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e65b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137840u:goto L4e65b0;
default:goto out_flags;}
L4e65b0:steps+=2;
ST(u32,4,(64u+r0),r1,5137840u);
{pc=LD(u32,4,r4,5137843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e65c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137856u:goto L4e65c0;
default:goto out_flags;}
L4e65c0:steps+=9;
r2=LD(u32,4,(0u+r0),5137856u);
ST(u32,4,(48u+r1),r2,5137858u);
r2=LD(u32,4,(4u+r0),5137861u);
ST(u32,4,(52u+r1),r2,5137864u);
r2=LD(u32,4,(8u+r0),5137867u);
ST(u32,4,(56u+r1),r2,5137870u);
r0=LD(u32,4,(12u+r0),5137873u);
ST(u32,4,(60u+r1),r0,5137876u);
{pc=LD(u32,4,r4,5137879u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e65e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137888u:goto L4e65e0;
default:goto out_flags;}
L4e65e0:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5137891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e65f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137904u:goto L4e65f0;
default:goto out_flags;}
L4e65f0:steps+=3;
r0=LD(u32,4,(4u+r4),5137904u);
ST(u32,4,(68u+r1),r0,5137908u);
{pc=LD(u32,4,r4,5137911u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137920u:goto L4e6600;
default:goto out_flags;}
L4e6600:steps+=2;
r0=LD(u32,4,(68u+r1),5137920u);
{pc=LD(u32,4,r4,5137923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137936u:goto L4e6610;
default:goto out_flags;}
L4e6610:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5137936u)))<<0)&255u);
ST(u8,1,(72u+r1),((r0>>0)&255u),5137940u);
{pc=LD(u32,4,r4,5137943u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137952u:goto L4e6620;
default:goto out_flags;}
L4e6620:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5137952u)))<<0)&255u);
ST(u8,1,(73u+r1),((r0>>0)&255u),5137956u);
{pc=LD(u32,4,r4,5137959u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137968u:goto L4e6630;
default:goto out_flags;}
L4e6630:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(73u+r1),5137968u)))<<0)&255u);
{pc=LD(u32,4,r4,5137971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5137984u:goto L4e6640;
default:goto out_flags;}
L4e6640:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5137984u)))<<0)&255u);
ST(u8,1,(75u+r1),((r0>>0)&255u),5137988u);
{pc=LD(u32,4,r4,5137991u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5138000u:goto L4e6650;
default:goto out_flags;}
L4e6650:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(75u+r1),5138000u)))<<0)&255u);
{pc=LD(u32,4,r4,5138003u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5138016u:goto L4e6660;
case 5138032u:goto L4e6670;
case 5138048u:goto L4e6680;
case 5138084u:goto L4e66a4;
case 5138099u:goto L4e66b3;
default:goto out_flags;}
L4e6660:steps+=5;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5138019u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138019u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5138022u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5138023u;if(X->exec(X->cpu,36,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138023u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5138032u,5138027u);r4=p;pc=t;goto out;}
L4e6670:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138032u;if(X->exec(X->cpu,3,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138035u;if(X->exec(X->cpu,36,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138035u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r4),r0,5138039u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5138048u,5138043u);r4=p;pc=t;goto out;}
L4e6680:steps+=9;
r1=LD(u32,4,(60u+r4),5138048u);
ST(u32,4,(12u+r4),r0,5138052u);
r0=LD(u32,4,(56u+r4),5138056u);
ST(u32,4,(16u+r4),r0,5138060u);
ST(u32,4,(20u+r4),r1,5138064u);
r1=(32u+r6);
r0=(24u+r4);
r7=(8u+r4);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,5138084u,5138079u);r4=p;pc=t;goto out;}
L4e66a4:steps+=6;
r1=LD(u32,4,(4u+r6),5138084u);
r2=LD(u32,4,(0u+r1),5138087u);
r2=LD(u32,4,(16u+r2),5138089u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5138096u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5138099u,5138097u);r4=p;pc=t;goto out;}
L4e66b3:steps+=3;
{u32 x=LD(u32,4,r4,5138099u);r4+=4;r7=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5138103u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e66c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5138112u:goto L4e66c0;
case 5138133u:goto L4e66d5;
default:goto out_flags;}
L4e66c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5138112u);r4=p;}
r1=LD(u32,4,(12u+r0),5138113u);
r2=LD(u32,4,(8u+r0),5138116u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5138119u);r4=p;}
r1=LD(u32,4,(4u+r0),5138120u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5138123u);r4=p;}
r2=LD(u32,4,(0u+r0),5138124u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5138126u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5138127u);r4=p;}
{u32 t=5138016u,p=r4-4;ST(u32,4,p,5138133u,5138128u);r4=p;pc=t;goto out;}
L4e66d5:steps+=2;
{u32 x=LD(u32,4,r4,5138133u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5138134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e66e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5138144u:goto L4e66e0;
case 5138157u:goto L4e66ed;
case 5138169u:goto L4e66f9;
case 5138185u:goto L4e6709;
case 5138221u:goto L4e672d;
case 5138244u:goto L4e6744;
default:goto out_flags;}
L4e66e0:steps+=6;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5138147u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(60u+r6),5138150u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5138154u);r4=p;}
if(zf)goto L4e6744;
L4e66ed:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138157u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138160u;if(X->exec(X->cpu,36,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138160u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5138169u,5138164u);r4=p;pc=t;goto out;}
L4e66f9:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138169u;if(X->exec(X->cpu,3,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138172u;if(X->exec(X->cpu,36,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138172u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r4),r0,5138176u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5138185u,5138180u);r4=p;pc=t;goto out;}
L4e6709:steps+=9;
r1=LD(u32,4,(60u+r4),5138185u);
ST(u32,4,(12u+r4),r0,5138189u);
r0=LD(u32,4,(56u+r4),5138193u);
ST(u32,4,(16u+r4),r0,5138197u);
ST(u32,4,(20u+r4),r1,5138201u);
r1=(32u+r6);
r0=(24u+r4);
r7=(8u+r4);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,5138221u,5138216u);r4=p;pc=t;goto out;}
L4e672d:steps+=10;
r0=LD(u32,4,(68u+r6),5138221u);
r1=LD(u32,4,(4u+r6),5138224u);
r2=LD(u32,4,(0u+r1),5138227u);
r2=LD(u32,4,(8u+r2),5138229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5138232u);r4=p;}
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5138236u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5138241u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5138244u,5138242u);r4=p;pc=t;goto out;}
L4e6744:steps+=4;
{u32 x=LD(u32,4,r4,5138244u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5138245u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5138249u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5138256u:goto L4e6750;
case 5138280u:goto L4e6768;
default:goto out_flags;}
L4e6750:steps+=10;
r1=LD(u32,4,(12u+r0),5138256u);
r2=LD(u32,4,(8u+r0),5138259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5138262u);r4=p;}
r1=LD(u32,4,(4u+r0),5138263u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5138266u);r4=p;}
r2=LD(u32,4,(0u+r0),5138267u);
r0=LD(u32,4,(12u+r4),5138269u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5138273u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5138274u);r4=p;}
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5138280u,5138275u);r4=p;pc=t;goto out;}
L4e6768:steps+=1;
{pc=LD(u32,4,r4,5138280u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5138288u:goto L4e6770;
case 5138311u:goto L4e6787;
case 5138323u:goto L4e6793;
case 5138341u:goto L4e67a5;
case 5138395u:goto L4e67db;
case 5138405u:goto L4e67e5;
case 5138415u:goto L4e67ef;
case 5138421u:goto L4e67f5;
case 5138431u:goto L4e67ff;
case 5138454u:goto L4e6816;
case 5138464u:goto L4e6820;
case 5138484u:goto L4e6834;
case 5138503u:goto L4e6847;
case 5138521u:goto L4e6859;
case 5138539u:goto L4e686b;
default:goto out_flags;}
L4e6770:steps+=9;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5138291u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5138292u);r4=p;}
r5=LD(u32,4,(76u+r4),5138293u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5138297u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(60u+r6),5138300u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5138304u);r4=p;}
if(zf)goto L4e686b;
L4e6787:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138311u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138314u;if(X->exec(X->cpu,36,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138314u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5138323u,5138318u);r4=p;pc=t;goto out;}
L4e6793:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138323u;if(X->exec(X->cpu,3,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138323u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138326u;if(X->exec(X->cpu,36,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138326u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
ST(u32,4,(48u+r4),r7,5138332u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5138341u,5138336u);r4=p;pc=t;goto out;}
L4e67a5:steps+=14;
r3=LD(u32,4,(80u+r4),5138341u);
ST(u32,4,(52u+r4),r0,5138345u);
ST(u32,4,(20u+r4),r0,5138349u);
r0=(1u+r5);
ST(u32,4,(56u+r4),r3,5138356u);
ST(u32,4,(16u+r4),r7,5138360u);
ST(u32,4,(28u+r4),r0,5138364u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(32u+r6);
r0=(32u+r4);
r7=(16u+r4);
ST(u32,4,(60u+r4),r5,5138382u);
ST(u32,4,(24u+r4),r3,5138386u);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,5138395u,5138390u);r4=p;pc=t;goto out;}
L4e67db:steps+=3;
r1=LD(u32,4,(16u+r4),5138395u);
{u32 x=r1,y=(LD(u32,4,(32u+r4),5138399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e6820;
L4e67e5:steps+=3;
r2=LD(u32,4,(20u+r4),5138405u);
{u32 x=r2,y=(LD(u32,4,(36u+r4),5138409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e6820;
L4e67ef:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5138415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e6820;
L4e67f5:steps+=3;
r0=LD(u32,4,(28u+r4),5138421u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5138425u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e6820;
L4e67ff:steps+=10;
r0=LD(u32,4,(68u+r6),5138431u);
r1=LD(u32,4,(4u+r6),5138434u);
r2=LD(u32,4,(0u+r1),5138437u);
r2=LD(u32,4,(12u+r2),5138439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5138442u);r4=p;}
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5138446u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5138451u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5138454u,5138452u);r4=p;pc=t;goto out;}
L4e6816:steps+=6;
{u32 x=LD(u32,4,r4,5138454u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5138455u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5138456u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5138457u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5138461u);r4+=20;goto out;}
L4e6820:steps+=8;
r0=LD(u32,4,(76u+r4),5138464u);
r7=LD(u32,4,(72u+r4),5138468u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5138472u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5138474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5138475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5138476u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5138484u,5138479u);r4=p;pc=t;goto out;}
L4e6834:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5138484u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5138486u);r4=p;}
r3=LD(u32,4,(84u+r4),5138487u);
r1=(0u+r3+(r5<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5138494u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5138495u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5138503u,5138498u);r4=p;pc=t;goto out;}
L4e6847:steps+=8;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5138506u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5138507u);r4=p;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5138512u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5138513u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5138521u,5138516u);r4=p;pc=t;goto out;}
L4e6859:steps+=8;
r2=LD(u32,4,(80u+r4),5138521u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5138525u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5138526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5138528u);r4=p;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5138531u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5138539u,5138534u);r4=p;pc=t;goto out;}
L4e686b:steps+=6;
{u32 x=LD(u32,4,r4,5138539u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5138540u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5138541u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5138542u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5138546u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5138560u:goto L4e6880;
case 5138584u:goto L4e6898;
case 5138592u:goto L4e68a0;
default:goto out_flags;}
L4e6880:steps+=10;
r1=LD(u32,4,(12u+r0),5138560u);
r2=LD(u32,4,(8u+r0),5138563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5138566u);r4=p;}
r1=LD(u32,4,(4u+r0),5138567u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5138570u);r4=p;}
r2=LD(u32,4,(0u+r0),5138571u);
r0=LD(u32,4,(12u+r4),5138573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5138577u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5138578u);r4=p;}
{u32 t=5138288u,p=r4-4;ST(u32,4,p,5138584u,5138579u);r4=p;pc=t;goto out;}
L4e6898:steps+=1;
{pc=LD(u32,4,r4,5138584u);r4+=8;goto out;}
L4e68a0:steps+=14;
r0=LD(u32,4,(4u+r4),5138592u);
r1=LD(u32,4,(0u+r0),5138596u);
r0=LD(u32,4,(7788712u),5138598u);
r2=LD(u32,4,(8u+r4),5138603u);
r1=LD(u32,4,(4u+r0+(r1<<3)),5138607u);
r2=LD(u32,4,(0u+r2),5138611u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5138613u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r0+(r2<<3)),5138616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(4294967295u+r3+(r3<<0));
r0=r3;
{u32 x=LD(u32,4,r4,5138629u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5138630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e68d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5138640u:goto L4e68d0;
case 5138659u:goto L4e68e3;
case 5138663u:goto L4e68e7;
default:goto out_flags;}
L4e68d0:steps+=7;
r0=LD(u32,4,(8u+r4),5138640u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5138644u;if(X->exec(X->cpu,3,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138644u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r4),5138646u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5138650u;if(X->exec(X->cpu,14,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138650u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138652u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138652u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e68e7;
L4e68e3:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5138662u);r4+=4;goto out;}
L4e68e7:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5138668u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e68f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5138672u:goto L4e68f0;
case 5138682u:goto L4e68fa;
case 5138688u:goto L4e6900;
case 5138692u:goto L4e6904;
case 5138702u:goto L4e690e;
case 5138706u:goto L4e6912;
case 5138738u:goto L4e6932;
case 5138741u:goto L4e6935;
default:goto out_flags;}
L4e68f0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5138672u);r4=p;}
r6=LD(u32,4,(84u+r2),5138673u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e690e;
L4e68fa:steps+=2;
r1=LD(u32,4,(80u+r2),5138682u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4e6900:steps+=2;
{u32 x=LD(u32,4,(0u+r1),5138688u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e690e;
L4e6904:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5138688u;goto out_flags;}goto L4e6900;}
L4e690e:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e6935;
L4e6912:steps+=13;
r1=(4294967295u+r6);
ST(u32,4,(84u+r2),r1,5138709u);
r2=LD(u32,4,(80u+r2),5138712u);
r6=r0;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5138727u);r4=p;}
r0=(32u+r2);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5138731u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5138732u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5138738u,5138733u);r4=p;pc=t;goto out;}
L4e6932:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e6935:steps+=2;
{u32 x=LD(u32,4,r4,5138741u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5138742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5138752u:goto L4e6940;
case 5138764u:goto L4e694c;
case 5138769u:goto L4e6951;
case 5138771u:goto L4e6953;
case 5138791u:goto L4e6967;
case 5138795u:goto L4e696b;
case 5138799u:goto L4e696f;
default:goto out_flags;}
L4e6940:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5138752u);r4=p;}
r1=LD(u32,4,(88u+r0),5138753u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5138761u);r4=p;}
if(!(sf^of))goto L4e6951;
L4e694c:steps+=2;
r2=(1u+r7);
goto L4e6953;
L4e6951:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4e6953:steps+=6;
r1=LD(u32,4,(7788712u),5138771u);
r6=(0u+r1+(r7<<3));
r2=(0u+r1+(r2<<3));
r1=LD(u32,4,(4u+r6),5138783u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5138786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e696b;
L4e6967:steps+=2;
r1=r6;
goto L4e696f;
L4e696b:steps+=2;
r1=r2;
r2=r6;
L4e696f:steps+=42;
r6=LD(u32,4,(0u+r2),5138799u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),5138801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(4u+r2),5138803u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5138806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r4),r6,5138809u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5138813u;if(X->exec(X->cpu,7,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138813u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r4),r2,5138817u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5138821u;if(X->exec(X->cpu,7,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138821u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(84u+r0),5138825u);
r6=LD(u32,4,(80u+r0),5138828u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5138834u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138836u;if(X->exec(X->cpu,20,27084063768584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138836u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138840u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138840u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(84u+r0),5138844u);
r6=LD(u32,4,(80u+r0),5138847u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5138853u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138853u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138859u;if(X->exec(X->cpu,37,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138859u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138862u;if(X->exec(X->cpu,22,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138862u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138865u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138865u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138867u;if(X->exec(X->cpu,36,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138869u;if(X->exec(X->cpu,8,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138872u;if(X->exec(X->cpu,5,27084063768576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138872u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(84u+r0),5138875u);
r6=LD(u32,4,(80u+r0),5138878u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r2+(r6<<0)),r7,5138884u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5138888u;if(X->exec(X->cpu,7,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138888u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138891u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138891u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(80u+r0),5138893u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5138896u;if(X->exec(X->cpu,70,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138896u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5138898u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5138899u;if(X->exec(X->cpu,7,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138899u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(84u+r0),5138901u);
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5138907u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138909u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138909u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138911u;if(X->exec(X->cpu,5,9216999817240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138911u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(84u+r0),5138915u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r0),z,5138915u);}
{u32 x=LD(u32,4,r4,5138919u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5138920u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e69f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5138928u:goto L4e69f0;
case 5138938u:goto L4e69fa;
case 5138954u:goto L4e6a0a;
case 5138968u:goto L4e6a18;
case 5138977u:goto L4e6a21;
case 5139006u:goto L4e6a3e;
case 5139014u:goto L4e6a46;
case 5139079u:goto L4e6a87;
case 5139103u:goto L4e6a9f;
case 5139137u:goto L4e6ac1;
case 5139150u:goto L4e6ace;
case 5139152u:goto L4e6ad0;
case 5139163u:goto L4e6adb;
case 5139180u:goto L4e6aec;
case 5139227u:goto L4e6b1b;
case 5139245u:goto L4e6b2d;
case 5139279u:goto L4e6b4f;
case 5139282u:goto L4e6b52;
case 5139287u:goto L4e6b57;
case 5139334u:goto L4e6b86;
case 5139350u:goto L4e6b96;
case 5139354u:goto L4e6b9a;
case 5139356u:goto L4e6b9c;
case 5139361u:goto L4e6ba1;
case 5139377u:goto L4e6bb1;
case 5139379u:goto L4e6bb3;
case 5139385u:goto L4e6bb9;
case 5139398u:goto L4e6bc6;
case 5139424u:goto L4e6be0;
case 5139432u:goto L4e6be8;
case 5139459u:goto L4e6c03;
case 5139463u:goto L4e6c07;
case 5139468u:goto L4e6c0c;
case 5139474u:goto L4e6c12;
case 5139502u:goto L4e6c2e;
case 5139513u:goto L4e6c39;
case 5139515u:goto L4e6c3b;
case 5139524u:goto L4e6c44;
case 5139536u:goto L4e6c50;
case 5139546u:goto L4e6c5a;
case 5139551u:goto L4e6c5f;
case 5139553u:goto L4e6c61;
case 5139573u:goto L4e6c75;
case 5139584u:goto L4e6c80;
case 5139586u:goto L4e6c82;
case 5139597u:goto L4e6c8d;
case 5139611u:goto L4e6c9b;
case 5139635u:goto L4e6cb3;
case 5139637u:goto L4e6cb5;
case 5139641u:goto L4e6cb9;
case 5139661u:goto L4e6ccd;
case 5139679u:goto L4e6cdf;
case 5139694u:goto L4e6cee;
case 5139717u:goto L4e6d05;
case 5139725u:goto L4e6d0d;
case 5139735u:goto L4e6d17;
case 5139737u:goto L4e6d19;
case 5139764u:goto L4e6d34;
case 5139772u:goto L4e6d3c;
case 5139780u:goto L4e6d44;
case 5139782u:goto L4e6d46;
case 5139786u:goto L4e6d4a;
case 5139796u:goto L4e6d54;
case 5139827u:goto L4e6d73;
case 5139872u:goto L4e6da0;
case 5139876u:goto L4e6da4;
case 5139897u:goto L4e6db9;
case 5139925u:goto L4e6dd5;
case 5139931u:goto L4e6ddb;
case 5139943u:goto L4e6de7;
case 5139946u:goto L4e6dea;
default:goto out_flags;}
L4e69f0:steps+=2;
r0=98368u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5138938u,5138933u);r4=p;pc=t;goto out;}
L4e69fa:steps+=7;
r0=LD(u32,4,(98376u+r4),5138938u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5138947u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5138948u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5138949u);r4=p;}
r7=r1;
if(zf)goto L4e6a46;
L4e6a0a:steps+=5;
r3=LD(u32,4,(4u+r6),5138954u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5138957u;if(X->exec(X->cpu,3,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138957u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(0u+r3),5138960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5138962u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5138968u,5138963u);r4=p;pc=t;goto out;}
L4e6a18:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5138968u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5138968u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5138971u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5138977u,5138972u);r4=p;pc=t;goto out;}
L4e6a21:steps+=13;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5138977u);r4=p;}
r0=LD(u32,4,(68u+r6),5138978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5138981u);r4=p;}
r0=LD(u32,4,(98400u+r4),5138982u);
r1=(48u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5138992u);r4=p;}
r2=(32u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5138996u);r4=p;}
r2=LD(u32,4,(4u+r5),5138997u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5139000u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5139001u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5139006u,5139004u);r4=p;pc=t;goto out;}
L4e6a3e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e6dea;
L4e6a46:steps+=17;
r0=LD(u32,4,(32u+r6),5139014u);
r1=LD(u32,4,(40u+r6),5139017u);
r2=(4294967295u+r1+(r0<<0));
r1=LD(u32,4,(44u+r6),5139024u);
ST(u32,4,(60u+r4),r0,5139027u);
r0=LD(u32,4,(36u+r6),5139031u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r2,5139038u);
r2=(4294967295u+r1+(r0<<0));
ST(u32,4,(24u+r4),r0,5139046u);
r0=LD(u32,4,(98384u+r4),5139050u);
ST(u32,4,(16u+r4),r5,5139057u);
ST(u32,4,(32u+r4),r2,5139061u);
ST(u32,4,(88u+r6),r7,5139065u);
ST(u32,4,(7788712u),r0,5139068u);
if(((sf^of)|zf))goto L4e6dea;
L4e6a87:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139088u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139088u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5139097u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5139103u,5139098u);r4=p;pc=t;goto out;}
L4e6a9f:steps+=12;
r7=r0;
r0=LD(u32,4,(88u+r6),5139105u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=32u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139118u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139118u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
ST(u32,4,(44u+r4),r7,5139123u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5139131u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5139137u,5139132u);r4=p;pc=t;goto out;}
L4e6ac1:steps+=5;
ST(u32,4,(80u+r6),r0,5139137u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r6),5139145u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e6adb;
L4e6ace:steps+=1;
r7=r7;
L4e6ad0:steps+=4;
ST(u32,4,(0u+r7+(r0<<2)),r0,5139152u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(88u+r6),5139158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5139152u;goto out_flags;}goto L4e6ad0;}
L4e6adb:steps+=6;
r0=LD(u32,4,(88u+r6),5139163u);
{u32 x=5138592u,p=r4-4;ST(u32,4,p,x,5139166u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5139171u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5139173u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5139174u);r4=p;}
{u32 t=6908688u,p=r4-4;ST(u32,4,p,5139180u,5139175u);r4=p;pc=t;goto out;}
L4e6aec:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139180u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139180u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(7788712u),5139184u);
ST(u32,4,(84u+r6),r5,5139190u);
r1=LD(u32,4,(0u+r7),5139193u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5139195u;if(X->exec(X->cpu,5,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139199u;if(X->exec(X->cpu,7,216131344269316ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139199u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r5,5139206u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5139210u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139210u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139216u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139216u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139219u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139219u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5139227u,5139222u);r4=p;pc=t;goto out;}
L4e6b1b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139227u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139227u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5139234u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139234u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139236u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139236u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139238u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139238u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e6b52;
L4e6b2d:steps+=9;
r0=LD(u32,4,(0u+r7),5139245u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5139247u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139247u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7788712u),5139249u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5139255u;if(X->exec(X->cpu,7,211458419851268ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139255u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5139262u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139262u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139268u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139268u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139271u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139271u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5139279u,5139274u);r4=p;pc=t;goto out;}
L4e6b4f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e6b52:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5139287u,5139282u);r4=p;pc=t;goto out;}
L4e6b57:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139287u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139287u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r6),5139291u);
r5=LD(u32,4,(7788712u),5139294u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5139300u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139300u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(4294967292u+r7+(r2<<2)),5139306u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5139310u;if(X->exec(X->cpu,7,212557931479044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139310u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5139317u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139317u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139323u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139323u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139326u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139326u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5139334u,5139329u);r4=p;pc=t;goto out;}
L4e6b86:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139334u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139334u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5139341u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139343u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139343u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e6b9a;
L4e6b96:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139350u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139350u;}LOAD_REGS;LOAD_FLAGS;
goto L4e6b9c;
L4e6b9a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139354u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139354u;}LOAD_REGS;LOAD_FLAGS;
L4e6b9c:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5139361u,5139356u);r4=p;pc=t;goto out;}
L4e6ba1:steps+=4;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5139363u);
ST(u32,4,(12u+r4),r3,5139367u);
if(!((sf^of)|zf))goto L4e6db9;
L4e6bb1:steps+=1;
goto L4e6bb9;
L4e6bb3:steps+=1;
r5=LD(u32,4,(7788712u),5139379u);
L4e6bb9:steps+=3;
r1=LD(u32,4,(20u+r4),5139385u);
{u32 x=r1,y=(LD(u32,4,(88u+r6),5139389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e6cb9;
L4e6bc6:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139398u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139398u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139402u;if(X->exec(X->cpu,20,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139406u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139406u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139412u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139414u;if(X->exec(X->cpu,20,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139414u;}LOAD_REGS;LOAD_FLAGS;
goto L4e6be8;
L4e6be0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139424u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139424u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139428u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139428u;}LOAD_REGS;LOAD_FLAGS;
L4e6be8:steps+=8;
r2=LD(u32,4,(20u+r4),5139432u);
r3=LD(u32,4,(0u+r7+(r2<<2)),5139436u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5139439u;if(X->exec(X->cpu,7,225752071012356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139439u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139443u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139443u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139446u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139448u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139448u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e6cb5;
L4e6c03:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e6c0c;
L4e6c07:steps+=2;
r7=(4294967295u+r3);
goto L4e6c12;
L4e6c0c:steps+=2;
r7=LD(u32,4,(88u+r6),5139468u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4e6c12:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139474u;if(X->exec(X->cpu,7,243344257056772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139478u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139478u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139481u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5139481u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139483u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139483u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139489u;if(X->exec(X->cpu,20,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139493u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139495u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139495u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e6c3b;
L4e6c2e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139502u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139502u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139506u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139506u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5138672u,p=r4-4;ST(u32,4,p,5139513u,5139508u);r4=p;pc=t;goto out;}
L4e6c39:steps+=1;
goto L4e6c50;
L4e6c3b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139515u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139515u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139517u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139517u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e6c50;
L4e6c44:steps+=4;
r0=LD(u32,4,(12u+r4),5139524u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5139528u);r4=p;}
r0=r6;
{u32 t=5138752u,p=r4-4;ST(u32,4,p,5139536u,5139531u);r4=p;pc=t;goto out;}
L4e6c50:steps+=4;
r1=LD(u32,4,(88u+r6),5139536u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e6c5f;
L4e6c5a:steps+=2;
r0=(1u+r3);
goto L4e6c61;
L4e6c5f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4e6c61:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139553u;if(X->exec(X->cpu,7,212557931479044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139553u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139557u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139557u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139560u;if(X->exec(X->cpu,3,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139560u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139564u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139566u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139566u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e6c82;
L4e6c75:steps+=4;
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139575u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139575u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
{u32 t=5138672u,p=r4-4;ST(u32,4,p,5139584u,5139579u);r4=p;pc=t;goto out;}
L4e6c80:steps+=1;
goto L4e6c9b;
L4e6c82:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139586u;if(X->exec(X->cpu,14,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139586u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139590u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139590u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e6c9b;
L4e6c8d:steps+=5;
r2=LD(u32,4,(12u+r4),5139597u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5139601u);r4=p;}
r7=r3;
r0=r6;
{u32 t=5138752u,p=r4-4;ST(u32,4,p,5139611u,5139606u);r4=p;pc=t;goto out;}
L4e6c9b:steps+=6;
r0=LD(u32,4,(20u+r4),5139611u);
r7=LD(u32,4,(44u+r4),5139615u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(88u+r6),5139622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5139625u);
if((sf^of)){if(steps>=X->end){pc=5139424u;goto out_flags;}goto L4e6be0;}
L4e6cb3:steps+=1;
goto L4e6cb9;
L4e6cb5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139637u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139639u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139639u;}LOAD_REGS;LOAD_FLAGS;
L4e6cb9:steps+=7;
r0=LD(u32,4,(84u+r6),5139641u);
r1=LD(u32,4,(80u+r6),5139644u);
{u32 x=5138640u,p=r4-4;ST(u32,4,p,x,5139647u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5139652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5139654u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5139655u);r4=p;}
{u32 t=6908688u,p=r4-4;ST(u32,4,p,5139661u,5139656u);r4=p;pc=t;goto out;}
L4e6ccd:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r6),5139666u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,5139669u);
if(((sf^of)|zf))goto L4e6da4;
L4e6cdf:steps+=4;
r0=LD(u32,4,(16u+r4),5139679u);
r2=(0u+r0+(r0<<1));
r0=(72u+r4+(r2<<2));
ST(u32,4,(32u+r4),r0,5139690u);
L4e6cee:steps+=6;
r1=LD(u32,4,(80u+r6),5139694u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5139697u;if(X->exec(X->cpu,3,22411139350528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139697u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5139703u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139709u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139709u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5139717u,5139712u);r4=p;pc=t;goto out;}
L4e6d05:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5139725u,5139720u);r4=p;pc=t;goto out;}
L4e6d0d:steps+=4;
r3=r0;
r0=LD(u32,4,(60u+r4),5139727u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e6d19;
L4e6d17:steps+=1;
r3=r0;
L4e6d19:steps+=7;
r2=LD(u32,4,(80u+r6),5139737u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5139740u;if(X->exec(X->cpu,3,22686017257504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139740u;}LOAD_REGS;LOAD_FLAGS;
r7=(0u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=5139747u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139747u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5139756u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139756u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5139764u,5139759u);r4=p;pc=t;goto out;}
L4e6d34:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5139772u,5139767u);r4=p;pc=t;goto out;}
L4e6d3c:steps+=3;
r1=LD(u32,4,(56u+r4),5139772u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e6d46;
L4e6d44:steps+=1;
r0=r1;
L4e6d46:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e6d73;
L4e6d4a:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5139786u),y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e6d73;
L4e6d54:steps+=9;
r1=LD(u32,4,(32u+r4),5139796u);
{u32 x=LD(u32,4,(16u+r4),5139800u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5139800u);}
{u32 x=LD(u32,4,(32u+r4),5139805u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5139805u);}
r2=LD(u32,4,(12u+r4),5139810u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r2,5139819u);
ST(u32,4,(4u+r1),r3,5139821u);
ST(u32,4,(8u+r1),r0,5139824u);
L4e6d73:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139827u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139827u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139830u;if(X->exec(X->cpu,8,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139830u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5139832u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139832u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(80u+r6),5139834u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5139837u;if(X->exec(X->cpu,3,22136261443624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5139843u;if(X->exec(X->cpu,8,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139843u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5139849u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5139849u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r4),5139852u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(84u+r6),5139859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5139862u);
if((sf^of)){if(steps>=X->end){pc=5139694u;goto out_flags;}goto L4e6cee;}
L4e6da0:steps+=1;
r7=LD(u32,4,(44u+r4),5139872u);
L4e6da4:steps+=5;
r0=LD(u32,4,(12u+r4),5139876u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5139883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5139887u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5139379u;goto out_flags;}goto L4e6bb3;}
L4e6db9:steps+=12;
r0=LD(u32,4,(68u+r6),5139897u);
r1=LD(u32,4,(4u+r6),5139900u);
r2=LD(u32,4,(0u+r1),5139903u);
r2=LD(u32,4,(28u+r2),5139905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5139908u);r4=p;}
r0=(48u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5139912u);r4=p;}
r0=LD(u32,4,(24u+r4),5139913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5139917u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5139922u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5139925u,5139923u);r4=p;pc=t;goto out;}
L4e6dd5:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5139925u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5139931u,5139926u);r4=p;pc=t;goto out;}
L4e6ddb:steps+=4;
r0=LD(u32,4,(80u+r6),5139931u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5139937u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5139943u,5139938u);r4=p;pc=t;goto out;}
L4e6de7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e6dea:steps+=5;
{u32 x=LD(u32,4,r4,5139946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5139947u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5139948u);r4+=4;r3=x;}
{u32 x=r4,y=(98368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5139955u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e6e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5139968u:goto L4e6e00;
case 5139978u:goto L4e6e0a;
case 5140002u:goto L4e6e22;
case 5140016u:goto L4e6e30;
case 5140025u:goto L4e6e39;
case 5140048u:goto L4e6e50;
case 5140056u:goto L4e6e58;
case 5140091u:goto L4e6e7b;
case 5140095u:goto L4e6e7f;
case 5140112u:goto L4e6e90;
case 5140121u:goto L4e6e99;
case 5140125u:goto L4e6e9d;
case 5140129u:goto L4e6ea1;
case 5140131u:goto L4e6ea3;
case 5140141u:goto L4e6ead;
case 5140145u:goto L4e6eb1;
case 5140149u:goto L4e6eb5;
case 5140151u:goto L4e6eb7;
case 5140158u:goto L4e6ebe;
case 5140165u:goto L4e6ec5;
case 5140193u:goto L4e6ee1;
case 5140210u:goto L4e6ef2;
case 5140214u:goto L4e6ef6;
case 5140240u:goto L4e6f10;
case 5140249u:goto L4e6f19;
case 5140253u:goto L4e6f1d;
case 5140270u:goto L4e6f2e;
case 5140329u:goto L4e6f69;
case 5140353u:goto L4e6f81;
case 5140387u:goto L4e6fa3;
case 5140400u:goto L4e6fb0;
case 5140411u:goto L4e6fbb;
case 5140428u:goto L4e6fcc;
case 5140475u:goto L4e6ffb;
case 5140493u:goto L4e700d;
case 5140527u:goto L4e702f;
case 5140530u:goto L4e7032;
case 5140535u:goto L4e7037;
case 5140582u:goto L4e7066;
case 5140598u:goto L4e7076;
case 5140602u:goto L4e707a;
case 5140604u:goto L4e707c;
case 5140609u:goto L4e7081;
case 5140625u:goto L4e7091;
case 5140656u:goto L4e70b0;
case 5140662u:goto L4e70b6;
case 5140675u:goto L4e70c3;
case 5140704u:goto L4e70e0;
case 5140712u:goto L4e70e8;
case 5140743u:goto L4e7107;
case 5140747u:goto L4e710b;
case 5140752u:goto L4e7110;
case 5140758u:goto L4e7116;
case 5140786u:goto L4e7132;
case 5140797u:goto L4e713d;
case 5140799u:goto L4e713f;
case 5140808u:goto L4e7148;
case 5140820u:goto L4e7154;
case 5140830u:goto L4e715e;
case 5140835u:goto L4e7163;
case 5140837u:goto L4e7165;
case 5140857u:goto L4e7179;
case 5140868u:goto L4e7184;
case 5140870u:goto L4e7186;
case 5140881u:goto L4e7191;
case 5140895u:goto L4e719f;
case 5140915u:goto L4e71b3;
case 5140917u:goto L4e71b5;
case 5140921u:goto L4e71b9;
case 5140941u:goto L4e71cd;
case 5140959u:goto L4e71df;
case 5140982u:goto L4e71f6;
case 5140986u:goto L4e71fa;
case 5141009u:goto L4e7211;
case 5141017u:goto L4e7219;
case 5141064u:goto L4e7248;
case 5141076u:goto L4e7254;
case 5141090u:goto L4e7262;
case 5141108u:goto L4e7274;
case 5141116u:goto L4e727c;
case 5141147u:goto L4e729b;
case 5141161u:goto L4e72a9;
case 5141176u:goto L4e72b8;
case 5141184u:goto L4e72c0;
case 5141196u:goto L4e72cc;
case 5141254u:goto L4e7306;
case 5141277u:goto L4e731d;
case 5141282u:goto L4e7322;
case 5141290u:goto L4e732a;
case 5141316u:goto L4e7344;
case 5141335u:goto L4e7357;
case 5141337u:goto L4e7359;
case 5141362u:goto L4e7372;
case 5141369u:goto L4e7379;
case 5141374u:goto L4e737e;
case 5141387u:goto L4e738b;
case 5141392u:goto L4e7390;
case 5141410u:goto L4e73a2;
case 5141421u:goto L4e73ad;
case 5141429u:goto L4e73b5;
case 5141465u:goto L4e73d9;
case 5141484u:goto L4e73ec;
case 5141501u:goto L4e73fd;
case 5141506u:goto L4e7402;
case 5141514u:goto L4e740a;
case 5141516u:goto L4e740c;
case 5141541u:goto L4e7425;
case 5141548u:goto L4e742c;
case 5141553u:goto L4e7431;
case 5141566u:goto L4e743e;
case 5141571u:goto L4e7443;
case 5141589u:goto L4e7455;
case 5141600u:goto L4e7460;
case 5141614u:goto L4e746e;
case 5141635u:goto L4e7483;
case 5141640u:goto L4e7488;
case 5141646u:goto L4e748e;
case 5141650u:goto L4e7492;
case 5141669u:goto L4e74a5;
case 5141674u:goto L4e74aa;
case 5141684u:goto L4e74b4;
case 5141686u:goto L4e74b6;
case 5141747u:goto L4e74f3;
case 5141776u:goto L4e7510;
case 5141832u:goto L4e7548;
case 5141840u:goto L4e7550;
case 5141846u:goto L4e7556;
case 5141849u:goto L4e7559;
case 5141859u:goto L4e7563;
case 5141871u:goto L4e756f;
case 5141874u:goto L4e7572;
default:goto out_flags;}
L4e6e00:steps+=2;
r0=98412u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5139978u,5139973u);r4=p;pc=t;goto out;}
L4e6e0a:steps+=9;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5139980u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5139981u);r4=p;}
r5=LD(u32,4,(98424u+r4),5139982u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5139989u);r4=p;}
r6=LD(u32,4,(98432u+r4),5139990u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5139997u);r4=p;}
r7=r2;
if(zf)goto L4e6e58;
L4e6e22:steps+=5;
r0=LD(u32,4,(4u+r5),5140002u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5140005u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140005u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(0u+r0),5140008u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5140010u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5140016u,5140011u);r4=p;pc=t;goto out;}
L4e6e30:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140016u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140016u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5140019u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5140025u,5140020u);r4=p;pc=t;goto out;}
L4e6e39:steps+=12;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5140025u);r4=p;}
r0=LD(u32,4,(68u+r5),5140026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5140029u);r4=p;}
r0=LD(u32,4,(4u+r3),5140030u);
r1=(48u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5140036u);r4=p;}
r1=LD(u32,4,(4u+r5),5140037u);
r2=(32u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5140043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5140044u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5140045u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5140048u,5140046u);r4=p;pc=t;goto out;}
L4e6e50:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e7572;
L4e6e58:steps+=9;
r2=LD(u32,4,(20u+r4),5140056u);
r1=LD(u32,4,(20u+r4),5140060u);
r0=256u;
ST(u32,4,(32u+r4),r0,5140069u);
ST(u32,4,(64u+r4),r0,5140073u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),0u,5140081u);
if(((sf^of)|zf))goto L4e6ec5;
L4e6e7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e6e90;
L4e6e7f:steps+=5;
r2=LD(u32,4,(0u+r7+(r0<<3)),5140095u);
r1=LD(u32,4,(4u+r7+(r0<<3)),5140098u);
ST(u32,4,(16u+r4),r2,5140102u);
ST(u32,4,(28u+r4),r1,5140106u);
goto L4e6ebe;
L4e6e90:steps+=3;
r6=LD(u32,4,(0u+r7+(r0<<3)),5140112u);
{u32 x=LD(u32,4,(16u+r4),5140115u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4e6e9d;
L4e6e99:steps+=1;
ST(u32,4,(16u+r4),r6,5140121u);
L4e6e9d:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e6ea3;
L4e6ea1:steps+=1;
r2=r6;
L4e6ea3:steps+=3;
r6=LD(u32,4,(4u+r7+(r0<<3)),5140131u);
{u32 x=LD(u32,4,(28u+r4),5140135u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4e6eb1;
L4e6ead:steps+=1;
ST(u32,4,(28u+r4),r6,5140141u);
L4e6eb1:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e6eb7;
L4e6eb5:steps+=1;
r1=r6;
L4e6eb7:steps+=1;
r6=LD(u32,4,(98436u+r4),5140151u);
L4e6ebe:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5140091u;goto out_flags;}goto L4e6e7b;}
L4e6ec5:steps+=7;
{u32 x=r2,y=(LD(u32,4,(16u+r4),5140165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=8128296u;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5140183u);
ST(u32,4,(20u+r4),r2,5140187u);
if(!((sf^of)|zf))goto L4e6ef6;
L4e6ee1:steps+=5;
r2=r1;
{u32 x=r2,y=(LD(u32,4,(28u+r4),5140195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e6f19;
L4e6ef2:steps+=1;
r2=LD(u32,4,(20u+r4),5140210u);
L4e6ef6:steps+=8;
{u32 x=r1,y=(LD(u32,4,(28u+r4),5140214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r2;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r1,5140223u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5140230u);r4=p;}
ST(u32,4,(36u+r4),r3,5140231u);
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5140240u,5140235u);r4=p;pc=t;goto out;}
L4e6f10:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r0,5140243u);
goto L4e6f1d;
L4e6f19:steps+=1;
r3=LD(u32,4,(32u+r4),5140249u);
L4e6f1d:steps+=7;
r1=LD(u32,4,(64u+r4),5140253u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5140260u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5140263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5140264u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5140270u,5140265u);r4=p;pc=t;goto out;}
L4e6f2e:steps+=15;
r0=LD(u32,4,(32u+r5),5140270u);
r2=LD(u32,4,(40u+r5),5140273u);
r1=LD(u32,4,(44u+r5),5140276u);
ST(u32,4,(124u+r4),r0,5140279u);
r0=(4294967295u+r2+(r0<<0));
ST(u32,4,(128u+r4),r0,5140287u);
r0=LD(u32,4,(36u+r5),5140294u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r1+(r0<<0));
ST(u32,4,(80u+r4),r0,5140306u);
ST(u32,4,(56u+r4),r2,5140310u);
ST(u32,4,(88u+r5),r6,5140314u);
ST(u32,4,(7788712u),r7,5140317u);
if(((sf^of)|zf))goto L4e7572;
L4e6f69:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140338u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140338u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5140347u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5140353u,5140348u);r4=p;pc=t;goto out;}
L4e6f81:steps+=12;
r7=r0;
r0=LD(u32,4,(88u+r5),5140355u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=32u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140368u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140368u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
ST(u32,4,(20u+r4),r7,5140373u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5140381u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5140387u,5140382u);r4=p;pc=t;goto out;}
L4e6fa3:steps+=5;
ST(u32,4,(80u+r5),r0,5140387u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r5),5140395u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e6fbb;
L4e6fb0:steps+=4;
ST(u32,4,(0u+r7+(r0<<2)),r0,5140400u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(88u+r5),5140406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5140400u;goto out_flags;}goto L4e6fb0;}
L4e6fbb:steps+=6;
r0=LD(u32,4,(88u+r5),5140411u);
{u32 x=5138592u,p=r4-4;ST(u32,4,p,x,5140414u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5140419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5140421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5140422u);r4=p;}
{u32 t=6908688u,p=r4-4;ST(u32,4,p,5140428u,5140423u);r4=p;pc=t;goto out;}
L4e6fcc:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140428u;if(X->exec(X->cpu,7,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140428u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(7788712u),5140432u);
ST(u32,4,(84u+r5),r3,5140438u);
r1=LD(u32,4,(0u+r7),5140441u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5140443u;if(X->exec(X->cpu,5,67216238182512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140443u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140447u;if(X->exec(X->cpu,7,216131344269316ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140447u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r3,5140454u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5140458u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140458u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140464u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140464u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140467u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140467u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5140475u,5140470u);r4=p;pc=t;goto out;}
L4e6ffb:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140475u;if(X->exec(X->cpu,3,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140475u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5140482u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140482u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140484u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140486u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140486u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e7032;
L4e700d:steps+=9;
r0=LD(u32,4,(0u+r7),5140493u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5140495u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140495u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7788712u),5140497u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5140503u;if(X->exec(X->cpu,7,211458419851268ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140503u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5140510u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140516u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140519u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140519u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5140527u,5140522u);r4=p;pc=t;goto out;}
L4e702f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e7032:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5140535u,5140530u);r4=p;pc=t;goto out;}
L4e7037:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140535u;if(X->exec(X->cpu,7,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140535u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r5),5140539u);
r3=LD(u32,4,(7788712u),5140542u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5140548u;if(X->exec(X->cpu,5,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140548u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=LD(u32,4,(4294967292u+r7+(r2<<2)),5140554u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5140558u;if(X->exec(X->cpu,7,212008175665156ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140558u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5140565u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140565u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140571u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140571u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140574u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140574u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5140582u,5140577u);r4=p;pc=t;goto out;}
L4e7066:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140582u;if(X->exec(X->cpu,3,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140582u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5140589u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140591u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140591u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e707a;
L4e7076:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140598u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140598u;}LOAD_REGS;LOAD_FLAGS;
goto L4e707c;
L4e707a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140602u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140602u;}LOAD_REGS;LOAD_FLAGS;
L4e707c:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5140609u,5140604u);r4=p;pc=t;goto out;}
L4e7081:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r0,5140611u);
ST(u32,4,(24u+r4),r6,5140615u);
if(!((sf^of)|zf))goto L4e7510;
L4e7091:steps+=6;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5140625u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(32u+r4),5140629u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),5140634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(72u+r4),5140638u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,5140642u);
goto L4e70b6;
L4e70b0:steps+=1;
r3=LD(u32,4,(7788712u),5140656u);
L4e70b6:steps+=3;
r1=LD(u32,4,(48u+r4),5140662u);
{u32 x=r1,y=(LD(u32,4,(88u+r5),5140666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e71b9;
L4e70c3:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140675u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140675u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140679u;if(X->exec(X->cpu,20,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140683u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140683u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140689u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140689u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140691u;if(X->exec(X->cpu,20,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140691u;}LOAD_REGS;LOAD_FLAGS;
goto L4e70e8;
L4e70e0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140704u;if(X->exec(X->cpu,3,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140708u;if(X->exec(X->cpu,3,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140708u;}LOAD_REGS;LOAD_FLAGS;
L4e70e8:steps+=9;
r0=LD(u32,4,(48u+r4),5140712u);
r2=LD(u32,4,(20u+r4),5140716u);
r6=LD(u32,4,(0u+r2+(r0<<2)),5140720u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5140723u;if(X->exec(X->cpu,7,238396454731780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140727u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140727u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140730u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140730u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140732u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140732u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e71b5;
L4e7107:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e7110;
L4e710b:steps+=2;
r7=(4294967295u+r6);
goto L4e7116;
L4e7110:steps+=2;
r7=LD(u32,4,(88u+r5),5140752u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4e7116:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140758u;if(X->exec(X->cpu,7,242794501242884ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140762u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140762u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140765u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5140765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140767u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140767u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140773u;if(X->exec(X->cpu,20,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140777u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140779u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140779u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e713f;
L4e7132:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140786u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140786u;}LOAD_REGS;LOAD_FLAGS;
r2=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140790u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140790u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5138672u,p=r4-4;ST(u32,4,p,5140797u,5140792u);r4=p;pc=t;goto out;}
L4e713d:steps+=1;
goto L4e7154;
L4e713f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140799u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140799u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140801u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140801u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e7154;
L4e7148:steps+=4;
r1=LD(u32,4,(24u+r4),5140808u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5140812u);r4=p;}
r0=r5;
{u32 t=5138752u,p=r4-4;ST(u32,4,p,5140820u,5140815u);r4=p;pc=t;goto out;}
L4e7154:steps+=4;
r2=LD(u32,4,(88u+r5),5140820u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e7163;
L4e715e:steps+=2;
r0=(1u+r6);
goto L4e7165;
L4e7163:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4e7165:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140837u;if(X->exec(X->cpu,7,212008175665156ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140841u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140841u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140844u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140848u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140850u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140850u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e7186;
L4e7179:steps+=4;
r7=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140859u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140859u;}LOAD_REGS;LOAD_FLAGS;
r2=r5;
{u32 t=5138672u,p=r4-4;ST(u32,4,p,5140868u,5140863u);r4=p;pc=t;goto out;}
L4e7184:steps+=1;
goto L4e719f;
L4e7186:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140870u;if(X->exec(X->cpu,14,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140870u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140874u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140874u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e719f;
L4e7191:steps+=5;
r0=LD(u32,4,(24u+r4),5140881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5140885u);r4=p;}
r7=r6;
r0=r5;
{u32 t=5138752u,p=r4-4;ST(u32,4,p,5140895u,5140890u);r4=p;pc=t;goto out;}
L4e719f:steps+=5;
r0=LD(u32,4,(48u+r4),5140895u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(88u+r5),5140902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5140905u);
if((sf^of)){if(steps>=X->end){pc=5140704u;goto out_flags;}goto L4e70e0;}
L4e71b3:steps+=1;
goto L4e71b9;
L4e71b5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140917u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5140919u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140919u;}LOAD_REGS;LOAD_FLAGS;
L4e71b9:steps+=7;
r1=LD(u32,4,(84u+r5),5140921u);
r2=LD(u32,4,(80u+r5),5140924u);
{u32 x=5138640u,p=r4-4;ST(u32,4,p,x,5140927u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5140932u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5140934u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5140935u);r4=p;}
{u32 t=6908688u,p=r4-4;ST(u32,4,p,5140941u,5140936u);r4=p;pc=t;goto out;}
L4e71cd:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r5),5140946u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,5140949u);
if(((sf^of)|zf))goto L4e74f3;
L4e71df:steps+=7;
r3=LD(u32,4,(40u+r4),5140959u);
ST(u32,4,(52u+r4),r0,5140963u);
r7=r0;
r0=(0u+r3+(r3<<1));
r1=(120u+r4+(r0<<2));
ST(u32,4,(88u+r4),r1,5140976u);
goto L4e71fa;
L4e71f6:steps+=1;
r3=LD(u32,4,(40u+r4),5140982u);
L4e71fa:steps+=6;
r2=LD(u32,4,(80u+r5),5140986u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5140989u;if(X->exec(X->cpu,3,10866267258880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140989u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5140995u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5140995u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141001u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141001u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5141009u,5141004u);r4=p;pc=t;goto out;}
L4e7211:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5141017u,5141012u);r4=p;pc=t;goto out;}
L4e7219:steps+=14;
r6=r0;
r0=LD(u32,4,(80u+r5),5141019u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141022u;if(X->exec(X->cpu,3,2070174236672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141022u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5141027u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141027u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r6,5141033u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141037u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5141037u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r7,5141039u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141043u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141047u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141049u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5141049u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141051u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141051u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141053u;if(X->exec(X->cpu,17,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141053u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5141064u,5141059u);r4=p;pc=t;goto out;}
L4e7248:steps+=4;
ST(u32,4,(68u+r4),r0,5141064u);
r0=LD(u32,4,(112u+r4),5141068u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e7262;
L4e7254:steps+=3;
r6=r0;
ST(u32,4,(36u+r4),r0,5141078u);
ST(u32,4,(68u+r4),255u,5141082u);
L4e7262:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141090u;if(X->exec(X->cpu,40,68040871903264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141090u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5141096u;if(X->exec(X->cpu,20,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141100u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141100u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5141108u,5141103u);r4=p;pc=t;goto out;}
L4e7274:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5141116u,5141111u);r4=p;pc=t;goto out;}
L4e727c:steps+=9;
r7=r0;
ST(u32,4,(44u+r4),r7,5141118u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141122u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141122u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141126u;if(X->exec(X->cpu,40,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141126u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141130u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141132u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141138u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5141138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141140u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5141140u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5141147u,5141142u);r4=p;pc=t;goto out;}
L4e729b:steps+=5;
r1=r0;
ST(u32,4,(56u+r4),r0,5141149u);
r0=LD(u32,4,(116u+r4),5141153u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e72b8;
L4e72a9:steps+=4;
r7=r0;
r1=255u;
ST(u32,4,(44u+r4),r7,5141168u);
ST(u32,4,(56u+r4),r1,5141172u);
L4e72b8:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e74b4;
L4e72c0:steps+=2;
{u32 x=r3,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e74b4;
L4e72cc:steps+=19;
r2=LD(u32,4,(88u+r4),5141196u);
r0=r2;
{u32 x=r2,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(88u+r4),r2,5141205u);
r2=LD(u32,4,(24u+r4),5141209u);
ST(u32,4,(0u+r0),r2,5141213u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r0),r2,5141227u);
ST(u32,4,(40u+r4),r3,5141230u);
r3=LD(u32,4,(76u+r4),5141234u);
ST(u32,4,(4u+r0),r6,5141238u);
r0=LD(u32,4,(16u+r4),5141241u);
r2=(0u+r3+(r0<<0));
ST(u32,4,(92u+r4),r2,5141248u);
if(!zf)goto L4e732a;
L4e7306:steps+=7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(68u+r4),5141254u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5141259u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141259u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u8,1,(0u+r3+(r6<<0)),5141261u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e7322;
L4e731d:steps+=1;
r0=255u;
L4e7322:steps+=2;
ST(u8,1,(0u+r3+(r6<<0)),((r0>>0)&255u),5141282u);
goto L4e74b6;
L4e732a:steps+=9;
r1=LD(u32,4,(104u+r4),5141290u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141294u;if(X->exec(X->cpu,3,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141297u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141297u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141299u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141301u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141301u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141303u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141305u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141305u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e73ec;
L4e7344:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141316u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141318u;if(X->exec(X->cpu,10,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141321u;if(X->exec(X->cpu,3,66391604461592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141324u;if(X->exec(X->cpu,3,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141327u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141327u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141329u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141329u;}LOAD_REGS;LOAD_FLAGS;
goto L4e7359;
L4e7357:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141335u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5141335u;}LOAD_REGS;LOAD_FLAGS;
L4e7359:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141337u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141337u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141341u;if(X->exec(X->cpu,17,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141343u;if(X->exec(X->cpu,8,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141343u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141345u;if(X->exec(X->cpu,22,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141347u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141353u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141353u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141355u;if(X->exec(X->cpu,17,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141355u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5141362u,5141357u);r4=p;pc=t;goto out;}
L4e7372:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e737e;
L4e7379:steps+=1;
r0=255u;
L4e737e:steps+=4;
r1=LD(u8,1,(0u+r3+(r6<<0)),5141374u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e7390;
L4e738b:steps+=1;
r0=255u;
L4e7390:steps+=7;
ST(u8,1,(0u+r3+(r6<<0)),((r0>>0)&255u),5141392u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141395u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5141395u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5141400u;if(X->exec(X->cpu,22,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141400u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,5141404u);
if(!((sf^of)|zf))goto L4e73ad;
L4e73a2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141410u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141412u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141414u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141414u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5141335u;goto out_flags;}goto L4e7357;}
L4e73ad:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141421u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141423u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141423u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141425u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141425u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141427u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141427u;}LOAD_REGS;LOAD_FLAGS;
L4e73b5:steps+=11;
r1=LD(u32,4,(80u+r5),5141429u);
r2=LD(u32,4,(52u+r4),5141432u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141436u;if(X->exec(X->cpu,3,9216999817256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141436u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(92u+r4),5141440u);
{u32 x=r3,y=(LD(u32,4,(16u+r4),5141444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5141448u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141448u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5141452u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141452u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141454u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141454u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e746e;
L4e73d9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141465u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141467u;if(X->exec(X->cpu,10,66391604461608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141470u;if(X->exec(X->cpu,3,66391604461624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141473u;if(X->exec(X->cpu,3,66391604461608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141473u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141476u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141476u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141478u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141478u;}LOAD_REGS;LOAD_FLAGS;
goto L4e740c;
L4e73ec:steps+=5;
r2=LD(u8,1,(0u+r3+(r6<<0)),5141484u);
r0=LD(u32,4,(68u+r4),5141488u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e7402;
L4e73fd:steps+=1;
r0=255u;
L4e7402:steps+=3;
ST(u8,1,(0u+r3+(r6<<0)),((r0>>0)&255u),5141506u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5141429u;goto out_flags;}goto L4e73b5;}
L4e740a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141514u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5141514u;}LOAD_REGS;LOAD_FLAGS;
L4e740c:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141516u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141520u;if(X->exec(X->cpu,17,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141522u;if(X->exec(X->cpu,8,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141522u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141524u;if(X->exec(X->cpu,22,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141524u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141526u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141526u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141532u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141534u;if(X->exec(X->cpu,17,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141534u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5141541u,5141536u);r4=p;pc=t;goto out;}
L4e7425:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e7431;
L4e742c:steps+=1;
r0=255u;
L4e7431:steps+=4;
r1=LD(u8,1,(0u+r3+(r7<<0)),5141553u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e7443;
L4e743e:steps+=1;
r0=255u;
L4e7443:steps+=7;
ST(u8,1,(0u+r3+(r7<<0)),((r0>>0)&255u),5141571u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141574u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5141574u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5141579u;if(X->exec(X->cpu,22,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141579u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5141583u);
if((sf^of))goto L4e74aa;
L4e7455:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141589u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141591u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141593u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141593u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5141514u;goto out_flags;}goto L4e740a;}
L4e7460:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141600u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141602u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141602u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141604u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141604u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141606u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141608u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141610u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141610u;}LOAD_REGS;LOAD_FLAGS;
goto L4e748e;
L4e746e:steps+=7;
r2=LD(u8,1,(0u+r3+(r7<<0)),5141614u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141618u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141618u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(56u+r4),5141620u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141624u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141624u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e7488;
L4e7483:steps+=1;
r0=255u;
L4e7488:steps+=2;
ST(u8,1,(0u+r3+(r7<<0)),((r0>>0)&255u),5141640u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4e748e:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e74b6;
L4e7492:steps+=7;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5141655u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5141656u);r4=p;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5141663u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5141669u,5141664u);r4=p;pc=t;goto out;}
L4e74a5:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4e74b6;
L4e74aa:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141674u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141674u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141676u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141676u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141678u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141678u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141680u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141680u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141682u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141682u;}LOAD_REGS;LOAD_FLAGS;
L4e74b4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141684u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141684u;}LOAD_REGS;LOAD_FLAGS;
L4e74b6:steps+=18;
r7=LD(u32,4,(52u+r4),5141686u);
r1=LD(u32,4,(80u+r5),5141690u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141693u;if(X->exec(X->cpu,3,6468220747784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141693u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r7+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=5141700u;if(X->exec(X->cpu,8,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141700u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141702u;if(X->exec(X->cpu,5,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141702u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(80u+r5),5141704u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141707u;if(X->exec(X->cpu,3,10866267258920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141707u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r7+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=5141714u;if(X->exec(X->cpu,8,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141714u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),r7,5141720u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141724u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141724u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(80u+r4),5141727u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(84u+r5),5141734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,5141737u);
if((sf^of)){if(steps>=X->end){pc=5140982u;goto out_flags;}goto L4e71f6;}
L4e74f3:steps+=7;
r0=LD(u32,4,(24u+r4),5141747u);
r1=LD(u32,4,(32u+r4),5141751u);
{u32 x=LD(u32,4,(76u+r4),5141755u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5141755u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(96u+r4),5141762u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5141766u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5140656u;goto out_flags;}goto L4e70b0;}
L4e7510:steps+=22;
r0=LD(u32,4,(64u+r4),5141776u);
r6=LD(u32,4,(72u+r4),5141780u);
r1=LD(u32,4,(4u+r5),5141784u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5141787u);r4=p;}
r0=LD(u32,4,(36u+r4),5141788u);
r2=LD(u32,4,(0u+r1),5141792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5141794u);r4=p;}
r0=LD(u32,4,(36u+r4),5141795u);
r2=LD(u32,4,(32u+r2),5141799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5141802u);r4=p;}
r0=LD(u32,4,(28u+r4),5141803u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5141807u);r4=p;}
r0=LD(u32,4,(68u+r5),5141808u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5141811u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5141812u);r4=p;}
r0=(48u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5141816u);r4=p;}
r0=LD(u32,4,(68u+r4),5141817u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5141821u);r4=p;}
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5141829u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5141832u,5141830u);r4=p;pc=t;goto out;}
L4e7548:steps+=2;
{u32 x=r6,y=(8128296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e7559;
L4e7550:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5141840u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5141846u,5141841u);r4=p;pc=t;goto out;}
L4e7556:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e7559:steps+=3;
r0=LD(u32,4,(20u+r4),5141849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5141853u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5141859u,5141854u);r4=p;pc=t;goto out;}
L4e7563:steps+=4;
r1=LD(u32,4,(80u+r5),5141859u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5141865u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5141871u,5141866u);r4=p;pc=t;goto out;}
L4e756f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e7572:steps+=6;
{u32 x=LD(u32,4,r4,5141874u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5141875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5141876u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5141877u);r4+=4;r3=x;}
{u32 x=r4,y=(98412u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5141884u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5141888u:goto L4e7580;
case 5141913u:goto L4e7599;
case 5141921u:goto L4e75a1;
case 5141941u:goto L4e75b5;
case 5141950u:goto L4e75be;
case 5141964u:goto L4e75cc;
case 5141989u:goto L4e75e5;
case 5141991u:goto L4e75e7;
case 5142013u:goto L4e75fd;
case 5142022u:goto L4e7606;
case 5142059u:goto L4e762b;
case 5142061u:goto L4e762d;
case 5142072u:goto L4e7638;
case 5142080u:goto L4e7640;
case 5142100u:goto L4e7654;
case 5142109u:goto L4e765d;
case 5142123u:goto L4e766b;
case 5142148u:goto L4e7684;
case 5142150u:goto L4e7686;
case 5142172u:goto L4e769c;
case 5142181u:goto L4e76a5;
case 5142235u:goto L4e76db;
default:goto out_flags;}
L4e7580:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5141888u);r4=p;}
r5=LD(u32,4,(8u+r4),5141889u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141893u;if(X->exec(X->cpu,3,67491116089344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141893u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141896u;if(X->exec(X->cpu,3,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141896u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141898u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141898u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141900u;if(X->exec(X->cpu,3,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141902u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5141902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141904u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141904u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141906u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141906u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e75a1;
L4e7599:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141913u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5141913u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141915u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5141915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141917u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5141917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141919u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5141919u;}LOAD_REGS;LOAD_FLAGS;
L4e75a1:steps+=7;
r2=LD(u32,4,(32u+r1),5141921u);
ST(u32,4,(8u+r4),r2,5141924u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5141928u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141932u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141934u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141934u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e75e5;
L4e75b5:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141941u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141943u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141943u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e75cc;
L4e75be:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141950u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141950u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5141954u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141954u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141956u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141956u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141958u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141958u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5141960u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5141961u);r4+=8;goto out;}
L4e75cc:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141964u;if(X->exec(X->cpu,7,66322884984864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141967u;if(X->exec(X->cpu,3,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141969u;if(X->exec(X->cpu,22,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141971u;if(X->exec(X->cpu,3,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141971u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141973u;if(X->exec(X->cpu,22,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141975u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141975u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141977u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141979u;if(X->exec(X->cpu,50,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141979u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141981u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141981u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141983u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5141983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141985u;if(X->exec(X->cpu,61,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141985u;}LOAD_REGS;LOAD_FLAGS;
goto L4e75e7;
L4e75e5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5141989u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5141989u;}LOAD_REGS;LOAD_FLAGS;
L4e75e7:steps+=8;
r0=LD(u32,4,(40u+r1),5141991u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5141996u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142000u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142000u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142004u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142006u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142006u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e762b;
L4e75fd:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142013u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142015u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142015u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5141950u;goto out_flags;}goto L4e75be;}
L4e7606:steps+=15;
r0=LD(u32,4,(40u+r1),5142022u);
r2=(4294967295u+r2+(r0<<0));
ST(u32,4,(8u+r4),r2,5142029u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142033u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142033u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142037u;if(X->exec(X->cpu,3,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142037u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142039u;if(X->exec(X->cpu,22,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142041u;if(X->exec(X->cpu,3,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142041u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142043u;if(X->exec(X->cpu,22,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142045u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142045u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142047u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142049u;if(X->exec(X->cpu,71,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142049u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142051u;if(X->exec(X->cpu,65,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142051u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142053u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5142053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142055u;if(X->exec(X->cpu,72,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142055u;}LOAD_REGS;LOAD_FLAGS;
goto L4e762d;
L4e762b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142059u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142059u;}LOAD_REGS;LOAD_FLAGS;
L4e762d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142061u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5142061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142063u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142065u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142065u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e7640;
L4e7638:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142072u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5142072u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142074u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5142074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142076u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5142076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142078u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5142078u;}LOAD_REGS;LOAD_FLAGS;
L4e7640:steps+=7;
r2=LD(u32,4,(36u+r1),5142080u);
ST(u32,4,(8u+r4),r2,5142083u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142087u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142087u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142091u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142091u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142093u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142093u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e7684;
L4e7654:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142100u;if(X->exec(X->cpu,14,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142100u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142102u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142102u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e766b;
L4e765d:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142109u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142109u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5142113u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142115u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142117u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142117u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5142119u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5142120u);r4+=8;goto out;}
L4e766b:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142123u;if(X->exec(X->cpu,7,66322884984868ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142126u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142126u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142128u;if(X->exec(X->cpu,22,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142128u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142130u;if(X->exec(X->cpu,3,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142132u;if(X->exec(X->cpu,22,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142134u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142134u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142136u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142136u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142138u;if(X->exec(X->cpu,50,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142140u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142142u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5142142u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142144u;if(X->exec(X->cpu,61,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142144u;}LOAD_REGS;LOAD_FLAGS;
goto L4e7686;
L4e7684:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142148u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142148u;}LOAD_REGS;LOAD_FLAGS;
L4e7686:steps+=8;
r0=LD(u32,4,(44u+r1),5142150u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5142155u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142159u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142163u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142163u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142165u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142165u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e76db;
L4e769c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142172u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142174u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142174u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5142109u;goto out_flags;}goto L4e765d;}
L4e76a5:steps+=23;
r0=LD(u32,4,(44u+r1),5142181u);
r1=(4294967295u+r2+(r0<<0));
ST(u32,4,(8u+r4),r1,5142188u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142192u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142192u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142198u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142198u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142200u;if(X->exec(X->cpu,22,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142200u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142202u;if(X->exec(X->cpu,3,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142202u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142204u;if(X->exec(X->cpu,22,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142204u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142206u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142206u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142208u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142210u;if(X->exec(X->cpu,73,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142210u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142212u;if(X->exec(X->cpu,74,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142214u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5142214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142216u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142216u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142218u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5142218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142220u;if(X->exec(X->cpu,5,67491116089344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142223u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5142223u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142225u;if(X->exec(X->cpu,5,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142225u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142227u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142229u;if(X->exec(X->cpu,5,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142229u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5142231u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5142232u);r4+=8;goto out;}
L4e76db:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142235u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142235u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142239u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5142239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142241u;if(X->exec(X->cpu,5,67491116089344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142241u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5142244u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5142245u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5142245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142247u;if(X->exec(X->cpu,5,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142247u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142249u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142249u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142251u;if(X->exec(X->cpu,5,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142251u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5142253u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e76f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5142256u:goto L4e76f0;
case 5142334u:goto L4e773e;
case 5142338u:goto L4e7742;
case 5142394u:goto L4e777a;
default:goto out_flags;}
L4e76f0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5142256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5142265u;if(X->exec(X->cpu,7,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142265u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5142268u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5142270u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5142271u;if(X->exec(X->cpu,8,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142271u;}LOAD_REGS;LOAD_FLAGS;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5142278u);r4=p;}
r6=(36u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142283u;if(X->exec(X->cpu,5,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142283u;}LOAD_REGS;LOAD_FLAGS;
r7=(44u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142291u;if(X->exec(X->cpu,7,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142291u;}LOAD_REGS;LOAD_FLAGS;
r3=(52u+r4);
ST(u32,4,(32u+r4),r1,5142298u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142302u;if(X->exec(X->cpu,8,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142302u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142305u;if(X->exec(X->cpu,5,67216238182452ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142309u;if(X->exec(X->cpu,7,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142312u;if(X->exec(X->cpu,8,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142312u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142315u;if(X->exec(X->cpu,5,67216238182444ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142319u;if(X->exec(X->cpu,7,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142322u;if(X->exec(X->cpu,8,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142325u;if(X->exec(X->cpu,5,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142325u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5141888u,p=r4-4;ST(u32,4,p,5142334u,5142329u);r4=p;pc=t;goto out;}
L4e773e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e777a;
L4e7742:steps+=18;
r0=LD(u32,4,(28u+r4),5142338u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142342u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142342u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(68u+r0),5142346u);
r1=LD(u32,4,(4u+r0),5142349u);
r2=LD(u32,4,(0u+r1),5142352u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142354u);r4=p;}
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5142358u);r4=p;}
r0=LD(u32,4,(20u+r2),5142359u);
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5142365u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142365u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142369u;if(X->exec(X->cpu,3,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142369u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142373u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142373u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142377u;if(X->exec(X->cpu,3,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142377u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142381u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142385u;if(X->exec(X->cpu,3,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142385u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142389u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142389u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5142394u,5142392u);r4=p;pc=t;goto out;}
L4e777a:steps+=6;
{u32 x=LD(u32,4,r4,5142394u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5142395u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5142396u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5142399u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5142400u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5142416u:goto L4e7790;
case 5142422u:goto L4e7796;
case 5142457u:goto L4e77b9;
case 5142458u:goto L4e77ba;
default:goto out_flags;}
L4e7790:steps+=2;
{u32 x=LD(u32,4,(64u+r0),5142416u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e77ba;
L4e7796:steps+=16;
r1=LD(u32,4,(64u+r0),5142422u);
r2=LD(u32,4,(0u+r1),5142425u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142427u);r4=p;}
r6=(32u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142431u);r4=p;}
r6=(48u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142435u);r4=p;}
r6=LD(u32,4,(16u+r4),5142436u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142440u);r4=p;}
r6=LD(u32,4,(28u+r4),5142441u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142445u);r4=p;}
r6=LD(u32,4,(28u+r4),5142446u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5142451u);r4=p;}
r0=LD(u32,4,(40u+r2),5142452u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5142457u,5142455u);r4=p;pc=t;goto out;}
L4e77b9:steps+=1;
{u32 x=LD(u32,4,r4,5142457u);r4+=4;r6=x;}
L4e77ba:steps+=1;
{pc=LD(u32,4,r4,5142458u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e77c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5142464u:goto L4e77c0;
case 5142493u:goto L4e77dd;
case 5142507u:goto L4e77eb;
case 5142518u:goto L4e77f6;
case 5142534u:goto L4e7806;
case 5142552u:goto L4e7818;
case 5142563u:goto L4e7823;
case 5142583u:goto L4e7837;
case 5142629u:goto L4e7865;
case 5142633u:goto L4e7869;
case 5142639u:goto L4e786f;
case 5142648u:goto L4e7878;
case 5142656u:goto L4e7880;
case 5142683u:goto L4e789b;
case 5142691u:goto L4e78a3;
case 5142693u:goto L4e78a5;
case 5142737u:goto L4e78d1;
default:goto out_flags;}
L4e77c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5142464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5142470u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142470u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142475u);r4=p;}
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142478u;if(X->exec(X->cpu,27,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142478u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5142481u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5142482u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142482u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e78a3;
L4e77dd:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142493u;if(X->exec(X->cpu,14,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142496u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142496u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e78a5;
L4e77eb:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142507u;if(X->exec(X->cpu,7,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142510u;if(X->exec(X->cpu,8,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142510u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5142518u,5142513u);r4=p;pc=t;goto out;}
L4e77f6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142518u;if(X->exec(X->cpu,7,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142518u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
ST(u32,4,(8u+r5),r7,5142523u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142526u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142526u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5142534u,5142529u);r4=p;pc=t;goto out;}
L4e7806:steps+=5;
ST(u32,4,(12u+r5),r0,5142534u);
ST(u32,4,(20u+r4),r0,5142537u);
r0=r3;
ST(u32,4,(16u+r4),r7,5142543u);
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5142552u,5142547u);r4=p;pc=t;goto out;}
L4e7818:steps+=3;
ST(u32,4,(24u+r4),r0,5142552u);
r0=r3;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5142563u,5142558u);r4=p;pc=t;goto out;}
L4e7823:steps+=5;
ST(u32,4,(28u+r4),r0,5142563u);
r1=(32u+r6);
r0=(32u+r4);
r7=(16u+r4);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,5142583u,5142578u);r4=p;pc=t;goto out;}
L4e7837:steps+=14;
r2=LD(u32,4,(32u+r4),5142583u);
r7=LD(u32,4,(36u+r4),5142587u);
r0=r2;
{u32 x=r0,y=(LD(u32,4,(8u+r5),5142593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r1,y=(LD(u32,4,(12u+r5),5142598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r0,5142601u);
r0=LD(u32,4,(40u+r4),5142605u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5142611u);
r1=LD(u32,4,(44u+r4),5142615u);
ST(u32,4,(24u+r4),r0,5142619u);
ST(u32,4,(28u+r4),r1,5142623u);
if(((sf^of)|zf))goto L4e78d1;
L4e7865:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e78d1;
L4e7869:steps+=2;
{u32 x=LD(u8,1,(72u+r6),5142633u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e7878;
L4e786f:steps+=3;
r0=(48u+r6);
ST(u32,4,(12u+r4),r0,5142642u);
goto L4e7880;
L4e7878:steps+=1;
ST(u32,4,(12u+r4),7894480u,5142648u);
L4e7880:steps+=13;
r1=LD(u32,4,(4u+r6),5142656u);
r6=LD(u32,4,(68u+r6),5142659u);
r0=LD(u32,4,(0u+r1),5142662u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142664u);r4=p;}
r6=LD(u32,4,(16u+r4),5142665u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142669u);r4=p;}
r6=(24u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5142675u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5142676u);r4=p;}
r2=LD(u32,4,(36u+r0),5142677u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5142680u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5142683u,5142681u);r4=p;pc=t;goto out;}
L4e789b:steps+=5;
{u32 x=LD(u32,4,r4,5142683u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5142684u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5142687u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5142688u);r4+=12;goto out;}
L4e78a3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142691u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142691u;}LOAD_REGS;LOAD_FLAGS;
L4e78a5:steps+=15;
r2=LD(u32,4,(12u+r5),5142693u);
r1=LD(u32,4,(40u+r3),5142696u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5142701u);
ST(u32,4,(36u+r4),r0,5142705u);
r0=LD(u32,4,(36u+r3),5142709u);
ST(u32,4,(40u+r4),r0,5142712u);
r0=LD(u32,4,(8u+r5),5142716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5142719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5142720u);r4=p;}
ST(u32,4,(52u+r4),r1,5142721u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5142725u);r4=p;}
r0=(44u+r4);
r1=r6;
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5142737u,5142732u);r4=p;pc=t;goto out;}
L4e78d1:steps+=5;
{u32 x=LD(u32,4,r4,5142737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5142738u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5142741u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5142742u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e78e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5142752u:goto L4e78e0;
case 5142779u:goto L4e78fb;
case 5142789u:goto L4e7905;
case 5142806u:goto L4e7916;
case 5142817u:goto L4e7921;
case 5142829u:goto L4e792d;
case 5142845u:goto L4e793d;
case 5142867u:goto L4e7953;
case 5142881u:goto L4e7961;
case 5142924u:goto L4e798c;
case 5142976u:goto L4e79c0;
case 5142984u:goto L4e79c8;
case 5142993u:goto L4e79d1;
case 5142998u:goto L4e79d6;
case 5143025u:goto L4e79f1;
case 5143035u:goto L4e79fb;
case 5143037u:goto L4e79fd;
case 5143063u:goto L4e7a17;
case 5143097u:goto L4e7a39;
case 5143135u:goto L4e7a5f;
case 5143151u:goto L4e7a6f;
case 5143181u:goto L4e7a8d;
case 5143200u:goto L4e7aa0;
case 5143213u:goto L4e7aad;
case 5143226u:goto L4e7aba;
case 5143239u:goto L4e7ac7;
case 5143244u:goto L4e7acc;
case 5143279u:goto L4e7aef;
default:goto out_flags;}
L4e78e0:steps+=12;
r2=LD(u32,4,(4u+r4),5142752u);
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5142759u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5142760u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5142761u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5142762u);r4=p;}
r7=r0;
r5=LD(u32,4,(0u+r7),5142765u);
r6=r1;
r1=LD(u32,4,(8u+r7),5142769u);
r0=r2;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5142779u,5142774u);r4=p;pc=t;goto out;}
L4e78fb:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e7aef;
L4e7905:steps+=5;
r1=LD(u32,4,(12u+r7),5142789u);
r3=LD(u32,4,(4u+r7),5142792u);
r0=r2;
ST(u32,4,(16u+r4),r1,5142797u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5142806u,5142801u);r4=p;pc=t;goto out;}
L4e7916:steps+=3;
r2=(0u+r3+(r1<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e7aef;
L4e7921:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142817u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142817u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142821u;if(X->exec(X->cpu,8,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142821u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5142829u,5142824u);r4=p;pc=t;goto out;}
L4e792d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142829u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142829u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,5142833u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142837u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142837u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5142845u,5142840u);r4=p;pc=t;goto out;}
L4e793d:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142845u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142845u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142847u;if(X->exec(X->cpu,27,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142847u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
ST(u32,4,(68u+r4),r1,5142852u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5142856u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142856u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e79fb;
L4e7953:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142867u;if(X->exec(X->cpu,14,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5142870u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5142870u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4e79fd;
L4e7961:steps+=11;
r0=LD(u32,4,(64u+r4),5142881u);
r2=LD(u32,4,(16u+r4),5142885u);
ST(u32,4,(28u+r4),r1,5142889u);
r1=LD(u32,4,(8u+r7),5142893u);
ST(u32,4,(24u+r4),r0,5142896u);
ST(u32,4,(32u+r4),r1,5142900u);
r1=(32u+r6);
r0=(40u+r4);
r7=(24u+r4);
ST(u32,4,(36u+r4),r2,5142915u);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,5142924u,5142919u);r4=p;pc=t;goto out;}
L4e798c:steps+=14;
{u32 x=r5,y=(LD(u32,4,(64u+r4),5142924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(68u+r4),5142928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(40u+r4),5142932u);
r7=LD(u32,4,(44u+r4),5142936u);
r0=LD(u32,4,(48u+r4),5142940u);
r1=LD(u32,4,(52u+r4),5142944u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,5142954u);
ST(u32,4,(28u+r4),r3,5142958u);
ST(u32,4,(32u+r4),r0,5142962u);
ST(u32,4,(36u+r4),r1,5142966u);
if(((sf^of)|zf))goto L4e7aef;
L4e79c0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e7aef;
L4e79c8:steps+=3;
{u32 x=LD(u8,1,(72u+r6),5142984u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(48u+r6);
if(!zf)goto L4e79d6;
L4e79d1:steps+=1;
r0=7894480u;
L4e79d6:steps+=13;
r1=LD(u32,4,(4u+r6),5142998u);
r6=LD(u32,4,(68u+r6),5143001u);
r3=LD(u32,4,(0u+r1),5143004u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5143006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143007u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143012u);r4=p;}
r0=LD(u32,4,(36u+r3),5143013u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5143016u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5143017u);r4=p;}
r2=LD(u32,4,(80u+r4),5143018u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5143022u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5143025u,5143023u);r4=p;pc=t;goto out;}
L4e79f1:steps+=6;
{u32 x=LD(u32,4,r4,5143025u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5143026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5143027u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5143028u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5143032u);r4+=16;goto out;}
L4e79fb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143035u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143035u;}LOAD_REGS;LOAD_FLAGS;
L4e79fd:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143037u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143037u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5143044u;if(X->exec(X->cpu,17,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143044u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143047u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143051u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143051u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143055u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143055u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5143063u,5143058u);r4=p;pc=t;goto out;}
L4e7a17:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143063u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143067u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143067u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143071u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143075u;if(X->exec(X->cpu,7,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143075u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143078u;if(X->exec(X->cpu,17,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143081u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143081u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143085u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143089u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143089u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5143097u,5143092u);r4=p;pc=t;goto out;}
L4e7a39:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143097u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143097u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143101u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143101u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143105u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143105u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143109u;if(X->exec(X->cpu,7,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143113u;if(X->exec(X->cpu,22,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143116u;if(X->exec(X->cpu,17,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143116u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143119u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143119u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143123u;if(X->exec(X->cpu,3,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143127u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143127u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5143135u,5143130u);r4=p;pc=t;goto out;}
L4e7a5f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143135u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143139u;if(X->exec(X->cpu,3,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143143u;if(X->exec(X->cpu,8,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143143u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5143151u,5143146u);r4=p;pc=t;goto out;}
L4e7a6f:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143151u;if(X->exec(X->cpu,7,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143151u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5143155u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5143159u;if(X->exec(X->cpu,22,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143162u;if(X->exec(X->cpu,17,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143165u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143165u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143169u;if(X->exec(X->cpu,3,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143173u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143173u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5143181u,5143176u);r4=p;pc=t;goto out;}
L4e7a8d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143181u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143181u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5143188u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143188u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143192u;if(X->exec(X->cpu,8,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143192u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5143200u,5143195u);r4=p;pc=t;goto out;}
L4e7aa0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143200u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143200u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,5143204u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5143213u,5143208u);r4=p;pc=t;goto out;}
L4e7aad:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143213u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143213u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5143217u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5143226u,5143221u);r4=p;pc=t;goto out;}
L4e7aba:steps+=4;
{u32 x=LD(u8,1,(72u+r6),5143226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5143230u);
r0=(48u+r6);
if(!zf)goto L4e7acc;
L4e7ac7:steps+=1;
r0=7894480u;
L4e7acc:steps+=16;
r3=LD(u8,1,(73u+r6),5143244u);
r1=LD(u32,4,(4u+r6),5143248u);
r2=LD(u32,4,(0u+r1),5143251u);
r2=LD(u32,4,(48u+r2),5143253u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5143256u);r4=p;}
r3=LD(u32,4,(68u+r6),5143257u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5143260u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143261u);r4=p;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5143265u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5143266u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143271u);r4=p;}
r0=LD(u32,4,(84u+r4),5143272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143276u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5143279u,5143277u);r4=p;pc=t;goto out;}
L4e7aef:steps+=6;
{u32 x=LD(u32,4,r4,5143279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5143280u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5143281u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5143282u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5143286u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5143296u:goto L4e7b00;
case 5143347u:goto L4e7b33;
default:goto out_flags;}
L4e7b00:steps+=17;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(40u+r0),5143299u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r1,5143304u);
ST(u32,4,(4u+r4),r1,5143307u);
r1=LD(u32,4,(36u+r0),5143311u);
ST(u32,4,(8u+r4),r1,5143314u);
r1=LD(u32,4,(28u+r4),5143318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5143322u);r4=p;}
ST(u32,4,(16u+r4),r2,5143323u);
r2=LD(u32,4,(28u+r4),5143327u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5143331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143332u);r4=p;}
r0=LD(u32,4,(32u+r4),5143333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143337u);r4=p;}
r0=(16u+r4);
{u32 t=5143360u,p=r4-4;ST(u32,4,p,5143347u,5143342u);r4=p;pc=t;goto out;}
L4e7b33:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5143350u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5143360u:goto L4e7b40;
case 5143385u:goto L4e7b59;
case 5143401u:goto L4e7b69;
case 5143424u:goto L4e7b80;
case 5143432u:goto L4e7b88;
case 5143445u:goto L4e7b95;
case 5143456u:goto L4e7ba0;
case 5143496u:goto L4e7bc8;
case 5143546u:goto L4e7bfa;
case 5143550u:goto L4e7bfe;
case 5143559u:goto L4e7c07;
case 5143564u:goto L4e7c0c;
case 5143591u:goto L4e7c27;
default:goto out_flags;}
L4e7b40:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143360u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143360u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5143367u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5143368u);r4=p;}
r5=LD(u32,4,(48u+r4),5143369u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5143373u;if(X->exec(X->cpu,8,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143373u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5143376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5143377u);r4=p;}
r3=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5143385u,5143380u);r4=p;pc=t;goto out;}
L4e7b59:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143385u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143385u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,5143389u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5143393u;if(X->exec(X->cpu,8,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143393u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5143401u,5143396u);r4=p;pc=t;goto out;}
L4e7b69:steps+=7;
r1=LD(u32,4,(8u+r3),5143401u);
r7=LD(u32,4,(60u+r4),5143404u);
ST(u32,4,(68u+r4),r0,5143408u);
r0=LD(u32,4,(0u+r3),5143412u);
r6=(0u+r0+(r1<<0));
r0=r7;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5143424u,5143419u);r4=p;pc=t;goto out;}
L4e7b80:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e7c27;
L4e7b88:steps+=4;
r2=LD(u32,4,(12u+r3),5143432u);
r3=LD(u32,4,(4u+r3),5143435u);
r0=r7;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5143445u,5143440u);r4=p;pc=t;goto out;}
L4e7b95:steps+=3;
r7=(0u+r3+(r2<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e7c27;
L4e7ba0:steps+=10;
r0=LD(u32,4,(64u+r4),5143456u);
ST(u32,4,(16u+r4),r0,5143460u);
r0=LD(u32,4,(68u+r4),5143464u);
ST(u32,4,(20u+r4),r0,5143468u);
ST(u32,4,(24u+r4),r1,5143472u);
r1=(32u+r5);
r0=(32u+r4);
r7=(16u+r4);
ST(u32,4,(28u+r4),r2,5143487u);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,5143496u,5143491u);r4=p;pc=t;goto out;}
L4e7bc8:steps+=15;
r2=LD(u32,4,(32u+r4),5143496u);
r0=LD(u32,4,(40u+r4),5143500u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),5143504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(44u+r4),5143508u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(64u+r4),5143516u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r0,5143520u);
ST(u32,4,(16u+r4),r6,5143524u);
r6=LD(u32,4,(36u+r4),5143528u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5143536u);
ST(u32,4,(28u+r4),r1,5143540u);
if(((sf^of)|zf))goto L4e7c27;
L4e7bfa:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e7c27;
L4e7bfe:steps+=3;
{u32 x=LD(u8,1,(72u+r5),5143550u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(48u+r5);
if(!zf)goto L4e7c0c;
L4e7c07:steps+=1;
r0=7894480u;
L4e7c0c:steps+=13;
r3=LD(u32,4,(68u+r5),5143564u);
r1=LD(u32,4,(4u+r5),5143567u);
r7=LD(u32,4,(0u+r1),5143570u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5143572u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143573u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143578u);r4=p;}
r0=LD(u32,4,(60u+r7),5143579u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5143582u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5143583u);r4=p;}
r2=LD(u32,4,(80u+r4),5143584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5143588u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5143591u,5143589u);r4=p;pc=t;goto out;}
L4e7c27:steps+=6;
{u32 x=LD(u32,4,r4,5143591u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5143592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5143593u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5143594u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5143598u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5143616u:goto L4e7c40;
case 5143636u:goto L4e7c54;
case 5143651u:goto L4e7c63;
case 5143678u:goto L4e7c7e;
case 5143683u:goto L4e7c83;
case 5143722u:goto L4e7caa;
default:goto out_flags;}
L4e7c40:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5143619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5143620u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143623u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143623u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5143626u);r4=p;}
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143629u;if(X->exec(X->cpu,36,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143629u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5143636u,5143631u);r4=p;pc=t;goto out;}
L4e7c54:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143636u;if(X->exec(X->cpu,7,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143636u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,5143639u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5143643u;if(X->exec(X->cpu,8,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143643u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5143651u,5143646u);r4=p;pc=t;goto out;}
L4e7c63:steps+=8;
{u32 x=LD(u8,1,(72u+r6),5143651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r7),5143655u);
ST(u32,4,(20u+r4),r0,5143658u);
r0=LD(u32,4,(8u+r7),5143662u);
ST(u32,4,(24u+r4),r0,5143665u);
ST(u32,4,(28u+r4),r1,5143669u);
r0=(48u+r6);
if(!zf)goto L4e7c83;
L4e7c7e:steps+=1;
r0=7894480u;
L4e7c83:steps+=17;
r3=LD(u8,1,(73u+r6),5143683u);
r7=LD(u32,4,(68u+r6),5143687u);
r1=LD(u32,4,(4u+r6),5143690u);
r2=LD(u32,4,(0u+r1),5143693u);
r2=LD(u32,4,(48u+r2),5143695u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5143698u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5143699u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143700u);r4=p;}
r0=LD(u32,4,(56u+r4),5143701u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5143708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143709u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143714u);r4=p;}
r0=LD(u32,4,(64u+r4),5143715u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143719u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5143722u,5143720u);r4=p;pc=t;goto out;}
L4e7caa:steps+=5;
{u32 x=LD(u32,4,r4,5143722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5143723u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5143724u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5143728u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5143744u:goto L4e7cc0;
case 5143775u:goto L4e7cdf;
case 5143780u:goto L4e7ce4;
case 5143829u:goto L4e7d15;
default:goto out_flags;}
L4e7cc0:steps+=9;
{u32 x=LD(u8,1,(72u+r0),5143744u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5143748u;if(X->exec(X->cpu,3,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143748u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143751u;if(X->exec(X->cpu,8,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143751u;}LOAD_REGS;LOAD_FLAGS;
r2=(48u+r0);
SAVE_REGS;SAVE_FLAGS;*X->eip=5143758u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143762u;if(X->exec(X->cpu,3,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143762u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143765u;if(X->exec(X->cpu,8,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143769u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143769u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4e7ce4;
L4e7cdf:steps+=1;
r2=7894480u;
L4e7ce4:steps+=20;
r1=LD(u32,4,(4u+r0),5143780u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5143783u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143783u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5143787u);r4=p;}
r6=LD(u32,4,(0u+r1),5143788u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5143790u);r4=p;}
r7=LD(u32,4,(68u+r0),5143791u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5143794u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5143795u);r4=p;}
r2=LD(u32,4,(20u+r4),5143796u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143803u);r4=p;}
r0=LD(u32,4,(36u+r4),5143804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5143808u);r4=p;}
r0=LD(u32,4,(40u+r6),5143809u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5143815u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143819u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143819u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143823u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143823u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5143826u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5143829u,5143827u);r4=p;pc=t;goto out;}
L4e7d15:steps+=3;
{u32 x=LD(u32,4,r4,5143829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5143830u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5143831u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5143840u:goto L4e7d20;
case 5143849u:goto L4e7d29;
case 5143862u:goto L4e7d36;
case 5143899u:goto L4e7d5b;
case 5143920u:goto L4e7d70;
case 5143963u:goto L4e7d9b;
case 5143989u:goto L4e7db5;
default:goto out_flags;}
L4e7d20:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5143840u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5143843u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143843u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4e7d70;
L4e7d29:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143854u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143854u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5143862u,5143857u);r4=p;pc=t;goto out;}
L4e7d36:steps+=11;
ST(u32,4,(24u+r4),r0,5143862u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5143866u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143866u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5143870u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5143871u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143871u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143879u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5143879u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143881u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5143881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143883u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143887u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143891u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143891u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5143899u,5143894u);r4=p;pc=t;goto out;}
L4e7d5b:steps+=6;
ST(u32,4,(28u+r4),r0,5143899u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5143903u;if(X->exec(X->cpu,42,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143903u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5143910u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143910u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143914u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143914u;}LOAD_REGS;LOAD_FLAGS;
goto L4e7d9b;
L4e7d70:steps+=12;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5143923u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143927u;if(X->exec(X->cpu,7,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143930u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143936u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5143936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143938u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5143938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143940u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143940u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143944u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143948u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143952u;if(X->exec(X->cpu,42,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143955u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143959u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143959u;}LOAD_REGS;LOAD_FLAGS;
L4e7d9b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143963u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143963u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143969u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143973u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143977u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5143981u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5143981u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5144064u,p=r4-4;ST(u32,4,p,5143989u,5143984u);r4=p;pc=t;goto out;}
L4e7db5:steps+=2;
{u32 x=LD(u32,4,r4,5143989u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5143990u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144000u:goto L4e7dc0;
case 5144048u:goto L4e7df0;
default:goto out_flags;}
L4e7dc0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5144000u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144001u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144001u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144008u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144008u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144012u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144012u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144016u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144016u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144020u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144024u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144028u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144028u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144032u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144036u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144036u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144040u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144040u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5144064u,p=r4-4;ST(u32,4,p,5144048u,5144043u);r4=p;pc=t;goto out;}
L4e7df0:steps+=2;
{u32 x=LD(u32,4,r4,5144048u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5144049u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144064u:goto L4e7e00;
case 5144101u:goto L4e7e25;
case 5144131u:goto L4e7e43;
case 5144136u:goto L4e7e48;
case 5144205u:goto L4e7e8d;
case 5144215u:goto L4e7e97;
case 5144223u:goto L4e7e9f;
case 5144228u:goto L4e7ea4;
case 5144293u:goto L4e7ee5;
default:goto out_flags;}
L4e7e00:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144064u;if(X->exec(X->cpu,3,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144064u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144070u;if(X->exec(X->cpu,8,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144070u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5144074u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5144075u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5144076u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144077u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144077u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5144081u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144082u;if(X->exec(X->cpu,3,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144082u;}LOAD_REGS;LOAD_FLAGS;
r7=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144087u;if(X->exec(X->cpu,8,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144087u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144095u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144095u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4e7e97;
L4e7e25:steps+=9;
{u32 x=LD(u8,1,(72u+r0),5144101u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r2),5144104u);
ST(u32,4,(24u+r4),r6,5144107u);
r6=LD(u32,4,(40u+r2),5144111u);
ST(u32,4,(28u+r4),r6,5144114u);
ST(u32,4,(16u+r4),r1,5144118u);
ST(u32,4,(20u+r4),r1,5144122u);
r6=(48u+r0);
if(!zf)goto L4e7e48;
L4e7e43:steps+=1;
r6=7894480u;
L4e7e48:steps+=24;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144136u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144136u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(68u+r0),5144140u);
r1=LD(u32,4,(4u+r0),5144143u);
r7=LD(u32,4,(0u+r1),5144146u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144151u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144151u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144158u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144158u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144162u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144166u;if(X->exec(X->cpu,3,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144166u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144170u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144170u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5144173u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144174u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144174u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5144178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5144179u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5144184u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144188u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144188u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144192u;if(X->exec(X->cpu,3,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144192u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144196u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144196u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5144199u);r4=p;}
r2=LD(u32,4,(44u+r7),5144200u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5144205u,5144203u);r4=p;pc=t;goto out;}
L4e7e8d:steps+=6;
{u32 x=LD(u32,4,r4,5144205u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5144206u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5144207u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5144208u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5144212u);r4+=28;goto out;}
L4e7e97:steps+=3;
{u32 x=LD(u8,1,(72u+r0),5144215u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(48u+r0);
if(!zf)goto L4e7ea4;
L4e7e9f:steps+=1;
r6=7894480u;
L4e7ea4:steps+=23;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144228u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144228u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(68u+r0),5144232u);
r1=LD(u32,4,(4u+r0),5144235u);
r3=LD(u32,4,(0u+r1),5144238u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144243u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144243u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144250u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144250u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144254u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144258u;if(X->exec(X->cpu,3,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144262u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144262u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5144265u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144266u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144266u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5144270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5144271u);r4=p;}
r0=LD(u32,4,(44u+r3),5144272u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5144275u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144279u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144279u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144283u;if(X->exec(X->cpu,3,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144287u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144287u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5144290u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5144293u,5144291u);r4=p;pc=t;goto out;}
L4e7ee5:steps+=6;
{u32 x=LD(u32,4,r4,5144293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5144294u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5144295u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5144296u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5144300u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144304u:goto L4e7ef0;
case 5144316u:goto L4e7efc;
case 5144321u:goto L4e7f01;
case 5144400u:goto L4e7f50;
default:goto out_flags;}
L4e7ef0:steps+=6;
{u32 x=LD(u8,1,(72u+r0),5144304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5144308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5144309u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5144310u);r4=p;}
r6=(48u+r0);
if(!zf)goto L4e7f01;
L4e7efc:steps+=1;
r6=7894480u;
L4e7f01:steps+=28;
r3=LD(u8,1,(75u+r0),5144321u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5144325u;if(X->exec(X->cpu,3,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144325u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(24u+r4),5144328u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5144332u;if(X->exec(X->cpu,8,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144332u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r0),5144336u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5144339u);r4=p;}
r2=LD(u32,4,(0u+r1),5144340u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5144342u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144342u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144346u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144346u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5144350u);r4=p;}
r7=LD(u32,4,(68u+r0),5144351u);
r2=LD(u32,4,(52u+r2),5144354u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5144357u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5144358u);r4=p;}
r6=(32u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5144362u);r4=p;}
r6=LD(u32,4,(40u+r4),5144363u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5144367u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144371u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144375u;if(X->exec(X->cpu,3,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144375u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(48u+r4),5144378u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5144382u;if(X->exec(X->cpu,8,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144386u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144386u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144390u;if(X->exec(X->cpu,3,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144390u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144394u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144394u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5144397u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5144400u,5144398u);r4=p;pc=t;goto out;}
L4e7f50:steps+=4;
{u32 x=LD(u32,4,r4,5144400u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5144401u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5144402u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5144403u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144416u:goto L4e7f60;
case 5144428u:goto L4e7f6c;
case 5144433u:goto L4e7f71;
case 5144488u:goto L4e7fa8;
default:goto out_flags;}
L4e7f60:steps+=6;
{u32 x=LD(u8,1,(72u+r0),5144416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5144420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5144421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5144422u);r4=p;}
r6=(48u+r0);
if(!zf)goto L4e7f71;
L4e7f6c:steps+=1;
r6=7894480u;
L4e7f71:steps+=22;
r3=LD(u8,1,(75u+r0),5144433u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5144437u;if(X->exec(X->cpu,3,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144437u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(68u+r0),5144440u);
r1=LD(u32,4,(4u+r0),5144443u);
r2=LD(u32,4,(0u+r1),5144446u);
r2=LD(u32,4,(56u+r2),5144448u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5144451u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144458u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144458u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144462u;if(X->exec(X->cpu,3,66052302045160ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144462u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144465u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144465u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5144468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5144469u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5144470u);r4=p;}
r0=LD(u32,4,(48u+r4),5144471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5144475u);r4=p;}
r0=LD(u32,4,(48u+r4),5144476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5144480u);r4=p;}
r0=LD(u32,4,(48u+r4),5144481u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5144485u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5144488u,5144486u);r4=p;pc=t;goto out;}
L4e7fa8:steps+=4;
{u32 x=LD(u32,4,r4,5144488u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5144489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5144490u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5144491u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144496u:goto L4e7fb0;
case 5144513u:goto L4e7fc1;
case 5144522u:goto L4e7fca;
default:goto out_flags;}
L4e7fb0:steps+=8;
r2=LD(u32,4,(4u+r1),5144496u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5144499u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5144500u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5144501u);r4=p;}
r0=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5144513u,5144508u);r4=p;pc=t;goto out;}
L4e7fc1:steps+=3;
r3=r0;
r0=r2;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5144522u,5144517u);r4=p;pc=t;goto out;}
L4e7fca:steps+=8;
ST(u32,4,(32u+r1),r6,5144522u);
ST(u32,4,(36u+r1),r7,5144525u);
{u32 x=LD(u32,4,r4,5144528u);r4+=4;r7=x;}
ST(u32,4,(40u+r1),r3,5144529u);
{u32 x=LD(u32,4,r4,5144532u);r4+=4;r6=x;}
ST(u32,4,(44u+r1),r0,5144533u);
{u32 x=LD(u32,4,r4,5144536u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5144537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e7fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144544u:goto L4e7fe0;
case 5144560u:goto L4e7ff0;
case 5144576u:goto L4e8000;
case 5144616u:goto L4e8028;
case 5144627u:goto L4e8033;
case 5144648u:goto L4e8048;
default:goto out_flags;}
L4e7fe0:steps+=5;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144547u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144547u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5144550u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144551u;if(X->exec(X->cpu,36,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144551u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5144560u,5144555u);r4=p;pc=t;goto out;}
L4e7ff0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144560u;if(X->exec(X->cpu,3,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144560u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144563u;if(X->exec(X->cpu,36,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144563u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r4),r0,5144567u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5144576u,5144571u);r4=p;pc=t;goto out;}
L4e8000:steps+=11;
r1=LD(u32,4,(76u+r4),5144576u);
ST(u32,4,(12u+r4),r0,5144580u);
r0=LD(u32,4,(72u+r4),5144584u);
ST(u32,4,(16u+r4),r0,5144588u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,5144594u);
r1=LD(u32,4,(4u+r6),5144598u);
ST(u32,4,(24u+r4),r0,5144601u);
ST(u32,4,(28u+r4),r0,5144605u);
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5144616u,5144611u);r4=p;pc=t;goto out;}
L4e8028:steps+=3;
ST(u32,4,(32u+r4),r0,5144616u);
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5144627u,5144622u);r4=p;pc=t;goto out;}
L4e8033:steps+=5;
ST(u32,4,(36u+r4),r0,5144627u);
r1=(8u+r4);
r0=(40u+r4);
r7=(24u+r4);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,5144648u,5144643u);r4=p;pc=t;goto out;}
L4e8048:steps+=11;
r2=LD(u32,4,(0u+r0),5144648u);
ST(u32,4,(32u+r6),r2,5144650u);
r1=LD(u32,4,(4u+r0),5144653u);
ST(u32,4,(36u+r6),r1,5144656u);
r2=LD(u32,4,(8u+r0),5144659u);
ST(u32,4,(40u+r6),r2,5144662u);
r0=LD(u32,4,(12u+r0),5144665u);
ST(u32,4,(44u+r6),r0,5144668u);
{u32 x=LD(u32,4,r4,5144671u);r4+=4;r7=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5144675u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144688u:goto L4e8070;
case 5144709u:goto L4e8085;
default:goto out_flags;}
L4e8070:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5144688u);r4=p;}
r1=LD(u32,4,(12u+r0),5144689u);
r2=LD(u32,4,(8u+r0),5144692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5144695u);r4=p;}
r1=LD(u32,4,(4u+r0),5144696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5144699u);r4=p;}
r2=LD(u32,4,(0u+r0),5144700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5144702u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5144703u);r4=p;}
{u32 t=5144544u,p=r4-4;ST(u32,4,p,5144709u,5144704u);r4=p;pc=t;goto out;}
L4e8085:steps+=2;
{u32 x=LD(u32,4,r4,5144709u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5144710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144720u:goto L4e8090;
case 5144736u:goto L4e80a0;
case 5144752u:goto L4e80b0;
case 5144788u:goto L4e80d4;
default:goto out_flags;}
L4e8090:steps+=5;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144723u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144723u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5144726u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5144727u;if(X->exec(X->cpu,36,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144727u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5144736u,5144731u);r4=p;pc=t;goto out;}
L4e80a0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144736u;if(X->exec(X->cpu,3,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144736u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144739u;if(X->exec(X->cpu,36,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144739u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r4),r0,5144743u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5144752u,5144747u);r4=p;pc=t;goto out;}
L4e80b0:steps+=9;
r1=LD(u32,4,(60u+r4),5144752u);
ST(u32,4,(12u+r4),r0,5144756u);
r0=LD(u32,4,(56u+r4),5144760u);
ST(u32,4,(16u+r4),r0,5144764u);
ST(u32,4,(20u+r4),r1,5144768u);
r7=(32u+r6);
r1=(8u+r4);
r0=(24u+r4);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,5144788u,5144783u);r4=p;pc=t;goto out;}
L4e80d4:steps+=11;
r2=LD(u32,4,(0u+r0),5144788u);
ST(u32,4,(0u+r7),r2,5144790u);
r1=LD(u32,4,(4u+r0),5144792u);
ST(u32,4,(4u+r7),r1,5144795u);
r2=LD(u32,4,(8u+r0),5144798u);
ST(u32,4,(8u+r7),r2,5144801u);
r0=LD(u32,4,(12u+r0),5144804u);
ST(u32,4,(12u+r7),r0,5144807u);
{u32 x=LD(u32,4,r4,5144810u);r4+=4;r7=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5144814u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144832u:goto L4e8100;
case 5144853u:goto L4e8115;
default:goto out_flags;}
L4e8100:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5144832u);r4=p;}
r1=LD(u32,4,(12u+r0),5144833u);
r2=LD(u32,4,(8u+r0),5144836u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5144839u);r4=p;}
r1=LD(u32,4,(4u+r0),5144840u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5144843u);r4=p;}
r2=LD(u32,4,(0u+r0),5144844u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5144846u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5144847u);r4=p;}
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5144853u,5144848u);r4=p;pc=t;goto out;}
L4e8115:steps+=2;
{u32 x=LD(u32,4,r4,5144853u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5144854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144864u:goto L4e8120;
default:goto out_flags;}
L4e8120:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144864u;if(X->exec(X->cpu,7,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144864u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144868u;if(X->exec(X->cpu,8,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144871u;if(X->exec(X->cpu,5,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144874u;if(X->exec(X->cpu,7,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144874u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144878u;if(X->exec(X->cpu,8,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144878u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144881u;if(X->exec(X->cpu,5,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144881u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5144884u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144896u:goto L4e8140;
default:goto out_flags;}
L4e8140:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144896u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144896u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144900u;if(X->exec(X->cpu,8,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144903u;if(X->exec(X->cpu,5,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144906u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144906u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144909u;if(X->exec(X->cpu,8,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144909u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144913u;if(X->exec(X->cpu,5,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144913u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5144916u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144928u:goto L4e8160;
default:goto out_flags;}
L4e8160:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144928u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144932u;if(X->exec(X->cpu,5,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144935u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144939u;if(X->exec(X->cpu,5,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144942u;if(X->exec(X->cpu,3,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144945u;if(X->exec(X->cpu,8,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144945u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144949u;if(X->exec(X->cpu,5,66322884984856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144949u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144952u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144955u;if(X->exec(X->cpu,8,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5144959u;if(X->exec(X->cpu,5,66322884984860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5144959u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5144962u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144976u:goto L4e8190;
default:goto out_flags;}
L4e8190:steps+=4;
r1=LD(u32,4,(64u+r0),5144976u);
r2=LD(u32,4,(0u+r1),5144979u);
r2=LD(u32,4,(28u+r2),5144981u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e81a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5144992u:goto L4e81a0;
case 5145034u:goto L4e81ca;
default:goto out_flags;}
L4e81a0:steps+=14;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(40u+r0),5144995u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r1,5145000u);
ST(u32,4,(4u+r4),r1,5145003u);
r1=LD(u32,4,(36u+r0),5145007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145010u);r4=p;}
r0=(4u+r4);
ST(u32,4,(12u+r4),r1,5145015u);
r1=LD(u32,4,(24u+r4),5145019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145023u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5145024u);r4=p;}
ST(u32,4,(24u+r4),r2,5145025u);
{u32 t=5145040u,p=r4-4;ST(u32,4,p,5145034u,5145029u);r4=p;pc=t;goto out;}
L4e81ca:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5145037u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e81d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5145040u:goto L4e81d0;
case 5145101u:goto L4e820d;
case 5145111u:goto L4e8217;
case 5145245u:goto L4e829d;
case 5145313u:goto L4e82e1;
case 5145380u:goto L4e8324;
case 5145440u:goto L4e8360;
case 5145453u:goto L4e836d;
case 5145497u:goto L4e8399;
case 5145524u:goto L4e83b4;
case 5145536u:goto L4e83c0;
case 5145599u:goto L4e83ff;
case 5145667u:goto L4e8443;
case 5145704u:goto L4e8468;
case 5145721u:goto L4e8479;
case 5145769u:goto L4e84a9;
case 5145796u:goto L4e84c4;
case 5145812u:goto L4e84d4;
case 5145870u:goto L4e850e;
case 5145933u:goto L4e854d;
case 5145968u:goto L4e8570;
case 5145988u:goto L4e8584;
case 5146046u:goto L4e85be;
case 5146077u:goto L4e85dd;
case 5146102u:goto L4e85f6;
case 5146118u:goto L4e8606;
case 5146144u:goto L4e8620;
case 5146215u:goto L4e8667;
case 5146248u:goto L4e8688;
case 5146252u:goto L4e868c;
case 5146287u:goto L4e86af;
case 5146299u:goto L4e86bb;
case 5146308u:goto L4e86c4;
case 5146320u:goto L4e86d0;
default:goto out_flags;}
L4e81d0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5145040u);r4=p;}
{u32 x=7064526u,p=r4-4;ST(u32,4,p,x,5145042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5145047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145053u);r4=p;}
{u32 x=r4,y=(396u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5145060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5145061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5145062u);r4=p;}
r0=LD(u32,4,(7721152u),5145063u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145070u);r4=p;}
r0=(412u+r4);
ST(u32,4,(0u+X->fs),r0,5145078u);
r6=LD(u32,4,(432u+r4),5145084u);
{u32 x=LD(u32,4,(8u+r6),5145091u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e86d0;
L4e820d:steps+=2;
{u32 x=LD(u32,4,(12u+r6),5145101u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e86d0;
L4e8217:steps+=40;
r1=LD(u32,4,(8u+r6),5145111u);
r6=LD(u32,4,(12u+r6),5145114u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5145122u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5145122u;}LOAD_REGS;LOAD_FLAGS;
r5=r2;
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5145136u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5145136u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(432u+r4),5145138u);
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(0u+r0),5145152u);
r0=LD(u32,4,(4u+r0),5145154u);
ST(u32,4,(56u+r4),r0,5145157u);
r0=(0u+r5+(r5<<0));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r0,5145167u);
ST(u32,4,(64u+r4),r1,5145171u);
r1=LD(u32,4,(56u+r4),5145175u);
ST(u32,4,(68u+r4),r2,5145179u);
r0=(0u+r7+(r7<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r3),5145188u);
ST(u32,4,(36u+r4),r2,5145190u);
r2=LD(u32,4,(4u+r3),5145194u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5145197u);r4=p;}
ST(u32,4,(44u+r4),r1,5145198u);
r1=LD(u32,4,(440u+r4),5145202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145209u);r4=p;}
ST(u32,4,(40u+r4),r6,5145210u);
r6=LD(u32,4,(436u+r4),5145214u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5145221u);r4=p;}
r0=(48u+r4);
r1=r6;
ST(u32,4,(32u+r4),r7,5145228u);
ST(u32,4,(56u+r4),r5,5145232u);
ST(u32,4,(60u+r4),r7,5145236u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5145245u,5145240u);r4=p;pc=t;goto out;}
L4e829d:steps+=21;
r0=LD(u32,4,(68u+r4),5145245u);
r2=LD(u32,4,(64u+r4),5145249u);
r1=LD(u32,4,(56u+r4),5145253u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r2+(r5<<0));
r2=LD(u32,4,(4u+r3),5145262u);
ST(u32,4,(72u+r4),r0,5145265u);
ST(u32,4,(36u+r4),r0,5145269u);
r0=LD(u32,4,(8u+r3),5145273u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),5145278u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5145280u);r4=p;}
ST(u32,4,(44u+r4),r1,5145281u);
r1=LD(u32,4,(440u+r4),5145285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145292u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5145293u);r4=p;}
r0=(48u+r4);
r1=r6;
ST(u32,4,(56u+r4),r5,5145300u);
ST(u32,4,(60u+r4),r7,5145304u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5145313u,5145308u);r4=p;pc=t;goto out;}
L4e82e1:steps+=21;
r2=LD(u32,4,(68u+r4),5145313u);
r1=LD(u32,4,(56u+r4),5145317u);
r0=LD(u32,4,(32u+r4),5145321u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(436u+r4),5145327u);
ST(u32,4,(36u+r4),r2,5145334u);
r2=LD(u32,4,(4u+r3),5145338u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r3),5145345u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r0,5145348u);
ST(u32,4,(40u+r4),r0,5145352u);
r0=LD(u32,4,(0u+r3),5145356u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5145358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145359u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5145360u);r4=p;}
ST(u32,4,(56u+r4),r5,5145361u);
ST(u32,4,(60u+r4),r7,5145365u);
r0=(48u+r4);
r1=r6;
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5145380u,5145375u);r4=p;pc=t;goto out;}
L4e8324:steps+=19;
r2=LD(u32,4,(72u+r4),5145380u);
r1=LD(u32,4,(4u+r3),5145384u);
r0=LD(u32,4,(24u+r4),5145387u);
ST(u32,4,(36u+r4),r2,5145391u);
r2=LD(u32,4,(8u+r3),5145395u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r3),5145400u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r3),5145405u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5145407u);r4=p;}
ST(u32,4,(44u+r4),r0,5145408u);
r0=LD(u32,4,(440u+r4),5145412u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5145419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145420u);r4=p;}
r0=(48u+r4);
r1=r6;
ST(u32,4,(56u+r4),r5,5145427u);
ST(u32,4,(60u+r4),r7,5145431u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5145440u,5145435u);r4=p;pc=t;goto out;}
L4e8360:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5145440u);r4=p;}
r7=(200u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5145453u,5145448u);r4=p;pc=t;goto out;}
L4e836d:steps+=13;
ST(u32,4,(420u+r4),0u,5145453u);
r7=LD(u32,4,(8u+r3),5145464u);
r1=LD(u32,4,(12u+r3),5145467u);
{u32 x=r7,y=(LD(u32,4,(28u+r4),5145470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(4u+r3),5145474u);
r0=LD(u32,4,(0u+r3),5145477u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5145479u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5145480u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5145481u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145484u);r4=p;}
r6=(212u+r4);
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5145497u,5145492u);r4=p;pc=t;goto out;}
L4e8399:steps+=7;
r6=LD(u32,4,(64u+r4),5145497u);
r0=(4294967295u+r7+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5145506u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5145506u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),0u,5145508u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e8468;
L4e83b4:steps+=4;
r1=LD(u32,4,(68u+r4),5145524u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5145530u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4e83c0:steps+=18;
r0=LD(u32,4,(56u+r4),5145536u);
r2=LD(u32,4,(28u+r4),5145540u);
r1=LD(u32,4,(20u+r4),5145544u);
ST(u32,4,(40u+r4),r0,5145548u);
r0=LD(u32,4,(0u+r3),5145552u);
ST(u32,4,(36u+r4),r2,5145554u);
r2=LD(u32,4,(4u+r3),5145558u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5145563u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,5145566u);
r1=LD(u32,4,(440u+r4),5145570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145577u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5145578u);r4=p;}
r0=(48u+r4);
r1=(208u+r4);
ST(u32,4,(56u+r4),r6,5145590u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5145599u,5145594u);r4=p;pc=t;goto out;}
L4e83ff:steps+=20;
r0=LD(u32,4,(24u+r4),5145599u);
r2=LD(u32,4,(28u+r4),5145603u);
r1=LD(u32,4,(4u+r3),5145607u);
ST(u32,4,(80u+r4),r0,5145610u);
r0=LD(u32,4,(20u+r4),5145614u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r3),5145620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r2,5145623u);
r2=LD(u32,4,(0u+r3),5145627u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5145629u);r4=p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(92u+r4),r0,5145632u);
r0=LD(u32,4,(440u+r4),5145636u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5145645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145646u);r4=p;}
r0=(88u+r4);
r1=(208u+r4);
ST(u32,4,(96u+r4),r6,5145658u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5145667u,5145662u);r4=p;pc=t;goto out;}
L4e8443:steps+=12;
r2=LD(u32,4,(8u+r3),5145667u);
r0=(0u+r5+(r5<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5145681u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5145681u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(52u+r4),5145683u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),r1,5145692u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5145536u;goto out_flags;}goto L4e83c0;}
L4e8468:steps+=4;
r0=LD(u32,4,(428u+r4),5145704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145711u);r4=p;}
r7=(96u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5145721u,5145716u);r4=p;pc=t;goto out;}
L4e8479:steps+=16;
r0=LD(u32,4,(20u+r4),5145721u);
ST(u8,1,(420u+r4),1u,5145725u);
r7=LD(u32,4,(12u+r3),5145733u);
r1=LD(u32,4,(8u+r3),5145736u);
r2=LD(u32,4,(4u+r3),5145739u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),5145742u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5145750u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5145751u);r4=p;}
ST(u32,4,(36u+r4),r0,5145752u);
r0=LD(u32,4,(0u+r3),5145756u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5145758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145759u);r4=p;}
r6=(108u+r4);
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5145769u,5145764u);r4=p;pc=t;goto out;}
L4e84a9:steps+=7;
r6=LD(u32,4,(32u+r4),5145769u);
r0=(4294967295u+r7+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5145778u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5145778u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),0u,5145780u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e8570;
L4e84c4:steps+=5;
r1=LD(u32,4,(56u+r4),5145796u);
r2=LD(u32,4,(20u+r4),5145800u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5145806u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4e84d4:steps+=17;
r2=LD(u32,4,(4u+r3),5145812u);
r0=LD(u32,4,(68u+r4),5145815u);
r1=LD(u32,4,(24u+r4),5145819u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),5145825u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(76u+r4),r0,5145829u);
r0=LD(u32,4,(0u+r3),5145833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5145835u);r4=p;}
ST(u32,4,(84u+r4),r1,5145836u);
r1=LD(u32,4,(440u+r4),5145840u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5145848u);r4=p;}
r0=(88u+r4);
r1=(104u+r4);
ST(u32,4,(96u+r4),r5,5145857u);
ST(u32,4,(100u+r4),r6,5145861u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5145870u,5145865u);r4=p;pc=t;goto out;}
L4e850e:steps+=19;
r2=LD(u32,4,(72u+r4),5145870u);
r1=LD(u32,4,(4u+r3),5145874u);
r0=LD(u32,4,(24u+r4),5145877u);
ST(u32,4,(36u+r4),r2,5145881u);
r2=LD(u32,4,(8u+r3),5145885u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),5145890u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r3),5145896u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5145898u);r4=p;}
ST(u32,4,(44u+r4),r0,5145899u);
r0=LD(u32,4,(440u+r4),5145903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5145910u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145911u);r4=p;}
r0=(48u+r4);
r1=(104u+r4);
ST(u32,4,(56u+r4),r5,5145920u);
ST(u32,4,(60u+r4),r6,5145924u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5145933u,5145928u);r4=p;pc=t;goto out;}
L4e854d:steps+=11;
r2=LD(u32,4,(12u+r3),5145933u);
{u32 x=r2,y=(LD(u32,4,(28u+r4),5145936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(60u+r4),5145940u);
r0=(4294967295u+r2+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5145949u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5145949u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(60u+r4),r1,5145956u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5145812u;goto out_flags;}goto L4e84d4;}
L4e8570:steps+=4;
r0=LD(u32,4,(428u+r4),5145968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5145975u);r4=p;}
r7=(304u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5145988u,5145983u);r4=p;pc=t;goto out;}
L4e8584:steps+=20;
r1=LD(u32,4,(20u+r4),5145988u);
ST(u8,1,(420u+r4),2u,5145992u);
r0=LD(u32,4,(12u+r3),5146000u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r3),5146007u);
r2=(0u+r5+(r5<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r3),5146016u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5146018u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5146019u);r4=p;}
ST(u32,4,(80u+r4),r1,5146020u);
r1=LD(u32,4,(4u+r3),5146024u);
{u32 x=r1,y=(LD(u32,4,(28u+r4),5146027u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5146033u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146034u);r4=p;}
r6=r7;
ST(u32,4,(40u+r4),r0,5146037u);
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5146046u,5146041u);r4=p;pc=t;goto out;}
L4e85be:steps+=8;
r7=LD(u32,4,(64u+r4),5146046u);
r0=LD(u32,4,(72u+r4),5146050u);
r0=(4294967295u+r0+(r7<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5146059u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5146059u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),0u,5146061u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e86af;
L4e85dd:steps+=7;
r6=LD(u32,4,(32u+r4),5146077u);
r1=LD(u32,4,(24u+r4),5146081u);
r0=(4294967295u+r1+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5146090u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5146090u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),0u,5146092u);
r1=r0;
L4e85f6:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),0u,5146104u);
if(((sf^of)|zf))goto L4e868c;
L4e8606:steps+=8;
r2=LD(u32,4,(68u+r4),5146118u);
r0=LD(u32,4,(56u+r4),5146122u);
r1=LD(u32,4,(20u+r4),5146126u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r2,5146134u);
ST(u32,4,(24u+r4),r0,5146138u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4e8620:steps+=20;
r2=LD(u32,4,(28u+r4),5146144u);
r0=LD(u32,4,(24u+r4),5146148u);
r1=LD(u32,4,(64u+r4),5146152u);
ST(u32,4,(76u+r4),r2,5146156u);
r2=LD(u32,4,(4u+r3),5146160u);
ST(u32,4,(80u+r4),r0,5146163u);
r0=LD(u32,4,(0u+r3),5146167u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5146169u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),5146175u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146181u);r4=p;}
ST(u32,4,(88u+r4),r1,5146182u);
r1=LD(u32,4,(440u+r4),5146186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5146193u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5146194u);r4=p;}
r0=(88u+r4);
r1=(312u+r4);
ST(u32,4,(100u+r4),r6,5146206u);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5146215u,5146210u);r4=p;pc=t;goto out;}
L4e8667:steps+=12;
r0=LD(u32,4,(20u+r4),5146215u);
r2=LD(u32,4,(12u+r3),5146219u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5146231u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5146231u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(60u+r4),5146233u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5146233u);}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r0;
{u32 x=LD(u32,4,(60u+r4),5146242u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5146144u;goto out_flags;}goto L4e8620;}
L4e8688:steps+=1;
r7=LD(u32,4,(64u+r4),5146248u);
L4e868c:steps+=10;
r2=LD(u32,4,(8u+r3),5146252u);
r0=(0u+r5+(r5<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r7<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5146266u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5146266u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(52u+r4),5146268u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5146268u);}
{u32 x=LD(u32,4,(32u+r4),5146273u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5146273u);}
{u32 x=LD(u32,4,(52u+r4),5146277u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5146102u;goto out_flags;}goto L4e85f6;}
L4e86af:steps+=2;
r1=(300u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5146299u,5146294u);r4=p;pc=t;goto out;}
L4e86bb:steps+=2;
r1=(92u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5146308u,5146303u);r4=p;pc=t;goto out;}
L4e86c4:steps+=2;
r1=(196u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5146320u,5146315u);r4=p;pc=t;goto out;}
L4e86d0:steps+=8;
r1=LD(u32,4,(412u+r4),5146320u);
ST(u32,4,(0u+X->fs),r1,5146327u);
{u32 x=LD(u32,4,r4,5146334u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5146335u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5146336u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5146337u);r4+=4;r5=x;}
{u32 x=r4,y=(408u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5146344u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e86f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5146352u:goto L4e86f0;
case 5146383u:goto L4e870f;
default:goto out_flags;}
L4e86f0:steps+=14;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5146352u);r4=p;}
r6=LD(u32,4,(48u+r1),5146353u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5146357u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5146357u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5146359u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146360u);r4=p;}
r2=LD(u32,4,(24u+r4),5146361u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146365u);r4=p;}
r2=LD(u32,4,(24u+r4),5146366u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146370u);r4=p;}
r2=LD(u32,4,(24u+r4),5146371u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146375u);r4=p;}
r7=r0;
{u32 t=5146448u,p=r4-4;ST(u32,4,p,5146383u,5146378u);r4=p;pc=t;goto out;}
L4e870f:steps+=3;
{u32 x=LD(u32,4,r4,5146383u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5146384u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5146385u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5146400u:goto L4e8720;
case 5146427u:goto L4e873b;
default:goto out_flags;}
L4e8720:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5146400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5146401u);r4=p;}
r6=LD(u32,4,(48u+r1),5146402u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5146406u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5146406u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5146408u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146409u);r4=p;}
r2=LD(u32,4,(24u+r4),5146410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146414u);r4=p;}
r2=LD(u32,4,(24u+r4),5146415u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146419u);r4=p;}
r7=r0;
{u32 t=5146560u,p=r4-4;ST(u32,4,p,5146427u,5146422u);r4=p;pc=t;goto out;}
L4e873b:steps+=4;
{u32 x=LD(u32,4,r4,5146427u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5146428u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5146429u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5146430u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5146448u:goto L4e8750;
case 5146462u:goto L4e875e;
case 5146466u:goto L4e8762;
case 5146473u:goto L4e8769;
case 5146480u:goto L4e8770;
case 5146544u:goto L4e87b0;
default:goto out_flags;}
L4e8750:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5146453u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5146454u);r4=p;}
r5=LD(u32,4,(48u+r4),5146455u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5146459u);r4=p;}
if((sf^of))goto L4e87b0;
L4e875e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4e87b0;
L4e8762:steps+=3;
r3=LD(u32,4,(44u+r1),5146466u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e87b0;
L4e8769:steps+=3;
r6=LD(u32,4,(48u+r1),5146473u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e87b0;
L4e8770:steps+=23;
r0=LD(u32,4,(36u+r1),5146480u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5146484u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5146484u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=LD(u32,4,(40u+r1),5146488u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5146492u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5146492u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(16u+r4),r2,5146499u);
ST(u32,4,(24u+r4),r6,5146503u);
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r0,5146512u);
r0=LD(u32,4,(48u+r4),5146516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5146520u);r4=p;}
ST(u32,4,(24u+r4),r2,5146521u);
r2=LD(u32,4,(48u+r4),5146525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5146530u);r4=p;}
r1=LD(u32,4,(52u+r4),5146531u);
r0=(28u+r4);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5146544u,5146539u);r4=p;pc=t;goto out;}
L4e87b0:steps+=5;
{u32 x=LD(u32,4,r4,5146544u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5146545u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5146546u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5146550u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e87c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5146560u:goto L4e87c0;
case 5146574u:goto L4e87ce;
case 5146578u:goto L4e87d2;
case 5146585u:goto L4e87d9;
case 5146592u:goto L4e87e0;
case 5146651u:goto L4e881b;
default:goto out_flags;}
L4e87c0:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5146565u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5146566u);r4=p;}
r5=LD(u32,4,(40u+r4),5146567u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5146571u);r4=p;}
if((sf^of))goto L4e881b;
L4e87ce:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4e881b;
L4e87d2:steps+=3;
r3=LD(u32,4,(44u+r1),5146578u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e881b;
L4e87d9:steps+=3;
r6=LD(u32,4,(48u+r1),5146585u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e881b;
L4e87e0:steps+=21;
r0=LD(u32,4,(36u+r1),5146592u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5146596u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5146596u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=LD(u32,4,(40u+r1),5146600u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5146604u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5146604u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(16u+r4),r2,5146611u);
ST(u32,4,(24u+r4),r6,5146615u);
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(28u+r4),r0,5146624u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5146632u);r4=p;}
r0=LD(u32,4,(44u+r4),5146633u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5146637u);r4=p;}
r1=LD(u32,4,(44u+r4),5146638u);
ST(u32,4,(28u+r4),r2,5146642u);
{u32 t=5143616u,p=r4-4;ST(u32,4,p,5146651u,5146646u);r4=p;pc=t;goto out;}
L4e881b:steps+=5;
{u32 x=LD(u32,4,r4,5146651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5146652u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5146653u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5146657u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5146672u:goto L4e8830;
case 5146746u:goto L4e887a;
case 5146754u:goto L4e8882;
case 5146759u:goto L4e8887;
case 5146771u:goto L4e8893;
case 5146779u:goto L4e889b;
case 5146784u:goto L4e88a0;
case 5146812u:goto L4e88bc;
case 5146819u:goto L4e88c3;
case 5146848u:goto L4e88e0;
case 5146860u:goto L4e88ec;
case 5146864u:goto L4e88f0;
case 5146870u:goto L4e88f6;
case 5146879u:goto L4e88ff;
case 5146884u:goto L4e8904;
case 5146890u:goto L4e890a;
case 5146930u:goto L4e8932;
case 5146944u:goto L4e8940;
case 5146948u:goto L4e8944;
case 5146953u:goto L4e8949;
case 5146958u:goto L4e894e;
case 5146962u:goto L4e8952;
case 5146968u:goto L4e8958;
case 5146980u:goto L4e8964;
case 5146989u:goto L4e896d;
case 5146999u:goto L4e8977;
case 5147013u:goto L4e8985;
case 5147018u:goto L4e898a;
case 5147023u:goto L4e898f;
case 5147028u:goto L4e8994;
case 5147032u:goto L4e8998;
case 5147038u:goto L4e899e;
case 5147042u:goto L4e89a2;
case 5147044u:goto L4e89a4;
case 5147050u:goto L4e89aa;
case 5147063u:goto L4e89b7;
case 5147074u:goto L4e89c2;
case 5147088u:goto L4e89d0;
case 5147101u:goto L4e89dd;
case 5147106u:goto L4e89e2;
case 5147110u:goto L4e89e6;
case 5147116u:goto L4e89ec;
case 5147120u:goto L4e89f0;
case 5147122u:goto L4e89f2;
case 5147128u:goto L4e89f8;
case 5147142u:goto L4e8a06;
case 5147152u:goto L4e8a10;
case 5147163u:goto L4e8a1b;
case 5147175u:goto L4e8a27;
case 5147200u:goto L4e8a40;
case 5147204u:goto L4e8a44;
case 5147209u:goto L4e8a49;
case 5147214u:goto L4e8a4e;
case 5147218u:goto L4e8a52;
case 5147224u:goto L4e8a58;
case 5147228u:goto L4e8a5c;
case 5147230u:goto L4e8a5e;
case 5147245u:goto L4e8a6d;
case 5147253u:goto L4e8a75;
case 5147263u:goto L4e8a7f;
case 5147271u:goto L4e8a87;
case 5147281u:goto L4e8a91;
case 5147287u:goto L4e8a97;
case 5147308u:goto L4e8aac;
case 5147316u:goto L4e8ab4;
case 5147322u:goto L4e8aba;
case 5147350u:goto L4e8ad6;
case 5147361u:goto L4e8ae1;
case 5147395u:goto L4e8b03;
case 5147402u:goto L4e8b0a;
case 5147406u:goto L4e8b0e;
case 5147421u:goto L4e8b1d;
case 5147435u:goto L4e8b2b;
case 5147455u:goto L4e8b3f;
case 5147457u:goto L4e8b41;
case 5147462u:goto L4e8b46;
case 5147467u:goto L4e8b4b;
case 5147471u:goto L4e8b4f;
case 5147477u:goto L4e8b55;
case 5147481u:goto L4e8b59;
case 5147483u:goto L4e8b5b;
case 5147499u:goto L4e8b6b;
case 5147522u:goto L4e8b82;
case 5147528u:goto L4e8b88;
case 5147556u:goto L4e8ba4;
case 5147565u:goto L4e8bad;
case 5147579u:goto L4e8bbb;
case 5147592u:goto L4e8bc8;
case 5147602u:goto L4e8bd2;
case 5147605u:goto L4e8bd5;
case 5147633u:goto L4e8bf1;
default:goto out_flags;}
L4e8830:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5146672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5146678u);r4=p;}
{u32 x=7097480u,p=r4-4;ST(u32,4,p,x,5146680u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5146685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5146691u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5146695u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,5146702u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5146706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5146707u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5146708u);r4=p;}
r0=LD(u32,4,(7721152u),5146709u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5146716u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,5146721u);
r6=LD(u32,4,(40u+r5),5146727u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r5),5146733u);
ST(u32,4,(20u+r4),r1,5146736u);
ST(u32,4,(24u+r4),r2,5146740u);
if(!zf)goto L4e8887;
L4e887a:steps+=2;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4996080u,p=r4-4;ST(u32,4,p,5146754u,5146749u);r4=p;pc=t;goto out;}
L4e8882:steps+=2;
ST(u32,4,(40u+r5),r0,5146754u);
r6=r0;
L4e8887:steps+=4;
{u32 x=LD(u8,1,(28u+r5),5146759u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(36u+r5),5146763u);
r7=LD(u32,4,(32u+r5),5146766u);
if(zf)goto L4e88f0;
L4e8893:steps+=3;
r0=LD(u32,4,(24u+r5),5146771u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4e88c3;
L4e889b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4e88f0;
L4e88a0:steps+=14;
r1=LD(u32,4,(12u+r5),5146784u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5146787u);r4=p;}
r6=LD(u32,4,(20u+r5),5146788u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5146791u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5146792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5146793u);r4=p;}
r0=LD(u32,4,(16u+r5),5146794u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5146797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5146799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5146800u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5146801u);r4=p;}
r1=LD(u32,4,(52u+r4),5146802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146806u);r4=p;}
{u32 t=5146672u,p=r4-4;ST(u32,4,p,5146812u,5146807u);r4=p;pc=t;goto out;}
L4e88bc:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),5146814u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,5146814u);}
goto L4e88ec;
L4e88c3:steps+=14;
r0=LD(u32,4,(16u+r5),5146819u);
r1=LD(u32,4,(12u+r5),5146822u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5146825u);r4=p;}
r6=LD(u32,4,(20u+r5),5146826u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5146829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5146830u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5146831u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5146833u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5146835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5146836u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5146837u);r4=p;}
r1=LD(u32,4,(52u+r4),5146838u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5146842u);r4=p;}
{u32 t=5146672u,p=r4-4;ST(u32,4,p,5146848u,5146843u);r4=p;pc=t;goto out;}
L4e88e0:steps+=6;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(12u+r5),5146857u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,5146857u);}
L4e88ec:steps+=1;
r2=LD(u32,4,(24u+r4),5146860u);
L4e88f0:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4e8904;
L4e88f6:steps+=4;
r0=LD(u32,4,(20u+r2),5146870u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e8904;
L4e88ff:steps+=2;
ST(u32,4,(36u+r5),r3,5146879u);
goto L4e890a;
L4e8904:steps+=2;
r0=LD(u32,4,(20u+r2),5146884u);
ST(u32,4,(36u+r5),r0,5146887u);
L4e890a:steps+=9;
ST(u32,4,(92u+r4),15u,5146890u);
ST(u32,4,(88u+r4),r1,5146898u);
ST(u8,1,(72u+r4),0u,5146902u);
{u32 x=r7,y=(LD(u32,4,(36u+r5),5146907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(112u+r4),r1,5146912u);
ST(u32,4,(32u+r4),r1,5146916u);
ST(u32,4,(40u+r4),r6,5146920u);
if(!(sf^of))goto L4e8b82;
L4e8932:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(44u+r4),r7,5146933u);
goto L4e8944;
L4e8940:steps+=1;
r2=LD(u32,4,(24u+r4),5146944u);
L4e8944:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r2),5146948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4e8952;
L4e8949:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5146958u,5146953u);r4=p;pc=t;goto out;}
L4e894e:steps+=1;
r2=LD(u32,4,(24u+r4),5146958u);
L4e8952:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5146962u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e8964;
L4e8958:steps+=4;
r0=LD(u32,4,(4u+r2),5146968u);
r3=(4u+r2);
ST(u32,4,(36u+r4),r3,5146974u);
goto L4e896d;
L4e8964:steps+=3;
r0=(4u+r2);
ST(u32,4,(36u+r4),r0,5146983u);
r3=r0;
L4e896d:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5146989u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e8b41;
L4e8977:steps+=3;
r1=LD(u32,4,(20u+r4),5146999u);
{u32 x=LD(u8,1,(74u+r1),5147003u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e8b41;
L4e8985:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5147013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e89c2;
L4e898a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r2),5147018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4e8998;
L4e898f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5147028u,5147023u);r4=p;pc=t;goto out;}
L4e8994:steps+=1;
r2=LD(u32,4,(24u+r4),5147028u);
L4e8998:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5147032u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e89a2;
L4e899e:steps+=2;
r0=LD(u32,4,(0u+r3),5147038u);
goto L4e89a4;
L4e89a2:steps+=1;
r0=r3;
L4e89a4:steps+=2;
{u32 x=LD(u8,1,(0u+r7+(r0<<0)),5147044u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e89c2;
L4e89aa:steps+=4;
{u32 x=94u,p=r4-4;ST(u32,4,p,x,5147050u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5147052u);r4=p;}
r1=(76u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5147063u,5147058u);r4=p;pc=t;goto out;}
L4e89b7:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4e8b6b;
L4e89c2:steps+=4;
r0=LD(u32,4,(36u+r5),5147074u);
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e8b82;
L4e89d0:steps+=3;
{u32 x=r7,y=(LD(u32,4,(20u+r2),5147088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,5147091u);
if((cf|zf))goto L4e89e6;
L4e89dd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5147106u,5147101u);r4=p;pc=t;goto out;}
L4e89e2:steps+=1;
r2=LD(u32,4,(24u+r4),5147106u);
L4e89e6:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5147110u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e89f0;
L4e89ec:steps+=2;
r0=LD(u32,4,(0u+r3),5147116u);
goto L4e89f2;
L4e89f0:steps+=1;
r0=r3;
L4e89f2:steps+=2;
{u32 x=LD(u8,1,(0u+r7+(r0<<0)),5147122u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e8a27;
L4e89f8:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5147128u);r4=p;}
{u32 x=7360892u,p=r4-4;ST(u32,4,p,x,5147130u);r4=p;}
r1=r2;
{u32 t=4201360u,p=r4-4;ST(u32,4,p,5147142u,5147137u);r4=p;pc=t;goto out;}
L4e8a06:steps+=3;
r1=(1u+r0+(r6<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5147146u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,5147152u,5147147u);r4=p;pc=t;goto out;}
L4e8a10:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e8ab4;
L4e8a1b:steps+=3;
r2=LD(u32,4,(40u+r5),5147163u);
ST(u32,4,(28u+r4),r2,5147166u);
goto L4e8ab4;
L4e8a27:steps+=4;
r6=r7;
r7=20u;
ST(u32,4,(48u+r4),6u,5147182u);
goto L4e8a44;
L4e8a40:steps+=1;
r3=LD(u32,4,(36u+r4),5147200u);
L4e8a44:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r2),5147204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4e8a52;
L4e8a49:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5147214u,5147209u);r4=p;pc=t;goto out;}
L4e8a4e:steps+=1;
r2=LD(u32,4,(24u+r4),5147214u);
L4e8a52:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5147218u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e8a5c;
L4e8a58:steps+=2;
r0=LD(u32,4,(0u+r3),5147224u);
goto L4e8a5e;
L4e8a5c:steps+=1;
r0=r3;
L4e8a5e:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),5147230u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4e8a75;
L4e8a6d:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4e8a97;
L4e8a75:steps+=4;
r3=(r3&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4e8a87;
L4e8a7f:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r0,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4e8a97;
L4e8a87:steps+=4;
r3=(r3&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4e8a97;
L4e8a91:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r0,y=(87u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4e8a97:steps+=7;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(28u+r4),5147297u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5147297u);}
{u32 x=LD(u32,4,(48u+r4),5147301u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5147301u);}
if(!zf){if(steps>=X->end){pc=5147200u;goto out_flags;}goto L4e8a40;}
L4e8aac:steps+=2;
r7=LD(u32,4,(44u+r4),5147308u);
r6=LD(u32,4,(40u+r4),5147312u);
L4e8ab4:steps+=2;
{u32 x=LD(u8,1,(28u+r5),5147316u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e8b0e;
L4e8aba:steps+=10;
r0=LD(u32,4,(16u+r5),5147322u);
r1=LD(u32,4,(12u+r5),5147325u);
r2=LD(u32,4,(32u+r4),5147328u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5147332u);r4=p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5147335u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5147340u);r4=p;}
r0=LD(u32,4,(32u+r4),5147341u);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5147350u,5147345u);r4=p;pc=t;goto out;}
L4e8ad6:steps+=3;
r6=LD(u32,4,(20u+r4),5147350u);
r0=r6;
{u32 t=5137888u,p=r4-4;ST(u32,4,p,5147361u,5147356u);r4=p;pc=t;goto out;}
L4e8ae1:steps+=10;
r1=LD(u32,4,(12u+r0),5147361u);
r0=LD(u32,4,(28u+r4),5147364u);
r2=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5147370u);r4=p;}
r1=LD(u8,1,(34u+r4),5147371u);
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5147382u);r4=p;}
r2=((r0>>8)&255u);
r0=(60u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,5147395u,5147390u);r4=p;pc=t;goto out;}
L4e8b03:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5147402u,5147397u);r4=p;pc=t;goto out;}
L4e8b0a:steps+=1;
r6=LD(u32,4,(40u+r4),5147402u);
L4e8b0e:steps+=4;
r0=LD(u32,4,(20u+r4),5147406u);
{u32 x=r6,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5137824u,p=r4-4;ST(u32,4,p,5147421u,5147416u);r4=p;pc=t;goto out;}
L4e8b1d:steps+=6;
r2=LD(u32,4,(0u+r0),5147421u);
r2=LD(u32,4,(28u+r2),5147423u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5147430u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5147435u,5147433u);r4=p;pc=t;goto out;}
L4e8b2b:steps+=5;
{u32 x=LD(u32,4,(32u+r4),5147435u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5147435u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5147439u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5147441u);r4=p;}
r1=(76u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5147455u,5147450u);r4=p;pc=t;goto out;}
L4e8b3f:steps+=1;
goto L4e8b6b;
L4e8b41:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r2),5147457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4e8b4f;
L4e8b46:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5147467u,5147462u);r4=p;pc=t;goto out;}
L4e8b4b:steps+=1;
r2=LD(u32,4,(24u+r4),5147467u);
L4e8b4f:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5147471u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e8b59;
L4e8b55:steps+=2;
r0=LD(u32,4,(0u+r3),5147477u);
goto L4e8b5b;
L4e8b59:steps+=1;
r0=r3;
L4e8b5b:steps+=5;
r0=LD(u8,1,(0u+r0+(r6<<0)),5147483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5147487u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5147488u);r4=p;}
r1=(76u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5147499u,5147494u);r4=p;pc=t;goto out;}
L4e8b6b:steps+=6;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(36u+r5),5147505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,5147508u);
ST(u32,4,(44u+r4),r7,5147512u);
if((sf^of)){if(steps>=X->end){pc=5146944u;goto out_flags;}goto L4e8940;}
L4e8b82:steps+=2;
{u32 x=LD(u8,1,(28u+r5),5147522u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e8ba4;
L4e8b88:steps+=10;
r1=LD(u32,4,(16u+r5),5147528u);
r2=LD(u32,4,(12u+r5),5147531u);
r0=LD(u32,4,(32u+r4),5147534u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5147538u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5147541u);r4=p;}
r0=LD(u32,4,(28u+r4),5147542u);
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5147550u);r4=p;}
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5147556u,5147551u);r4=p;pc=t;goto out;}
L4e8ba4:steps+=2;
r0=LD(u32,4,(20u+r4),5147556u);
{u32 t=5137824u,p=r4-4;ST(u32,4,p,5147565u,5147560u);r4=p;pc=t;goto out;}
L4e8bad:steps+=6;
r2=LD(u32,4,(0u+r0),5147565u);
r2=LD(u32,4,(28u+r2),5147567u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5147574u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,5147579u,5147577u);r4=p;pc=t;goto out;}
L4e8bbb:steps+=4;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5147581u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(92u+r4),5147585u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e8bd5;
L4e8bc8:steps+=3;
r0=LD(u32,4,(72u+r4),5147592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5147596u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5147602u,5147597u);r4=p;pc=t;goto out;}
L4e8bd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e8bd5:steps+=10;
r0=r6;
r1=LD(u32,4,(104u+r4),5147607u);
ST(u32,4,(0u+X->fs),r1,5147611u);
{u32 x=LD(u32,4,r4,5147618u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5147619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5147620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5147621u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),5147622u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5147633u,5147628u);r4=p;pc=t;goto out;}
L4e8bf1:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5147635u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5147636u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5147648u:goto L4e8c00;
case 5147656u:goto L4e8c08;
case 5147664u:goto L4e8c10;
case 5147669u:goto L4e8c15;
case 5147712u:goto L4e8c40;
default:goto out_flags;}
L4e8c00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5147648u);r4=p;}
r6=(0u+r1+(r0<<0));
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e8c15;
L4e8c08:steps+=4;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e8c15;
L4e8c10:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5147667u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5147668u);r4+=4;goto out;}
L4e8c15:steps+=17;
r2=LD(u32,4,(32u+r4),5147669u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5147673u);r4=p;}
r2=LD(u32,4,(24u+r4),5147674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5147678u);r4=p;}
r0=LD(u32,4,(36u+r4),5147679u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5147683u);r4=p;}
r1=LD(u32,4,(36u+r4),5147684u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5147688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5147690u);r4=p;}
r0=LD(u32,4,(36u+r4),5147691u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5147695u);r4=p;}
r1=LD(u32,4,(36u+r4),5147696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5147700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5147701u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5147702u);r4=p;}
r1=LD(u32,4,(44u+r4),5147703u);
{u32 t=5146672u,p=r4-4;ST(u32,4,p,5147712u,5147707u);r4=p;pc=t;goto out;}
L4e8c40:steps+=2;
{u32 x=LD(u32,4,r4,5147712u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5147713u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e8c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5147728u:goto L4e8c50;
case 5147822u:goto L4e8cae;
case 5147858u:goto L4e8cd2;
case 5147878u:goto L4e8ce6;
case 5147887u:goto L4e8cef;
case 5147893u:goto L4e8cf5;
case 5147899u:goto L4e8cfb;
case 5147906u:goto L4e8d02;
case 5147921u:goto L4e8d11;
case 5147932u:goto L4e8d1c;
case 5147944u:goto L4e8d28;
case 5147953u:goto L4e8d31;
case 5147956u:goto L4e8d34;
case 5148022u:goto L4e8d76;
case 5148032u:goto L4e8d80;
case 5148043u:goto L4e8d8b;
case 5148047u:goto L4e8d8f;
case 5148052u:goto L4e8d94;
case 5148058u:goto L4e8d9a;
case 5148063u:goto L4e8d9f;
case 5148066u:goto L4e8da2;
case 5148077u:goto L4e8dad;
case 5148087u:goto L4e8db7;
case 5148101u:goto L4e8dc5;
case 5148103u:goto L4e8dc7;
case 5148108u:goto L4e8dcc;
case 5148112u:goto L4e8dd0;
case 5148118u:goto L4e8dd6;
case 5148123u:goto L4e8ddb;
case 5148126u:goto L4e8dde;
case 5148132u:goto L4e8de4;
case 5148136u:goto L4e8de8;
case 5148144u:goto L4e8df0;
case 5148148u:goto L4e8df4;
case 5148154u:goto L4e8dfa;
case 5148158u:goto L4e8dfe;
case 5148178u:goto L4e8e12;
case 5148199u:goto L4e8e27;
case 5148227u:goto L4e8e43;
case 5148238u:goto L4e8e4e;
case 5148269u:goto L4e8e6d;
case 5148280u:goto L4e8e78;
case 5148292u:goto L4e8e84;
case 5148340u:goto L4e8eb4;
case 5148343u:goto L4e8eb7;
case 5148362u:goto L4e8eca;
case 5148380u:goto L4e8edc;
case 5148395u:goto L4e8eeb;
case 5148397u:goto L4e8eed;
case 5148402u:goto L4e8ef2;
case 5148408u:goto L4e8ef8;
case 5148413u:goto L4e8efd;
case 5148416u:goto L4e8f00;
case 5148422u:goto L4e8f06;
case 5148432u:goto L4e8f10;
case 5148434u:goto L4e8f12;
case 5148441u:goto L4e8f19;
case 5148444u:goto L4e8f1c;
case 5148496u:goto L4e8f50;
case 5148509u:goto L4e8f5d;
case 5148517u:goto L4e8f65;
case 5148521u:goto L4e8f69;
case 5148523u:goto L4e8f6b;
case 5148531u:goto L4e8f73;
case 5148533u:goto L4e8f75;
case 5148539u:goto L4e8f7b;
case 5148543u:goto L4e8f7f;
case 5148576u:goto L4e8fa0;
case 5148579u:goto L4e8fa3;
case 5148583u:goto L4e8fa7;
case 5148594u:goto L4e8fb2;
case 5148597u:goto L4e8fb5;
case 5148604u:goto L4e8fbc;
case 5148650u:goto L4e8fea;
case 5148657u:goto L4e8ff1;
case 5148663u:goto L4e8ff7;
case 5148667u:goto L4e8ffb;
case 5148675u:goto L4e9003;
case 5148679u:goto L4e9007;
case 5148681u:goto L4e9009;
case 5148689u:goto L4e9011;
case 5148691u:goto L4e9013;
case 5148700u:goto L4e901c;
case 5148703u:goto L4e901f;
case 5148709u:goto L4e9025;
case 5148716u:goto L4e902c;
case 5148731u:goto L4e903b;
case 5148737u:goto L4e9041;
case 5148741u:goto L4e9045;
case 5148749u:goto L4e904d;
case 5148757u:goto L4e9055;
case 5148780u:goto L4e906c;
case 5148791u:goto L4e9077;
case 5148795u:goto L4e907b;
case 5148801u:goto L4e9081;
case 5148812u:goto L4e908c;
case 5148826u:goto L4e909a;
case 5148836u:goto L4e90a4;
case 5148839u:goto L4e90a7;
case 5148870u:goto L4e90c6;
default:goto out_flags;}
L4e8c50:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5147728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5147734u);r4=p;}
{u32 x=7127496u,p=r4-4;ST(u32,4,p,x,5147736u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5147741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5147747u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5147751u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5147758u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5147762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5147763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5147764u);r4=p;}
r0=LD(u32,4,(7721152u),5147765u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5147772u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5147780u);
r0=LD(u32,4,(24u+r5),5147786u);
r3=LD(u32,4,(12u+r5),5147789u);
ST(u32,4,(44u+r4),r0,5147792u);
r0=LD(u32,4,(32u+r5),5147796u);
ST(u32,4,(72u+r4),r0,5147799u);
r0=r2;
ST(u32,4,(20u+r4),r2,5147805u);
ST(u32,4,(28u+r4),r3,5147809u);
ST(u32,4,(56u+r4),r1,5147813u);
{u32 t=5137888u,p=r4-4;ST(u32,4,p,5147822u,5147817u);r4=p;pc=t;goto out;}
L4e8cae:steps+=10;
r1=LD(u32,4,(0u+r0),5147822u);
ST(u32,4,(76u+r4),r1,5147824u);
r1=LD(u32,4,(4u+r0),5147828u);
ST(u32,4,(80u+r4),r1,5147831u);
r1=LD(u32,4,(8u+r0),5147835u);
r0=LD(u32,4,(12u+r0),5147838u);
ST(u32,4,(84u+r4),r1,5147841u);
r1=(76u+r4);
ST(u32,4,(88u+r4),r0,5147849u);
{u32 t=4996080u,p=r4-4;ST(u32,4,p,5147858u,5147853u);r4=p;pc=t;goto out;}
L4e8cd2:steps+=5;
r1=r0;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5147872u);
if(!zf)goto L4e8cef;
L4e8ce6:steps+=2;
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5147883u);
L4e8cef:steps+=2;
{u32 x=LD(u32,4,(28u+r5),5147887u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e8cfb;
L4e8cf5:steps+=2;
r0=LD(u32,4,(20u+r3),5147893u);
ST(u32,4,(28u+r5),r0,5147896u);
L4e8cfb:steps+=2;
r0=r2;
{u32 t=5137824u,p=r4-4;ST(u32,4,p,5147906u,5147901u);r4=p;pc=t;goto out;}
L4e8d02:steps+=6;
r6=r0;
r2=LD(u32,4,(0u+r6),5147908u);
r0=LD(u32,4,(8u+r2),5147910u);
r1=r6;
ST(u32,4,(68u+r4),r6,5147915u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5147921u,5147919u);r4=p;pc=t;goto out;}
L4e8d11:steps+=5;
r2=LD(u32,4,(0u+r6),5147921u);
r7=r0;
r0=LD(u32,4,(4u+r2),5147925u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5147932u,5147930u);r4=p;pc=t;goto out;}
L4e8d1c:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),5147934u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5147938u);
if(!zf)goto L4e8d34;
L4e8d28:steps+=4;
r2=LD(u32,4,(0u+r6),5147944u);
r0=LD(u32,4,(24u+r2),5147946u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5147953u,5147951u);r4=p;pc=t;goto out;}
L4e8d31:steps+=1;
ST(u32,4,(16u+r5),r0,5147953u);
L4e8d34:steps+=16;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(116u+r4),15u,5147958u);
ST(u32,4,(112u+r4),r6,5147966u);
ST(u8,1,(96u+r4),0u,5147970u);
r0=LD(u32,4,(56u+r4),5147975u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r6,5147985u);
ST(u32,4,(24u+r4),r1,5147992u);
ST(u8,1,(48u+r4),((r1>>0)&255u),5147996u);
ST(u8,1,(64u+r4),((r1>>0)&255u),5148000u);
ST(u32,4,(32u+r4),4294967295u,5148004u);
ST(u32,4,(40u+r4),r1,5148012u);
ST(u32,4,(36u+r4),r1,5148016u);
if(zf)goto L4e8d80;
L4e8d76:steps+=3;
r0=LD(u32,4,(0u+r0),5148022u);
ST(u32,4,(36u+r4),r0,5148024u);
ST(u32,4,(24u+r4),r0,5148028u);
L4e8d80:steps+=3;
r0=LD(u32,4,(20u+r3),5148032u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4e8fb2;
L4e8d8b:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4e8d94;
L4e8d8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5148052u,5148047u);r4=p;pc=t;goto out;}
L4e8d94:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5148052u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e8d9f;
L4e8d9a:steps+=2;
r0=LD(u32,4,(4u+r3),5148058u);
goto L4e8da2;
L4e8d9f:steps+=1;
r0=(4u+r3);
L4e8da2:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5148066u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(48u+r4),((r0>>0)&255u),5148071u);
if(!zf)goto L4e8df0;
L4e8dad:steps+=3;
r1=LD(u32,4,(20u+r4),5148077u);
{u32 x=LD(u8,1,(74u+r1),5148081u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e8e12;
L4e8db7:steps+=5;
r1=LD(u32,4,(20u+r3),5148087u);
r0=(1u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,5148095u);
if(!cf)goto L4e8e12;
L4e8dc5:steps+=1;
if((cf|zf))goto L4e8dd0;
L4e8dc7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5148108u,5148103u);r4=p;pc=t;goto out;}
L4e8dcc:steps+=1;
r0=LD(u32,4,(60u+r4),5148108u);
L4e8dd0:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5148112u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e8ddb;
L4e8dd6:steps+=2;
r1=LD(u32,4,(4u+r3),5148118u);
goto L4e8dde;
L4e8ddb:steps+=1;
r1=(4u+r3);
L4e8dde:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r0<<0)),5148126u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e8de8;
L4e8de4:steps+=2;
r6=r0;
goto L4e8e12;
L4e8de8:steps+=2;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4e8fa7;
L4e8df0:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e8dfa;
L4e8df4:steps+=2;
ST(u32,4,(32u+r4),r6,5148148u);
goto L4e8e12;
L4e8dfa:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e8e12;
L4e8dfe:steps+=6;
r2=LD(u32,4,(8u+r5),5148158u);
r0=LD(u32,4,(8u+r2),5148161u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r6,5148167u);
ST(u32,4,(24u+r4),r0,5148171u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4e8e12:steps+=8;
r2=LD(u32,4,(64u+r4),5148178u);
r1=LD(u32,4,(68u+r4),5148182u);
r0=LD(u32,4,(0u+r1),5148186u);
r0=LD(u32,4,(36u+r0),5148188u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5148191u);r4=p;}
r2=LD(u32,4,(52u+r4),5148192u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5148196u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5148199u,5148197u);r4=p;pc=t;goto out;}
L4e8e27:steps+=7;
r2=LD(u32,4,(8u+r5),5148199u);
{u32 x=LD(u32,4,(24u+r4),5148202u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5148202u);}
r3=LD(u32,4,(8u+r2),5148206u);
{u32 x=LD(u32,4,(24u+r4),5148209u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(48u+r4),5148213u)))<<0)&255u);
ST(u8,1,(64u+r4),((r1>>0)&255u),5148217u);
if(((sf^of)|zf))goto L4e8fa0;
L4e8e43:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5148227u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e8f12;
L4e8e4e:steps+=9;
r1=LD(u32,4,(16u+r4),5148238u);
r6=r2;
r0=LD(u32,4,(4u+r6),5148244u);
r2=LD(u32,4,(20u+r4),5148247u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5148251u;if(X->exec(X->cpu,3,66597762891788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5148251u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5148256u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5148260u;if(X->exec(X->cpu,36,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5148260u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5148269u,5148264u);r4=p;pc=t;goto out;}
L4e8e6d:steps+=4;
r2=LD(u32,4,(20u+r4),5148269u);
r1=LD(u32,4,(36u+r2),5148273u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4e8eb7;
L4e8e78:steps+=5;
r2=LD(u32,4,(44u+r2),5148280u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r5),5148285u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e8eb7;
L4e8e84:steps+=19;
r0=LD(u32,4,(52u+r4),5148292u);
r1=LD(u32,4,(20u+r5),5148296u);
r2=LD(u32,4,(60u+r4),5148299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5148303u);r4=p;}
r0=LD(u32,4,(36u+r4),5148304u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5148308u);r4=p;}
r1=LD(u32,4,(0u+r6),5148309u);
{u32 x=r1,y=(LD(u32,4,(44u+r4),5148311u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5148315u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5148316u);r4=p;}
r2=LD(u32,4,(44u+r4),5148317u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5148321u);r4=p;}
r1=LD(u32,4,(40u+r4),5148322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5148326u);r4=p;}
r2=LD(u32,4,(28u+r5),5148327u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5148330u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=5147648u,p=r4-4;ST(u32,4,p,5148340u,5148335u);r4=p;pc=t;goto out;}
L4e8eb4:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e8eb7:steps+=5;
r2=LD(u32,4,(24u+r4),5148343u);
r0=LD(u32,4,(36u+r4),5148347u);
r3=(0u+r0+(r2<<0));
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4e901f;
L4e8eca:steps+=4;
r6=LD(u32,4,(32u+r4),5148362u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(48u+r4),5148369u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e8f75;
L4e8edc:steps+=4;
r7=LD(u32,4,(28u+r4),5148380u);
r0=LD(u32,4,(20u+r7),5148384u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4e8f75;
L4e8eeb:steps+=1;
if((cf|zf))goto L4e8ef2;
L4e8eed:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5148402u,5148397u);r4=p;pc=t;goto out;}
L4e8ef2:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5148402u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e8efd;
L4e8ef8:steps+=2;
r0=LD(u32,4,(4u+r7),5148408u);
goto L4e8f00;
L4e8efd:steps+=1;
r0=(4u+r7);
L4e8f00:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5148416u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e8f75;
L4e8f06:steps+=4;
r0=LD(u32,4,(20u+r7),5148422u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5148402u;goto out_flags;}goto L4e8ef2;}
L4e8f10:steps+=1;
goto L4e8f75;
L4e8f12:steps+=3;
r1=(1u+r7);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e8f1c;
L4e8f19:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4e8f1c:steps+=21;
r2=LD(u32,4,(52u+r4),5148444u);
r1=LD(u32,4,(20u+r5),5148448u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5148451u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5148452u);r4=p;}
r1=LD(u32,4,(8u+r5),5148453u);
r2=LD(u32,4,(4u+r1),5148456u);
{u32 x=r2,y=(LD(u32,4,(24u+r4),5148459u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r1),5148463u);
{u32 x=r1,y=(LD(u32,4,(44u+r4),5148465u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5148469u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5148470u);r4=p;}
r2=LD(u32,4,(44u+r4),5148471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5148475u);r4=p;}
r1=LD(u32,4,(40u+r4),5148476u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5148480u);r4=p;}
r2=LD(u32,4,(28u+r5),5148481u);
r0=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5148486u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=5147648u,p=r4-4;ST(u32,4,p,5148496u,5148491u);r4=p;pc=t;goto out;}
L4e8f50:steps+=4;
r3=r0;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4e901c;
L4e8f5d:steps+=3;
r0=LD(u32,4,(44u+r4),5148509u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e8f6b;
L4e8f65:steps+=2;
{u32 x=r3,y=(LD(u32,4,(0u+r0),5148517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e8f6b;
L4e8f69:steps+=1;
ST(u32,4,(0u+r0),r3,5148521u);
L4e8f6b:steps+=3;
r0=LD(u32,4,(56u+r4),5148523u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e8f75;
L4e8f73:steps+=1;
ST(u32,4,(0u+r0),r3,5148531u);
L4e8f75:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5148533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e8f7f;
L4e8f7b:steps+=1;
ST(u32,4,(40u+r4),r3,5148539u);
L4e8f7f:steps+=9;
r2=LD(u32,4,(16u+r5),5148543u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5148548u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5148548u);}
r7=r6;
ST(u32,4,(32u+r4),4294967295u,5148554u);
ST(u32,4,(24u+r4),r0,5148562u);
ST(u8,1,(64u+r4),((r0>>0)&255u),5148566u);
ST(u32,4,(36u+r4),r0,5148570u);
goto L4e8fa3;
L4e8fa0:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4e8fa3:steps+=1;
r3=LD(u32,4,(28u+r4),5148579u);
L4e8fa7:steps+=3;
r0=LD(u32,4,(20u+r3),5148583u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5148052u;goto out_flags;}goto L4e8d94;}
L4e8fb2:steps+=1;
r6=LD(u32,4,(8u+r5),5148594u);
L4e8fb5:steps+=3;
r0=LD(u32,4,(20u+r3),5148597u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4e9025;
L4e8fbc:steps+=19;
r1=LD(u32,4,(52u+r4),5148604u);
r2=LD(u32,4,(20u+r5),5148608u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5148611u);r4=p;}
r1=LD(u32,4,(8u+r6),5148612u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5148615u);r4=p;}
r2=LD(u32,4,(4u+r6),5148616u);
{u32 x=r2,y=(LD(u32,4,(24u+r4),5148619u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5148623u);r4=p;}
r1=LD(u32,4,(0u+r6),5148624u);
{u32 x=r1,y=(LD(u32,4,(48u+r4),5148626u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(32u+r4),5148630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5148634u);r4=p;}
r2=LD(u32,4,(28u+r5),5148635u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5148638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5148639u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5148642u);r4=p;}
r1=r7;
{u32 t=5147648u,p=r4-4;ST(u32,4,p,5148650u,5148645u);r4=p;pc=t;goto out;}
L4e8fea:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4e9045;
L4e8ff1:steps+=2;
{u32 x=r0,y=(LD(u32,4,(40u+r4),5148657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e8ffb;
L4e8ff7:steps+=1;
ST(u32,4,(40u+r4),r0,5148663u);
L4e8ffb:steps+=3;
r3=LD(u32,4,(44u+r4),5148667u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e9009;
L4e9003:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r3),5148675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e9009;
L4e9007:steps+=1;
ST(u32,4,(0u+r3),r0,5148679u);
L4e9009:steps+=3;
r1=LD(u32,4,(56u+r4),5148681u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e9013;
L4e9011:steps+=1;
ST(u32,4,(0u+r1),r0,5148689u);
L4e9013:steps+=3;
r7=LD(u32,4,(16u+r4),5148691u);
{u32 x=r7,y=(LD(u32,4,(16u+r5),5148695u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4e904d;
L4e901c:steps+=1;
r6=LD(u32,4,(8u+r5),5148700u);
L4e901f:steps+=2;
r3=LD(u32,4,(28u+r4),5148703u);
{if(steps>=X->end){pc=5148597u;goto out_flags;}goto L4e8fb5;}
L4e9025:steps+=2;
{u32 x=LD(u8,1,(48u+r4),5148709u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e9041;
L4e902c:steps+=5;
r2=LD(u32,4,(16u+r5),5148716u);
r0=LD(u32,4,(56u+r4),5148719u);
{u32 x=LD(u32,4,(16u+r4),5148723u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5148723u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e9041;
L4e903b:steps+=1;
ST(u32,4,(0u+r0),0u,5148731u);
L4e9041:steps+=1;
r6=LD(u32,4,(20u+r4),5148737u);
L4e9045:steps+=2;
r3=LD(u32,4,(44u+r4),5148741u);
r7=LD(u32,4,(16u+r4),5148745u);
L4e904d:steps+=3;
r0=LD(u32,4,(72u+r4),5148749u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e906c;
L4e9055:steps+=8;
r1=LD(u32,4,(48u+r6),5148757u);
ST(u32,4,(0u+r0),r1,5148760u);
r2=LD(u32,4,(52u+r6),5148762u);
ST(u32,4,(4u+r0),r2,5148765u);
r1=LD(u32,4,(56u+r6),5148768u);
ST(u32,4,(8u+r0),r1,5148771u);
r2=LD(u32,4,(60u+r6),5148774u);
ST(u32,4,(12u+r0),r2,5148777u);
L4e906c:steps+=3;
r0=(76u+r4);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5148791u,5148786u);r4=p;pc=t;goto out;}
L4e9077:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e9081;
L4e907b:steps+=2;
r0=LD(u32,4,(40u+r4),5148795u);
ST(u32,4,(0u+r3),r0,5148799u);
L4e9081:steps+=4;
r1=LD(u32,4,(68u+r4),5148801u);
r2=LD(u32,4,(0u+r1),5148805u);
r0=LD(u32,4,(12u+r2),5148807u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5148812u,5148810u);r4=p;pc=t;goto out;}
L4e908c:steps+=5;
{u32 x=r7,y=(LD(u32,4,(16u+r5),5148812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(116u+r4),5148819u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e90a7;
L4e909a:steps+=3;
r1=LD(u32,4,(96u+r4),5148826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5148830u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5148836u,5148831u);r4=p;pc=t;goto out;}
L4e90a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e90a7:steps+=10;
r0=r6;
r1=LD(u32,4,(128u+r4),5148841u);
ST(u32,4,(0u+X->fs),r1,5148848u);
{u32 x=LD(u32,4,r4,5148855u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5148856u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5148857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5148858u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),5148859u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5148870u,5148865u);r4=p;pc=t;goto out;}
L4e90c6:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5148872u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5148873u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e90d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5148880u:goto L4e90d0;
case 5148940u:goto L4e910c;
case 5148964u:goto L4e9124;
case 5149016u:goto L4e9158;
case 5149027u:goto L4e9163;
default:goto out_flags;}
L4e90d0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5148880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5148886u);r4=p;}
{u32 x=7134616u,p=r4-4;ST(u32,4,p,x,5148888u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5148893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5148899u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5148906u);r4=p;}
r0=LD(u32,4,(7721152u),5148907u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5148914u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5148922u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5148932u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5148940u,5148935u);r4=p;pc=t;goto out;}
L4e910c:steps+=6;
r1=LD(u32,4,(8u+r5),5148940u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(144u+r4),r2,5148945u);
r1=LD(u32,4,(64u+r1),5148952u);
r0=(28u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5148964u,5148959u);r4=p;pc=t;goto out;}
L4e9124:steps+=19;
r1=LD(u32,4,(24u+r5),5148964u);
r0=LD(u32,4,(12u+r5),5148967u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5148970u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5148971u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5148973u);r4=p;}
ST(u32,4,(24u+r4),r2,5148974u);
ST(u32,4,(28u+r4),r2,5148978u);
ST(u32,4,(36u+r4),r2,5148982u);
r2=LD(u32,4,(20u+r5),5148986u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5148989u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5148991u);r4=p;}
ST(u32,4,(40u+r4),r0,5148992u);
r0=LD(u32,4,(16u+r5),5148996u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5148999u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5149004u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(56u+r4);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,5149016u,5149011u);r4=p;pc=t;goto out;}
L4e9158:steps+=3;
r1=(28u+r4);
r6=r0;
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5149027u,5149022u);r4=p;pc=t;goto out;}
L4e9163:steps+=8;
r0=r6;
r1=LD(u32,4,(136u+r4),5149029u);
ST(u32,4,(0u+X->fs),r1,5149036u);
{u32 x=LD(u32,4,r4,5149043u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5149044u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5149047u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5149048u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149056u:goto L4e9180;
default:goto out_flags;}
L4e9180:steps+=13;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),7361780u,5149058u);
ST(u32,4,(4u+r0),r1,5149064u);
ST(u32,4,(8u+r0),r1,5149067u);
ST(u32,4,(12u+r0),r1,5149070u);
ST(u32,4,(16u+r0),r1,5149073u);
ST(u32,4,(20u+r0),r1,5149076u);
ST(u32,4,(24u+r0),r1,5149079u);
ST(u32,4,(28u+r0),r1,5149082u);
ST(u32,4,(32u+r0),r1,5149085u);
ST(u32,4,(36u+r0),r1,5149088u);
ST(u32,4,(40u+r0),r1,5149091u);
{pc=LD(u32,4,r4,5149094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e91b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149104u:goto L4e91b0;
case 5149112u:goto L4e91b8;
case 5149119u:goto L4e91bf;
case 5149125u:goto L4e91c5;
case 5149128u:goto L4e91c8;
default:goto out_flags;}
L4e91b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5149104u);r4=p;}
r6=r1;
{u32 t=5149136u,p=r4-4;ST(u32,4,p,5149112u,5149107u);r4=p;pc=t;goto out;}
L4e91b8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5149112u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e91c8;
L4e91bf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5149119u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5149125u,5149120u);r4=p;pc=t;goto out;}
L4e91c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e91c8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5149130u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5149131u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e91d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149136u:goto L4e91d0;
default:goto out_flags;}
L4e91d0:steps+=2;
ST(u32,4,(0u+r1),7361780u,5149136u);
{pc=LD(u32,4,r4,5149142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e91e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149152u:goto L4e91e0;
default:goto out_flags;}
L4e91e0:steps+=13;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),7361996u,5149154u);
ST(u32,4,(32u+r0),15u,5149160u);
ST(u32,4,(28u+r0),r1,5149167u);
ST(u8,1,(12u+r0),((r1>>0)&255u),5149170u);
r2=1u;
ST(u32,4,(36u+r0),r1,5149178u);
ST(u32,4,(40u+r0),r1,5149181u);
ST(u32,4,(44u+r0),r2,5149184u);
ST(u32,4,(48u+r0),r2,5149187u);
ST(u32,4,(52u+r0),r1,5149190u);
ST(u8,1,(4u+r0),((r1>>0)&255u),5149193u);
{pc=LD(u32,4,r4,5149196u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149200u:goto L4e9210;
case 5149208u:goto L4e9218;
case 5149215u:goto L4e921f;
case 5149221u:goto L4e9225;
case 5149224u:goto L4e9228;
default:goto out_flags;}
L4e9210:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5149200u);r4=p;}
r6=r1;
{u32 t=5149536u,p=r4-4;ST(u32,4,p,5149208u,5149203u);r4=p;pc=t;goto out;}
L4e9218:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5149208u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e9228;
L4e921f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5149215u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5149221u,5149216u);r4=p;pc=t;goto out;}
L4e9225:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e9228:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5149226u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5149227u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149232u:goto L4e9230;
case 5149330u:goto L4e9292;
case 5149337u:goto L4e9299;
case 5149353u:goto L4e92a9;
case 5149363u:goto L4e92b3;
case 5149368u:goto L4e92b8;
case 5149375u:goto L4e92bf;
case 5149378u:goto L4e92c2;
default:goto out_flags;}
L4e9230:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5149232u);r4=p;}
{u32 x=7127446u,p=r4-4;ST(u32,4,p,x,5149234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5149239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5149245u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5149249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5149250u);r4=p;}
r0=LD(u32,4,(7721152u),5149251u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5149258u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5149263u);
r6=LD(u32,4,(36u+r4),5149269u);
ST(u32,4,(0u+r6),7361996u,5149273u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r6),15u,5149281u);
ST(u32,4,(28u+r6),r3,5149288u);
ST(u8,1,(12u+r6),((r3>>0)&255u),5149291u);
ST(u32,4,(28u+r4),r3,5149294u);
r0=LD(u32,4,(36u+r7),5149298u);
ST(u32,4,(36u+r6),r0,5149301u);
r1=LD(u32,4,(40u+r7),5149304u);
ST(u32,4,(40u+r6),r1,5149307u);
r2=LD(u32,4,(44u+r7),5149310u);
ST(u32,4,(44u+r6),r2,5149313u);
r0=LD(u32,4,(48u+r7),5149316u);
ST(u32,4,(48u+r6),r0,5149319u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5149322u);
{u32 x=LD(u32,4,(52u+r7),5149325u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e92bf;
L4e9292:steps+=2;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5149330u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5149337u,5149332u);r4=p;pc=t;goto out;}
L4e9299:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,5149340u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),1u,5149346u);
if(zf)goto L4e92b8;
L4e92a9:steps+=4;
r1=LD(u32,4,(52u+r7),5149353u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5149356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5149357u);r4=p;}
{u32 t=5149408u,p=r4-4;ST(u32,4,p,5149363u,5149358u);r4=p;pc=t;goto out;}
L4e92b3:steps+=2;
ST(u32,4,(52u+r6),r0,5149363u);
goto L4e92c2;
L4e92b8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r6),r0,5149370u);
goto L4e92c2;
L4e92bf:steps+=1;
ST(u32,4,(52u+r6),r3,5149375u);
L4e92c2:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),5149380u);
ST(u32,4,(0u+X->fs),r1,5149384u);
{u32 x=LD(u32,4,r4,5149391u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5149392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5149393u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5149397u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e92e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149408u:goto L4e92e0;
case 5149480u:goto L4e9328;
case 5149499u:goto L4e933b;
default:goto out_flags;}
L4e92e0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5149408u);r4=p;}
{u32 x=7127387u,p=r4-4;ST(u32,4,p,x,5149410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5149415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5149421u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5149422u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5149423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5149424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5149425u);r4=p;}
r0=LD(u32,4,(7721152u),5149426u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5149433u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5149438u);
r5=LD(u32,4,(40u+r4),5149444u);
r6=LD(u32,4,(36u+r4),5149448u);
r0=LD(u32,4,(0u+r5),5149452u);
ST(u32,4,(0u+r6),r0,5149455u);
r1=LD(u32,4,(4u+r5),5149457u);
ST(u32,4,(4u+r6),r1,5149460u);
r2=LD(u32,4,(8u+r5),5149463u);
r3=(12u+r5);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,5149472u);
{u32 t=4406544u,p=r4-4;ST(u32,4,p,5149480u,5149475u);r4=p;pc=t;goto out;}
L4e9328:steps+=4;
r3=(28u+r5);
r7=(28u+r6);
ST(u32,4,(28u+r4),0u,5149486u);
{u32 t=4406544u,p=r4-4;ST(u32,4,p,5149499u,5149494u);r4=p;pc=t;goto out;}
L4e933b:steps+=12;
r0=LD(u32,4,(44u+r5),5149499u);
ST(u32,4,(44u+r6),r0,5149502u);
r0=r6;
r1=LD(u32,4,(20u+r4),5149507u);
ST(u32,4,(0u+X->fs),r1,5149511u);
{u32 x=LD(u32,4,r4,5149518u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5149519u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5149520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5149521u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5149522u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5149526u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149536u:goto L4e9360;
case 5149553u:goto L4e9371;
case 5149558u:goto L4e9376;
case 5149564u:goto L4e937c;
case 5149573u:goto L4e9385;
case 5149576u:goto L4e9388;
default:goto out_flags;}
L4e9360:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5149536u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5149537u);r4=p;}
r7=r1;
r6=LD(u32,4,(52u+r7),5149540u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),7361996u,5149545u);
if(zf)goto L4e9376;
L4e9371:steps+=1;
{u32 t=5149600u,p=r4-4;ST(u32,4,p,5149558u,5149553u);r4=p;pc=t;goto out;}
L4e9376:steps+=2;
{u32 x=LD(u32,4,(32u+r7),5149558u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e9388;
L4e937c:steps+=3;
r0=LD(u32,4,(12u+r7),5149564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5149567u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5149573u,5149568u);r4=p;pc=t;goto out;}
L4e9385:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e9388:steps+=6;
ST(u32,4,(32u+r7),15u,5149576u);
ST(u32,4,(28u+r7),0u,5149583u);
ST(u8,1,(12u+r7),0u,5149590u);
{u32 x=LD(u32,4,r4,5149594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5149595u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5149596u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e93a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149600u:goto L4e93a0;
case 5149610u:goto L4e93aa;
case 5149616u:goto L4e93b0;
case 5149619u:goto L4e93b3;
case 5149635u:goto L4e93c3;
case 5149641u:goto L4e93c9;
case 5149644u:goto L4e93cc;
case 5149659u:goto L4e93db;
default:goto out_flags;}
L4e93a0:steps+=5;
r0=LD(u32,4,(32u+r6),5149600u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5149603u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e93b3;
L4e93aa:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5149610u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5149616u,5149611u);r4=p;pc=t;goto out;}
L4e93b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e93b3:steps+=6;
ST(u32,4,(32u+r6),r7,5149619u);
ST(u32,4,(36u+r6),r7,5149622u);
ST(u32,4,(40u+r6),r7,5149625u);
r0=LD(u32,4,(16u+r6),5149628u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e93cc;
L4e93c3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5149635u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5149641u,5149636u);r4=p;pc=t;goto out;}
L4e93c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4e93cc:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5149644u);r4=p;}
ST(u32,4,(16u+r6),r7,5149645u);
ST(u32,4,(20u+r6),r7,5149648u);
ST(u32,4,(24u+r6),r7,5149651u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5149659u,5149654u);r4=p;pc=t;goto out;}
L4e93db:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5149664u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5149665u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e93f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149680u:goto L4e93f0;
default:goto out_flags;}
L4e93f0:steps+=2;
r0=LD(u32,4,(36u+r0),5149680u);
{pc=LD(u32,4,r4,5149683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149696u:goto L4e9400;
default:goto out_flags;}
L4e9400:steps+=2;
r0=LD(u32,4,(40u+r0),5149696u);
{pc=LD(u32,4,r4,5149699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149712u:goto L4e9410;
default:goto out_flags;}
L4e9410:steps+=4;
r0=LD(u32,4,(40u+r1),5149712u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5149716u;if(X->exec(X->cpu,21,66322884984876ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5149716u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5149719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149728u:goto L4e9420;
default:goto out_flags;}
L4e9420:steps+=4;
r0=LD(u32,4,(36u+r1),5149728u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5149732u;if(X->exec(X->cpu,21,66322884984880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5149732u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5149735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149744u:goto L4e9430;
case 5149751u:goto L4e9437;
case 5149758u:goto L4e943e;
default:goto out_flags;}
L4e9430:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5149744u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5149745u);r4=p;}
{u32 t=5149712u,p=r4-4;ST(u32,4,p,5149751u,5149746u);r4=p;pc=t;goto out;}
L4e9437:steps+=2;
r7=r0;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,5149758u,5149753u);r4=p;pc=t;goto out;}
L4e943e:steps+=15;
r1=LD(u32,4,(48u+r1),5149758u);
r3=r0;
r0=LD(u32,4,(12u+r4),5149763u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5149768u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5149768u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r6),r7,5149770u);
ST(u32,4,(8u+r6),r3,5149773u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,r4,5149782u);r4+=4;r7=x;}
ST(u32,4,(4u+r6),r0,5149783u);
ST(u32,4,(0u+r6),r2,5149786u);
r0=r6;
{u32 x=LD(u32,4,r4,5149790u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5149791u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149808u:goto L4e9470;
case 5149814u:goto L4e9476;
case 5149821u:goto L4e947d;
default:goto out_flags;}
L4e9470:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5149808u);r4=p;}
{u32 t=5149712u,p=r4-4;ST(u32,4,p,5149814u,5149809u);r4=p;pc=t;goto out;}
L4e9476:steps+=2;
r7=r0;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,5149821u,5149816u);r4=p;pc=t;goto out;}
L4e947d:steps+=11;
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r4),5149823u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5149830u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(8u+r6),r0,5149835u);
ST(u32,4,(12u+r6),r7,5149838u);
ST(u32,4,(0u+r6),r1,5149841u);
ST(u32,4,(4u+r6),r2,5149843u);
r0=r6;
{u32 x=LD(u32,4,r4,5149848u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5149849u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e94a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149856u:goto L4e94a0;
default:goto out_flags;}
L4e94a0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5149856u);r4=p;}
{u32 x=7115323u,p=r4-4;ST(u32,4,p,x,5149858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5149863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5149869u);r4=p;}
r0=LD(u32,4,(7721152u),5149870u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5149877u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,5149882u);
r0=LD(u32,4,(20u+r4),5149888u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r0),r1,5149894u);
ST(u32,4,(20u+r0),r1,5149897u);
ST(u32,4,(24u+r0),r1,5149900u);
ST(u32,4,(32u+r0),r1,5149903u);
ST(u32,4,(36u+r0),r1,5149906u);
ST(u32,4,(40u+r0),r1,5149909u);
ST(u32,4,(0u+r0),r1,5149912u);
r1=1u;
ST(u32,4,(4u+r0),r1,5149919u);
ST(u32,4,(8u+r0),r1,5149922u);
r1=LD(u32,4,(4u+r4),5149925u);
ST(u32,4,(0u+X->fs),r1,5149929u);
{u32 x=LD(u32,4,r4,5149936u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5149940u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5149952u:goto L4e9500;
case 5149965u:goto L4e950d;
case 5149969u:goto L4e9511;
case 5149977u:goto L4e9519;
case 5149981u:goto L4e951d;
case 5149992u:goto L4e9528;
case 5149999u:goto L4e952f;
case 5150011u:goto L4e953b;
case 5150016u:goto L4e9540;
case 5150024u:goto L4e9548;
default:goto out_flags;}
L4e9500:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5149952u);r4=p;}
r6=r0;
r1=LD(u32,4,(16u+r6),5149955u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e9511;
L4e950d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4e9519;
L4e9511:steps+=3;
r0=LD(u32,4,(8u+r6),5149969u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4e9519:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e9528;
L4e951d:steps+=4;
r0=(1u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5149984u);r4=p;}
r0=r6;
{u32 t=4918688u,p=r4-4;ST(u32,4,p,5149992u,5149987u);r4=p;pc=t;goto out;}
L4e9528:steps+=3;
r1=LD(u32,4,(4u+r6),5149992u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e953b;
L4e952f:steps+=5;
r0=LD(u32,4,(8u+r6),5149999u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e9548;
L4e953b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5150016u,5150011u);r4=p;pc=t;goto out;}
L4e9540:steps+=4;
r1=LD(u32,4,(4u+r6),5150016u);
ST(u32,4,(0u+r1+(r7<<2)),r3,5150019u);
{u32 x=LD(u32,4,r4,5150022u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5150023u);r4+=4;goto out;}
L4e9548:steps+=4;
r2=r1;
ST(u32,4,(0u+r2+(r7<<2)),r3,5150026u);
{u32 x=LD(u32,4,r4,5150029u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5150030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5150032u:goto L4e9550;
case 5150049u:goto L4e9561;
case 5150056u:goto L4e9568;
case 5150062u:goto L4e956e;
case 5150069u:goto L4e9575;
case 5150075u:goto L4e957b;
case 5150081u:goto L4e9581;
case 5150096u:goto L4e9590;
case 5150102u:goto L4e9596;
case 5150109u:goto L4e959d;
case 5150121u:goto L4e95a9;
case 5150126u:goto L4e95ae;
case 5150139u:goto L4e95bb;
case 5150147u:goto L4e95c3;
case 5150154u:goto L4e95ca;
case 5150166u:goto L4e95d6;
case 5150171u:goto L4e95db;
case 5150188u:goto L4e95ec;
case 5150195u:goto L4e95f3;
case 5150205u:goto L4e95fd;
case 5150211u:goto L4e9603;
case 5150219u:goto L4e960b;
case 5150222u:goto L4e960e;
case 5150230u:goto L4e9616;
case 5150239u:goto L4e961f;
case 5150247u:goto L4e9627;
case 5150260u:goto L4e9634;
case 5150274u:goto L4e9642;
case 5150288u:goto L4e9650;
case 5150306u:goto L4e9662;
case 5150313u:goto L4e9669;
case 5150320u:goto L4e9670;
case 5150327u:goto L4e9677;
case 5150339u:goto L4e9683;
case 5150344u:goto L4e9688;
case 5150353u:goto L4e9691;
case 5150357u:goto L4e9695;
case 5150369u:goto L4e96a1;
case 5150374u:goto L4e96a6;
case 5150383u:goto L4e96af;
case 5150390u:goto L4e96b6;
case 5150402u:goto L4e96c2;
case 5150407u:goto L4e96c7;
case 5150424u:goto L4e96d8;
case 5150426u:goto L4e96da;
case 5150436u:goto L4e96e4;
case 5150446u:goto L4e96ee;
case 5150456u:goto L4e96f8;
case 5150465u:goto L4e9701;
default:goto out_flags;}
L4e9550:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5150032u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5150033u);r4=p;}
r5=LD(u32,4,(12u+r4),5150034u);
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5150042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5150043u);r4=p;}
ST(u32,4,(8u+r5),r3,5150044u);
if(!((sf^of)|zf))goto L4e9568;
L4e9561:steps+=1;
ST(u32,4,(8u+r5),1u,5150049u);
L4e9568:steps+=2;
{u32 x=LD(u32,4,(4u+r5),5150056u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e9575;
L4e956e:steps+=1;
ST(u32,4,(4u+r5),1u,5150062u);
L4e9575:steps+=2;
{u32 x=LD(u32,4,(0u+r5),5150069u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4e95ec;
L4e957b:steps+=2;
{u32 x=LD(u32,4,(8u+r5),5150075u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e95ec;
L4e9581:steps+=5;
r0=(4294967294u+r3+(r3<<0));
r7=(28u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5150088u);r4=p;}
r0=r7;
{u32 t=4918688u,p=r4-4;ST(u32,4,p,5150096u,5150091u);r4=p;pc=t;goto out;}
L4e9590:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e95bb;
L4e9596:steps+=3;
r1=LD(u32,4,(4u+r7),5150102u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e95a9;
L4e959d:steps+=5;
r0=LD(u32,4,(8u+r7),5150109u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e95ae;
L4e95a9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5150126u,5150121u);r4=p;pc=t;goto out;}
L4e95ae:steps+=5;
r1=LD(u32,4,(4u+r7),5150126u);
ST(u32,4,(0u+r1+(r6<<2)),r6,5150129u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5150102u;goto out_flags;}goto L4e9596;}
L4e95bb:steps+=3;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4e95ec;
L4e95c3:steps+=3;
r1=LD(u32,4,(4u+r7),5150147u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e95d6;
L4e95ca:steps+=5;
r0=LD(u32,4,(8u+r7),5150154u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e95db;
L4e95d6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5150171u,5150166u);r4=p;pc=t;goto out;}
L4e95db:steps+=6;
r2=LD(u32,4,(4u+r7),5150171u);
ST(u32,4,(0u+r2+(r6<<2)),r3,5150174u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5150147u;goto out_flags;}goto L4e95c3;}
L4e95ec:steps+=3;
r0=LD(u32,4,(32u+r5),5150188u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e960e;
L4e95f3:steps+=4;
r1=LD(u32,4,(36u+r5),5150195u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4e960e;
L4e95fd:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e960b;
L4e9603:steps+=3;
r0=LD(u32,4,(36u+r5),5150211u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4e960b:steps+=1;
ST(u32,4,(8u+r5),r0,5150219u);
L4e960e:steps+=3;
r3=LD(u32,4,(24u+r4),5150222u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e961f;
L4e9616:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r5;
{u32 t=5149952u,p=r4-4;ST(u32,4,p,5150239u,5150234u);r4=p;pc=t;goto out;}
L4e961f:steps+=3;
r3=LD(u32,4,(28u+r4),5150239u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e9634;
L4e9627:steps+=4;
r7=LD(u32,4,(8u+r5),5150247u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r5;
{u32 t=5149952u,p=r4-4;ST(u32,4,p,5150260u,5150255u);r4=p;pc=t;goto out;}
L4e9634:steps+=4;
r0=LD(u32,4,(16u+r5),5150260u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(12u+r5);
if(zf)goto L4e96da;
L4e9642:steps+=4;
r2=LD(u32,4,(8u+r6),5150274u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4e96da;
L4e9650:steps+=5;
r0=LD(u32,4,(8u+r5),5150288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5150291u);r4=p;}
r0=r6;
ST(u32,4,(44u+r5),0u,5150294u);
{u32 t=4918688u,p=r4-4;ST(u32,4,p,5150306u,5150301u);r4=p;pc=t;goto out;}
L4e9662:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r5),5150308u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4e96e4;
L4e9669:steps+=1;
r4=(0u+r4);
L4e9670:steps+=3;
r1=LD(u32,4,(4u+r6),5150320u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e9683;
L4e9677:steps+=5;
r0=LD(u32,4,(8u+r6),5150327u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e9688;
L4e9683:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5150344u,5150339u);r4=p;pc=t;goto out;}
L4e9688:steps+=3;
r1=LD(u32,4,(4u+r6),5150344u);
{u32 x=LD(u32,4,(0u+r1+(r7<<2)),5150347u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4e96af;
L4e9691:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e96a1;
L4e9695:steps+=5;
r0=LD(u32,4,(8u+r6),5150357u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e96a6;
L4e96a1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5150374u,5150369u);r4=p;pc=t;goto out;}
L4e96a6:steps+=3;
r2=LD(u32,4,(4u+r6),5150374u);
r0=LD(u32,4,(4u+r5),5150377u);
ST(u32,4,(0u+r2+(r7<<2)),r0,5150380u);
L4e96af:steps+=3;
r1=LD(u32,4,(4u+r6),5150383u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e96c2;
L4e96b6:steps+=5;
r0=LD(u32,4,(8u+r6),5150390u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4e96c7;
L4e96c2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5150407u,5150402u);r4=p;pc=t;goto out;}
L4e96c7:steps+=6;
r1=LD(u32,4,(4u+r6),5150407u);
r2=LD(u32,4,(0u+r1+(r7<<2)),5150410u);
{u32 x=LD(u32,4,(44u+r5),5150413u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r5),z,5150413u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r5),5150419u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5150320u;goto out_flags;}goto L4e9670;}
L4e96d8:steps+=1;
goto L4e96e4;
L4e96da:steps+=3;
r0=LD(u32,4,(8u+r5),5150426u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r5),5150429u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r5),r0,5150433u);
L4e96e4:steps+=4;
r1=LD(u32,4,(32u+r5),5150436u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r5);
if(zf)goto L4e9701;
L4e96ee:steps+=4;
r2=LD(u32,4,(8u+r0),5150446u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4e9701;
L4e96f8:steps+=3;
r1=LD(u32,4,(8u+r5),5150456u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5150459u);r4=p;}
{u32 t=4918688u,p=r4-4;ST(u32,4,p,5150465u,5150460u);r4=p;pc=t;goto out;}
L4e9701:steps+=5;
{u32 x=LD(u32,4,r4,5150465u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5150466u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5150467u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5150468u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5150469u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e9710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5150480u:goto L4e9710;
case 5150535u:goto L4e9747;
case 5150540u:goto L4e974c;
case 5150553u:goto L4e9759;
case 5150560u:goto L4e9760;
case 5150579u:goto L4e9773;
case 5150589u:goto L4e977d;
case 5150609u:goto L4e9791;
case 5150614u:goto L4e9796;
default:goto out_flags;}
L4e9710:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5150480u);r4=p;}
{u32 x=7134571u,p=r4-4;ST(u32,4,p,x,5150482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5150487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5150493u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5150497u);r4=p;}
r0=LD(u32,4,(7721152u),5150498u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5150505u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5150510u);
r0=LD(u32,4,(48u+r3),5150516u);
r6=LD(u32,4,(52u+r7),5150519u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r7),r0,5150524u);
r1=LD(u32,4,(44u+r3),5150527u);
ST(u32,4,(44u+r7),r1,5150530u);
if(zf)goto L4e974c;
L4e9747:steps+=1;
{u32 t=5149600u,p=r4-4;ST(u32,4,p,5150540u,5150535u);r4=p;pc=t;goto out;}
L4e974c:steps+=3;
ST(u32,4,(52u+r7),0u,5150540u);
{u32 x=LD(u32,4,(52u+r3),5150547u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4e9796;
L4e9759:steps+=2;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5150553u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5150560u,5150555u);r4=p;pc=t;goto out;}
L4e9760:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5150563u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5150569u);
if(zf)goto L4e9791;
L4e9773:steps+=4;
r2=LD(u32,4,(52u+r3),5150579u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5150582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5150583u);r4=p;}
{u32 t=5149408u,p=r4-4;ST(u32,4,p,5150589u,5150584u);r4=p;pc=t;goto out;}
L4e977d:steps+=7;
ST(u32,4,(52u+r7),r0,5150589u);
r1=LD(u32,4,(16u+r4),5150592u);
ST(u32,4,(0u+X->fs),r1,5150596u);
{u32 x=LD(u32,4,r4,5150603u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5150604u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5150608u);r4+=4;goto out;}
L4e9791:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r7),r0,5150611u);
L4e9796:steps+=6;
r1=LD(u32,4,(16u+r4),5150614u);
ST(u32,4,(0u+X->fs),r1,5150618u);
{u32 x=LD(u32,4,r4,5150625u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5150626u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5150630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4e97b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5150640u:goto L4e97b0;
case 5150710u:goto L4e97f6;
case 5150763u:goto L4e982b;
case 5150816u:goto L4e9860;
case 5150872u:goto L4e9898;
case 5150896u:goto L4e98b0;
default:goto out_flags;}
L4e97b0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5150640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5150649u);r4=p;}
r3=LD(u32,4,(16u+r5),5150650u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5150653u);r4=p;}
r6=LD(u32,4,(8u+r5),5150654u);
r2=LD(u32,4,(8u+r6),5150657u);
r0=LD(u32,4,(0u+r6),5150660u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5150662u);r4=p;}
r7=r1;
r1=LD(u32,4,(4u+r6),5150665u);
ST(u32,4,(20u+r4),r1,5150668u);
r1=LD(u32,4,(12u+r5),5150672u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5150678u);r4=p;}
ST(u32,4,(20u+r4),r0,5150679u);
r0=LD(u32,4,(0u+r7),5150683u);
r0=LD(u32,4,(8u+r0),5150685u);
ST(u32,4,(28u+r4),r2,5150688u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5150692u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5150697u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),1u,5150700u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5150710u,5150708u);r4=p;pc=t;goto out;}
L4e97f6:steps+=18;
r0=LD(u32,4,(8u+r6),5150710u);
r2=LD(u32,4,(12u+r6),5150713u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5150716u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r6),5150719u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5150724u);
r0=LD(u32,4,(12u+r5),5150728u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5150731u);r4=p;}
ST(u32,4,(20u+r4),r1,5150732u);
ST(u32,4,(24u+r4),r2,5150736u);
r2=LD(u32,4,(0u+r7),5150740u);
r2=LD(u32,4,(8u+r2),5150742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5150745u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5150750u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),1u,5150753u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5150763u,5150761u);r4=p;pc=t;goto out;}
L4e982b:steps+=18;
r1=LD(u32,4,(4u+r6),5150763u);
r2=LD(u32,4,(12u+r6),5150766u);
r0=LD(u32,4,(0u+r6),5150769u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,5150774u);
r1=LD(u32,4,(12u+r5),5150778u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5150784u);r4=p;}
ST(u32,4,(20u+r4),r0,5150785u);
r0=LD(u32,4,(0u+r7),5150789u);
r0=LD(u32,4,(8u+r0),5150791u);
ST(u32,4,(32u+r4),r2,5150794u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5150798u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5150803u);r4=p;}
r1=r7;
ST(u32,4,(36u+r4),1u,5150806u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5150816u,5150814u);r4=p;pc=t;goto out;}
L4e9860:steps+=19;
r0=LD(u32,4,(12u+r6),5150816u);
r1=LD(u32,4,(0u+r6),5150819u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),5150821u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(4u+r6),5150824u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r0,5150833u);
r0=LD(u32,4,(12u+r5),5150837u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5150840u);r4=p;}
ST(u32,4,(20u+r4),r1,5150841u);
ST(u32,4,(24u+r4),r2,5150845u);
r2=LD(u32,4,(0u+r7),5150849u);
r2=LD(u32,4,(8u+r2),5150851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5150854u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5150859u);r4=p;}
r1=r7;
ST(u32,4,(36u+r4),1u,5150862u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5150872u,5150870u);r4=p;pc=t;goto out;}
L4e9898:steps+=6;
{u32 x=LD(u32,4,r4,5150872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5150873u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5150874u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5150877u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5150878u);r4+=16;goto out;}
L4e98b0:steps+=1;
{pc=LD(u32,4,r4,5150896u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
