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
u32 a2_f40d100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247808u:goto L40d100;
case 4247836u:goto L40d11c;
case 4247840u:goto L40d120;
case 4247845u:goto L40d125;
case 4247854u:goto L40d12e;
case 4247858u:goto L40d132;
case 4247865u:goto L40d139;
case 4247873u:goto L40d141;
case 4247877u:goto L40d145;
case 4247882u:goto L40d14a;
case 4247891u:goto L40d153;
case 4247895u:goto L40d157;
case 4247910u:goto L40d166;
case 4247914u:goto L40d16a;
case 4247927u:goto L40d177;
case 4247937u:goto L40d181;
default:goto out_flags;}
L40d100:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4247814u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4247822u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247823u);r4=p;}
r6=LD(u32,4,(120u+r0),4247824u);
r0=LD(u32,4,(12u+r6),4247827u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4247830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4247833u);r4=p;}
if(!cf)goto L40d166;
L40d11c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d166;
L40d120:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4247840u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d132;
L40d125:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4247854u,4247849u);r4=p;pc=t;goto out;}
L40d12e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d166;
L40d132:steps+=3;
r3=LD(u32,4,(8u+r0),4247858u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d16a;
L40d139:steps+=3;
r0=LD(u32,4,(12u+r6),4247865u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4247868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d157;
L40d141:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d157;
L40d145:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4247877u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d16a;
L40d14a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4247891u,4247886u);r4=p;pc=t;goto out;}
L40d153:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d16a;
L40d157:steps+=5;
r1=LD(u32,4,(7244576u),4247895u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4247901u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4247902u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247904u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4247910u,4247905u);r4=p;pc=t;goto out;}
L40d166:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4247865u;goto out_flags;}goto L40d139;}
L40d16a:steps+=5;
r2=LD(u32,4,(8u+r5),4247914u);
r0=LD(u32,4,(20u+r5),4247917u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4247920u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(16u+r5),4247924u),p=r4-4;ST(u32,4,p,4247927u,4247924u);r4=p;pc=t;goto out;}
L40d177:steps+=3;
r1=LD(u32,4,(12u+r5),4247927u);
r2=r0;
{u32 t=4223856u,p=r4-4;ST(u32,4,p,4247937u,4247932u);r4=p;pc=t;goto out;}
L40d181:steps+=6;
{u32 x=LD(u32,4,r4,4247937u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4247938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4247939u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4247942u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4247943u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4247952u:goto L40d190;
case 4247982u:goto L40d1ae;
case 4247986u:goto L40d1b2;
case 4247991u:goto L40d1b7;
case 4248000u:goto L40d1c0;
case 4248004u:goto L40d1c4;
case 4248015u:goto L40d1cf;
case 4248023u:goto L40d1d7;
case 4248027u:goto L40d1db;
case 4248032u:goto L40d1e0;
case 4248041u:goto L40d1e9;
case 4248045u:goto L40d1ed;
case 4248060u:goto L40d1fc;
case 4248066u:goto L40d202;
case 4248086u:goto L40d216;
case 4248090u:goto L40d21a;
case 4248095u:goto L40d21f;
case 4248104u:goto L40d228;
case 4248108u:goto L40d22c;
case 4248119u:goto L40d237;
case 4248130u:goto L40d242;
case 4248134u:goto L40d246;
case 4248139u:goto L40d24b;
case 4248148u:goto L40d254;
case 4248152u:goto L40d258;
case 4248166u:goto L40d266;
case 4248172u:goto L40d26c;
case 4248192u:goto L40d280;
case 4248196u:goto L40d284;
case 4248201u:goto L40d289;
case 4248210u:goto L40d292;
case 4248214u:goto L40d296;
case 4248225u:goto L40d2a1;
case 4248236u:goto L40d2ac;
case 4248240u:goto L40d2b0;
case 4248245u:goto L40d2b5;
case 4248254u:goto L40d2be;
case 4248258u:goto L40d2c2;
case 4248273u:goto L40d2d1;
case 4248279u:goto L40d2d7;
case 4248298u:goto L40d2ea;
case 4248302u:goto L40d2ee;
case 4248307u:goto L40d2f3;
case 4248316u:goto L40d2fc;
case 4248320u:goto L40d300;
case 4248327u:goto L40d307;
case 4248338u:goto L40d312;
case 4248342u:goto L40d316;
case 4248347u:goto L40d31b;
case 4248356u:goto L40d324;
case 4248360u:goto L40d328;
case 4248375u:goto L40d337;
case 4248397u:goto L40d34d;
default:goto out_flags;}
L40d190:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4247952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4247958u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4247966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4247967u);r4=p;}
r6=LD(u32,4,(120u+r0),4247968u);
r0=LD(u32,4,(12u+r6),4247971u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4247976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4247979u);r4=p;}
if(!cf)goto L40d1fc;
L40d1ae:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d1fc;
L40d1b2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4247986u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d1c4;
L40d1b7:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248000u,4247995u);r4=p;pc=t;goto out;}
L40d1c0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d1fc;
L40d1c4:steps+=4;
r0=LD(u32,4,(8u+r0),4248004u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4248009u);
if(!zf)goto L40d202;
L40d1cf:steps+=3;
r0=LD(u32,4,(12u+r6),4248015u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d1ed;
L40d1d7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d1ed;
L40d1db:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248027u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d202;
L40d1e0:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248041u,4248036u);r4=p;pc=t;goto out;}
L40d1e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d202;
L40d1ed:steps+=5;
r1=LD(u32,4,(7244576u),4248045u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4248051u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4248052u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248054u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4248060u,4248055u);r4=p;pc=t;goto out;}
L40d1fc:steps+=2;
ST(u32,4,(20u+r4),r3,4248060u);
{if(steps>=X->end){pc=4248015u;goto out_flags;}goto L40d1cf;}
L40d202:steps+=6;
r2=LD(u32,4,(7893980u),4248066u);
r6=LD(u32,4,(120u+r2),4248072u);
r0=LD(u32,4,(12u+r6),4248075u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d266;
L40d216:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d266;
L40d21a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248090u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d22c;
L40d21f:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248104u,4248099u);r4=p;pc=t;goto out;}
L40d228:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d266;
L40d22c:steps+=4;
r0=LD(u32,4,(8u+r0),4248108u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4248113u);
if(!zf)goto L40d26c;
L40d237:steps+=4;
r0=LD(u32,4,(12u+r6),4248119u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d258;
L40d242:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d258;
L40d246:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248134u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d26c;
L40d24b:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248148u,4248143u);r4=p;pc=t;goto out;}
L40d254:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d26c;
L40d258:steps+=5;
r0=LD(u32,4,(7244576u),4248152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248157u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4248158u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248160u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4248166u,4248161u);r4=p;pc=t;goto out;}
L40d266:steps+=2;
ST(u32,4,(16u+r4),r3,4248166u);
{if(steps>=X->end){pc=4248119u;goto out_flags;}goto L40d237;}
L40d26c:steps+=6;
r1=LD(u32,4,(7893980u),4248172u);
r6=LD(u32,4,(120u+r1),4248178u);
r0=LD(u32,4,(12u+r6),4248181u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d2d1;
L40d280:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d2d1;
L40d284:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248196u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d296;
L40d289:steps+=2;
r7=(88u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248210u,4248205u);r4=p;pc=t;goto out;}
L40d292:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d2d1;
L40d296:steps+=4;
r0=LD(u32,4,(8u+r0),4248214u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4248219u);
if(!zf)goto L40d2d7;
L40d2a1:steps+=4;
r0=LD(u32,4,(12u+r6),4248225u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d2c2;
L40d2ac:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d2c2;
L40d2b0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248240u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d2d7;
L40d2b5:steps+=2;
r7=(104u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248254u,4248249u);r4=p;pc=t;goto out;}
L40d2be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d2d7;
L40d2c2:steps+=5;
r2=LD(u32,4,(7244576u),4248258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4248264u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4248265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248267u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4248273u,4248268u);r4=p;pc=t;goto out;}
L40d2d1:steps+=2;
ST(u32,4,(12u+r4),r3,4248273u);
{if(steps>=X->end){pc=4248225u;goto out_flags;}goto L40d2a1;}
L40d2d7:steps+=6;
r0=LD(u32,4,(7893980u),4248279u);
r6=LD(u32,4,(120u+r0),4248284u);
r0=LD(u32,4,(12u+r6),4248287u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d307;
L40d2ea:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d307;
L40d2ee:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248302u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d300;
L40d2f3:steps+=2;
r7=(104u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248316u,4248311u);r4=p;pc=t;goto out;}
L40d2fc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d307;
L40d300:steps+=3;
r3=LD(u32,4,(8u+r0),4248320u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d337;
L40d307:steps+=4;
r0=LD(u32,4,(12u+r6),4248327u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d328;
L40d312:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d328;
L40d316:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248342u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d337;
L40d31b:steps+=2;
r7=(88u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248356u,4248351u);r4=p;pc=t;goto out;}
L40d324:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d337;
L40d328:steps+=5;
r1=LD(u32,4,(7244576u),4248360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4248366u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4248367u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248369u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4248375u,4248370u);r4=p;pc=t;goto out;}
L40d337:steps+=9;
r2=LD(u32,4,(12u+r4),4248375u);
r0=LD(u32,4,(16u+r4),4248379u);
r1=LD(u32,4,(20u+r4),4248383u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248387u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4248388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248389u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4248390u);r4=p;}
r1=LD(u32,4,(8u+r5),4248391u);
{u32 t=LD(u32,4,(12u+r5),4248394u),p=r4-4;ST(u32,4,p,4248397u,4248394u);r4=p;pc=t;goto out;}
L40d34d:steps+=7;
{u32 x=LD(u32,4,r4,4248397u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4248398u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4248401u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4248404u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4248405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248416u:goto L40d360;
case 4248432u:goto L40d370;
case 4248436u:goto L40d374;
case 4248441u:goto L40d379;
case 4248456u:goto L40d388;
case 4248461u:goto L40d38d;
case 4248465u:goto L40d391;
case 4248471u:goto L40d397;
case 4248476u:goto L40d39c;
case 4248482u:goto L40d3a2;
case 4248501u:goto L40d3b5;
case 4248504u:goto L40d3b8;
case 4248520u:goto L40d3c8;
default:goto out_flags;}
L40d360:steps+=5;
r0=LD(u32,4,(7893980u),4248416u);
r0=LD(u32,4,(120u+r0),4248421u);
r1=LD(u32,4,(12u+r0),4248424u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4248427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d379;
L40d370:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d379;
L40d374:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4248436u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d388;
L40d379:steps+=5;
r1=LD(u32,4,(7244564u),4248441u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4248447u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4248448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248450u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4248456u,4248451u);r4=p;pc=t;goto out;}
L40d388:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4248456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d3b8;
L40d38d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d3b8;
L40d391:steps+=3;
r0=LD(u32,4,(0u+r1),4248465u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d3b8;
L40d397:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d3a2;
L40d39c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4248476u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d3b8;
L40d3a2:steps+=6;
r1=LD(u32,4,(4u+r4),4248482u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4248496u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4248497u),p=r4-4;ST(u32,4,p,4248501u,4248497u);r4=p;pc=t;goto out;}
L40d3b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4248503u);r4+=4;goto out;}
L40d3b8:steps+=6;
r1=LD(u32,4,(4u+r4),4248504u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4248515u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4248516u),p=r4-4;ST(u32,4,p,4248520u,4248516u);r4=p;pc=t;goto out;}
L40d3c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4248522u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248528u:goto L40d3d0;
case 4248556u:goto L40d3ec;
case 4248560u:goto L40d3f0;
case 4248565u:goto L40d3f5;
case 4248574u:goto L40d3fe;
case 4248578u:goto L40d402;
case 4248585u:goto L40d409;
case 4248593u:goto L40d411;
case 4248597u:goto L40d415;
case 4248602u:goto L40d41a;
case 4248611u:goto L40d423;
case 4248615u:goto L40d427;
case 4248630u:goto L40d436;
case 4248634u:goto L40d43a;
case 4248641u:goto L40d441;
default:goto out_flags;}
L40d3d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4248528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4248534u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248543u);r4=p;}
r6=LD(u32,4,(120u+r0),4248544u);
r0=LD(u32,4,(12u+r6),4248547u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4248553u);r4=p;}
if(!cf)goto L40d436;
L40d3ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d436;
L40d3f0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248560u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d402;
L40d3f5:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248574u,4248569u);r4=p;pc=t;goto out;}
L40d3fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d436;
L40d402:steps+=3;
r3=LD(u32,4,(8u+r0),4248578u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d43a;
L40d409:steps+=3;
r0=LD(u32,4,(12u+r6),4248585u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d427;
L40d411:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d427;
L40d415:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248597u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d43a;
L40d41a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248611u,4248606u);r4=p;pc=t;goto out;}
L40d423:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d43a;
L40d427:steps+=5;
r1=LD(u32,4,(7244576u),4248615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4248621u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4248622u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248624u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4248630u,4248625u);r4=p;pc=t;goto out;}
L40d436:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4248585u;goto out_flags;}goto L40d409;}
L40d43a:steps+=3;
r1=LD(u32,4,(8u+r5),4248634u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248637u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),4248638u),p=r4-4;ST(u32,4,p,4248641u,4248638u);r4=p;pc=t;goto out;}
L40d441:steps+=7;
{u32 x=LD(u32,4,r4,4248641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4248642u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4248645u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4248648u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4248649u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4248656u:goto L40d450;
case 4248686u:goto L40d46e;
case 4248690u:goto L40d472;
case 4248695u:goto L40d477;
case 4248704u:goto L40d480;
case 4248708u:goto L40d484;
case 4248719u:goto L40d48f;
case 4248727u:goto L40d497;
case 4248731u:goto L40d49b;
case 4248736u:goto L40d4a0;
case 4248745u:goto L40d4a9;
case 4248749u:goto L40d4ad;
case 4248764u:goto L40d4bc;
case 4248770u:goto L40d4c2;
case 4248790u:goto L40d4d6;
case 4248794u:goto L40d4da;
case 4248799u:goto L40d4df;
case 4248808u:goto L40d4e8;
case 4248812u:goto L40d4ec;
case 4248823u:goto L40d4f7;
case 4248834u:goto L40d502;
case 4248838u:goto L40d506;
case 4248843u:goto L40d50b;
case 4248852u:goto L40d514;
case 4248856u:goto L40d518;
case 4248870u:goto L40d526;
case 4248876u:goto L40d52c;
case 4248896u:goto L40d540;
case 4248900u:goto L40d544;
case 4248905u:goto L40d549;
case 4248914u:goto L40d552;
case 4248918u:goto L40d556;
case 4248929u:goto L40d561;
case 4248940u:goto L40d56c;
case 4248944u:goto L40d570;
case 4248949u:goto L40d575;
case 4248958u:goto L40d57e;
case 4248962u:goto L40d582;
case 4248977u:goto L40d591;
case 4248983u:goto L40d597;
case 4249002u:goto L40d5aa;
case 4249006u:goto L40d5ae;
case 4249011u:goto L40d5b3;
case 4249020u:goto L40d5bc;
case 4249024u:goto L40d5c0;
case 4249031u:goto L40d5c7;
case 4249042u:goto L40d5d2;
case 4249046u:goto L40d5d6;
case 4249051u:goto L40d5db;
case 4249060u:goto L40d5e4;
case 4249064u:goto L40d5e8;
case 4249079u:goto L40d5f7;
case 4249107u:goto L40d613;
default:goto out_flags;}
L40d450:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4248656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),4248662u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4248670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248671u);r4=p;}
r6=LD(u32,4,(120u+r0),4248672u);
r0=LD(u32,4,(12u+r6),4248675u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4248683u);r4=p;}
if(!cf)goto L40d4bc;
L40d46e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d4bc;
L40d472:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248690u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d484;
L40d477:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248704u,4248699u);r4=p;pc=t;goto out;}
L40d480:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d4bc;
L40d484:steps+=4;
r0=LD(u32,4,(8u+r0),4248708u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4248713u);
if(!zf)goto L40d4c2;
L40d48f:steps+=3;
r0=LD(u32,4,(12u+r6),4248719u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d4ad;
L40d497:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d4ad;
L40d49b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248731u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d4c2;
L40d4a0:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248745u,4248740u);r4=p;pc=t;goto out;}
L40d4a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d4c2;
L40d4ad:steps+=5;
r1=LD(u32,4,(7244576u),4248749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4248755u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4248756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248758u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4248764u,4248759u);r4=p;pc=t;goto out;}
L40d4bc:steps+=2;
ST(u32,4,(20u+r4),r3,4248764u);
{if(steps>=X->end){pc=4248719u;goto out_flags;}goto L40d48f;}
L40d4c2:steps+=6;
r2=LD(u32,4,(7893980u),4248770u);
r6=LD(u32,4,(120u+r2),4248776u);
r0=LD(u32,4,(12u+r6),4248779u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d526;
L40d4d6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d526;
L40d4da:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248794u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d4ec;
L40d4df:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248808u,4248803u);r4=p;pc=t;goto out;}
L40d4e8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d526;
L40d4ec:steps+=4;
r0=LD(u32,4,(8u+r0),4248812u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4248817u);
if(!zf)goto L40d52c;
L40d4f7:steps+=4;
r0=LD(u32,4,(12u+r6),4248823u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d518;
L40d502:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d518;
L40d506:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248838u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d52c;
L40d50b:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248852u,4248847u);r4=p;pc=t;goto out;}
L40d514:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d52c;
L40d518:steps+=5;
r0=LD(u32,4,(7244576u),4248856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4248861u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4248862u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248864u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4248870u,4248865u);r4=p;pc=t;goto out;}
L40d526:steps+=2;
ST(u32,4,(16u+r4),r3,4248870u);
{if(steps>=X->end){pc=4248823u;goto out_flags;}goto L40d4f7;}
L40d52c:steps+=6;
r1=LD(u32,4,(7893980u),4248876u);
r6=LD(u32,4,(120u+r1),4248882u);
r0=LD(u32,4,(12u+r6),4248885u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d591;
L40d540:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d591;
L40d544:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248900u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d556;
L40d549:steps+=2;
r7=(88u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248914u,4248909u);r4=p;pc=t;goto out;}
L40d552:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d591;
L40d556:steps+=4;
r0=LD(u32,4,(8u+r0),4248918u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4248923u);
if(!zf)goto L40d597;
L40d561:steps+=4;
r0=LD(u32,4,(12u+r6),4248929u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d582;
L40d56c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d582;
L40d570:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4248944u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d597;
L40d575:steps+=2;
r7=(104u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4248958u,4248953u);r4=p;pc=t;goto out;}
L40d57e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d597;
L40d582:steps+=5;
r2=LD(u32,4,(7244576u),4248962u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4248968u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4248969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4248971u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4248977u,4248972u);r4=p;pc=t;goto out;}
L40d591:steps+=2;
ST(u32,4,(12u+r4),r3,4248977u);
{if(steps>=X->end){pc=4248929u;goto out_flags;}goto L40d561;}
L40d597:steps+=6;
r0=LD(u32,4,(7893980u),4248983u);
r6=LD(u32,4,(120u+r0),4248988u);
r0=LD(u32,4,(12u+r6),4248991u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4248997u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d5c7;
L40d5aa:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d5c7;
L40d5ae:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4249006u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d5c0;
L40d5b3:steps+=2;
r7=(104u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4249020u,4249015u);r4=p;pc=t;goto out;}
L40d5bc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d5c7;
L40d5c0:steps+=3;
r3=LD(u32,4,(8u+r0),4249024u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d5f7;
L40d5c7:steps+=4;
r0=LD(u32,4,(12u+r6),4249031u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4249037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d5e8;
L40d5d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d5e8;
L40d5d6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4249046u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d5f7;
L40d5db:steps+=2;
r7=(88u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4249060u,4249055u);r4=p;pc=t;goto out;}
L40d5e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d5f7;
L40d5e8:steps+=5;
r1=LD(u32,4,(7244576u),4249064u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4249070u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4249071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4249073u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4249079u,4249074u);r4=p;pc=t;goto out;}
L40d5f7:steps+=11;
r2=LD(u32,4,(12u+r4),4249079u);
r0=LD(u32,4,(16u+r4),4249083u);
r1=LD(u32,4,(20u+r4),4249087u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4249091u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4249092u);r4=p;}
r2=LD(u32,4,(16u+r5),4249093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249096u);r4=p;}
r0=LD(u32,4,(8u+r5),4249097u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4249100u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4249104u),p=r4-4;ST(u32,4,p,4249107u,4249104u);r4=p;pc=t;goto out;}
L40d613:steps+=7;
{u32 x=LD(u32,4,r4,4249107u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4249108u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4249111u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4249114u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4249115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4249120u:goto L40d620;
case 4249201u:goto L40d671;
case 4249205u:goto L40d675;
case 4249210u:goto L40d67a;
case 4249219u:goto L40d683;
case 4249223u:goto L40d687;
case 4249234u:goto L40d692;
case 4249242u:goto L40d69a;
case 4249246u:goto L40d69e;
case 4249251u:goto L40d6a3;
case 4249260u:goto L40d6ac;
case 4249264u:goto L40d6b0;
case 4249279u:goto L40d6bf;
case 4249285u:goto L40d6c5;
case 4249324u:goto L40d6ec;
case 4249328u:goto L40d6f0;
case 4249333u:goto L40d6f5;
case 4249341u:goto L40d6fd;
case 4249346u:goto L40d702;
case 4249350u:goto L40d706;
case 4249358u:goto L40d70e;
case 4249360u:goto L40d710;
case 4249371u:goto L40d71b;
case 4249378u:goto L40d722;
case 4249380u:goto L40d724;
case 4249384u:goto L40d728;
case 4249399u:goto L40d737;
case 4249408u:goto L40d740;
case 4249417u:goto L40d749;
case 4249430u:goto L40d756;
case 4249453u:goto L40d76d;
case 4249460u:goto L40d774;
case 4249470u:goto L40d77e;
case 4249473u:goto L40d781;
case 4249501u:goto L40d79d;
default:goto out_flags;}
L40d620:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4249120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4249126u);r4=p;}
{u32 x=7213960u,p=r4-4;ST(u32,4,p,x,4249128u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4249133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249139u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4249143u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4249150u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4249154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4249155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4249156u);r4=p;}
r0=LD(u32,4,(7721152u),4249157u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249164u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4249169u);
r0=LD(u32,4,(8u+r5),4249175u);
r1=LD(u32,4,(7893980u),4249178u);
r6=LD(u32,4,(120u+r1),4249184u);
ST(u32,4,(24u+r4),r0,4249187u);
r0=LD(u32,4,(12u+r6),4249191u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4249196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d6bf;
L40d671:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d6bf;
L40d675:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4249205u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d687;
L40d67a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4249219u,4249214u);r4=p;pc=t;goto out;}
L40d683:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d6bf;
L40d687:steps+=4;
r0=LD(u32,4,(8u+r0),4249223u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4249228u);
if(!zf)goto L40d6c5;
L40d692:steps+=3;
r0=LD(u32,4,(12u+r6),4249234u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4249237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d6b0;
L40d69a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d6b0;
L40d69e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4249246u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d6c5;
L40d6a3:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4249260u,4249255u);r4=p;pc=t;goto out;}
L40d6ac:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d6c5;
L40d6b0:steps+=5;
r2=LD(u32,4,(7244576u),4249264u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4249270u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4249271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4249273u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4249279u,4249274u);r4=p;pc=t;goto out;}
L40d6bf:steps+=2;
ST(u32,4,(20u+r4),r3,4249279u);
{if(steps>=X->end){pc=4249234u;goto out_flags;}goto L40d692;}
L40d6c5:steps+=10;
ST(u32,4,(84u+r4),15u,4249285u);
ST(u32,4,(80u+r4),r3,4249293u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4249297u);
ST(u32,4,(104u+r4),r3,4249301u);
r0=LD(u32,4,(7893980u),4249305u);
r7=LD(u32,4,(120u+r0),4249310u);
r6=LD(u32,4,(12u+r7),4249313u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4249319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d728;
L40d6ec:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d728;
L40d6f0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4249328u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d6fd;
L40d6f5:steps+=3;
r6=LD(u32,4,(8u+r6),4249333u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L40d724;
L40d6fd:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4249346u,4249341u);r4=p;pc=t;goto out;}
L40d702:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d70e;
L40d706:steps+=3;
r6=LD(u32,4,(8u+r6),4249350u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L40d710;
L40d70e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40d710:steps+=4;
r0=LD(u32,4,(16u+r7),4249360u);
r1=LD(u32,4,(60u+r0),4249363u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4249366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40d724;
L40d71b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4249378u,4249373u);r4=p;pc=t;goto out;}
L40d722:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L40d724:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d737;
L40d728:steps+=5;
r2=LD(u32,4,(7244580u),4249384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4249390u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4249391u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4249393u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4249399u,4249394u);r4=p;pc=t;goto out;}
L40d737:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L40d740:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4249408u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4249408u;goto out_flags;}goto L40d740;}
L40d749:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249419u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4249420u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4249430u,4249425u);r4=p;pc=t;goto out;}
L40d756:steps+=8;
r1=LD(u32,4,(20u+r4),4249430u);
r2=LD(u32,4,(16u+r5),4249434u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249441u);r4=p;}
r0=LD(u32,4,(28u+r4),4249442u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4249446u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4249450u),p=r4-4;ST(u32,4,p,4249453u,4249450u);r4=p;pc=t;goto out;}
L40d76d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4249453u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40d781;
L40d774:steps+=3;
r1=LD(u32,4,(64u+r4),4249460u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4249464u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4249470u,4249465u);r4=p;pc=t;goto out;}
L40d77e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40d781:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),4249475u);
ST(u32,4,(0u+X->fs),r1,4249479u);
{u32 x=LD(u32,4,r4,4249486u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4249487u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4249488u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4249489u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4249490u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4249501u,4249496u);r4=p;pc=t;goto out;}
L40d79d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4249503u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4249504u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4249520u:goto L40d7b0;
case 4249601u:goto L40d801;
case 4249605u:goto L40d805;
case 4249610u:goto L40d80a;
case 4249619u:goto L40d813;
case 4249623u:goto L40d817;
case 4249634u:goto L40d822;
case 4249642u:goto L40d82a;
case 4249646u:goto L40d82e;
case 4249651u:goto L40d833;
case 4249660u:goto L40d83c;
case 4249664u:goto L40d840;
case 4249679u:goto L40d84f;
case 4249685u:goto L40d855;
case 4249724u:goto L40d87c;
case 4249728u:goto L40d880;
case 4249733u:goto L40d885;
case 4249741u:goto L40d88d;
case 4249746u:goto L40d892;
case 4249750u:goto L40d896;
case 4249758u:goto L40d89e;
case 4249760u:goto L40d8a0;
case 4249771u:goto L40d8ab;
case 4249778u:goto L40d8b2;
case 4249780u:goto L40d8b4;
case 4249784u:goto L40d8b8;
case 4249799u:goto L40d8c7;
case 4249808u:goto L40d8d0;
case 4249817u:goto L40d8d9;
case 4249830u:goto L40d8e6;
case 4249853u:goto L40d8fd;
case 4249895u:goto L40d927;
case 4249905u:goto L40d931;
case 4249908u:goto L40d934;
case 4249939u:goto L40d953;
default:goto out_flags;}
L40d7b0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4249520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4249526u);r4=p;}
{u32 x=7213912u,p=r4-4;ST(u32,4,p,x,4249528u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4249533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249539u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4249543u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4249550u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4249554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4249555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4249556u);r4=p;}
r0=LD(u32,4,(7721152u),4249557u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249564u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4249569u);
r0=LD(u32,4,(8u+r5),4249575u);
r1=LD(u32,4,(7893980u),4249578u);
r6=LD(u32,4,(120u+r1),4249584u);
ST(u32,4,(24u+r4),r0,4249587u);
r0=LD(u32,4,(12u+r6),4249591u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4249596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d84f;
L40d801:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d84f;
L40d805:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4249605u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d817;
L40d80a:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4249619u,4249614u);r4=p;pc=t;goto out;}
L40d813:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d84f;
L40d817:steps+=4;
r0=LD(u32,4,(8u+r0),4249623u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4249628u);
if(!zf)goto L40d855;
L40d822:steps+=3;
r0=LD(u32,4,(12u+r6),4249634u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4249637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d840;
L40d82a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d840;
L40d82e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4249646u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d855;
L40d833:steps+=2;
r7=(44u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4249660u,4249655u);r4=p;pc=t;goto out;}
L40d83c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d855;
L40d840:steps+=5;
r2=LD(u32,4,(7244576u),4249664u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4249670u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4249671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4249673u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4249679u,4249674u);r4=p;pc=t;goto out;}
L40d84f:steps+=2;
ST(u32,4,(20u+r4),r3,4249679u);
{if(steps>=X->end){pc=4249634u;goto out_flags;}goto L40d822;}
L40d855:steps+=10;
ST(u32,4,(84u+r4),15u,4249685u);
ST(u32,4,(80u+r4),r3,4249693u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4249697u);
ST(u32,4,(104u+r4),r3,4249701u);
r0=LD(u32,4,(7893980u),4249705u);
r7=LD(u32,4,(120u+r0),4249710u);
r6=LD(u32,4,(12u+r7),4249713u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4249719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40d8b8;
L40d87c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d8b8;
L40d880:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4249728u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d88d;
L40d885:steps+=3;
r6=LD(u32,4,(8u+r6),4249733u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L40d8b4;
L40d88d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4249746u,4249741u);r4=p;pc=t;goto out;}
L40d892:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40d89e;
L40d896:steps+=3;
r6=LD(u32,4,(8u+r6),4249750u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L40d8a0;
L40d89e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40d8a0:steps+=4;
r0=LD(u32,4,(16u+r7),4249760u);
r1=LD(u32,4,(60u+r0),4249763u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4249766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40d8b4;
L40d8ab:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4249778u,4249773u);r4=p;pc=t;goto out;}
L40d8b2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L40d8b4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40d8c7;
L40d8b8:steps+=5;
r2=LD(u32,4,(7244580u),4249784u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4249790u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4249791u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4249793u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4249799u,4249794u);r4=p;pc=t;goto out;}
L40d8c7:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L40d8d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4249808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4249808u;goto out_flags;}goto L40d8d0;}
L40d8d9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249819u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4249820u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4249830u,4249825u);r4=p;pc=t;goto out;}
L40d8e6:steps+=8;
r1=LD(u32,4,(20u+r4),4249830u);
r2=LD(u32,4,(16u+r5),4249834u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249841u);r4=p;}
r0=LD(u32,4,(28u+r4),4249842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4249846u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4249850u),p=r4-4;ST(u32,4,p,4249853u,4249850u);r4=p;pc=t;goto out;}
L40d8fd:steps+=12;
r1=LD(u32,4,(7893980u),4249853u);
r1=LD(u32,4,(120u+r1),4249859u);
r6=LD(u32,4,(8u+r1),4249862u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,4249877u);
ST(u32,4,(8u+r6),r2,4249883u);
{u32 x=LD(u32,4,(8u+r1),4249886u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4249886u);}
{u32 x=LD(u32,4,(84u+r4),4249889u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40d934;
L40d927:steps+=3;
r0=LD(u32,4,(64u+r4),4249895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4249899u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4249905u,4249900u);r4=p;pc=t;goto out;}
L40d931:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40d934:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),4249913u);
ST(u32,4,(0u+X->fs),r1,4249917u);
{u32 x=LD(u32,4,r4,4249924u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4249925u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4249926u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4249927u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4249928u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4249939u,4249934u);r4=p;pc=t;goto out;}
L40d953:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4249941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4249942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4249952u:goto L40d960;
default:goto out_flags;}
L40d960:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4226736u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4249968u:goto L40d970;
default:goto out_flags;}
L40d970:steps+=2;
r0=LD(u32,4,(0u+r1),4249968u);
{pc=LD(u32,4,(340u+r0),4249970u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4249984u:goto L40d980;
default:goto out_flags;}
L40d980:steps+=2;
r0=LD(u32,4,(0u+r1),4249984u);
{pc=LD(u32,4,(356u+r0),4249986u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250000u:goto L40d990;
default:goto out_flags;}
L40d990:steps+=2;
r0=LD(u32,4,(0u+r1),4250000u);
{pc=LD(u32,4,(372u+r0),4250002u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250016u:goto L40d9a0;
default:goto out_flags;}
L40d9a0:steps+=2;
r0=LD(u32,4,(0u+r1),4250016u);
{pc=LD(u32,4,(388u+r0),4250018u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250032u:goto L40d9b0;
default:goto out_flags;}
L40d9b0:steps+=2;
r0=LD(u32,4,(0u+r1),4250032u);
{pc=LD(u32,4,(296u+r0),4250034u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250048u:goto L40d9c0;
default:goto out_flags;}
L40d9c0:steps+=2;
r0=LD(u32,4,(0u+r1),4250048u);
{pc=LD(u32,4,(312u+r0),4250050u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250064u:goto L40d9d0;
default:goto out_flags;}
L40d9d0:steps+=2;
r0=LD(u32,4,(0u+r1),4250064u);
{pc=LD(u32,4,(328u+r0),4250066u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250080u:goto L40d9e0;
default:goto out_flags;}
L40d9e0:steps+=2;
r0=LD(u32,4,(0u+r1),4250080u);
{pc=LD(u32,4,(344u+r0),4250082u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40d9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250096u:goto L40d9f0;
default:goto out_flags;}
L40d9f0:steps+=2;
r0=LD(u32,4,(0u+r1),4250096u);
{pc=LD(u32,4,(360u+r0),4250098u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40da00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250112u:goto L40da00;
default:goto out_flags;}
L40da00:steps+=2;
r0=LD(u32,4,(0u+r1),4250112u);
{pc=LD(u32,4,(376u+r0),4250114u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40da10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250128u:goto L40da10;
default:goto out_flags;}
L40da10:steps+=2;
r0=LD(u32,4,(0u+r1),4250128u);
{pc=LD(u32,4,(392u+r0),4250130u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40da20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250144u:goto L40da20;
default:goto out_flags;}
L40da20:steps+=2;
r0=LD(u32,4,(0u+r1),4250144u);
{pc=LD(u32,4,(160u+r0),4250146u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40da30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250160u:goto L40da30;
default:goto out_flags;}
L40da30:steps+=2;
r0=LD(u32,4,(0u+r1),4250160u);
{pc=LD(u32,4,(300u+r0),4250162u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40da40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250176u:goto L40da40;
default:goto out_flags;}
L40da40:steps+=2;
r0=LD(u32,4,(0u+r1),4250176u);
{pc=LD(u32,4,(68u+r0),4250178u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40da50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250192u:goto L40da50;
default:goto out_flags;}
L40da50:steps+=2;
r0=LD(u32,4,(0u+r1),4250192u);
{pc=LD(u32,4,(332u+r0),4250194u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40da60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250208u:goto L40da60;
default:goto out_flags;}
L40da60:steps+=2;
r0=LD(u32,4,(0u+r1),4250208u);
{pc=LD(u32,4,(348u+r0),4250210u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40da70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250224u:goto L40da70;
default:goto out_flags;}
L40da70:steps+=2;
r0=LD(u32,4,(0u+r1),4250224u);
{pc=LD(u32,4,(380u+r0),4250226u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40da80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250240u:goto L40da80;
default:goto out_flags;}
L40da80:steps+=2;
r0=LD(u32,4,(0u+r1),4250240u);
{pc=LD(u32,4,(288u+r0),4250242u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40da90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250256u:goto L40da90;
default:goto out_flags;}
L40da90:steps+=2;
r0=LD(u32,4,(0u+r1),4250256u);
{pc=LD(u32,4,(304u+r0),4250258u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40daa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250272u:goto L40daa0;
default:goto out_flags;}
L40daa0:steps+=2;
r0=LD(u32,4,(0u+r1),4250272u);
{pc=LD(u32,4,(336u+r0),4250274u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40dab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250288u:goto L40dab0;
default:goto out_flags;}
L40dab0:steps+=2;
r0=LD(u32,4,(0u+r1),4250288u);
{pc=LD(u32,4,(352u+r0),4250290u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40dac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250304u:goto L40dac0;
default:goto out_flags;}
L40dac0:steps+=2;
r0=LD(u32,4,(0u+r1),4250304u);
{pc=LD(u32,4,(368u+r0),4250306u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40dad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250320u:goto L40dad0;
default:goto out_flags;}
L40dad0:steps+=2;
r0=LD(u32,4,(0u+r1),4250320u);
{pc=LD(u32,4,(152u+r0),4250322u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40dae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250336u:goto L40dae0;
default:goto out_flags;}
L40dae0:steps+=2;
r0=7305908u;
{pc=LD(u32,4,r4,4250341u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40daf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250352u:goto L40daf0;
default:goto out_flags;}
L40daf0:steps+=2;
r0=LD(u32,4,(44u+r1),4250352u);
{pc=LD(u32,4,r4,4250355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40db00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250368u:goto L40db00;
default:goto out_flags;}
L40db00:steps+=2;
r0=LD(u32,4,(48u+r1),4250368u);
{pc=LD(u32,4,r4,4250371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40db10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250384u:goto L40db10;
default:goto out_flags;}
L40db10:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4250384u)))<<0)&255u);
ST(u8,1,(223u+r1),((r0>>0)&255u),4250388u);
{pc=LD(u32,4,r4,4250394u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40db20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4250400u:goto L40db20;
case 4250449u:goto L40db51;
case 4250491u:goto L40db7b;
case 4250497u:goto L40db81;
case 4250503u:goto L40db87;
case 4250509u:goto L40db8d;
case 4250515u:goto L40db93;
case 4250521u:goto L40db99;
case 4250527u:goto L40db9f;
case 4250560u:goto L40dbc0;
case 4250580u:goto L40dbd4;
case 4250601u:goto L40dbe9;
case 4250611u:goto L40dbf3;
case 4250614u:goto L40dbf6;
case 4250642u:goto L40dc12;
case 4250659u:goto L40dc23;
case 4250671u:goto L40dc2f;
case 4250681u:goto L40dc39;
case 4250684u:goto L40dc3c;
case 4250712u:goto L40dc58;
case 4250729u:goto L40dc69;
case 4250745u:goto L40dc79;
case 4250755u:goto L40dc83;
case 4250758u:goto L40dc86;
case 4250786u:goto L40dca2;
case 4250803u:goto L40dcb3;
case 4250819u:goto L40dcc3;
case 4250829u:goto L40dccd;
case 4250832u:goto L40dcd0;
case 4250860u:goto L40dcec;
case 4250877u:goto L40dcfd;
case 4250893u:goto L40dd0d;
case 4250903u:goto L40dd17;
case 4250906u:goto L40dd1a;
case 4250934u:goto L40dd36;
case 4250951u:goto L40dd47;
case 4250967u:goto L40dd57;
case 4250977u:goto L40dd61;
case 4250980u:goto L40dd64;
case 4251008u:goto L40dd80;
case 4251025u:goto L40dd91;
case 4251041u:goto L40dda1;
case 4251051u:goto L40ddab;
case 4251054u:goto L40ddae;
case 4251082u:goto L40ddca;
case 4251099u:goto L40dddb;
case 4251115u:goto L40ddeb;
case 4251125u:goto L40ddf5;
case 4251128u:goto L40ddf8;
case 4251156u:goto L40de14;
case 4251173u:goto L40de25;
case 4251189u:goto L40de35;
case 4251199u:goto L40de3f;
case 4251202u:goto L40de42;
case 4251230u:goto L40de5e;
case 4251247u:goto L40de6f;
case 4251263u:goto L40de7f;
case 4251273u:goto L40de89;
case 4251276u:goto L40de8c;
case 4251304u:goto L40dea8;
case 4251321u:goto L40deb9;
case 4251337u:goto L40dec9;
case 4251347u:goto L40ded3;
case 4251350u:goto L40ded6;
case 4251378u:goto L40def2;
case 4251395u:goto L40df03;
case 4251407u:goto L40df0f;
case 4251417u:goto L40df19;
case 4251420u:goto L40df1c;
default:goto out_flags;}
L40db20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4250400u);r4=p;}
{u32 x=7203160u,p=r4-4;ST(u32,4,p,x,4250402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4250407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250413u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4250417u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4250418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4250419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4250420u);r4=p;}
r0=LD(u32,4,(7721152u),4250421u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250428u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4250433u);
r6=LD(u32,4,(76u+r4),4250439u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4250443u);r4=p;}
{u32 t=6537600u,p=r4-4;ST(u32,4,p,4250449u,4250444u);r4=p;pc=t;goto out;}
L40db51:steps+=11;
r0=LD(u32,4,(80u+r4),4250449u);
r1=LD(u32,4,(84u+r4),4250453u);
r2=(20u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),r3,4250463u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4250467u);r4=p;}
ST(u32,4,(0u+r6),7306408u,4250468u);
ST(u32,4,(7893156u),r6,4250474u);
ST(u32,4,(44u+r6),r0,4250480u);
ST(u32,4,(40u+r6),r1,4250483u);
{u32 t=4254736u,p=r4-4;ST(u32,4,p,4250491u,4250486u);r4=p;pc=t;goto out;}
L40db7b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250491u);r4=p;}
{u32 t=4255072u,p=r4-4;ST(u32,4,p,4250497u,4250492u);r4=p;pc=t;goto out;}
L40db81:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250497u);r4=p;}
{u32 t=4255456u,p=r4-4;ST(u32,4,p,4250503u,4250498u);r4=p;pc=t;goto out;}
L40db87:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250503u);r4=p;}
{u32 t=4255840u,p=r4-4;ST(u32,4,p,4250509u,4250504u);r4=p;pc=t;goto out;}
L40db8d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250509u);r4=p;}
{u32 t=4256224u,p=r4-4;ST(u32,4,p,4250515u,4250510u);r4=p;pc=t;goto out;}
L40db93:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250515u);r4=p;}
{u32 t=4256608u,p=r4-4;ST(u32,4,p,4250521u,4250516u);r4=p;pc=t;goto out;}
L40db99:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250521u);r4=p;}
{u32 t=4256992u,p=r4-4;ST(u32,4,p,4250527u,4250522u);r4=p;pc=t;goto out;}
L40db9f:steps+=8;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4250527u);r4=p;}
r5=15u;
{u32 x=7306012u,p=r4-4;ST(u32,4,p,x,4250534u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4250543u);
ST(u32,4,(56u+r4),r3,4250547u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4250551u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4250560u,4250555u);r4=p;pc=t;goto out;}
L40dbc0:steps+=6;
r0=(28u+r4);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250567u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),1u,4250570u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4250580u,4250575u);r4=p;pc=t;goto out;}
L40dbd4:steps+=5;
r7=16u;
ST(u32,4,(0u+r0),4294967295u,4250585u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4250591u);
{u32 x=LD(u32,4,(52u+r4),4250595u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40dbf6;
L40dbe9:steps+=3;
r1=LD(u32,4,(32u+r4),4250601u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4250605u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4250611u,4250606u);r4=p;pc=t;goto out;}
L40dbf3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40dbf6:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4250614u);r4=p;}
{u32 x=7306028u,p=r4-4;ST(u32,4,p,x,4250616u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4250625u);
ST(u32,4,(56u+r4),r3,4250629u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4250633u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4250642u,4250637u);r4=p;pc=t;goto out;}
L40dc12:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4250646u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),2u,4250649u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4250659u,4250654u);r4=p;pc=t;goto out;}
L40dc23:steps+=4;
ST(u32,4,(0u+r0),r3,4250659u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4250661u);
{u32 x=LD(u32,4,(52u+r4),4250665u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40dc3c;
L40dc2f:steps+=3;
r0=LD(u32,4,(32u+r4),4250671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250675u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4250681u,4250676u);r4=p;pc=t;goto out;}
L40dc39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40dc3c:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4250684u);r4=p;}
{u32 x=7306044u,p=r4-4;ST(u32,4,p,x,4250686u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4250695u);
ST(u32,4,(56u+r4),r3,4250699u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4250703u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4250712u,4250707u);r4=p;pc=t;goto out;}
L40dc58:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4250716u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),3u,4250719u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4250729u,4250724u);r4=p;pc=t;goto out;}
L40dc69:steps+=4;
ST(u32,4,(0u+r0),1u,4250729u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4250735u);
{u32 x=LD(u32,4,(52u+r4),4250739u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40dc86;
L40dc79:steps+=3;
r2=LD(u32,4,(32u+r4),4250745u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4250749u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4250755u,4250750u);r4=p;pc=t;goto out;}
L40dc83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40dc86:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4250758u);r4=p;}
{u32 x=7306052u,p=r4-4;ST(u32,4,p,x,4250760u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4250769u);
ST(u32,4,(56u+r4),r3,4250773u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4250777u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4250786u,4250781u);r4=p;pc=t;goto out;}
L40dca2:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250790u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),4u,4250793u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4250803u,4250798u);r4=p;pc=t;goto out;}
L40dcb3:steps+=4;
ST(u32,4,(0u+r0),2u,4250803u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4250809u);
{u32 x=LD(u32,4,(52u+r4),4250813u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40dcd0;
L40dcc3:steps+=3;
r1=LD(u32,4,(32u+r4),4250819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4250823u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4250829u,4250824u);r4=p;pc=t;goto out;}
L40dccd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40dcd0:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4250832u);r4=p;}
{u32 x=7306068u,p=r4-4;ST(u32,4,p,x,4250834u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4250843u);
ST(u32,4,(56u+r4),r3,4250847u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4250851u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4250860u,4250855u);r4=p;pc=t;goto out;}
L40dcec:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4250864u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),5u,4250867u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4250877u,4250872u);r4=p;pc=t;goto out;}
L40dcfd:steps+=4;
ST(u32,4,(0u+r0),3u,4250877u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4250883u);
{u32 x=LD(u32,4,(52u+r4),4250887u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40dd1a;
L40dd0d:steps+=3;
r0=LD(u32,4,(32u+r4),4250893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4250897u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4250903u,4250898u);r4=p;pc=t;goto out;}
L40dd17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40dd1a:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4250906u);r4=p;}
{u32 x=7306080u,p=r4-4;ST(u32,4,p,x,4250908u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4250917u);
ST(u32,4,(56u+r4),r3,4250921u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4250925u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4250934u,4250929u);r4=p;pc=t;goto out;}
L40dd36:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4250938u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),6u,4250941u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4250951u,4250946u);r4=p;pc=t;goto out;}
L40dd47:steps+=4;
ST(u32,4,(0u+r0),4u,4250951u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4250957u);
{u32 x=LD(u32,4,(52u+r4),4250961u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40dd64;
L40dd57:steps+=3;
r2=LD(u32,4,(32u+r4),4250967u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4250971u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4250977u,4250972u);r4=p;pc=t;goto out;}
L40dd61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40dd64:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4250980u);r4=p;}
{u32 x=7306092u,p=r4-4;ST(u32,4,p,x,4250982u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4250991u);
ST(u32,4,(56u+r4),r3,4250995u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4250999u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4251008u,4251003u);r4=p;pc=t;goto out;}
L40dd80:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251012u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),7u,4251015u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4251025u,4251020u);r4=p;pc=t;goto out;}
L40dd91:steps+=4;
ST(u32,4,(0u+r0),5u,4251025u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4251031u);
{u32 x=LD(u32,4,(52u+r4),4251035u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ddae;
L40dda1:steps+=3;
r1=LD(u32,4,(32u+r4),4251041u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251045u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4251051u,4251046u);r4=p;pc=t;goto out;}
L40ddab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ddae:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4251054u);r4=p;}
{u32 x=7306100u,p=r4-4;ST(u32,4,p,x,4251056u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4251065u);
ST(u32,4,(56u+r4),r3,4251069u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4251073u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4251082u,4251077u);r4=p;pc=t;goto out;}
L40ddca:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4251086u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),8u,4251089u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4251099u,4251094u);r4=p;pc=t;goto out;}
L40dddb:steps+=4;
ST(u32,4,(0u+r0),6u,4251099u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4251105u);
{u32 x=LD(u32,4,(52u+r4),4251109u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ddf8;
L40ddeb:steps+=3;
r0=LD(u32,4,(32u+r4),4251115u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251119u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4251125u,4251120u);r4=p;pc=t;goto out;}
L40ddf5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ddf8:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4251128u);r4=p;}
{u32 x=7306120u,p=r4-4;ST(u32,4,p,x,4251130u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4251139u);
ST(u32,4,(56u+r4),r3,4251143u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4251147u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4251156u,4251151u);r4=p;pc=t;goto out;}
L40de14:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251160u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),9u,4251163u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4251173u,4251168u);r4=p;pc=t;goto out;}
L40de25:steps+=4;
ST(u32,4,(0u+r0),7u,4251173u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4251179u);
{u32 x=LD(u32,4,(52u+r4),4251183u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40de42;
L40de35:steps+=3;
r2=LD(u32,4,(32u+r4),4251189u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4251193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4251199u,4251194u);r4=p;pc=t;goto out;}
L40de3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40de42:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4251202u);r4=p;}
{u32 x=7306132u,p=r4-4;ST(u32,4,p,x,4251204u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4251213u);
ST(u32,4,(56u+r4),r3,4251217u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4251221u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4251230u,4251225u);r4=p;pc=t;goto out;}
L40de5e:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251234u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),10u,4251237u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4251247u,4251242u);r4=p;pc=t;goto out;}
L40de6f:steps+=4;
ST(u32,4,(0u+r0),8u,4251247u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4251253u);
{u32 x=LD(u32,4,(52u+r4),4251257u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40de8c;
L40de7f:steps+=3;
r1=LD(u32,4,(32u+r4),4251263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251267u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4251273u,4251268u);r4=p;pc=t;goto out;}
L40de89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40de8c:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4251276u);r4=p;}
{u32 x=7306148u,p=r4-4;ST(u32,4,p,x,4251278u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4251287u);
ST(u32,4,(56u+r4),r3,4251291u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4251295u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4251304u,4251299u);r4=p;pc=t;goto out;}
L40dea8:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4251308u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),11u,4251311u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4251321u,4251316u);r4=p;pc=t;goto out;}
L40deb9:steps+=4;
ST(u32,4,(0u+r0),9u,4251321u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4251327u);
{u32 x=LD(u32,4,(52u+r4),4251331u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ded6;
L40dec9:steps+=3;
r0=LD(u32,4,(32u+r4),4251337u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251341u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4251347u,4251342u);r4=p;pc=t;goto out;}
L40ded3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ded6:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4251350u);r4=p;}
{u32 x=7306156u,p=r4-4;ST(u32,4,p,x,4251352u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4251361u);
ST(u32,4,(56u+r4),r3,4251365u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4251369u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4251378u,4251373u);r4=p;pc=t;goto out;}
L40def2:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251382u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),12u,4251385u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4251395u,4251390u);r4=p;pc=t;goto out;}
L40df03:steps+=3;
ST(u32,4,(0u+r0),10u,4251395u);
{u32 x=LD(u32,4,(52u+r4),4251401u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40df1c;
L40df0f:steps+=3;
r2=LD(u32,4,(32u+r4),4251407u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4251411u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4251417u,4251412u);r4=p;pc=t;goto out;}
L40df19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40df1c:steps+=13;
r0=LD(u32,4,(76u+r4),4251420u);
ST(u8,1,(56u+r0),((r3>>0)&255u),4251424u);
ST(u32,4,(48u+r0),4294967295u,4251427u);
ST(u32,4,(52u+r0),r3,4251434u);
r1=LD(u32,4,(60u+r4),4251437u);
ST(u32,4,(0u+X->fs),r1,4251441u);
{u32 x=LD(u32,4,r4,4251448u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4251449u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4251450u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4251451u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4251452u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4251456u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40df50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4251472u:goto L40df50;
case 4251481u:goto L40df59;
case 4251488u:goto L40df60;
case 4251494u:goto L40df66;
case 4251497u:goto L40df69;
default:goto out_flags;}
L40df50:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4251472u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4251475u);r4=p;}
{u32 t=4251504u,p=r4-4;ST(u32,4,p,4251481u,4251476u);r4=p;pc=t;goto out;}
L40df59:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4251481u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40df69;
L40df60:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4251488u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4251494u,4251489u);r4=p;pc=t;goto out;}
L40df66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40df69:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4251499u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4251500u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40df70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4251504u:goto L40df70;
case 4251587u:goto L40dfc3;
case 4251619u:goto L40dfe3;
case 4251640u:goto L40dff8;
case 4251655u:goto L40e007;
case 4251659u:goto L40e00b;
case 4251668u:goto L40e014;
case 4251684u:goto L40e024;
case 4251694u:goto L40e02e;
case 4251697u:goto L40e031;
case 4251750u:goto L40e066;
case 4251779u:goto L40e083;
case 4251788u:goto L40e08c;
case 4251797u:goto L40e095;
case 4251813u:goto L40e0a5;
case 4251840u:goto L40e0c0;
default:goto out_flags;}
L40df70:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4251504u);r4=p;}
{u32 x=7159747u,p=r4-4;ST(u32,4,p,x,4251506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4251511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251517u);r4=p;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4251525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4251526u);r4=p;}
r0=LD(u32,4,(7721152u),4251527u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251534u);r4=p;}
r0=(180u+r4);
ST(u32,4,(0u+X->fs),r0,4251542u);
r1=LD(u32,4,(196u+r4),4251548u);
ST(u32,4,(0u+r1),7306408u,4251555u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251563u);r4=p;}
{u32 x=7306172u,p=r4-4;ST(u32,4,p,x,4251564u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251573u);r4=p;}
ST(u32,4,(200u+r4),r3,4251574u);
{u32 t=LD(u32,4,(7306440u),4251581u),p=r4-4;ST(u32,4,p,4251587u,4251581u);r4=p;pc=t;goto out;}
L40dfc3:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4251587u);r4=p;}
{u32 x=7306184u,p=r4-4;ST(u32,4,p,x,4251589u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4251598u);
ST(u32,4,(44u+r4),r3,4251606u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4251610u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4251619u,4251614u);r4=p;pc=t;goto out;}
L40dfe3:steps+=4;
ST(u8,1,(188u+r4),1u,4251619u);
r1=LD(u32,4,(7893164u),4251627u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4251640u,4251635u);r4=p;pc=t;goto out;}
L40dff8:steps+=4;
r0=LD(u32,4,(20u+r4),4251640u);
r7=16u;
{u32 x=LD(u32,4,(40u+r4),4251649u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40e00b;
L40e007:steps+=1;
r0=(20u+r4);
L40e00b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251659u);r4=p;}
r0=LD(u32,4,(120u+r6),4251660u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4251668u,4251663u);r4=p;pc=t;goto out;}
L40e014:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(188u+r4),((r3>>0)&255u),4251671u);
{u32 x=LD(u32,4,(40u+r4),4251678u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e031;
L40e024:steps+=3;
r1=LD(u32,4,(20u+r4),4251684u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251688u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4251694u,4251689u);r4=p;pc=t;goto out;}
L40e02e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40e031:steps+=16;
r1=LD(u32,4,(7893164u),4251697u);
ST(u32,4,(40u+r4),15u,4251703u);
ST(u32,4,(36u+r4),r3,4251711u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4251715u);
r0=LD(u32,4,(120u+r1),4251719u);
r2=LD(u32,4,(8u+r0),4251722u);
ST(u32,4,(0u+r2),r3,4251725u);
{u32 x=LD(u32,4,(8u+r0),4251727u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4251727u);}
r6=LD(u32,4,(120u+r1),4251730u);
r7=LD(u32,4,(8u+r6),4251733u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251736u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251740u);r4=p;}
r0=LD(u32,4,(72u+r6),4251741u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4251744u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4251750u,4251745u);r4=p;pc=t;goto out;}
L40e066:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4251750u);
ST(u32,4,(0u+r0),r1,4251753u);
r2=LD(u32,4,(4294967288u+r7),4251755u);
ST(u32,4,(8u+r0),r2,4251758u);
r1=LD(u32,4,(4294967292u+r7),4251761u);
ST(u32,4,(12u+r0),r1,4251764u);
r0=LD(u32,4,(8u+r6),4251767u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4251773u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L40e0a5;
L40e083:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4251779u);
{u32 x=LD(u8,1,(5u+r2),4251782u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e0a5;
L40e08c:steps+=3;
r0=LD(u32,4,(72u+r6),4251788u);
{u32 x=LD(u8,1,(5u+r0),4251791u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e0a5;
L40e095:steps+=5;
r1=LD(u32,4,(16u+r6),4251797u);
{u32 x=LD(u8,1,(5u+r0),4251800u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4251800u);}
r2=LD(u32,4,(36u+r1),4251804u);
ST(u32,4,(28u+r0),r2,4251807u);
ST(u32,4,(36u+r1),r0,4251810u);
L40e0a5:steps+=4;
{u32 x=LD(u32,4,(8u+r6),4251813u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4251813u);}
ST(u32,4,(188u+r4),4294967295u,4251817u);
r1=LD(u32,4,(196u+r4),4251828u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,4251840u,4251835u);r4=p;pc=t;goto out;}
L40e0c0:steps+=8;
r1=LD(u32,4,(180u+r4),4251840u);
ST(u32,4,(0u+X->fs),r1,4251847u);
{u32 x=LD(u32,4,r4,4251854u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4251855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4251856u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4251857u);r4+=4;r3=x;}
{u32 x=r4,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4251864u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40e0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4251872u:goto L40e0e0;
case 4251903u:goto L40e0ff;
case 4251920u:goto L40e110;
case 4251938u:goto L40e122;
case 4251944u:goto L40e128;
case 4251948u:goto L40e12c;
case 4251966u:goto L40e13e;
case 4251972u:goto L40e144;
case 4251981u:goto L40e14d;
case 4251985u:goto L40e151;
case 4252003u:goto L40e163;
case 4252009u:goto L40e169;
case 4252013u:goto L40e16d;
case 4252024u:goto L40e178;
case 4252035u:goto L40e183;
default:goto out_flags;}
L40e0e0:steps+=12;
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4251878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4251879u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4251880u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),4251884u);
r2=LD(u32,4,(32u+r0),4251886u);
{u32 x=7306200u,p=r4-4;ST(u32,4,p,x,4251889u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4251898u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4251903u,4251901u);r4=p;pc=t;goto out;}
L40e0ff:steps+=4;
{u32 x=LD(u32,4,(48u+r6),4251903u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(136u+r4),4251910u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40e183;
L40e110:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4251920u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4251938u,4251933u);r4=p;pc=t;goto out;}
L40e122:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251938u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4251944u,4251939u);r4=p;pc=t;goto out;}
L40e128:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e14d;
L40e12c:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4251948u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4251966u,4251961u);r4=p;pc=t;goto out;}
L40e13e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4251966u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4251972u,4251967u);r4=p;pc=t;goto out;}
L40e144:steps+=4;
{u32 x=LD(u32,4,r4,4251972u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4251973u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4251980u);r4+=4;goto out;}
L40e14d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e178;
L40e151:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4251985u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4252003u,4251998u);r4=p;pc=t;goto out;}
L40e163:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252003u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4252009u,4252004u);r4=p;pc=t;goto out;}
L40e169:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e178;
L40e16d:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4252015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4252016u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252023u);r4+=4;goto out;}
L40e178:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4252026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4252027u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252034u);r4+=4;goto out;}
L40e183:steps+=5;
{u32 x=LD(u32,4,r4,4252035u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4252038u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40e190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4252048u:goto L40e190;
case 4252083u:goto L40e1b3;
case 4252100u:goto L40e1c4;
case 4252118u:goto L40e1d6;
case 4252124u:goto L40e1dc;
case 4252128u:goto L40e1e0;
case 4252146u:goto L40e1f2;
case 4252152u:goto L40e1f8;
case 4252161u:goto L40e201;
case 4252165u:goto L40e205;
case 4252183u:goto L40e217;
case 4252189u:goto L40e21d;
case 4252193u:goto L40e221;
case 4252204u:goto L40e22c;
case 4252215u:goto L40e237;
default:goto out_flags;}
L40e190:steps+=12;
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4252055u);r4=p;}
r6=LD(u32,4,(7893156u),4252056u);
r0=LD(u32,4,(0u+r6),4252062u);
r2=LD(u32,4,(32u+r0),4252064u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4252067u);r4=p;}
{u32 x=7306216u,p=r4-4;ST(u32,4,p,x,4252069u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4252078u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4252083u,4252081u);r4=p;pc=t;goto out;}
L40e1b3:steps+=4;
{u32 x=LD(u32,4,(48u+r6),4252083u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(136u+r4),4252090u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40e237;
L40e1c4:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4252100u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4252118u,4252113u);r4=p;pc=t;goto out;}
L40e1d6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252118u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4252124u,4252119u);r4=p;pc=t;goto out;}
L40e1dc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e201;
L40e1e0:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4252128u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4252146u,4252141u);r4=p;pc=t;goto out;}
L40e1f2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252146u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4252152u,4252147u);r4=p;pc=t;goto out;}
L40e1f8:steps+=4;
{u32 x=LD(u32,4,r4,4252152u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4252153u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252160u);r4+=4;goto out;}
L40e201:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e22c;
L40e205:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4252165u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4252183u,4252178u);r4=p;pc=t;goto out;}
L40e217:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252183u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4252189u,4252184u);r4=p;pc=t;goto out;}
L40e21d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e22c;
L40e221:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4252195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4252196u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252203u);r4+=4;goto out;}
L40e22c:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4252206u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4252207u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252214u);r4+=4;goto out;}
L40e237:steps+=5;
{u32 x=LD(u32,4,r4,4252215u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4252218u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40e250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4252240u:goto L40e250;
case 4252275u:goto L40e273;
case 4252292u:goto L40e284;
case 4252310u:goto L40e296;
case 4252316u:goto L40e29c;
case 4252320u:goto L40e2a0;
case 4252338u:goto L40e2b2;
case 4252344u:goto L40e2b8;
case 4252353u:goto L40e2c1;
case 4252357u:goto L40e2c5;
case 4252375u:goto L40e2d7;
case 4252381u:goto L40e2dd;
case 4252385u:goto L40e2e1;
case 4252396u:goto L40e2ec;
case 4252407u:goto L40e2f7;
default:goto out_flags;}
L40e250:steps+=12;
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252246u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4252247u);r4=p;}
r6=LD(u32,4,(7893156u),4252248u);
r0=LD(u32,4,(0u+r6),4252254u);
r2=LD(u32,4,(32u+r0),4252256u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4252259u);r4=p;}
{u32 x=7306236u,p=r4-4;ST(u32,4,p,x,4252261u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4252270u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4252275u,4252273u);r4=p;pc=t;goto out;}
L40e273:steps+=4;
{u32 x=LD(u32,4,(48u+r6),4252275u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(136u+r4),4252282u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40e2f7;
L40e284:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4252292u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4252310u,4252305u);r4=p;pc=t;goto out;}
L40e296:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252310u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4252316u,4252311u);r4=p;pc=t;goto out;}
L40e29c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e2c1;
L40e2a0:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4252320u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4252338u,4252333u);r4=p;pc=t;goto out;}
L40e2b2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252338u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4252344u,4252339u);r4=p;pc=t;goto out;}
L40e2b8:steps+=4;
{u32 x=LD(u32,4,r4,4252344u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4252345u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252352u);r4+=4;goto out;}
L40e2c1:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e2ec;
L40e2c5:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4252357u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=6537280u,p=r4-4;ST(u32,4,p,4252375u,4252370u);r4=p;pc=t;goto out;}
L40e2d7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252375u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4252381u,4252376u);r4=p;pc=t;goto out;}
L40e2dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e2ec;
L40e2e1:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4252387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4252388u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252395u);r4+=4;goto out;}
L40e2ec:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4252398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4252399u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252406u);r4+=4;goto out;}
L40e2f7:steps+=5;
{u32 x=LD(u32,4,r4,4252407u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4252410u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252417u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40e310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4252432u:goto L40e310;
case 4252517u:goto L40e365;
case 4252534u:goto L40e376;
case 4252545u:goto L40e381;
case 4252549u:goto L40e385;
case 4252558u:goto L40e38e;
case 4252576u:goto L40e3a0;
case 4252586u:goto L40e3aa;
case 4252589u:goto L40e3ad;
case 4252621u:goto L40e3cd;
case 4252650u:goto L40e3ea;
case 4252657u:goto L40e3f1;
case 4252667u:goto L40e3fb;
case 4252670u:goto L40e3fe;
default:goto out_flags;}
L40e310:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4252432u);r4=p;}
{u32 x=7152720u,p=r4-4;ST(u32,4,p,x,4252434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4252439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252445u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4252450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4252451u);r4=p;}
r0=LD(u32,4,(7721152u),4252452u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252459u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4252464u);
r6=LD(u32,4,(7893156u),4252470u);
r0=LD(u32,4,(88u+r4),4252476u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4252480u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7306252u,p=r4-4;ST(u32,4,p,x,4252484u);r4=p;}
r1=(24u+r4);
ST(u32,4,(44u+r6),r0,4252493u);
ST(u32,4,(48u+r4),15u,4252496u);
ST(u32,4,(44u+r4),r3,4252504u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4252508u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4252517u,4252512u);r4=p;pc=t;goto out;}
L40e365:steps+=4;
ST(u32,4,(80u+r4),r3,4252517u);
r1=LD(u32,4,(7893164u),4252521u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4252534u,4252529u);r4=p;pc=t;goto out;}
L40e376:steps+=3;
{u32 x=LD(u32,4,(40u+r4),4252534u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),4252539u);
if(!cf)goto L40e385;
L40e381:steps+=1;
r0=(20u+r4);
L40e385:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252549u);r4=p;}
r0=LD(u32,4,(120u+r7),4252550u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4252558u,4252553u);r4=p;pc=t;goto out;}
L40e38e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(80u+r4),4294967295u,4252561u);
{u32 x=LD(u32,4,(40u+r4),4252569u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e3ad;
L40e3a0:steps+=3;
r1=LD(u32,4,(20u+r4),4252576u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4252580u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4252586u,4252581u);r4=p;pc=t;goto out;}
L40e3aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40e3ad:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4252589u);r4=p;}
{u32 x=7306280u,p=r4-4;ST(u32,4,p,x,4252591u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,4252600u);
ST(u32,4,(72u+r4),r3,4252608u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4252612u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4252621u,4252616u);r4=p;pc=t;goto out;}
L40e3cd:steps+=9;
ST(u32,4,(80u+r4),1u,4252621u);
r1=LD(u32,4,(7893164u),4252629u);
r2=LD(u32,4,(0u+r1),4252635u);
r2=LD(u32,4,(32u+r2),4252637u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252640u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4252641u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252647u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4252650u,4252648u);r4=p;pc=t;goto out;}
L40e3ea:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4252650u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e3fe;
L40e3f1:steps+=3;
r0=LD(u32,4,(48u+r4),4252657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252661u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4252667u,4252662u);r4=p;pc=t;goto out;}
L40e3fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40e3fe:steps+=9;
ST(u8,1,(56u+r6),1u,4252670u);
r1=LD(u32,4,(72u+r4),4252674u);
ST(u32,4,(0u+X->fs),r1,4252678u);
{u32 x=LD(u32,4,r4,4252685u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4252686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4252687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4252688u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4252692u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40e420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4252704u:goto L40e420;
case 4252744u:goto L40e448;
case 4252755u:goto L40e453;
case 4252760u:goto L40e458;
case 4252770u:goto L40e462;
case 4252788u:goto L40e474;
case 4252792u:goto L40e478;
case 4252807u:goto L40e487;
case 4252830u:goto L40e49e;
case 4252836u:goto L40e4a4;
case 4252856u:goto L40e4b8;
default:goto out_flags;}
L40e420:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4252704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4252713u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,4252720u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4252725u);r4=p;}
r0=8u;
{u32 x=LD(u32,4,(8u+r5),4252731u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4252736u);r4=p;}
r1=1u;
if(!zf)goto L40e453;
L40e448:steps+=3;
r0=LD(u32,4,(44u+r6),4252744u);
ST(u8,1,(223u+r0),((r1>>0)&255u),4252747u);
goto L40e462;
L40e453:steps+=2;
{u32 x=LD(u32,4,(48u+r6),4252755u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e462;
L40e458:steps+=2;
r2=LD(u32,4,(44u+r6),4252760u);
ST(u8,1,(223u+r2),0u,4252763u);
L40e462:steps+=4;
r3=LD(u32,4,(7893164u),4252770u);
r2=LD(u32,4,(120u+r3),4252776u);
r7=(16u+r4);
{u32 t=6654208u,p=r4-4;ST(u32,4,p,4252788u,4252783u);r4=p;pc=t;goto out;}
L40e474:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e4a4;
L40e478:steps+=4;
r3=LD(u32,4,(120u+r3),4252792u);
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,4252795u);r4=p;}
r0=r7;
{u32 t=6655408u,p=r4-4;ST(u32,4,p,4252807u,4252802u);r4=p;pc=t;goto out;}
L40e487:steps+=9;
r0=LD(u32,4,(8u+r5),4252807u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r6),r0,4252813u);
{u32 x=LD(u32,4,r4,4252816u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4252817u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4252818u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),4252819u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4252830u,4252825u);r4=p;pc=t;goto out;}
L40e49e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4252832u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4252833u);r4+=8;goto out;}
L40e4a4:steps+=8;
r1=LD(u32,4,(8u+r5),4252836u);
ST(u32,4,(48u+r6),r1,4252839u);
r1=LD(u32,4,(116u+r4),4252842u);
{u32 x=LD(u32,4,r4,4252846u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4252847u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4252848u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4252856u,4252851u);r4=p;pc=t;goto out;}
L40e4b8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4252858u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4252859u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40e4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4252864u:goto L40e4c0;
case 4252959u:goto L40e51f;
case 4252980u:goto L40e534;
case 4252990u:goto L40e53e;
case 4252994u:goto L40e542;
case 4253001u:goto L40e549;
case 4253005u:goto L40e54d;
case 4253019u:goto L40e55b;
case 4253043u:goto L40e573;
case 4253073u:goto L40e591;
case 4253080u:goto L40e598;
case 4253092u:goto L40e5a4;
case 4253094u:goto L40e5a6;
case 4253127u:goto L40e5c7;
case 4253136u:goto L40e5d0;
case 4253148u:goto L40e5dc;
case 4253155u:goto L40e5e3;
case 4253169u:goto L40e5f1;
case 4253192u:goto L40e608;
case 4253207u:goto L40e617;
case 4253227u:goto L40e62b;
case 4253265u:goto L40e651;
case 4253293u:goto L40e66d;
case 4253310u:goto L40e67e;
case 4253327u:goto L40e68f;
case 4253362u:goto L40e6b2;
case 4253385u:goto L40e6c9;
case 4253400u:goto L40e6d8;
case 4253414u:goto L40e6e6;
case 4253431u:goto L40e6f7;
case 4253448u:goto L40e708;
case 4253471u:goto L40e71f;
case 4253486u:goto L40e72e;
case 4253503u:goto L40e73f;
case 4253536u:goto L40e760;
case 4253545u:goto L40e769;
case 4253601u:goto L40e7a1;
case 4253614u:goto L40e7ae;
case 4253619u:goto L40e7b3;
case 4253641u:goto L40e7c9;
case 4253656u:goto L40e7d8;
case 4253666u:goto L40e7e2;
case 4253669u:goto L40e7e5;
case 4253703u:goto L40e807;
case 4253711u:goto L40e80f;
case 4253716u:goto L40e814;
case 4253735u:goto L40e827;
case 4253763u:goto L40e843;
case 4253770u:goto L40e84a;
case 4253800u:goto L40e868;
case 4253829u:goto L40e885;
case 4253838u:goto L40e88e;
case 4253851u:goto L40e89b;
case 4253854u:goto L40e89e;
default:goto out_flags;}
L40e4c0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4252864u);r4=p;}
{u32 x=7159679u,p=r4-4;ST(u32,4,p,x,4252866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4252871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252877u);r4=p;}
{u32 x=r4,y=(352u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4252884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(344u+r4),r0,4252891u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4252898u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4252899u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4252900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4252901u);r4=p;}
r0=LD(u32,4,(7721152u),4252902u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252909u);r4=p;}
r0=(372u+r4);
ST(u32,4,(0u+X->fs),r0,4252917u);
r0=LD(u32,4,(7893180u),4252923u);
r0=LD(u32,4,(472u+r0),4252928u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(7893156u),4252936u);
r5=LD(u32,4,(388u+r4),4252942u);
ST(u32,4,(56u+r4),r7,4252949u);
if(!((sf^of)|zf))goto L40e5a4;
L40e51f:steps+=8;
r2=LD(u32,4,(0u+r7),4252959u);
r2=LD(u32,4,(32u+r2),4252961u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4252964u);r4=p;}
{u32 x=7306292u,p=r4-4;ST(u32,4,p,x,4252966u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252975u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4252980u,4252978u);r4=p;pc=t;goto out;}
L40e534:steps+=3;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4252984u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4252990u,4252985u);r4=p;pc=t;goto out;}
L40e53e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e5a4;
L40e542:steps+=2;
r0=r7;
{u32 t=4251872u,p=r4-4;ST(u32,4,p,4253001u,4252996u);r4=p;pc=t;goto out;}
L40e549:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e5a4;
L40e54d:steps+=3;
r3=r5;
r6=(336u+r4);
{u32 t=4267488u,p=r4-4;ST(u32,4,p,4253019u,4253014u);r4=p;pc=t;goto out;}
L40e55b:steps+=4;
ST(u32,4,(380u+r4),0u,4253019u);
{u32 x=LD(u32,4,(356u+r4),4253030u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(44u+r7),4253038u);
if(cf)goto L40e598;
L40e573:steps+=8;
r0=LD(u32,4,(388u+r0),4253043u);
r0=LD(u32,4,(2428u+r0),4253049u);
r1=(23u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4253059u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4253062u);r4=p;}
ST(u8,1,(31u+r4),0u,4253063u);
{u32 t=4840512u,p=r4-4;ST(u32,4,p,4253073u,4253068u);r4=p;pc=t;goto out;}
L40e591:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4253073u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e5d0;
L40e598:steps+=2;
r1=(336u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4253092u,4253087u);r4=p;pc=t;goto out;}
L40e5a4:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L40e5a6:steps+=10;
r1=LD(u32,4,(372u+r4),4253094u);
ST(u32,4,(0u+X->fs),r1,4253101u);
{u32 x=LD(u32,4,r4,4253108u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4253109u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4253110u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4253111u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4253112u);r4+=4;r3=x;}
r1=LD(u32,4,(344u+r4),4253113u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4253127u,4253122u);r4=p;pc=t;goto out;}
L40e5c7:steps+=2;
{u32 x=r4,y=(364u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4253133u);r4+=8;goto out;}
L40e5d0:steps+=3;
r1=LD(u32,4,(40u+r7),4253136u);
{u32 x=LD(u8,1,(2474u+r1),4253139u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e5e3;
L40e5dc:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4253148u);r4=p;}
{u32 t=4746832u,p=r4-4;ST(u32,4,p,4253155u,4253150u);r4=p;pc=t;goto out;}
L40e5e3:steps+=3;
{u32 x=7306304u,p=r4-4;ST(u32,4,p,x,4253155u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4253169u,4253164u);r4=p;pc=t;goto out;}
L40e5f1:steps+=4;
ST(u8,1,(380u+r4),1u,4253169u);
r7=LD(u32,4,(7893980u),4253177u);
r6=(28u+r4);
{u32 t=6567888u,p=r4-4;ST(u32,4,p,4253192u,4253187u);r4=p;pc=t;goto out;}
L40e608:steps+=3;
r1=r6;
ST(u8,1,(380u+r4),0u,4253194u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4253207u,4253202u);r4=p;pc=t;goto out;}
L40e617:steps+=5;
r2=LD(u32,4,(7893980u),4253207u);
r0=LD(u32,4,(120u+r2),4253213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253216u);r4=p;}
r0=4294957294u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,4253227u,4253222u);r4=p;pc=t;goto out;}
L40e62b:steps+=11;
r1=LD(u32,4,(7893980u),4253227u);
r0=LD(u32,4,(120u+r1),4253233u);
r6=LD(u32,4,(8u+r0),4253236u);
r7=LD(u32,4,(60u+r4),4253239u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),4253243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(8u+r7),4253246u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4253252u);r4=p;}
r1=(32u+r4);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4253265u,4253260u);r4=p;pc=t;goto out;}
L40e651:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4253265u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4253267u);r4=p;}
r0=(36u+r4);
ST(u8,1,(388u+r4),2u,4253272u);
r1=LD(u32,4,(7893980u),4253280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253286u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4253287u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4253293u,4253288u);r4=p;pc=t;goto out;}
L40e66d:steps+=3;
r1=(28u+r4);
ST(u8,1,(380u+r4),0u,4253297u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4253310u,4253305u);r4=p;pc=t;goto out;}
L40e67e:steps+=5;
r2=LD(u32,4,(7893980u),4253310u);
r0=LD(u32,4,(120u+r2),4253316u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253319u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,4253327u,4253322u);r4=p;pc=t;goto out;}
L40e68f:steps+=9;
r1=LD(u32,4,(7893980u),4253327u);
r0=LD(u32,4,(120u+r1),4253333u);
r3=LD(u32,4,(8u+r0),4253336u);
{u32 x=r3,y=(LD(u32,4,(12u+r0),4253339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7306324u,p=r4-4;ST(u32,4,p,x,4253345u);r4=p;}
r1=(32u+r4);
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4253362u,4253357u);r4=p;pc=t;goto out;}
L40e6b2:steps+=4;
ST(u8,1,(380u+r4),3u,4253362u);
r7=LD(u32,4,(7893980u),4253370u);
r6=(28u+r4);
{u32 t=6567888u,p=r4-4;ST(u32,4,p,4253385u,4253380u);r4=p;pc=t;goto out;}
L40e6c9:steps+=3;
r1=r6;
ST(u8,1,(380u+r4),0u,4253387u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4253400u,4253395u);r4=p;pc=t;goto out;}
L40e6d8:steps+=3;
r2=LD(u32,4,(7893980u),4253400u);
r0=LD(u32,4,(120u+r2),4253406u);
{u32 t=6650976u,p=r4-4;ST(u32,4,p,4253414u,4253409u);r4=p;pc=t;goto out;}
L40e6e6:steps+=5;
r0=LD(u32,4,(7893980u),4253414u);
r6=LD(u32,4,(120u+r0),4253419u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4253422u);r4=p;}
r0=r3;
{u32 t=6651232u,p=r4-4;ST(u32,4,p,4253431u,4253426u);r4=p;pc=t;goto out;}
L40e6f7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7306324u,p=r4-4;ST(u32,4,p,x,4253434u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4253448u,4253443u);r4=p;pc=t;goto out;}
L40e708:steps+=4;
ST(u8,1,(380u+r4),4u,4253448u);
r7=LD(u32,4,(7893980u),4253456u);
r6=(28u+r4);
{u32 t=6567888u,p=r4-4;ST(u32,4,p,4253471u,4253466u);r4=p;pc=t;goto out;}
L40e71f:steps+=3;
r1=r6;
ST(u8,1,(380u+r4),0u,4253473u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4253486u,4253481u);r4=p;pc=t;goto out;}
L40e72e:steps+=5;
r1=LD(u32,4,(7893980u),4253486u);
r2=LD(u32,4,(120u+r1),4253492u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4253495u);r4=p;}
r0=r3;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,4253503u,4253498u);r4=p;pc=t;goto out;}
L40e73f:steps+=11;
r0=LD(u32,4,(7893980u),4253503u);
r1=LD(u32,4,(120u+r0),4253508u);
r7=LD(u32,4,(8u+r1),4253511u);
{u32 x=r7,y=(LD(u32,4,(12u+r1),4253514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(4u+r5),4253517u);
r3=LD(u32,4,(0u+r1),4253520u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,4253530u);
r7=r7;
L40e760:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r5),4253536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e827;
L40e769:steps+=13;
r0=LD(u32,4,(120u+r0),4253545u);
r1=LD(u32,4,(8u+r0),4253548u);
r2=LD(u32,4,(24u+r4),4253551u);
ST(u32,4,(0u+r1),4u,4253555u);
ST(u32,4,(8u+r1),r2,4253561u);
{u32 x=LD(u32,4,(8u+r0),4253564u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4253564u);}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4253568u);r4=p;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4253570u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4253579u);
ST(u32,4,(56u+r4),r6,4253587u);
ST(u8,1,(40u+r4),0u,4253591u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4253601u,4253596u);r4=p;pc=t;goto out;}
L40e7a1:steps+=3;
ST(u8,1,(380u+r4),5u,4253601u);
{u32 x=r3,y=(LD(u32,4,(4u+r5),4253609u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e7b3;
L40e7ae:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4253619u,4253614u);r4=p;pc=t;goto out;}
L40e7b3:steps+=8;
r0=LD(u32,4,(8u+r3),4253619u);
r2=LD(u32,4,(7893164u),4253622u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4253628u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253629u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4253634u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4253635u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4253641u,4253636u);r4=p;pc=t;goto out;}
L40e7c9:steps+=3;
ST(u8,1,(380u+r4),0u,4253641u);
{u32 x=LD(u32,4,(52u+r4),4253649u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e7e5;
L40e7d8:steps+=3;
r0=LD(u32,4,(32u+r4),4253656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253660u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4253666u,4253661u);r4=p;pc=t;goto out;}
L40e7e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40e7e5:steps+=8;
r1=LD(u32,4,(7893980u),4253669u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4253675u);r4=p;}
ST(u32,4,(56u+r4),15u,4253676u);
ST(u32,4,(52u+r4),r6,4253684u);
ST(u8,1,(36u+r4),0u,4253688u);
r6=LD(u32,4,(120u+r1),4253693u);
r0=r7;
{u32 t=6651232u,p=r4-4;ST(u32,4,p,4253703u,4253698u);r4=p;pc=t;goto out;}
L40e807:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r5),4253706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e814;
L40e80f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4253716u,4253711u);r4=p;pc=t;goto out;}
L40e814:steps+=5;
{u32 x=LD(u32,4,(24u+r4),4253716u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4253716u);}
r3=LD(u32,4,(0u+r3),4253721u);
r0=LD(u32,4,(7893980u),4253723u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4253536u;goto out_flags;}goto L40e760;}
L40e827:steps+=6;
r1=LD(u32,4,(120u+r0),4253735u);
{u32 x=LD(u32,4,(8u+r1),4253738u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4253738u);}
r6=LD(u32,4,(340u+r4),4253742u);
r7=16u;
{u32 x=LD(u32,4,(360u+r4),4253754u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40e84a;
L40e843:steps+=1;
r6=(340u+r4);
L40e84a:steps+=9;
r1=LD(u32,4,(120u+r0),4253770u);
r5=LD(u32,4,(8u+r5),4253773u);
r2=LD(u32,4,(8u+r1),4253776u);
ST(u32,4,(0u+r2),4u,4253779u);
ST(u32,4,(8u+r2),r5,4253785u);
{u32 x=LD(u32,4,(8u+r1),4253788u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4253788u);}
r0=LD(u32,4,(120u+r0),4253791u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4253794u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4253800u,4253795u);r4=p;pc=t;goto out;}
L40e868:steps+=9;
r1=LD(u32,4,(60u+r4),4253800u);
r2=LD(u32,4,(0u+r1),4253804u);
r2=LD(u32,4,(32u+r2),4253806u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4253812u);r4=p;}
{u32 x=7306344u,p=r4-4;ST(u32,4,p,x,4253814u);r4=p;}
r0=(204u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253826u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4253829u,4253827u);r4=p;pc=t;goto out;}
L40e885:steps+=2;
{u32 x=LD(u32,4,(360u+r4),4253829u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e89e;
L40e88e:steps+=3;
r0=LD(u32,4,(340u+r4),4253838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4253851u,4253846u);r4=p;pc=t;goto out;}
L40e89b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40e89e:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{if(steps>=X->end){pc=4253094u;goto out_flags;}goto L40e5a6;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40e8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4253872u:goto L40e8b0;
case 4253966u:goto L40e90e;
case 4253986u:goto L40e922;
case 4254001u:goto L40e931;
case 4254005u:goto L40e935;
case 4254014u:goto L40e93e;
case 4254034u:goto L40e952;
case 4254044u:goto L40e95c;
case 4254047u:goto L40e95f;
case 4254083u:goto L40e983;
case 4254088u:goto L40e988;
case 4254093u:goto L40e98d;
case 4254095u:goto L40e98f;
case 4254106u:goto L40e99a;
case 4254113u:goto L40e9a1;
case 4254121u:goto L40e9a9;
case 4254169u:goto L40e9d9;
case 4254188u:goto L40e9ec;
case 4254221u:goto L40ea0d;
case 4254246u:goto L40ea26;
case 4254257u:goto L40ea31;
case 4254261u:goto L40ea35;
case 4254270u:goto L40ea3e;
case 4254291u:goto L40ea53;
case 4254301u:goto L40ea5d;
case 4254304u:goto L40ea60;
case 4254342u:goto L40ea86;
case 4254371u:goto L40eaa3;
case 4254390u:goto L40eab6;
case 4254425u:goto L40ead9;
case 4254460u:goto L40eafc;
case 4254471u:goto L40eb07;
case 4254481u:goto L40eb11;
case 4254485u:goto L40eb15;
case 4254512u:goto L40eb30;
case 4254525u:goto L40eb3d;
case 4254529u:goto L40eb41;
case 4254536u:goto L40eb48;
case 4254540u:goto L40eb4c;
case 4254542u:goto L40eb4e;
case 4254549u:goto L40eb55;
case 4254559u:goto L40eb5f;
case 4254562u:goto L40eb62;
case 4254587u:goto L40eb7b;
case 4254592u:goto L40eb80;
case 4254600u:goto L40eb88;
case 4254608u:goto L40eb90;
case 4254640u:goto L40ebb0;
case 4254645u:goto L40ebb5;
case 4254653u:goto L40ebbd;
case 4254661u:goto L40ebc5;
default:goto out_flags;}
L40e8b0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4253872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4253878u);r4=p;}
{u32 x=7159576u,p=r4-4;ST(u32,4,p,x,4253880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4253885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253891u);r4=p;}
{u32 x=r4,y=(340u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4253898u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4253899u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4253900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4253901u);r4=p;}
r0=LD(u32,4,(7721152u),4253902u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253909u);r4=p;}
r0=(360u+r4);
ST(u32,4,(0u+X->fs),r0,4253917u);
ST(u32,4,(48u+r4),r1,4253923u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,4253929u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4253933u);r4=p;}
r5=15u;
{u32 x=7306184u,p=r4-4;ST(u32,4,p,x,4253940u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4253949u);
ST(u32,4,(48u+r4),r3,4253953u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4253957u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4253966u,4253961u);r4=p;pc=t;goto out;}
L40e90e:steps+=4;
ST(u32,4,(368u+r4),r3,4253966u);
r1=LD(u32,4,(7893164u),4253973u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4253986u,4253981u);r4=p;pc=t;goto out;}
L40e922:steps+=4;
r0=LD(u32,4,(24u+r4),4253986u);
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4253995u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40e935;
L40e931:steps+=1;
r0=(24u+r4);
L40e935:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254005u);r4=p;}
r0=LD(u32,4,(120u+r7),4254006u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4254014u,4254009u);r4=p;pc=t;goto out;}
L40e93e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(368u+r4),4294967295u,4254017u);
{u32 x=LD(u32,4,(44u+r4),4254028u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e95f;
L40e952:steps+=3;
r0=LD(u32,4,(24u+r4),4254034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254038u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4254044u,4254039u);r4=p;pc=t;goto out;}
L40e95c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40e95f:steps+=11;
r1=LD(u32,4,(7893164u),4254047u);
ST(u32,4,(44u+r4),r5,4254053u);
ST(u32,4,(40u+r4),r3,4254057u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4254061u);
r5=LD(u32,4,(120u+r1),4254065u);
r7=LD(u32,4,(8u+r5),4254068u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r7),4254073u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(72u+r5),4254078u);
if(zf)goto L40e9a1;
L40e983:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L40e98f;
L40e988:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,4254093u,4254088u);r4=p;pc=t;goto out;}
L40e98d:steps+=1;
goto L40e9a9;
L40e98f:steps+=4;
r2=LD(u32,4,(8u+r7),4254095u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4254098u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,4254106u,4254101u);r4=p;pc=t;goto out;}
L40e99a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L40e9a9;
L40e9a1:steps+=2;
r7=LD(u32,4,(8u+r7),4254113u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,4254121u,4254116u);r4=p;pc=t;goto out;}
L40e9a9:steps+=15;
r2=LD(u32,4,(0u+r0),4254121u);
r1=LD(u32,4,(8u+r5),4254123u);
r6=LD(u32,4,(7893164u),4254126u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4254135u);
r2=LD(u32,4,(8u+r0),4254137u);
ST(u32,4,(8u+r1),r2,4254140u);
r0=LD(u32,4,(12u+r0),4254143u);
ST(u32,4,(12u+r1),r0,4254146u);
r1=LD(u32,4,(120u+r6),4254149u);
r0=LD(u32,4,(8u+r1),4254152u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),4254155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40eb7b;
L40e9d9:steps+=5;
r2=LD(u32,4,(12u+r1),4254169u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),4254179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40eb80;
L40e9ec:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4254188u);r4=p;}
r7=15u;
{u32 x=7306356u,p=r4-4;ST(u32,4,p,x,4254195u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4254204u);
ST(u32,4,(48u+r4),r3,4254208u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4254212u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4254221u,4254216u);r4=p;pc=t;goto out;}
L40ea0d:steps+=5;
r5=1u;
ST(u32,4,(368u+r4),r5,4254226u);
r1=LD(u32,4,(7893164u),4254233u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4254246u,4254241u);r4=p;pc=t;goto out;}
L40ea26:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4254246u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4254251u);
if(!cf)goto L40ea35;
L40ea31:steps+=1;
r0=(24u+r4);
L40ea35:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254261u);r4=p;}
r0=LD(u32,4,(120u+r6),4254262u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4254270u,4254265u);r4=p;pc=t;goto out;}
L40ea3e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(368u+r4),4294967295u,4254273u);
{u32 x=LD(u32,4,(44u+r4),4254284u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ea60;
L40ea53:steps+=3;
r0=LD(u32,4,(24u+r4),4254291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254295u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4254301u,4254296u);r4=p;pc=t;goto out;}
L40ea5d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ea60:steps+=11;
r1=LD(u32,4,(7893164u),4254304u);
ST(u32,4,(44u+r4),r7,4254310u);
ST(u32,4,(40u+r4),r3,4254314u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4254318u);
r1=LD(u32,4,(120u+r1),4254322u);
r0=LD(u32,4,(8u+r1),4254325u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),4254328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254331u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6650864u,p=r4-4;ST(u32,4,p,4254342u,4254337u);r4=p;pc=t;goto out;}
L40ea86:steps+=8;
r6=LD(u32,4,(7893164u),4254342u);
r1=LD(u32,4,(120u+r6),4254348u);
r0=LD(u32,4,(8u+r1),4254351u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),4254354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40ebb0;
L40eaa3:steps+=5;
r2=LD(u32,4,(12u+r1),4254371u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),4254381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ebb5;
L40eab6:steps+=9;
r0=LD(u32,4,(120u+r6),4254390u);
{u32 x=LD(u32,4,(8u+r0),4254393u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4254393u);}
{u32 x=34u,p=r4-4;ST(u32,4,p,x,4254397u);r4=p;}
{u32 x=7306368u,p=r4-4;ST(u32,4,p,x,4254399u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r7,4254408u);
ST(u32,4,(84u+r4),r3,4254412u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4254416u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4254425u,4254420u);r4=p;pc=t;goto out;}
L40ead9:steps+=10;
ST(u32,4,(368u+r4),2u,4254425u);
r1=LD(u32,4,(7893980u),4254436u);
r0=LD(u32,4,(0u+r1),4254442u);
r0=LD(u32,4,(32u+r0),4254444u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4254447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4254448u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4254453u);r4=p;}
ST(u32,4,(64u+r4),r5,4254454u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4254460u,4254458u);r4=p;pc=t;goto out;}
L40eafc:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254460u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254465u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4254471u,4254466u);r4=p;pc=t;goto out;}
L40eb07:steps+=3;
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4254475u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4254481u,4254476u);r4=p;pc=t;goto out;}
L40eb11:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40eb4e;
L40eb15:steps+=9;
r6=LD(u32,4,(48u+r4),4254485u);
r0=LD(u32,4,(0u+r6),4254489u);
r2=LD(u32,4,(32u+r0),4254491u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4254494u);r4=p;}
{u32 x=7306292u,p=r4-4;ST(u32,4,p,x,4254495u);r4=p;}
r1=(228u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254507u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4254512u,4254510u);r4=p;pc=t;goto out;}
L40eb30:steps+=3;
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254519u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4254525u,4254520u);r4=p;pc=t;goto out;}
L40eb3d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40eb4e;
L40eb41:steps+=2;
r0=r6;
{u32 t=4251872u,p=r4-4;ST(u32,4,p,4254536u,4254531u);r4=p;pc=t;goto out;}
L40eb48:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40eb4e;
L40eb4c:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L40eb4e:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4254542u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40eb62;
L40eb55:steps+=3;
r1=LD(u32,4,(60u+r4),4254549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254553u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4254559u,4254554u);r4=p;pc=t;goto out;}
L40eb5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40eb62:steps+=11;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(360u+r4),4254564u);
ST(u32,4,(0u+X->fs),r1,4254571u);
{u32 x=LD(u32,4,r4,4254578u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4254579u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4254580u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4254581u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4254582u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4254585u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4254586u);r4+=4;goto out;}
L40eb7b:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,4254592u,4254587u);r4=p;pc=t;goto out;}
L40eb80:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4254188u;goto out_flags;}goto L40e9ec;}
L40eb88:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4254600u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4254188u;goto out_flags;}goto L40e9ec;}
L40eb90:steps+=13;
r0=LD(u32,4,(120u+r6),4254608u);
{u32 x=LD(u32,4,(8u+r0),4254611u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4254611u);}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(360u+r4),4254617u);
ST(u32,4,(0u+X->fs),r1,4254624u);
{u32 x=LD(u32,4,r4,4254631u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4254632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4254633u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4254634u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4254635u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4254638u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4254639u);r4+=4;goto out;}
L40ebb0:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,4254645u,4254640u);r4=p;pc=t;goto out;}
L40ebb5:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4254390u;goto out_flags;}goto L40eab6;}
L40ebbd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4254653u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4254390u;goto out_flags;}goto L40eab6;}
L40ebc5:steps+=13;
r6=LD(u32,4,(120u+r6),4254661u);
{u32 x=LD(u32,4,(8u+r6),4254664u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4254664u);}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(360u+r4),4254670u);
ST(u32,4,(0u+X->fs),r1,4254677u);
{u32 x=LD(u32,4,r4,4254684u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4254685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4254686u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4254687u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4254688u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4254691u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4254692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40ebf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4254704u:goto L40ebf0;
case 4254709u:goto L40ebf5;
case 4254714u:goto L40ebfa;
case 4254724u:goto L40ec04;
case 4254729u:goto L40ec09;
default:goto out_flags;}
L40ebf0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4254704u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40ebfa;
L40ebf5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4254714u,4254709u);r4=p;pc=t;goto out;}
L40ebfa:steps+=4;
r0=LD(u32,4,(0u+r6),4254714u);
r1=LD(u32,4,(4u+r6),4254716u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4254719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40ec09;
L40ec04:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4254729u,4254724u);r4=p;pc=t;goto out;}
L40ec09:steps+=3;
r0=LD(u32,4,(4u+r6),4254729u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4254735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40ec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4254736u:goto L40ec10;
case 4254816u:goto L40ec60;
case 4254825u:goto L40ec69;
case 4254842u:goto L40ec7a;
case 4254878u:goto L40ec9e;
case 4254886u:goto L40eca6;
case 4254890u:goto L40ecaa;
case 4254895u:goto L40ecaf;
case 4254926u:goto L40ecce;
case 4254936u:goto L40ecd8;
case 4254939u:goto L40ecdb;
case 4254945u:goto L40ece1;
case 4254976u:goto L40ed00;
case 4254985u:goto L40ed09;
case 4254998u:goto L40ed16;
case 4255020u:goto L40ed2c;
case 4255026u:goto L40ed32;
case 4255036u:goto L40ed3c;
case 4255039u:goto L40ed3f;
default:goto out_flags;}
L40ec10:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4254736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4254742u);r4=p;}
{u32 x=7159488u,p=r4-4;ST(u32,4,p,x,4254744u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4254749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254755u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4254759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4254760u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4254761u);r4=p;}
r0=LD(u32,4,(7721152u),4254762u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254769u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4254774u);
r0=LD(u32,4,(8u+r5),4254780u);
ST(u32,4,(0u+r0),7305908u,4254783u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7305908u;
ST(u32,4,(52u+r4),15u,4254796u);
ST(u32,4,(48u+r4),r3,4254804u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4254808u);
r1=(1u+r0);

L40ec60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4254816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4254816u;goto out_flags;}goto L40ec60;}
L40ec69:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254827u);r4=p;}
{u32 x=7305908u,p=r4-4;ST(u32,4,p,x,4254828u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4254842u,4254837u);r4=p;pc=t;goto out;}
L40ec7a:steps+=8;
ST(u32,4,(96u+r4),r3,4254842u);
r7=LD(u32,4,(7893980u),4254846u);
r6=LD(u32,4,(472u+r7),4254852u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254868u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4254878u,4254873u);r4=p;pc=t;goto out;}
L40ec9e:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4254880u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40ecaa;
L40eca6:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40ecaf;
L40ecaa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4254895u,4254890u);r4=p;pc=t;goto out;}
L40ecaf:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4254895u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4254898u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4254909u);
{u32 x=LD(u32,4,(52u+r4),4254917u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4254921u);
if(cf)goto L40ecdb;
L40ecce:steps+=3;
r0=LD(u32,4,(32u+r4),4254926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254930u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4254936u,4254931u);r4=p;pc=t;goto out;}
L40ecd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ecdb:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4254939u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40ed3f;
L40ece1:steps+=7;
r1=LD(u32,4,(0u+r7),4254945u);
r0=r1;
ST(u32,4,(80u+r4),15u,4254949u);
ST(u32,4,(76u+r4),0u,4254957u);
ST(u8,1,(60u+r4),0u,4254965u);
r6=(1u+r0);
r1=(0u+r1);
L40ed00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4254976u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4254976u;goto out_flags;}goto L40ed00;}
L40ed09:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254987u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254988u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4254998u,4254993u);r4=p;pc=t;goto out;}
L40ed16:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4254998u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,4255007u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4255020u,4255015u);r4=p;pc=t;goto out;}
L40ed2c:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4255020u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ed3f;
L40ed32:steps+=3;
r1=LD(u32,4,(60u+r4),4255026u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255030u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4255036u,4255031u);r4=p;pc=t;goto out;}
L40ed3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ed3f:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4255041u);
ST(u32,4,(0u+X->fs),r1,4255045u);
{u32 x=LD(u32,4,r4,4255052u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4255053u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4255054u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4255055u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4255058u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4255059u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40ed60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4255072u:goto L40ed60;
case 4255125u:goto L40ed95;
case 4255132u:goto L40ed9c;
case 4255149u:goto L40edad;
case 4255168u:goto L40edc0;
case 4255186u:goto L40edd2;
case 4255188u:goto L40edd4;
case 4255220u:goto L40edf4;
case 4255229u:goto L40edfd;
case 4255246u:goto L40ee0e;
case 4255280u:goto L40ee30;
case 4255289u:goto L40ee39;
case 4255302u:goto L40ee46;
case 4255335u:goto L40ee67;
case 4255346u:goto L40ee72;
case 4255356u:goto L40ee7c;
case 4255359u:goto L40ee7f;
case 4255381u:goto L40ee95;
case 4255391u:goto L40ee9f;
case 4255394u:goto L40eea2;
case 4255419u:goto L40eebb;
default:goto out_flags;}
L40ed60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4255072u);r4=p;}
{u32 x=7203019u,p=r4-4;ST(u32,4,p,x,4255074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4255079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255085u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4255089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4255090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4255091u);r4=p;}
r0=LD(u32,4,(7721152u),4255092u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255099u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4255104u);
r7=LD(u32,4,(100u+r4),4255110u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4255116u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40eebb;
L40ed95:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4255125u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4255132u,4255127u);r4=p;pc=t;goto out;}
L40ed9c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4255137u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4255143u);
if(zf)goto L40edd2;
L40edad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4255153u);
ST(u32,4,(20u+r4),r6,4255159u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4255168u,4255163u);r4=p;pc=t;goto out;}
L40edc0:steps+=4;
ST(u32,4,(0u+r6),7306448u,4255168u);
ST(u32,4,(4u+r6),4523888u,4255174u);
ST(u32,4,(8u+r6),r3,4255181u);
goto L40edd4;
L40edd2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40edd4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4255188u);
r0=7305940u;
ST(u32,4,(80u+r4),15u,4255201u);
ST(u32,4,(76u+r4),r3,4255209u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4255213u);
r2=(1u+r0);
L40edf4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4255220u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4255220u;goto out_flags;}goto L40edf4;}
L40edfd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255231u);r4=p;}
{u32 x=7305940u,p=r4-4;ST(u32,4,p,x,4255232u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4255246u,4255241u);r4=p;pc=t;goto out;}
L40ee0e:steps+=8;
ST(u32,4,(92u+r4),1u,4255246u);
r1=LD(u32,4,(0u+r7),4255254u);
r0=r1;
ST(u32,4,(52u+r4),15u,4255258u);
ST(u32,4,(48u+r4),r3,4255266u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4255270u);
r7=(1u+r0);
r1=(0u+r1);
L40ee30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4255280u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4255280u;goto out_flags;}goto L40ee30;}
L40ee39:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255291u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255292u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4255302u,4255297u);r4=p;pc=t;goto out;}
L40ee46:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4255302u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4255303u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255312u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4255317u);
r2=LD(u32,4,(7893980u),4255322u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255328u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4255329u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4255335u,4255330u);r4=p;pc=t;goto out;}
L40ee67:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4255340u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ee7f;
L40ee72:steps+=3;
r0=LD(u32,4,(32u+r4),4255346u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255350u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4255356u,4255351u);r4=p;pc=t;goto out;}
L40ee7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ee7f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4255359u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4255363u);
ST(u32,4,(48u+r4),r3,4255371u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4255375u);
if(cf)goto L40eea2;
L40ee95:steps+=3;
r1=LD(u32,4,(60u+r4),4255381u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255385u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4255391u,4255386u);r4=p;pc=t;goto out;}
L40ee9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40eea2:steps+=9;
r0=LD(u32,4,(100u+r4),4255394u);
r1=LD(u32,4,(84u+r4),4255398u);
ST(u32,4,(0u+X->fs),r1,4255402u);
{u32 x=LD(u32,4,r4,4255409u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4255410u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4255411u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4255412u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4255416u);r4+=8;goto out;}
L40eebb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4255421u);
ST(u32,4,(0u+X->fs),r1,4255425u);
{u32 x=LD(u32,4,r4,4255432u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4255433u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4255434u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4255435u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4255439u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40eee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4255456u:goto L40eee0;
case 4255509u:goto L40ef15;
case 4255516u:goto L40ef1c;
case 4255533u:goto L40ef2d;
case 4255552u:goto L40ef40;
case 4255570u:goto L40ef52;
case 4255572u:goto L40ef54;
case 4255604u:goto L40ef74;
case 4255613u:goto L40ef7d;
case 4255630u:goto L40ef8e;
case 4255664u:goto L40efb0;
case 4255673u:goto L40efb9;
case 4255686u:goto L40efc6;
case 4255719u:goto L40efe7;
case 4255730u:goto L40eff2;
case 4255740u:goto L40effc;
case 4255743u:goto L40efff;
case 4255765u:goto L40f015;
case 4255775u:goto L40f01f;
case 4255778u:goto L40f022;
case 4255803u:goto L40f03b;
default:goto out_flags;}
L40eee0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4255456u);r4=p;}
{u32 x=7202955u,p=r4-4;ST(u32,4,p,x,4255458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4255463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255469u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4255473u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4255474u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4255475u);r4=p;}
r0=LD(u32,4,(7721152u),4255476u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255483u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4255488u);
r7=LD(u32,4,(100u+r4),4255494u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4255500u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40f03b;
L40ef15:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4255509u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4255516u,4255511u);r4=p;pc=t;goto out;}
L40ef1c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4255521u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4255527u);
if(zf)goto L40ef52;
L40ef2d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4255537u);
ST(u32,4,(20u+r4),r6,4255543u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4255552u,4255547u);r4=p;pc=t;goto out;}
L40ef40:steps+=4;
ST(u32,4,(0u+r6),7306460u,4255552u);
ST(u32,4,(4u+r6),4250352u,4255558u);
ST(u32,4,(8u+r6),r3,4255565u);
goto L40ef54;
L40ef52:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40ef54:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4255572u);
r0=7305964u;
ST(u32,4,(80u+r4),15u,4255585u);
ST(u32,4,(76u+r4),r3,4255593u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4255597u);
r2=(1u+r0);
L40ef74:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4255604u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4255604u;goto out_flags;}goto L40ef74;}
L40ef7d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255615u);r4=p;}
{u32 x=7305964u,p=r4-4;ST(u32,4,p,x,4255616u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4255630u,4255625u);r4=p;pc=t;goto out;}
L40ef8e:steps+=8;
ST(u32,4,(92u+r4),1u,4255630u);
r1=LD(u32,4,(0u+r7),4255638u);
r0=r1;
ST(u32,4,(52u+r4),15u,4255642u);
ST(u32,4,(48u+r4),r3,4255650u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4255654u);
r7=(1u+r0);
r1=(0u+r1);
L40efb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4255664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4255664u;goto out_flags;}goto L40efb0;}
L40efb9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255676u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4255686u,4255681u);r4=p;pc=t;goto out;}
L40efc6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4255686u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4255687u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255696u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4255701u);
r2=LD(u32,4,(7893980u),4255706u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255712u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4255713u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4255719u,4255714u);r4=p;pc=t;goto out;}
L40efe7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4255724u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40efff;
L40eff2:steps+=3;
r0=LD(u32,4,(32u+r4),4255730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255734u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4255740u,4255735u);r4=p;pc=t;goto out;}
L40effc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40efff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4255743u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4255747u);
ST(u32,4,(48u+r4),r3,4255755u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4255759u);
if(cf)goto L40f022;
L40f015:steps+=3;
r1=LD(u32,4,(60u+r4),4255765u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255769u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4255775u,4255770u);r4=p;pc=t;goto out;}
L40f01f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f022:steps+=9;
r0=LD(u32,4,(100u+r4),4255778u);
r1=LD(u32,4,(84u+r4),4255782u);
ST(u32,4,(0u+X->fs),r1,4255786u);
{u32 x=LD(u32,4,r4,4255793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4255794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4255795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4255796u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4255800u);r4+=8;goto out;}
L40f03b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4255805u);
ST(u32,4,(0u+X->fs),r1,4255809u);
{u32 x=LD(u32,4,r4,4255816u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4255817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4255818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4255819u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4255823u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4255840u:goto L40f060;
case 4255893u:goto L40f095;
case 4255900u:goto L40f09c;
case 4255917u:goto L40f0ad;
case 4255936u:goto L40f0c0;
case 4255954u:goto L40f0d2;
case 4255956u:goto L40f0d4;
case 4255988u:goto L40f0f4;
case 4255997u:goto L40f0fd;
case 4256014u:goto L40f10e;
case 4256048u:goto L40f130;
case 4256057u:goto L40f139;
case 4256070u:goto L40f146;
case 4256103u:goto L40f167;
case 4256114u:goto L40f172;
case 4256124u:goto L40f17c;
case 4256127u:goto L40f17f;
case 4256149u:goto L40f195;
case 4256159u:goto L40f19f;
case 4256162u:goto L40f1a2;
case 4256187u:goto L40f1bb;
default:goto out_flags;}
L40f060:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4255840u);r4=p;}
{u32 x=7202891u,p=r4-4;ST(u32,4,p,x,4255842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4255847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255853u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4255857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4255858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4255859u);r4=p;}
r0=LD(u32,4,(7721152u),4255860u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255867u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4255872u);
r7=LD(u32,4,(100u+r4),4255878u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4255884u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40f1bb;
L40f095:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4255893u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4255900u,4255895u);r4=p;pc=t;goto out;}
L40f09c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4255905u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4255911u);
if(zf)goto L40f0d2;
L40f0ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4255921u);
ST(u32,4,(20u+r4),r6,4255927u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4255936u,4255931u);r4=p;pc=t;goto out;}
L40f0c0:steps+=4;
ST(u32,4,(0u+r6),7306472u,4255936u);
ST(u32,4,(4u+r6),6463024u,4255942u);
ST(u32,4,(8u+r6),r3,4255949u);
goto L40f0d4;
L40f0d2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40f0d4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4255956u);
r0=7303248u;
ST(u32,4,(80u+r4),15u,4255969u);
ST(u32,4,(76u+r4),r3,4255977u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4255981u);
r2=(1u+r0);
L40f0f4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4255988u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4255988u;goto out_flags;}goto L40f0f4;}
L40f0fd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255999u);r4=p;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,4256000u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4256014u,4256009u);r4=p;pc=t;goto out;}
L40f10e:steps+=8;
ST(u32,4,(92u+r4),1u,4256014u);
r1=LD(u32,4,(0u+r7),4256022u);
r0=r1;
ST(u32,4,(52u+r4),15u,4256026u);
ST(u32,4,(48u+r4),r3,4256034u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4256038u);
r7=(1u+r0);
r1=(0u+r1);
L40f130:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4256048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4256048u;goto out_flags;}goto L40f130;}
L40f139:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256060u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4256070u,4256065u);r4=p;pc=t;goto out;}
L40f146:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4256070u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4256071u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256080u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4256085u);
r2=LD(u32,4,(7893980u),4256090u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256096u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4256097u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4256103u,4256098u);r4=p;pc=t;goto out;}
L40f167:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4256108u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40f17f;
L40f172:steps+=3;
r0=LD(u32,4,(32u+r4),4256114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256118u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4256124u,4256119u);r4=p;pc=t;goto out;}
L40f17c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f17f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4256127u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4256131u);
ST(u32,4,(48u+r4),r3,4256139u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4256143u);
if(cf)goto L40f1a2;
L40f195:steps+=3;
r1=LD(u32,4,(60u+r4),4256149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256153u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4256159u,4256154u);r4=p;pc=t;goto out;}
L40f19f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f1a2:steps+=9;
r0=LD(u32,4,(100u+r4),4256162u);
r1=LD(u32,4,(84u+r4),4256166u);
ST(u32,4,(0u+X->fs),r1,4256170u);
{u32 x=LD(u32,4,r4,4256177u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4256178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4256179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4256180u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4256184u);r4+=8;goto out;}
L40f1bb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4256189u);
ST(u32,4,(0u+X->fs),r1,4256193u);
{u32 x=LD(u32,4,r4,4256200u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4256201u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4256202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4256203u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4256207u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4256224u:goto L40f1e0;
case 4256277u:goto L40f215;
case 4256284u:goto L40f21c;
case 4256301u:goto L40f22d;
case 4256320u:goto L40f240;
case 4256338u:goto L40f252;
case 4256340u:goto L40f254;
case 4256372u:goto L40f274;
case 4256381u:goto L40f27d;
case 4256398u:goto L40f28e;
case 4256432u:goto L40f2b0;
case 4256441u:goto L40f2b9;
case 4256454u:goto L40f2c6;
case 4256487u:goto L40f2e7;
case 4256498u:goto L40f2f2;
case 4256508u:goto L40f2fc;
case 4256511u:goto L40f2ff;
case 4256533u:goto L40f315;
case 4256543u:goto L40f31f;
case 4256546u:goto L40f322;
case 4256571u:goto L40f33b;
default:goto out_flags;}
L40f1e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4256224u);r4=p;}
{u32 x=7202827u,p=r4-4;ST(u32,4,p,x,4256226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4256231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256237u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4256241u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4256242u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4256243u);r4=p;}
r0=LD(u32,4,(7721152u),4256244u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256251u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4256256u);
r7=LD(u32,4,(100u+r4),4256262u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4256268u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40f33b;
L40f215:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4256277u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4256284u,4256279u);r4=p;pc=t;goto out;}
L40f21c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4256289u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4256295u);
if(zf)goto L40f252;
L40f22d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4256305u);
ST(u32,4,(20u+r4),r6,4256311u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4256320u,4256315u);r4=p;pc=t;goto out;}
L40f240:steps+=4;
ST(u32,4,(0u+r6),7306484u,4256320u);
ST(u32,4,(4u+r6),4250368u,4256326u);
ST(u32,4,(8u+r6),r3,4256333u);
goto L40f254;
L40f252:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40f254:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4256340u);
r0=7305976u;
ST(u32,4,(80u+r4),15u,4256353u);
ST(u32,4,(76u+r4),r3,4256361u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4256365u);
r2=(1u+r0);
L40f274:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4256372u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4256372u;goto out_flags;}goto L40f274;}
L40f27d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256383u);r4=p;}
{u32 x=7305976u,p=r4-4;ST(u32,4,p,x,4256384u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4256398u,4256393u);r4=p;pc=t;goto out;}
L40f28e:steps+=8;
ST(u32,4,(92u+r4),1u,4256398u);
r1=LD(u32,4,(0u+r7),4256406u);
r0=r1;
ST(u32,4,(52u+r4),15u,4256410u);
ST(u32,4,(48u+r4),r3,4256418u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4256422u);
r7=(1u+r0);
r1=(0u+r1);
L40f2b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4256432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4256432u;goto out_flags;}goto L40f2b0;}
L40f2b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256444u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4256454u,4256449u);r4=p;pc=t;goto out;}
L40f2c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4256454u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4256455u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256464u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4256469u);
r2=LD(u32,4,(7893980u),4256474u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256480u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4256481u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4256487u,4256482u);r4=p;pc=t;goto out;}
L40f2e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4256492u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40f2ff;
L40f2f2:steps+=3;
r0=LD(u32,4,(32u+r4),4256498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256502u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4256508u,4256503u);r4=p;pc=t;goto out;}
L40f2fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f2ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4256511u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4256515u);
ST(u32,4,(48u+r4),r3,4256523u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4256527u);
if(cf)goto L40f322;
L40f315:steps+=3;
r1=LD(u32,4,(60u+r4),4256533u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256537u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4256543u,4256538u);r4=p;pc=t;goto out;}
L40f31f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f322:steps+=9;
r0=LD(u32,4,(100u+r4),4256546u);
r1=LD(u32,4,(84u+r4),4256550u);
ST(u32,4,(0u+X->fs),r1,4256554u);
{u32 x=LD(u32,4,r4,4256561u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4256562u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4256563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4256564u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4256568u);r4+=8;goto out;}
L40f33b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4256573u);
ST(u32,4,(0u+X->fs),r1,4256577u);
{u32 x=LD(u32,4,r4,4256584u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4256585u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4256586u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4256587u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4256591u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4256608u:goto L40f360;
case 4256661u:goto L40f395;
case 4256668u:goto L40f39c;
case 4256685u:goto L40f3ad;
case 4256704u:goto L40f3c0;
case 4256722u:goto L40f3d2;
case 4256724u:goto L40f3d4;
case 4256756u:goto L40f3f4;
case 4256765u:goto L40f3fd;
case 4256782u:goto L40f40e;
case 4256816u:goto L40f430;
case 4256825u:goto L40f439;
case 4256838u:goto L40f446;
case 4256871u:goto L40f467;
case 4256882u:goto L40f472;
case 4256892u:goto L40f47c;
case 4256895u:goto L40f47f;
case 4256917u:goto L40f495;
case 4256927u:goto L40f49f;
case 4256930u:goto L40f4a2;
case 4256955u:goto L40f4bb;
default:goto out_flags;}
L40f360:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4256608u);r4=p;}
{u32 x=7202763u,p=r4-4;ST(u32,4,p,x,4256610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4256615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256621u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4256625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4256626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4256627u);r4=p;}
r0=LD(u32,4,(7721152u),4256628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256635u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4256640u);
r7=LD(u32,4,(100u+r4),4256646u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4256652u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40f4bb;
L40f395:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4256661u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4256668u,4256663u);r4=p;pc=t;goto out;}
L40f39c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4256673u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4256679u);
if(zf)goto L40f3d2;
L40f3ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4256689u);
ST(u32,4,(20u+r4),r6,4256695u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4256704u,4256699u);r4=p;pc=t;goto out;}
L40f3c0:steps+=4;
ST(u32,4,(0u+r6),7306496u,4256704u);
ST(u32,4,(4u+r6),4253872u,4256710u);
ST(u32,4,(8u+r6),r3,4256717u);
goto L40f3d4;
L40f3d2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40f3d4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4256724u);
r0=7305988u;
ST(u32,4,(80u+r4),15u,4256737u);
ST(u32,4,(76u+r4),r3,4256745u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4256749u);
r2=(1u+r0);
L40f3f4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4256756u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4256756u;goto out_flags;}goto L40f3f4;}
L40f3fd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256767u);r4=p;}
{u32 x=7305988u,p=r4-4;ST(u32,4,p,x,4256768u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4256782u,4256777u);r4=p;pc=t;goto out;}
L40f40e:steps+=8;
ST(u32,4,(92u+r4),1u,4256782u);
r1=LD(u32,4,(0u+r7),4256790u);
r0=r1;
ST(u32,4,(52u+r4),15u,4256794u);
ST(u32,4,(48u+r4),r3,4256802u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4256806u);
r7=(1u+r0);
r1=(0u+r1);
L40f430:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4256816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4256816u;goto out_flags;}goto L40f430;}
L40f439:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256828u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4256838u,4256833u);r4=p;pc=t;goto out;}
L40f446:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4256838u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4256839u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256848u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4256853u);
r2=LD(u32,4,(7893980u),4256858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4256865u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4256871u,4256866u);r4=p;pc=t;goto out;}
L40f467:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4256876u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40f47f;
L40f472:steps+=3;
r0=LD(u32,4,(32u+r4),4256882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256886u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4256892u,4256887u);r4=p;pc=t;goto out;}
L40f47c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f47f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4256895u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4256899u);
ST(u32,4,(48u+r4),r3,4256907u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4256911u);
if(cf)goto L40f4a2;
L40f495:steps+=3;
r1=LD(u32,4,(60u+r4),4256917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256921u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4256927u,4256922u);r4=p;pc=t;goto out;}
L40f49f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f4a2:steps+=9;
r0=LD(u32,4,(100u+r4),4256930u);
r1=LD(u32,4,(84u+r4),4256934u);
ST(u32,4,(0u+X->fs),r1,4256938u);
{u32 x=LD(u32,4,r4,4256945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4256946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4256947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4256948u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4256952u);r4+=8;goto out;}
L40f4bb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4256957u);
ST(u32,4,(0u+X->fs),r1,4256961u);
{u32 x=LD(u32,4,r4,4256968u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4256969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4256970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4256971u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4256975u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4256992u:goto L40f4e0;
case 4257045u:goto L40f515;
case 4257052u:goto L40f51c;
case 4257069u:goto L40f52d;
case 4257088u:goto L40f540;
case 4257106u:goto L40f552;
case 4257108u:goto L40f554;
case 4257140u:goto L40f574;
case 4257149u:goto L40f57d;
case 4257166u:goto L40f58e;
case 4257200u:goto L40f5b0;
case 4257209u:goto L40f5b9;
case 4257222u:goto L40f5c6;
case 4257255u:goto L40f5e7;
case 4257266u:goto L40f5f2;
case 4257276u:goto L40f5fc;
case 4257279u:goto L40f5ff;
case 4257301u:goto L40f615;
case 4257311u:goto L40f61f;
case 4257314u:goto L40f622;
case 4257339u:goto L40f63b;
default:goto out_flags;}
L40f4e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4256992u);r4=p;}
{u32 x=7202699u,p=r4-4;ST(u32,4,p,x,4256994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4256999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257005u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4257009u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257010u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4257011u);r4=p;}
r0=LD(u32,4,(7721152u),4257012u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257019u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4257024u);
r7=LD(u32,4,(100u+r4),4257030u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4257036u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40f63b;
L40f515:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4257045u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4257052u,4257047u);r4=p;pc=t;goto out;}
L40f51c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4257057u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4257063u);
if(zf)goto L40f552;
L40f52d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4257073u);
ST(u32,4,(20u+r4),r6,4257079u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4257088u,4257083u);r4=p;pc=t;goto out;}
L40f540:steps+=4;
ST(u32,4,(0u+r6),7306508u,4257088u);
ST(u32,4,(4u+r6),4252704u,4257094u);
ST(u32,4,(8u+r6),r3,4257101u);
goto L40f554;
L40f552:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40f554:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4257108u);
r0=7306000u;
ST(u32,4,(80u+r4),15u,4257121u);
ST(u32,4,(76u+r4),r3,4257129u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4257133u);
r2=(1u+r0);
L40f574:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4257140u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4257140u;goto out_flags;}goto L40f574;}
L40f57d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257151u);r4=p;}
{u32 x=7306000u,p=r4-4;ST(u32,4,p,x,4257152u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4257166u,4257161u);r4=p;pc=t;goto out;}
L40f58e:steps+=8;
ST(u32,4,(92u+r4),1u,4257166u);
r1=LD(u32,4,(0u+r7),4257174u);
r0=r1;
ST(u32,4,(52u+r4),15u,4257178u);
ST(u32,4,(48u+r4),r3,4257186u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4257190u);
r7=(1u+r0);
r1=(0u+r1);
L40f5b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4257200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4257200u;goto out_flags;}goto L40f5b0;}
L40f5b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4257212u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4257222u,4257217u);r4=p;pc=t;goto out;}
L40f5c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257222u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4257223u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257232u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4257237u);
r2=LD(u32,4,(7893980u),4257242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4257248u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4257249u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4257255u,4257250u);r4=p;pc=t;goto out;}
L40f5e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4257260u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40f5ff;
L40f5f2:steps+=3;
r0=LD(u32,4,(32u+r4),4257266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257270u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4257276u,4257271u);r4=p;pc=t;goto out;}
L40f5fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f5ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4257279u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4257283u);
ST(u32,4,(48u+r4),r3,4257291u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4257295u);
if(cf)goto L40f622;
L40f615:steps+=3;
r1=LD(u32,4,(60u+r4),4257301u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4257305u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4257311u,4257306u);r4=p;pc=t;goto out;}
L40f61f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f622:steps+=9;
r0=LD(u32,4,(100u+r4),4257314u);
r1=LD(u32,4,(84u+r4),4257318u);
ST(u32,4,(0u+X->fs),r1,4257322u);
{u32 x=LD(u32,4,r4,4257329u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4257330u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4257331u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4257332u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4257336u);r4+=8;goto out;}
L40f63b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4257341u);
ST(u32,4,(0u+X->fs),r1,4257345u);
{u32 x=LD(u32,4,r4,4257352u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4257353u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4257354u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4257355u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4257359u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257376u:goto L40f660;
case 4257389u:goto L40f66d;
case 4257393u:goto L40f671;
case 4257406u:goto L40f67e;
case 4257410u:goto L40f682;
case 4257419u:goto L40f68b;
default:goto out_flags;}
L40f660:steps+=5;
r0=LD(u32,4,(4u+r1),4257376u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257379u);r4=p;}
r6=LD(u32,4,(8u+r1),4257380u);
r1=LD(u32,4,(8u+r4),4257383u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4257389u,4257387u);r4=p;pc=t;goto out;}
L40f66d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40f682;
L40f671:steps+=3;
r2=(136u+r0);
r1=r6;
{u32 t=4257488u,p=r4-4;ST(u32,4,p,4257406u,4257401u);r4=p;pc=t;goto out;}
L40f67e:steps+=2;
{u32 x=LD(u32,4,r4,4257406u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4257407u);r4+=8;goto out;}
L40f682:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 t=4257488u,p=r4-4;ST(u32,4,p,4257419u,4257414u);r4=p;pc=t;goto out;}
L40f68b:steps+=2;
{u32 x=LD(u32,4,r4,4257419u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4257420u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257424u:goto L40f690;
case 4257434u:goto L40f69a;
default:goto out_flags;}
L40f690:steps+=4;
r0=LD(u32,4,(4u+r1),4257424u);
r1=LD(u32,4,(4u+r4),4257427u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257431u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4257434u,4257432u);r4=p;pc=t;goto out;}
L40f69a:steps+=12;
r1=LD(u32,4,(7893980u),4257434u);
r1=LD(u32,4,(120u+r1),4257440u);
r6=LD(u32,4,(8u+r1),4257443u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4257453u);
r0=1u;
ST(u32,4,(8u+r6),r2,4257464u);
{u32 x=LD(u32,4,(8u+r1),4257467u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4257467u);}
{u32 x=LD(u32,4,r4,4257471u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4257472u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257488u:goto L40f6d0;
case 4257534u:goto L40f6fe;
case 4257543u:goto L40f707;
case 4257547u:goto L40f70b;
case 4257549u:goto L40f70d;
case 4257586u:goto L40f732;
case 4257621u:goto L40f755;
case 4257628u:goto L40f75c;
case 4257638u:goto L40f766;
case 4257641u:goto L40f769;
default:goto out_flags;}
L40f6d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4257488u);r4=p;}
{u32 x=7159432u,p=r4-4;ST(u32,4,p,x,4257490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4257495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257501u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4257505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257506u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4257507u);r4=p;}
r0=LD(u32,4,(7721152u),4257508u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257515u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4257520u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40f70b;
L40f6fe:steps+=4;
r0=LD(u32,4,(0u+r6),4257534u);
r2=LD(u32,4,(8u+r0),4257536u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4257543u,4257541u);r4=p;pc=t;goto out;}
L40f707:steps+=2;
r7=r0;
goto L40f70d;
L40f70b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L40f70d:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4257549u);r4=p;}
{u32 x=7305924u,p=r4-4;ST(u32,4,p,x,4257551u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4257560u);
ST(u32,4,(44u+r4),0u,4257568u);
ST(u8,1,(28u+r4),0u,4257576u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4257586u,4257581u);r4=p;pc=t;goto out;}
L40f732:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4257592u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257595u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,4257600u);
r1=LD(u32,4,(7893980u),4257608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257614u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4257615u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4257621u,4257616u);r4=p;pc=t;goto out;}
L40f755:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4257621u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40f769;
L40f75c:steps+=3;
r2=LD(u32,4,(20u+r4),4257628u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4257632u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4257638u,4257633u);r4=p;pc=t;goto out;}
L40f766:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f769:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),4257646u);
ST(u32,4,(0u+X->fs),r1,4257650u);
{u32 x=LD(u32,4,r4,4257657u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4257658u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4257659u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4257660u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4257664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257680u:goto L40f790;
default:goto out_flags;}
L40f790:steps+=2;
r0=7305924u;
{pc=LD(u32,4,r4,4257685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257696u:goto L40f7a0;
case 4257744u:goto L40f7d0;
case 4257748u:goto L40f7d4;
case 4257753u:goto L40f7d9;
case 4257757u:goto L40f7dd;
case 4257761u:goto L40f7e1;
case 4257766u:goto L40f7e6;
case 4257770u:goto L40f7ea;
case 4257774u:goto L40f7ee;
case 4257779u:goto L40f7f3;
default:goto out_flags;}
L40f7a0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4257696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(444u+r1),4257705u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257711u);r4=p;}
r6=(440u+r1);
r2=r0;
ST(u32,4,(8u+r4),r0,4257720u);
r1=r0;
r0=LD(u32,4,(0u+r2),4257726u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4257728u);r4=p;}
ST(u32,4,(20u+r4),r0,4257729u);
r7=r0;
r0=LD(u32,4,(8u+r5),4257735u);
r2=r6;
r4=(0u+r4);
L40f7d0:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40f7dd;
L40f7d4:steps+=2;
{u32 x=LD(u32,4,(8u+r7),4257748u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40f7dd;
L40f7d9:steps+=2;
r7=LD(u32,4,(0u+r7),4257753u);
{if(steps>=X->end){pc=4257744u;goto out_flags;}goto L40f7d0;}
L40f7dd:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40f7e6;
L40f7e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4257766u,4257761u);r4=p;pc=t;goto out;}
L40f7e6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40f7ee;
L40f7ea:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40f7f3;
L40f7ee:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4257779u,4257774u);r4=p;pc=t;goto out;}
L40f7f3:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r4),4257781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4257785u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4257789u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4257792u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4257793u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257808u:goto L40f810;
default:goto out_flags;}
L40f810:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(248u+r1),4257810u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{pc=LD(u32,4,r4,4257819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257824u:goto L40f820;
case 4257834u:goto L40f82a;
case 4257843u:goto L40f833;
default:goto out_flags;}
L40f820:steps+=3;
r0=LD(u32,4,(460u+r1),4257824u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40f833;
L40f82a:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4257842u);r4+=4;goto out;}
L40f833:steps+=14;
r1=LD(u32,4,(464u+r1),4257843u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4257856u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4257856u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4257878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257888u:goto L40f860;
default:goto out_flags;}
L40f860:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(233u+r1),4257888u)))<<0)&255u);
{pc=LD(u32,4,r4,4257894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257904u:goto L40f870;
default:goto out_flags;}
L40f870:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4257904u;if(X->exec(X->cpu,3,66322884985128ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4257904u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4257910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257920u:goto L40f880;
default:goto out_flags;}
L40f880:steps+=2;
r0=LD(u32,4,(424u+r1),4257920u);
{pc=LD(u32,4,r4,4257926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257936u:goto L40f890;
case 4257952u:goto L40f8a0;
case 4257961u:goto L40f8a9;
case 4257966u:goto L40f8ae;
default:goto out_flags;}
L40f890:steps+=5;
r0=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4257938u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(222u+r0),((r1>>0)&255u),4257944u);
if(zf)goto L40f8a9;
L40f8a0:steps+=2;
ST(u32,4,(4u+r4),r0,4257952u);
{pc=4298960u;goto out_flags;}
L40f8a9:steps+=1;
{u32 t=4299344u,p=r4-4;ST(u32,4,p,4257966u,4257961u);r4=p;pc=t;goto out;}
L40f8ae:steps+=1;
{pc=LD(u32,4,r4,4257966u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257984u:goto L40f8c0;
default:goto out_flags;}
L40f8c0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4257984u)))<<0)&255u);
ST(u8,1,(231u+r1),((r0>>0)&255u),4257988u);
{pc=LD(u32,4,r4,4257994u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258000u:goto L40f8d0;
default:goto out_flags;}
L40f8d0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4258000u)))<<0)&255u);
ST(u8,1,(234u+r1),((r0>>0)&255u),4258004u);
{pc=LD(u32,4,r4,4258010u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258016u:goto L40f8e0;
default:goto out_flags;}
L40f8e0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(234u+r1),4258016u)))<<0)&255u);
{pc=LD(u32,4,r4,4258022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258032u:goto L40f8f0;
default:goto out_flags;}
L40f8f0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(2152u+r1),4258034u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,4258043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258048u:goto L40f900;
default:goto out_flags;}
L40f900:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r1),4258048u)))<<0)&255u);
{pc=LD(u32,4,r4,4258051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258064u:goto L40f910;
default:goto out_flags;}
L40f910:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(80u+r1),4258064u)))<<0)&255u);
{pc=LD(u32,4,r4,4258067u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258080u:goto L40f920;
default:goto out_flags;}
L40f920:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(74u+r1),4258080u)))<<0)&255u);
{pc=LD(u32,4,r4,4258083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258096u:goto L40f930;
default:goto out_flags;}
L40f930:steps+=2;
r0=LD(u32,4,(40u+r1),4258096u);
{pc=LD(u32,4,r4,4258099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258112u:goto L40f940;
case 4258135u:goto L40f957;
case 4258143u:goto L40f95f;
case 4258153u:goto L40f969;
case 4258161u:goto L40f971;
default:goto out_flags;}
L40f940:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4258112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4258118u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4258121u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r5),4258122u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4258127u);r4=p;}
r6=r1;
ST(u32,4,(40u+r6),r0,4258130u);
if(zf)goto L40f95f;
L40f957:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258135u);r4=p;}
r2=r6;
{u32 t=4740112u,p=r4-4;ST(u32,4,p,4258143u,4258138u);r4=p;pc=t;goto out;}
L40f95f:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r5),4258145u);
ST(u32,4,(44u+r6),r0,4258148u);
if(zf)goto L40f971;
L40f969:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258153u);r4=p;}
r2=r6;
{u32 t=4740208u,p=r4-4;ST(u32,4,p,4258161u,4258156u);r4=p;pc=t;goto out;}
L40f971:steps+=5;
{u32 x=LD(u32,4,r4,4258161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4258162u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4258165u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4258166u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f40f980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258176u:goto L40f980;
case 4258225u:goto L40f9b1;
case 4258378u:goto L40fa4a;
case 4258430u:goto L40fa7e;
case 4258452u:goto L40fa94;
case 4258474u:goto L40faaa;
case 4258496u:goto L40fac0;
case 4258687u:goto L40fb7f;
case 4258831u:goto L40fc0f;
case 4258974u:goto L40fc9e;
case 4258987u:goto L40fcab;
case 4258998u:goto L40fcb6;
case 4259004u:goto L40fcbc;
case 4259015u:goto L40fcc7;
case 4259021u:goto L40fccd;
case 4259032u:goto L40fcd8;
case 4259038u:goto L40fcde;
case 4259049u:goto L40fce9;
case 4259060u:goto L40fcf4;
case 4259071u:goto L40fcff;
case 4259082u:goto L40fd0a;
case 4259093u:goto L40fd15;
case 4259104u:goto L40fd20;
case 4259115u:goto L40fd2b;
case 4259126u:goto L40fd36;
case 4259137u:goto L40fd41;
case 4259148u:goto L40fd4c;
case 4259159u:goto L40fd57;
case 4259170u:goto L40fd62;
case 4259181u:goto L40fd6d;
case 4259192u:goto L40fd78;
case 4259203u:goto L40fd83;
case 4259209u:goto L40fd89;
case 4259220u:goto L40fd94;
case 4259226u:goto L40fd9a;
case 4259237u:goto L40fda5;
case 4259248u:goto L40fdb0;
case 4259259u:goto L40fdbb;
case 4259270u:goto L40fdc6;
case 4259281u:goto L40fdd1;
case 4259287u:goto L40fdd7;
case 4259298u:goto L40fde2;
case 4259309u:goto L40fded;
case 4259320u:goto L40fdf8;
case 4259331u:goto L40fe03;
case 4259342u:goto L40fe0e;
case 4259348u:goto L40fe14;
case 4259359u:goto L40fe1f;
case 4259365u:goto L40fe25;
case 4259376u:goto L40fe30;
case 4259387u:goto L40fe3b;
case 4259398u:goto L40fe46;
case 4259409u:goto L40fe51;
case 4259420u:goto L40fe5c;
case 4259431u:goto L40fe67;
case 4259442u:goto L40fe72;
case 4259561u:goto L40fee9;
case 4259568u:goto L40fef0;
case 4259584u:goto L40ff00;
case 4259598u:goto L40ff0e;
case 4259605u:goto L40ff15;
case 4259611u:goto L40ff1b;
case 4259621u:goto L40ff25;
case 4259629u:goto L40ff2d;
case 4259645u:goto L40ff3d;
case 4259661u:goto L40ff4d;
case 4259667u:goto L40ff53;
case 4259678u:goto L40ff5e;
case 4259729u:goto L40ff91;
case 4259741u:goto L40ff9d;
case 4259745u:goto L40ffa1;
case 4259752u:goto L40ffa8;
case 4259780u:goto L40ffc4;
case 4259785u:goto L40ffc9;
case 4259804u:goto L40ffdc;
case 4259828u:goto L40fff4;
case 4259856u:goto L410010;
case 4259872u:goto L410020;
case 4259878u:goto L410026;
case 4259880u:goto L410028;
case 4259882u:goto L41002a;
case 4259969u:goto L410081;
default:goto out_flags;}
L40f980:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4258176u);r4=p;}
{u32 x=7213870u,p=r4-4;ST(u32,4,p,x,4258178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4258183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258189u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4258193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4258194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4258195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4258196u);r4=p;}
r0=LD(u32,4,(7721152u),4258197u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258204u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4258209u);
r7=LD(u32,4,(52u+r4),4258215u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4258219u);r4=p;}
{u32 t=4225888u,p=r4-4;ST(u32,4,p,4258225u,4258220u);r4=p;pc=t;goto out;}
L40f9b1:steps+=26;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r3,4258227u);
r5=(204u+r7);
ST(u32,4,(0u+r7),7309012u,4258237u);
ST(u32,4,(136u+r7),7309412u,4258243u);
ST(u32,4,(176u+r7),7309452u,4258253u);
ST(u32,4,(180u+r7),7309492u,4258263u);
ST(u32,4,(184u+r7),7309512u,4258273u);
ST(u32,4,(188u+r7),7309520u,4258283u);
ST(u32,4,(192u+r7),7309528u,4258293u);
ST(u32,4,(4u+r5),r3,4258303u);
ST(u32,4,(8u+r5),r3,4258306u);
ST(u32,4,(12u+r5),r3,4258309u);
r0=15u;
ST(u32,4,(324u+r7),r0,4258317u);
ST(u32,4,(320u+r7),r3,4258323u);
ST(u8,1,(304u+r7),((r3>>0)&255u),4258329u);
ST(u32,4,(352u+r7),r0,4258335u);
ST(u32,4,(348u+r7),r3,4258341u);
ST(u8,1,(332u+r7),((r3>>0)&255u),4258347u);
r6=(356u+r7);
ST(u32,4,(24u+r6),r0,4258359u);
ST(u32,4,(20u+r6),r3,4258362u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4258365u);
ST(u8,1,(44u+r4),4u,4258368u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,4258378u,4258373u);r4=p;pc=t;goto out;}
L40fa4a:steps+=11;
ST(u32,4,(396u+r7),r0,4258378u);
ST(u8,1,(21u+r0),1u,4258384u);
r0=LD(u32,4,(396u+r7),4258388u);
ST(u32,4,(4u+r0),r0,4258394u);
r0=LD(u32,4,(396u+r7),4258397u);
ST(u32,4,(0u+r0),r0,4258403u);
r0=LD(u32,4,(396u+r7),4258405u);
ST(u32,4,(8u+r0),r0,4258411u);
ST(u32,4,(400u+r7),r3,4258414u);
ST(u8,1,(44u+r4),5u,4258420u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,4258430u,4258425u);r4=p;pc=t;goto out;}
L40fa7e:steps+=4;
ST(u32,4,(408u+r7),r0,4258430u);
ST(u32,4,(412u+r7),r3,4258436u);
ST(u8,1,(44u+r4),6u,4258442u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,4258452u,4258447u);r4=p;pc=t;goto out;}
L40fa94:steps+=4;
ST(u32,4,(420u+r7),r0,4258452u);
ST(u32,4,(424u+r7),r3,4258458u);
ST(u8,1,(44u+r4),7u,4258464u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,4258474u,4258469u);r4=p;pc=t;goto out;}
L40faaa:steps+=4;
ST(u32,4,(432u+r7),r0,4258474u);
ST(u32,4,(436u+r7),r3,4258480u);
ST(u8,1,(44u+r4),8u,4258486u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,4258496u,4258491u);r4=p;pc=t;goto out;}
L40fac0:steps+=64;
ST(u32,4,(444u+r7),r0,4258496u);
ST(u32,4,(448u+r7),r3,4258502u);
ST(u32,4,(460u+r7),r3,4258508u);
ST(u32,4,(464u+r7),r3,4258514u);
ST(u32,4,(468u+r7),r3,4258520u);
ST(u32,4,(476u+r7),r3,4258526u);
ST(u32,4,(480u+r7),r3,4258532u);
ST(u32,4,(484u+r7),r3,4258538u);
r0=LD(u32,4,(56u+r4),4258544u);
ST(u8,1,(44u+r4),11u,4258548u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(388u+r7),r0,4258555u);
r0=4295408u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4258566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258567u);r4=p;}
ST(u32,4,(7785472u),r7,4258568u);
ST(u8,1,(234u+r7),((r3>>0)&255u),4258574u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258582u);r4=p;}
r0=4298080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258588u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258591u);r4=p;}
r0=4297056u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258597u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258600u);r4=p;}
r0=4296192u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258606u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258609u);r4=p;}
r0=4298672u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258615u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258618u);r4=p;}
r0=4300864u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258624u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258627u);r4=p;}
r0=4301184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258633u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258636u);r4=p;}
r0=4257904u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258642u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258645u);r4=p;}
r0=4300912u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258651u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258654u);r4=p;}
r0=4257888u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258660u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258663u);r4=p;}
r0=4280480u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258669u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258672u);r4=p;}
r0=4301328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258678u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258681u);r4=p;}
r0=4301280u;
L40fb7f:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258687u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258690u);r4=p;}
r0=4301232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258696u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258699u);r4=p;}
r0=4280256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258705u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258708u);r4=p;}
r0=4257920u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258714u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258717u);r4=p;}
r0=4258016u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258723u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258726u);r4=p;}
r0=4258000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258732u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258735u);r4=p;}
r0=4276448u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258741u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258744u);r4=p;}
r0=4301216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258750u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258753u);r4=p;}
r0=4257824u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258759u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258762u);r4=p;}
r0=4280128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258768u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258771u);r4=p;}
r0=4257984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258777u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258780u);r4=p;}
r0=4257696u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258786u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258789u);r4=p;}
r0=4299632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258795u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258798u);r4=p;}
r0=4299520u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258804u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258807u);r4=p;}
r0=4298912u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258813u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258816u);r4=p;}
r0=4300032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258822u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258825u);r4=p;}
r0=4300144u;
L40fc0f:steps+=64;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258831u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258834u);r4=p;}
r0=4250384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258840u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258843u);r4=p;}
r0=4278928u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258849u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258852u);r4=p;}
r0=4257936u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258858u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258861u);r4=p;}
r0=4279616u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258867u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258870u);r4=p;}
r0=4279568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258876u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258879u);r4=p;}
r0=4279424u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258885u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258888u);r4=p;}
r0=4266784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258894u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258897u);r4=p;}
r0=4279360u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258903u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258906u);r4=p;}
r0=4279008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258912u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258915u);r4=p;}
r0=4293072u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258921u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258924u);r4=p;}
r0=4269920u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258930u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258933u);r4=p;}
r0=4269760u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258939u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258942u);r4=p;}
r0=4267824u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258948u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258951u);r4=p;}
r0=4278160u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258957u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258960u);r4=p;}
r0=4257808u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258966u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4258967u);r4=p;}
r0=4280496u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258973u);r4=p;}
L40fc9e:steps+=3;
r1=(384u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4258981u);r4=p;}
{u32 t=4303248u,p=r4-4;ST(u32,4,p,4258987u,4258982u);r4=p;pc=t;goto out;}
L40fcab:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258987u);r4=p;}
r1=7306588u;
{u32 t=4316048u,p=r4-4;ST(u32,4,p,4258998u,4258993u);r4=p;pc=t;goto out;}
L40fcb6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258998u);r4=p;}
{u32 t=4316416u,p=r4-4;ST(u32,4,p,4259004u,4258999u);r4=p;pc=t;goto out;}
L40fcbc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259004u);r4=p;}
r1=7306608u;
{u32 t=4316784u,p=r4-4;ST(u32,4,p,4259015u,4259010u);r4=p;pc=t;goto out;}
L40fcc7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259015u);r4=p;}
{u32 t=4317152u,p=r4-4;ST(u32,4,p,4259021u,4259016u);r4=p;pc=t;goto out;}
L40fccd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259021u);r4=p;}
r1=7306640u;
{u32 t=4317520u,p=r4-4;ST(u32,4,p,4259032u,4259027u);r4=p;pc=t;goto out;}
L40fcd8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259032u);r4=p;}
{u32 t=4317888u,p=r4-4;ST(u32,4,p,4259038u,4259033u);r4=p;pc=t;goto out;}
L40fcde:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259038u);r4=p;}
r1=7306668u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259049u,4259044u);r4=p;pc=t;goto out;}
L40fce9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259049u);r4=p;}
r1=7306680u;
{u32 t=4316048u,p=r4-4;ST(u32,4,p,4259060u,4259055u);r4=p;pc=t;goto out;}
L40fcf4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259060u);r4=p;}
r1=7306700u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259071u,4259066u);r4=p;pc=t;goto out;}
L40fcff:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259071u);r4=p;}
r1=7306720u;
{u32 t=4317520u,p=r4-4;ST(u32,4,p,4259082u,4259077u);r4=p;pc=t;goto out;}
L40fd0a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259082u);r4=p;}
r1=7306736u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259093u,4259088u);r4=p;pc=t;goto out;}
L40fd15:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259093u);r4=p;}
r1=7306756u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259104u,4259099u);r4=p;pc=t;goto out;}
L40fd20:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259104u);r4=p;}
r1=7306776u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259115u,4259110u);r4=p;pc=t;goto out;}
L40fd2b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259115u);r4=p;}
r1=7306808u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259126u,4259121u);r4=p;pc=t;goto out;}
L40fd36:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259126u);r4=p;}
r1=7306820u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259137u,4259132u);r4=p;pc=t;goto out;}
L40fd41:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259137u);r4=p;}
r1=7306840u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259148u,4259143u);r4=p;pc=t;goto out;}
L40fd4c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259148u);r4=p;}
r1=7306856u;
{u32 t=4316784u,p=r4-4;ST(u32,4,p,4259159u,4259154u);r4=p;pc=t;goto out;}
L40fd57:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259159u);r4=p;}
r1=7306868u;
{u32 t=4318624u,p=r4-4;ST(u32,4,p,4259170u,4259165u);r4=p;pc=t;goto out;}
L40fd62:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259170u);r4=p;}
r1=7306888u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259181u,4259176u);r4=p;pc=t;goto out;}
L40fd6d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259181u);r4=p;}
r1=7306904u;
{u32 t=4318992u,p=r4-4;ST(u32,4,p,4259192u,4259187u);r4=p;pc=t;goto out;}
L40fd78:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259192u);r4=p;}
r1=7306924u;
{u32 t=4318992u,p=r4-4;ST(u32,4,p,4259203u,4259198u);r4=p;pc=t;goto out;}
L40fd83:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259203u);r4=p;}
{u32 t=4319360u,p=r4-4;ST(u32,4,p,4259209u,4259204u);r4=p;pc=t;goto out;}
L40fd89:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259209u);r4=p;}
r1=7306964u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259220u,4259215u);r4=p;pc=t;goto out;}
L40fd94:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259220u);r4=p;}
{u32 t=4319728u,p=r4-4;ST(u32,4,p,4259226u,4259221u);r4=p;pc=t;goto out;}
L40fd9a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259226u);r4=p;}
r1=7307008u;
{u32 t=4318624u,p=r4-4;ST(u32,4,p,4259237u,4259232u);r4=p;pc=t;goto out;}
L40fda5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259237u);r4=p;}
r1=7307020u;
{u32 t=4316784u,p=r4-4;ST(u32,4,p,4259248u,4259243u);r4=p;pc=t;goto out;}
L40fdb0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259248u);r4=p;}
r1=7307036u;
{u32 t=4316784u,p=r4-4;ST(u32,4,p,4259259u,4259254u);r4=p;pc=t;goto out;}
L40fdbb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259259u);r4=p;}
r1=7307060u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259270u,4259265u);r4=p;pc=t;goto out;}
L40fdc6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259270u);r4=p;}
r1=7307080u;
{u32 t=4318624u,p=r4-4;ST(u32,4,p,4259281u,4259276u);r4=p;pc=t;goto out;}
L40fdd1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259281u);r4=p;}
{u32 t=4320096u,p=r4-4;ST(u32,4,p,4259287u,4259282u);r4=p;pc=t;goto out;}
L40fdd7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259287u);r4=p;}
r1=7307116u;
{u32 t=4318624u,p=r4-4;ST(u32,4,p,4259298u,4259293u);r4=p;pc=t;goto out;}
L40fde2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259298u);r4=p;}
r1=7307128u;
{u32 t=4320464u,p=r4-4;ST(u32,4,p,4259309u,4259304u);r4=p;pc=t;goto out;}
L40fded:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259309u);r4=p;}
r1=7307136u;
{u32 t=4320464u,p=r4-4;ST(u32,4,p,4259320u,4259315u);r4=p;pc=t;goto out;}
L40fdf8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259320u);r4=p;}
r1=7307144u;
{u32 t=4320464u,p=r4-4;ST(u32,4,p,4259331u,4259326u);r4=p;pc=t;goto out;}
L40fe03:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259331u);r4=p;}
r1=7307156u;
{u32 t=4318624u,p=r4-4;ST(u32,4,p,4259342u,4259337u);r4=p;pc=t;goto out;}
L40fe0e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259342u);r4=p;}
{u32 t=4320832u,p=r4-4;ST(u32,4,p,4259348u,4259343u);r4=p;pc=t;goto out;}
L40fe14:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259348u);r4=p;}
r1=7307188u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259359u,4259354u);r4=p;pc=t;goto out;}
L40fe1f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259359u);r4=p;}
{u32 t=4321200u,p=r4-4;ST(u32,4,p,4259365u,4259360u);r4=p;pc=t;goto out;}
L40fe25:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259365u);r4=p;}
r1=7307212u;
{u32 t=4317520u,p=r4-4;ST(u32,4,p,4259376u,4259371u);r4=p;pc=t;goto out;}
L40fe30:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259376u);r4=p;}
r1=7307228u;
{u32 t=4318256u,p=r4-4;ST(u32,4,p,4259387u,4259382u);r4=p;pc=t;goto out;}
L40fe3b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259387u);r4=p;}
r1=7307248u;
{u32 t=4303504u,p=r4-4;ST(u32,4,p,4259398u,4259393u);r4=p;pc=t;goto out;}
L40fe46:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259398u);r4=p;}
r1=7307272u;
{u32 t=4303504u,p=r4-4;ST(u32,4,p,4259409u,4259404u);r4=p;pc=t;goto out;}
L40fe51:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259409u);r4=p;}
r1=7307292u;
{u32 t=4303504u,p=r4-4;ST(u32,4,p,4259420u,4259415u);r4=p;pc=t;goto out;}
L40fe5c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259420u);r4=p;}
r1=7307320u;
{u32 t=4303504u,p=r4-4;ST(u32,4,p,4259431u,4259426u);r4=p;pc=t;goto out;}
L40fe67:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259431u);r4=p;}
r1=7307336u;
{u32 t=4303504u,p=r4-4;ST(u32,4,p,4259442u,4259437u);r4=p;pc=t;goto out;}
L40fe72:steps+=21;
SAVE_REGS;SAVE_FLAGS;*X->eip=4259442u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4259442u;}LOAD_REGS;LOAD_FLAGS;
r0=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4259449u;if(X->exec(X->cpu,5,67972152426792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4259449u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(272u+r7),r0,4259455u);
ST(u32,4,(268u+r7),r0,4259461u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(60u+r4),4259467u)))<<0)&255u);
ST(u32,4,(292u+r7),r3,4259471u);
ST(u32,4,(236u+r7),301u,4259477u);
ST(u32,4,(240u+r7),309u,4259487u);
ST(u8,1,(227u+r7),((r0>>0)&255u),4259497u);
ST(u8,1,(228u+r7),((r3>>0)&255u),4259503u);
ST(u8,1,(230u+r7),((r3>>0)&255u),4259509u);
ST(u8,1,(233u+r7),((r3>>0)&255u),4259515u);
ST(u32,4,(284u+r7),r3,4259521u);
ST(u32,4,(288u+r7),r3,4259527u);
ST(u8,1,(235u+r7),((r3>>0)&255u),4259533u);
ST(u32,4,(280u+r7),r3,4259539u);
ST(u32,4,(276u+r7),r3,4259545u);
ST(u8,1,(232u+r7),((r3>>0)&255u),4259551u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40ff15;
L40fee9:steps+=2;
{u32 x=60u,p=r4-4;ST(u32,4,p,x,4259561u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4259568u,4259563u);r4=p;pc=t;goto out;}
L40fef0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,4259571u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),12u,4259577u);
if(zf)goto L40ff0e;
L40ff00:steps+=5;
r2=LD(u32,4,(388u+r7),4259584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4259590u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4259591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259592u);r4=p;}
{u32 t=4250400u,p=r4-4;ST(u32,4,p,4259598u,4259593u);r4=p;pc=t;goto out;}
L40ff0e:steps+=2;
ST(u8,1,(44u+r4),11u,4259598u);
goto L40ff1b;
L40ff15:steps+=1;
ST(u32,4,(7893156u),r3,4259605u);
L40ff1b:steps+=3;
r1=LD(u32,4,(7893180u),4259611u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40ff2d;
L40ff25:steps+=4;
r0=LD(u32,4,(0u+r1),4259621u);
r2=LD(u32,4,(0u+r0),4259623u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4259625u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4259629u,4259627u);r4=p;pc=t;goto out;}
L40ff2d:steps+=3;
{u32 x=476u,p=r4-4;ST(u32,4,p,x,4259629u);r4=p;}
ST(u32,4,(7893180u),r3,4259634u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4259645u,4259640u);r4=p;pc=t;goto out;}
L40ff3d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,4259648u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),13u,4259654u);
if(zf)goto L40ff53;
L40ff4d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259661u);r4=p;}
{u32 t=4741040u,p=r4-4;ST(u32,4,p,4259667u,4259662u);r4=p;pc=t;goto out;}
L40ff53:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4259667u);r4=p;}
ST(u8,1,(48u+r4),11u,4259668u);
{u32 t=4266032u,p=r4-4;ST(u32,4,p,4259678u,4259673u);r4=p;pc=t;goto out;}
L40ff5e:steps+=13;
r1=LD(u32,4,(272u+r7),4259678u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(248u+r7),r3,4259689u);
ST(u32,4,(252u+r7),r3,4259695u);
ST(u32,4,(264u+r7),r3,4259701u);
ST(u32,4,(0u+r0),r3,4259707u);
r2=r5;
ST(u32,4,(80u+r4),r4,4259711u);
ST(u32,4,(8u+r0),r3,4259715u);
ST(u32,4,(12u+r0),r3,4259718u);
ST(u32,4,(16u+r0),r3,4259721u);
{u32 t=4305536u,p=r4-4;ST(u32,4,p,4259729u,4259724u);r4=p;pc=t;goto out;}
L40ff91:steps+=3;
{u32 x=LD(u32,4,(272u+r7),4259729u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r3,4259735u);
if(((sf^of)|zf))goto L40fff4;
L40ff9d:steps+=1;
ST(u32,4,(56u+r4),r3,4259741u);
L40ffa1:steps+=3;
r0=LD(u32,4,(4u+r5),4259745u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40ffc4;
L40ffa8:steps+=10;
r1=LD(u32,4,(8u+r5),4259752u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4259762u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4259762u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),4259774u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ffc9;
L40ffc4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4259785u,4259780u);r4=p;pc=t;goto out;}
L40ffc9:steps+=5;
r0=LD(u32,4,(4u+r5),4259785u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),4259788u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259792u);r4=p;}
r0=LD(u32,4,(268u+r7),4259793u);
{u32 t=4301920u,p=r4-4;ST(u32,4,p,4259804u,4259799u);r4=p;pc=t;goto out;}
L40ffdc:steps+=6;
r0=LD(u32,4,(60u+r4),4259804u);
{u32 x=LD(u32,4,(56u+r4),4259808u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,4259808u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(272u+r7),4259816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,4259822u);
if((sf^of)){if(steps>=X->end){pc=4259745u;goto out_flags;}goto L40ffa1;}
L40fff4:steps+=5;
{u32 x=308u,p=r4-4;ST(u32,4,p,x,4259828u);r4=p;}
ST(u32,4,(452u+r7),r3,4259833u);
ST(u32,4,(260u+r7),r3,4259839u);
ST(u8,1,(220u+r7),((r3>>0)&255u),4259845u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4259856u,4259851u);r4=p;pc=t;goto out;}
L410010:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,4259859u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),14u,4259865u);
if(zf)goto L410028;
L410020:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259872u);r4=p;}
{u32 t=4767632u,p=r4-4;ST(u32,4,p,4259878u,4259873u);r4=p;pc=t;goto out;}
L410026:steps+=1;
goto L41002a;
L410028:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41002a:steps+=14;
ST(u8,1,(44u+r4),11u,4259882u);
ST(u32,4,(384u+r7),r0,4259887u);
ST(u8,1,(221u+r7),((r3>>0)&255u),4259893u);
ST(u8,1,(226u+r7),((r3>>0)&255u),4259899u);
ST(u32,4,(244u+r7),r3,4259905u);
ST(u8,1,(229u+r7),((r3>>0)&255u),4259911u);
ST(u8,1,(224u+r7),1u,4259917u);
ST(u8,1,(225u+r7),((r3>>0)&255u),4259924u);
ST(u8,1,(222u+r7),((r3>>0)&255u),4259930u);
ST(u8,1,(223u+r7),((r3>>0)&255u),4259936u);
ST(u32,4,(256u+r7),4294967295u,4259942u);
ST(u8,1,(488u+r7),((r3>>0)&255u),4259952u);
ST(u8,1,(231u+r7),((r3>>0)&255u),4259958u);
{u32 t=4301408u,p=r4-4;ST(u32,4,p,4259969u,4259964u);r4=p;pc=t;goto out;}
L410081:steps+=10;
r0=r7;
r1=LD(u32,4,(36u+r4),4259971u);
ST(u32,4,(0u+X->fs),r1,4259975u);
{u32 x=LD(u32,4,r4,4259982u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4259983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4259984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4259985u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4259986u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4259990u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4100a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4260000u:goto L4100a0;
case 4260008u:goto L4100a8;
case 4260015u:goto L4100af;
case 4260021u:goto L4100b5;
case 4260024u:goto L4100b8;
case 4260032u:goto L4100c0;
case 4260038u:goto L4100c6;
default:goto out_flags;}
L4100a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4260000u);r4=p;}
r6=r1;
{u32 t=4260048u,p=r4-4;ST(u32,4,p,4260008u,4260003u);r4=p;pc=t;goto out;}
L4100a8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4260008u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4100b8;
L4100af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4260015u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4260021u,4260016u);r4=p;pc=t;goto out;}
L4100b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4100b8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4260026u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4260027u);r4+=8;goto out;}
L4100c0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260032u);r4=p;}
{u32 t=4306432u,p=r4-4;ST(u32,4,p,4260038u,4260033u);r4=p;pc=t;goto out;}
L4100c6:steps+=2;
{u32 x=LD(u32,4,r4,4260038u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4260039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4100d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4260048u:goto L4100d0;
case 4260197u:goto L410165;
case 4260207u:goto L41016f;
case 4260208u:goto L410170;
case 4260226u:goto L410182;
case 4260237u:goto L41018d;
case 4260248u:goto L410198;
case 4260271u:goto L4101af;
case 4260272u:goto L4101b0;
case 4260283u:goto L4101bb;
case 4260291u:goto L4101c3;
case 4260302u:goto L4101ce;
case 4260329u:goto L4101e9;
case 4260384u:goto L410220;
case 4260391u:goto L410227;
case 4260396u:goto L41022c;
case 4260400u:goto L410230;
case 4260405u:goto L410235;
case 4260410u:goto L41023a;
case 4260428u:goto L41024c;
case 4260433u:goto L410251;
case 4260438u:goto L410256;
case 4260442u:goto L41025a;
case 4260456u:goto L410268;
case 4260463u:goto L41026f;
case 4260468u:goto L410274;
case 4260472u:goto L410278;
case 4260477u:goto L41027d;
case 4260482u:goto L410282;
case 4260500u:goto L410294;
case 4260505u:goto L410299;
case 4260510u:goto L41029e;
case 4260514u:goto L4102a2;
case 4260528u:goto L4102b0;
case 4260535u:goto L4102b7;
case 4260540u:goto L4102bc;
case 4260544u:goto L4102c0;
case 4260549u:goto L4102c5;
case 4260554u:goto L4102ca;
case 4260572u:goto L4102dc;
case 4260577u:goto L4102e1;
case 4260582u:goto L4102e6;
case 4260586u:goto L4102ea;
case 4260608u:goto L410300;
case 4260622u:goto L41030e;
case 4260630u:goto L410316;
case 4260635u:goto L41031b;
case 4260641u:goto L410321;
case 4260645u:goto L410325;
case 4260650u:goto L41032a;
case 4260655u:goto L41032f;
case 4260660u:goto L410334;
case 4260679u:goto L410347;
case 4260688u:goto L410350;
case 4260698u:goto L41035a;
case 4260713u:goto L410369;
case 4260720u:goto L410370;
case 4260733u:goto L41037d;
case 4260741u:goto L410385;
case 4260752u:goto L410390;
case 4260809u:goto L4103c9;
case 4260816u:goto L4103d0;
case 4260824u:goto L4103d8;
case 4260837u:goto L4103e5;
case 4260870u:goto L410406;
case 4260878u:goto L41040e;
case 4260891u:goto L41041b;
case 4260924u:goto L41043c;
case 4260928u:goto L410440;
case 4260936u:goto L410448;
case 4260949u:goto L410455;
case 4260959u:goto L41045f;
case 4260967u:goto L410467;
case 4260991u:goto L41047f;
case 4260999u:goto L410487;
case 4261038u:goto L4104ae;
case 4261059u:goto L4104c3;
case 4261074u:goto L4104d2;
case 4261078u:goto L4104d6;
case 4261089u:goto L4104e1;
case 4261099u:goto L4104eb;
case 4261104u:goto L4104f0;
case 4261113u:goto L4104f9;
case 4261130u:goto L41050a;
case 4261135u:goto L41050f;
case 4261137u:goto L410511;
case 4261161u:goto L410529;
case 4261176u:goto L410538;
case 4261190u:goto L410546;
case 4261200u:goto L410550;
case 4261203u:goto L410553;
case 4261258u:goto L41058a;
case 4261287u:goto L4105a7;
case 4261296u:goto L4105b0;
case 4261305u:goto L4105b9;
case 4261321u:goto L4105c9;
case 4261358u:goto L4105ee;
case 4261379u:goto L410603;
case 4261386u:goto L41060a;
case 4261396u:goto L410614;
case 4261404u:goto L41061c;
case 4261415u:goto L410627;
case 4261422u:goto L41062e;
case 4261425u:goto L410631;
case 4261434u:goto L41063a;
case 4261451u:goto L41064b;
case 4261456u:goto L410650;
case 4261458u:goto L410652;
case 4261482u:goto L41066a;
case 4261488u:goto L410670;
case 4261507u:goto L410683;
case 4261517u:goto L41068d;
case 4261520u:goto L410690;
case 4261575u:goto L4106c7;
case 4261604u:goto L4106e4;
case 4261613u:goto L4106ed;
case 4261622u:goto L4106f6;
case 4261638u:goto L410706;
case 4261675u:goto L41072b;
case 4261696u:goto L410740;
case 4261707u:goto L41074b;
case 4261711u:goto L41074f;
case 4261722u:goto L41075a;
case 4261733u:goto L410765;
case 4261736u:goto L410768;
case 4261745u:goto L410771;
case 4261760u:goto L410780;
case 4261765u:goto L410785;
case 4261787u:goto L41079b;
case 4261799u:goto L4107a7;
case 4261814u:goto L4107b6;
case 4261824u:goto L4107c0;
case 4261827u:goto L4107c3;
case 4261882u:goto L4107fa;
case 4261911u:goto L410817;
case 4261920u:goto L410820;
case 4261929u:goto L410829;
case 4261945u:goto L410839;
case 4261966u:goto L41084e;
case 4261976u:goto L410858;
case 4261982u:goto L41085e;
case 4261985u:goto L410861;
case 4262013u:goto L41087d;
case 4262023u:goto L410887;
case 4262032u:goto L410890;
case 4262037u:goto L410895;
case 4262046u:goto L41089e;
case 4262049u:goto L4108a1;
case 4262072u:goto L4108b8;
case 4262084u:goto L4108c4;
case 4262087u:goto L4108c7;
case 4262138u:goto L4108fa;
case 4262144u:goto L410900;
case 4262152u:goto L410908;
case 4262165u:goto L410915;
case 4262177u:goto L410921;
case 4262219u:goto L41094b;
case 4262224u:goto L410950;
case 4262232u:goto L410958;
case 4262245u:goto L410965;
case 4262257u:goto L410971;
case 4262299u:goto L41099b;
case 4262304u:goto L4109a0;
case 4262312u:goto L4109a8;
case 4262325u:goto L4109b5;
case 4262337u:goto L4109c1;
case 4262379u:goto L4109eb;
case 4262384u:goto L4109f0;
case 4262392u:goto L4109f8;
case 4262405u:goto L410a05;
case 4262417u:goto L410a11;
case 4262445u:goto L410a2d;
case 4262458u:goto L410a3a;
case 4262470u:goto L410a46;
case 4262473u:goto L410a49;
case 4262505u:goto L410a69;
case 4262517u:goto L410a75;
case 4262520u:goto L410a78;
case 4262547u:goto L410a93;
case 4262559u:goto L410a9f;
case 4262562u:goto L410aa2;
case 4262591u:goto L410abf;
case 4262601u:goto L410ac9;
case 4262608u:goto L410ad0;
case 4262617u:goto L410ad9;
case 4262623u:goto L410adf;
case 4262626u:goto L410ae2;
case 4262644u:goto L410af4;
case 4262656u:goto L410b00;
case 4262659u:goto L410b03;
case 4262695u:goto L410b27;
case 4262736u:goto L410b50;
case 4262742u:goto L410b56;
default:goto out_flags;}
L4100d0:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4260048u);r4=p;}
{u32 x=7166669u,p=r4-4;ST(u32,4,p,x,4260050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4260055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260061u);r4=p;}
{u32 x=r4,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4260068u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4260069u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4260070u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4260071u);r4=p;}
r0=LD(u32,4,(7721152u),4260072u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260079u);r4=p;}
r0=(220u+r4);
ST(u32,4,(0u+X->fs),r0,4260087u);
r7=r1;
ST(u32,4,(80u+r4),r7,4260095u);
r1=(136u+r7);
ST(u32,4,(0u+r7),7309012u,4260105u);
ST(u32,4,(0u+r1),7309412u,4260111u);
ST(u32,4,(176u+r7),7309452u,4260117u);
ST(u32,4,(180u+r7),7309492u,4260127u);
ST(u32,4,(184u+r7),7309512u,4260137u);
ST(u32,4,(188u+r7),7309520u,4260147u);
ST(u32,4,(192u+r7),7309528u,4260157u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4260167u);r4=p;}
ST(u32,4,(232u+r4),11u,4260169u);
r0=LD(u32,4,(0u+r1),4260180u);
r0=LD(u32,4,(32u+r0),4260182u);
{u32 x=7306172u,p=r4-4;ST(u32,4,p,x,4260185u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260194u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4260197u,4260195u);r4=p;pc=t;goto out;}
L410165:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(292u+r7),4260199u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41018d;
L41016f:steps+=1;

L410170:steps+=5;
r1=LD(u32,4,(388u+r7),4260208u);
r2=LD(u32,4,(0u+r1),4260214u);
r0=LD(u32,4,(252u+r2),4260216u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4260222u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4260226u,4260224u);r4=p;pc=t;goto out;}
L410182:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(292u+r7),4260229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4260208u;goto out_flags;}goto L410170;}
L41018d:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4260237u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4260239u);r4=p;}
r1=r7;
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4260248u,4260243u);r4=p;pc=t;goto out;}
L410198:steps+=6;
r1=LD(u32,4,(396u+r7),4260248u);
r3=LD(u32,4,(4u+r1),4260254u);
{u32 x=LD(u8,1,(21u+r3),4260257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=(392u+r7);
r6=r3;
if(!zf)goto L4101ce;
L4101af:steps+=1;

L4101b0:steps+=4;
r2=LD(u32,4,(8u+r6),4260272u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260275u);r4=p;}
r1=r5;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,4260283u,4260278u);r4=p;pc=t;goto out;}
L4101bb:steps+=3;
r6=LD(u32,4,(0u+r6),4260283u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4260285u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4260291u,4260286u);r4=p;pc=t;goto out;}
L4101c3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),4260294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r6;
if(zf){if(steps>=X->end){pc=4260272u;goto out_flags;}goto L4101b0;}
L4101ce:steps+=9;
r0=LD(u32,4,(4u+r5),4260302u);
ST(u32,4,(4u+r0),r0,4260305u);
r0=LD(u32,4,(4u+r5),4260308u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4260313u);
ST(u32,4,(0u+r0),r0,4260316u);
r0=LD(u32,4,(4u+r5),4260318u);
ST(u32,4,(8u+r0),r0,4260321u);
{u32 t=4497760u,p=r4-4;ST(u32,4,p,4260329u,4260324u);r4=p;pc=t;goto out;}
L4101e9:steps+=14;
ST(u32,4,(24u+r4),r0,4260329u);
ST(u8,1,(17u+r0),1u,4260333u);
r0=LD(u32,4,(24u+r4),4260337u);
ST(u32,4,(4u+r0),r0,4260341u);
r0=LD(u32,4,(24u+r4),4260344u);
ST(u32,4,(0u+r0),r0,4260348u);
r0=LD(u32,4,(24u+r4),4260350u);
ST(u32,4,(8u+r0),r0,4260354u);
ST(u32,4,(28u+r4),r6,4260357u);
ST(u8,1,(228u+r4),12u,4260361u);
r0=LD(u32,4,(408u+r7),4260369u);
r6=LD(u32,4,(0u+r0),4260375u);
r5=(404u+r7);

L410220:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),4260386u);
if(zf)goto L41022c;
L410227:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260396u,4260391u);r4=p;pc=t;goto out;}
L41022c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41025a;
L410230:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4260400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41023a;
L410235:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260410u,4260405u);r4=p;pc=t;goto out;}
L41023a:steps+=6;
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260413u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260418u);r4=p;}
r3=(76u+r4);
{u32 t=4303024u,p=r4-4;ST(u32,4,p,4260428u,4260423u);r4=p;pc=t;goto out;}
L41024c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4260428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L410256;
L410251:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260438u,4260433u);r4=p;pc=t;goto out;}
L410256:steps+=2;
r6=LD(u32,4,(0u+r6),4260438u);
{if(steps>=X->end){pc=4260384u;goto out_flags;}goto L410220;}
L41025a:steps+=3;
r0=LD(u32,4,(432u+r7),4260442u);
r6=LD(u32,4,(0u+r0),4260448u);
r5=(428u+r7);
L410268:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),4260458u);
if(zf)goto L410274;
L41026f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260468u,4260463u);r4=p;pc=t;goto out;}
L410274:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4102a2;
L410278:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4260472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L410282;
L41027d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260482u,4260477u);r4=p;pc=t;goto out;}
L410282:steps+=6;
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260485u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260490u);r4=p;}
r3=(76u+r4);
{u32 t=4303024u,p=r4-4;ST(u32,4,p,4260500u,4260495u);r4=p;pc=t;goto out;}
L410294:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4260500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41029e;
L410299:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260510u,4260505u);r4=p;pc=t;goto out;}
L41029e:steps+=2;
r6=LD(u32,4,(0u+r6),4260510u);
{if(steps>=X->end){pc=4260456u;goto out_flags;}goto L410268;}
L4102a2:steps+=3;
r0=LD(u32,4,(444u+r7),4260514u);
r6=LD(u32,4,(0u+r0),4260520u);
r5=(440u+r7);
L4102b0:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),4260530u);
if(zf)goto L4102bc;
L4102b7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260540u,4260535u);r4=p;pc=t;goto out;}
L4102bc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4102ea;
L4102c0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4260544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4102ca;
L4102c5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260554u,4260549u);r4=p;pc=t;goto out;}
L4102ca:steps+=6;
r1=(8u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260557u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260562u);r4=p;}
r3=(76u+r4);
{u32 t=4303024u,p=r4-4;ST(u32,4,p,4260572u,4260567u);r4=p;pc=t;goto out;}
L4102dc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4260572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4102e6;
L4102e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260582u,4260577u);r4=p;pc=t;goto out;}
L4102e6:steps+=2;
r6=LD(u32,4,(0u+r6),4260582u);
{if(steps>=X->end){pc=4260528u;goto out_flags;}goto L4102b0;}
L4102ea:steps+=6;
r0=LD(u32,4,(24u+r4),4260586u);
r3=LD(u32,4,(0u+r0),4260590u);
r6=(20u+r4);
ST(u32,4,(72u+r4),r3,4260596u);
ST(u32,4,(68u+r4),r6,4260600u);
r4=(0u+r4);
L410300:steps+=5;
r1=LD(u32,4,(24u+r4),4260608u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,4260616u);
if(zf)goto L410316;
L41030e:steps+=3;
r2=(20u+r4);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41031b;
L410316:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260635u,4260630u);r4=p;pc=t;goto out;}
L41031b:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4260635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41035a;
L410321:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41032a;
L410325:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260650u,4260645u);r4=p;pc=t;goto out;}
L41032a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4260650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L410334;
L41032f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4260660u,4260655u);r4=p;pc=t;goto out;}
L410334:steps+=6;
r0=LD(u32,4,(12u+r3),4260660u);
r1=LD(u32,4,(7893180u),4260663u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4260669u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4260671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260673u);r4=p;}
{u32 t=4746672u,p=r4-4;ST(u32,4,p,4260679u,4260674u);r4=p;pc=t;goto out;}
L410347:steps+=2;
r6=(68u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,4260688u,4260683u);r4=p;pc=t;goto out;}
L410350:steps+=3;
r3=LD(u32,4,(72u+r4),4260688u);
r6=LD(u32,4,(68u+r4),4260692u);
{if(steps>=X->end){pc=4260608u;goto out_flags;}goto L410300;}
L41035a:steps+=5;
r1=LD(u32,4,(24u+r4),4260698u);
r3=LD(u32,4,(4u+r1),4260702u);
{u32 x=LD(u8,1,(17u+r3),4260705u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf)goto L410390;
L410369:steps+=1;
r4=(0u+r4);
L410370:steps+=4;
r2=LD(u32,4,(8u+r6),4260720u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260723u);r4=p;}
r1=(24u+r4);
{u32 t=5248320u,p=r4-4;ST(u32,4,p,4260733u,4260728u);r4=p;pc=t;goto out;}
L41037d:steps+=3;
r6=LD(u32,4,(0u+r6),4260733u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4260735u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4260741u,4260736u);r4=p;pc=t;goto out;}
L410385:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),4260744u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r6;
if(zf){if(steps>=X->end){pc=4260720u;goto out_flags;}goto L410370;}
L410390:steps+=15;
r0=LD(u32,4,(24u+r4),4260752u);
ST(u32,4,(4u+r0),r0,4260756u);
r0=LD(u32,4,(24u+r4),4260759u);
ST(u32,4,(28u+r4),r5,4260763u);
ST(u32,4,(0u+r0),r0,4260767u);
r0=LD(u32,4,(24u+r4),4260769u);
ST(u32,4,(8u+r0),r0,4260773u);
r1=LD(u32,4,(408u+r7),4260776u);
r0=LD(u32,4,(0u+r1),4260782u);
ST(u32,4,(0u+r1),r1,4260784u);
r1=LD(u32,4,(408u+r7),4260786u);
ST(u32,4,(4u+r1),r1,4260792u);
{u32 x=r0,y=(LD(u32,4,(408u+r7),4260795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(412u+r7),r5,4260801u);
if(zf)goto L4103e5;
L4103c9:steps+=1;
r4=(0u+r4);
L4103d0:steps+=3;
r6=LD(u32,4,(0u+r0),4260816u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260818u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4260824u,4260819u);r4=p;pc=t;goto out;}
L4103d8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(408u+r7),4260827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4260816u;goto out_flags;}goto L4103d0;}
L4103e5:steps+=8;
r1=LD(u32,4,(432u+r7),4260837u);
r0=LD(u32,4,(0u+r1),4260843u);
ST(u32,4,(0u+r1),r1,4260845u);
r1=LD(u32,4,(432u+r7),4260847u);
ST(u32,4,(4u+r1),r1,4260853u);
{u32 x=r0,y=(LD(u32,4,(432u+r7),4260856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(436u+r7),r5,4260862u);
if(zf)goto L41041b;
L410406:steps+=3;
r6=LD(u32,4,(0u+r0),4260870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260872u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4260878u,4260873u);r4=p;pc=t;goto out;}
L41040e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(432u+r7),4260881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4260870u;goto out_flags;}goto L410406;}
L41041b:steps+=8;
r1=LD(u32,4,(444u+r7),4260891u);
r0=LD(u32,4,(0u+r1),4260897u);
ST(u32,4,(0u+r1),r1,4260899u);
r1=LD(u32,4,(444u+r7),4260901u);
ST(u32,4,(4u+r1),r1,4260907u);
{u32 x=r0,y=(LD(u32,4,(444u+r7),4260910u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(448u+r7),r5,4260916u);
if(zf)goto L410455;
L41043c:steps+=1;
r4=(0u+r4);
L410440:steps+=3;
r6=LD(u32,4,(0u+r0),4260928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260930u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4260936u,4260931u);r4=p;pc=t;goto out;}
L410448:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(444u+r7),4260939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4260928u;goto out_flags;}goto L410440;}
L410455:steps+=3;
r1=LD(u32,4,(7893156u),4260949u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410467;
L41045f:steps+=4;
r0=LD(u32,4,(0u+r1),4260959u);
r2=LD(u32,4,(0u+r0),4260961u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4260963u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4260967u,4260965u);r4=p;pc=t;goto out;}
L410467:steps+=6;
r0=LD(u32,4,(7893180u),4260967u);
ST(u32,4,(40u+r0),r5,4260972u);
r1=LD(u32,4,(384u+r7),4260975u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893156u),r5,4260983u);
if(zf)goto L410487;
L41047f:steps+=4;
r2=LD(u32,4,(0u+r1),4260991u);
r0=LD(u32,4,(0u+r2),4260993u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4260995u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4260999u,4260997u);r4=p;pc=t;goto out;}
L410487:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4260999u);r4=p;}
{u32 x=7307348u,p=r4-4;ST(u32,4,p,x,4261001u);r4=p;}
r1=(48u+r4);
ST(u32,4,(7785472u),r5,4261010u);
ST(u32,4,(72u+r4),15u,4261016u);
ST(u32,4,(68u+r4),r5,4261024u);
ST(u8,1,(52u+r4),0u,4261028u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4261038u,4261033u);r4=p;pc=t;goto out;}
L4104ae:steps+=4;
ST(u8,1,(228u+r4),13u,4261038u);
r1=LD(u32,4,(7893164u),4261046u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4261059u,4261054u);r4=p;pc=t;goto out;}
L4104c3:steps+=4;
r0=LD(u32,4,(44u+r4),4261059u);
r1=16u;
{u32 x=LD(u32,4,(64u+r4),4261068u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4104d6;
L4104d2:steps+=1;
r0=(44u+r4);
L4104d6:steps+=4;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(120u+r6),4261080u);
ST(u32,4,(32u+r4),r0,4261083u);
if(!zf)goto L4104eb;
L4104e1:steps+=4;
r2=LD(u32,4,(8u+r3),4261089u);
ST(u32,4,(0u+r2),r5,4261092u);
{u32 x=LD(u32,4,(8u+r3),4261094u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4261094u);}
goto L410538;
L4104eb:steps+=2;
r2=(1u+r0);
r7=r7;
L4104f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4261104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4261104u;goto out_flags;}goto L4104f0;}
L4104f9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,4261115u);
r0=LD(u32,4,(16u+r3),4261119u);
r1=LD(u32,4,(60u+r0),4261122u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4261125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410511;
L41050a:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4261135u,4261130u);r4=p;pc=t;goto out;}
L41050f:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L410511:steps+=7;
r2=LD(u32,4,(32u+r4),4261137u);
r6=LD(u32,4,(8u+r3),4261141u);
r0=LD(u32,4,(68u+r4),4261144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4261148u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4261149u);r4=p;}
ST(u32,4,(0u+r6),5u,4261150u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,4261161u,4261156u);r4=p;pc=t;goto out;}
L410529:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,4261164u);
{u32 x=LD(u32,4,(8u+r3),4261167u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4261167u);}
r1=16u;
L410538:steps+=3;
ST(u8,1,(228u+r4),12u,4261176u);
{u32 x=LD(u32,4,(64u+r4),4261184u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410553;
L410546:steps+=3;
r0=LD(u32,4,(44u+r4),4261190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261194u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4261200u,4261195u);r4=p;pc=t;goto out;}
L410550:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410553:steps+=16;
r1=LD(u32,4,(7893164u),4261203u);
ST(u32,4,(64u+r4),15u,4261209u);
ST(u32,4,(60u+r4),r5,4261217u);
ST(u8,1,(44u+r4),0u,4261221u);
r0=LD(u32,4,(120u+r1),4261226u);
r2=LD(u32,4,(8u+r0),4261229u);
ST(u32,4,(0u+r2),r5,4261232u);
{u32 x=LD(u32,4,(8u+r0),4261234u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4261234u);}
r6=LD(u32,4,(120u+r1),4261238u);
r3=LD(u32,4,(8u+r6),4261241u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4261244u);r4=p;}
r0=(4294967264u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261248u);r4=p;}
r0=LD(u32,4,(72u+r6),4261249u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4261252u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4261258u,4261253u);r4=p;pc=t;goto out;}
L41058a:steps+=10;
r1=LD(u32,4,(4294967280u+r3),4261258u);
ST(u32,4,(0u+r0),r1,4261261u);
r2=LD(u32,4,(4294967288u+r3),4261263u);
ST(u32,4,(8u+r0),r2,4261266u);
r1=LD(u32,4,(4294967292u+r3),4261269u);
ST(u32,4,(12u+r0),r1,4261272u);
r0=LD(u32,4,(8u+r6),4261275u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4261281u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4105c9;
L4105a7:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4261287u);
{u32 x=LD(u8,1,(5u+r2),4261290u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4105c9;
L4105b0:steps+=3;
r0=LD(u32,4,(72u+r6),4261296u);
{u32 x=LD(u8,1,(5u+r0),4261299u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4105c9;
L4105b9:steps+=5;
r1=LD(u32,4,(16u+r6),4261305u);
{u32 x=LD(u8,1,(5u+r0),4261308u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4261308u);}
r2=LD(u32,4,(36u+r1),4261312u);
ST(u32,4,(28u+r0),r2,4261315u);
ST(u32,4,(36u+r1),r0,4261318u);
L4105c9:steps+=8;
{u32 x=LD(u32,4,(8u+r6),4261321u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4261321u);}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4261325u);r4=p;}
{u32 x=7307356u,p=r4-4;ST(u32,4,p,x,4261327u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4261336u);
ST(u32,4,(68u+r4),r5,4261344u);
ST(u8,1,(52u+r4),0u,4261348u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4261358u,4261353u);r4=p;pc=t;goto out;}
L4105ee:steps+=4;
ST(u8,1,(228u+r4),14u,4261358u);
r1=LD(u32,4,(7893164u),4261366u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4261379u,4261374u);r4=p;pc=t;goto out;}
L410603:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4261379u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410614;
L41060a:steps+=3;
r0=LD(u32,4,(44u+r4),4261386u);
ST(u32,4,(32u+r4),r0,4261390u);
goto L41061c;
L410614:steps+=2;
r1=(44u+r4);
ST(u32,4,(32u+r4),r1,4261400u);
L41061c:steps+=4;
r0=LD(u32,4,(32u+r4),4261404u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(120u+r6),4261410u);
if(!zf)goto L41062e;
L410627:steps+=3;
r2=LD(u32,4,(8u+r3),4261415u);
ST(u32,4,(0u+r2),r5,4261418u);
goto L410670;
L41062e:steps+=1;
r2=(1u+r0);
L410631:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4261425u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4261425u;goto out_flags;}goto L410631;}
L41063a:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,4261436u);
r0=LD(u32,4,(16u+r3),4261440u);
r1=LD(u32,4,(60u+r0),4261443u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4261446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410652;
L41064b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4261456u,4261451u);r4=p;pc=t;goto out;}
L410650:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L410652:steps+=7;
r2=LD(u32,4,(32u+r4),4261458u);
r6=LD(u32,4,(8u+r3),4261462u);
r0=LD(u32,4,(68u+r4),4261465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4261469u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4261470u);r4=p;}
ST(u32,4,(0u+r6),5u,4261471u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,4261482u,4261477u);r4=p;pc=t;goto out;}
L41066a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,4261485u);
L410670:steps+=4;
{u32 x=LD(u32,4,(8u+r3),4261488u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4261488u);}
ST(u8,1,(228u+r4),12u,4261492u);
{u32 x=LD(u32,4,(64u+r4),4261500u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410690;
L410683:steps+=3;
r0=LD(u32,4,(44u+r4),4261507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261511u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4261517u,4261512u);r4=p;pc=t;goto out;}
L41068d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410690:steps+=16;
r1=LD(u32,4,(7893164u),4261520u);
ST(u32,4,(64u+r4),15u,4261526u);
ST(u32,4,(60u+r4),r5,4261534u);
ST(u8,1,(44u+r4),0u,4261538u);
r0=LD(u32,4,(120u+r1),4261543u);
r2=LD(u32,4,(8u+r0),4261546u);
ST(u32,4,(0u+r2),r5,4261549u);
{u32 x=LD(u32,4,(8u+r0),4261551u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4261551u);}
r6=LD(u32,4,(120u+r1),4261555u);
r3=LD(u32,4,(8u+r6),4261558u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4261561u);r4=p;}
r0=(4294967264u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261565u);r4=p;}
r0=LD(u32,4,(72u+r6),4261566u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4261569u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4261575u,4261570u);r4=p;pc=t;goto out;}
L4106c7:steps+=10;
r1=LD(u32,4,(4294967280u+r3),4261575u);
ST(u32,4,(0u+r0),r1,4261578u);
r2=LD(u32,4,(4294967288u+r3),4261580u);
ST(u32,4,(8u+r0),r2,4261583u);
r1=LD(u32,4,(4294967292u+r3),4261586u);
ST(u32,4,(12u+r0),r1,4261589u);
r0=LD(u32,4,(8u+r6),4261592u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4261598u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L410706;
L4106e4:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4261604u);
{u32 x=LD(u8,1,(5u+r2),4261607u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410706;
L4106ed:steps+=3;
r0=LD(u32,4,(72u+r6),4261613u);
{u32 x=LD(u8,1,(5u+r0),4261616u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410706;
L4106f6:steps+=5;
r1=LD(u32,4,(16u+r6),4261622u);
{u32 x=LD(u8,1,(5u+r0),4261625u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4261625u);}
r2=LD(u32,4,(36u+r1),4261629u);
ST(u32,4,(28u+r0),r2,4261632u);
ST(u32,4,(36u+r1),r0,4261635u);
L410706:steps+=8;
{u32 x=LD(u32,4,(8u+r6),4261638u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4261638u);}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4261642u);r4=p;}
{u32 x=7306184u,p=r4-4;ST(u32,4,p,x,4261644u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4261653u);
ST(u32,4,(68u+r4),r5,4261661u);
ST(u8,1,(52u+r4),0u,4261665u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4261675u,4261670u);r4=p;pc=t;goto out;}
L41072b:steps+=4;
ST(u8,1,(228u+r4),15u,4261675u);
r1=LD(u32,4,(7893164u),4261683u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4261696u,4261691u);r4=p;pc=t;goto out;}
L410740:steps+=3;
{u32 x=LD(u32,4,(64u+r4),4261696u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(44u+r4),4261701u);
if(!cf)goto L41074f;
L41074b:steps+=1;
r0=(44u+r4);
L41074f:steps+=4;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(120u+r6),4261713u);
ST(u32,4,(32u+r4),r0,4261716u);
if(!zf)goto L410765;
L41075a:steps+=4;
r0=LD(u32,4,(8u+r3),4261722u);
ST(u32,4,(0u+r0),r5,4261725u);
{u32 x=LD(u32,4,(8u+r3),4261727u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4261727u);}
goto L4107a7;
L410765:steps+=1;
r2=(1u+r0);
L410768:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4261736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4261736u;goto out_flags;}goto L410768;}
L410771:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=LD(u32,4,(16u+r3),4261749u);
r1=LD(u32,4,(60u+r0),4261752u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4261755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410785;
L410780:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4261765u,4261760u);r4=p;pc=t;goto out;}
L410785:steps+=7;
r2=LD(u32,4,(32u+r4),4261765u);
r6=LD(u32,4,(8u+r3),4261769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4261772u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4261773u);r4=p;}
r0=r5;
ST(u32,4,(0u+r6),5u,4261776u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,4261787u,4261782u);r4=p;pc=t;goto out;}
L41079b:steps+=4;
ST(u32,4,(8u+r6),r0,4261787u);
{u32 x=LD(u32,4,(8u+r3),4261790u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4261790u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4107a7:steps+=3;
ST(u8,1,(228u+r4),12u,4261799u);
{u32 x=LD(u32,4,(64u+r4),4261807u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4107c3;
L4107b6:steps+=3;
r0=LD(u32,4,(44u+r4),4261814u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261818u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4261824u,4261819u);r4=p;pc=t;goto out;}
L4107c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4107c3:steps+=16;
r1=LD(u32,4,(7893164u),4261827u);
ST(u32,4,(64u+r4),15u,4261833u);
ST(u32,4,(60u+r4),r5,4261841u);
ST(u8,1,(44u+r4),0u,4261845u);
r0=LD(u32,4,(120u+r1),4261850u);
r2=LD(u32,4,(8u+r0),4261853u);
ST(u32,4,(0u+r2),r5,4261856u);
{u32 x=LD(u32,4,(8u+r0),4261858u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4261858u);}
r6=LD(u32,4,(120u+r1),4261862u);
r3=LD(u32,4,(8u+r6),4261865u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4261868u);r4=p;}
r0=(4294967264u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261872u);r4=p;}
r0=LD(u32,4,(72u+r6),4261873u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4261876u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4261882u,4261877u);r4=p;pc=t;goto out;}
L4107fa:steps+=10;
r1=LD(u32,4,(4294967280u+r3),4261882u);
ST(u32,4,(0u+r0),r1,4261885u);
r2=LD(u32,4,(4294967288u+r3),4261887u);
ST(u32,4,(8u+r0),r2,4261890u);
r1=LD(u32,4,(4294967292u+r3),4261893u);
ST(u32,4,(12u+r0),r1,4261896u);
r0=LD(u32,4,(8u+r6),4261899u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4261905u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L410839;
L410817:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4261911u);
{u32 x=LD(u8,1,(5u+r2),4261914u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410839;
L410820:steps+=3;
r0=LD(u32,4,(72u+r6),4261920u);
{u32 x=LD(u8,1,(5u+r0),4261923u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410839;
L410829:steps+=5;
r1=LD(u32,4,(16u+r6),4261929u);
{u32 x=LD(u8,1,(5u+r0),4261932u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4261932u);}
r2=LD(u32,4,(36u+r1),4261936u);
ST(u32,4,(28u+r0),r2,4261939u);
ST(u32,4,(36u+r1),r0,4261942u);
L410839:steps+=4;
{u32 x=LD(u32,4,(8u+r6),4261945u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4261945u);}
r0=(20u+r4);
ST(u8,1,(228u+r4),11u,4261953u);
{u32 t=4307136u,p=r4-4;ST(u32,4,p,4261966u,4261961u);r4=p;pc=t;goto out;}
L41084e:steps+=3;
r0=LD(u32,4,(476u+r7),4261966u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410861;
L410858:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261976u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4261982u,4261977u);r4=p;pc=t;goto out;}
L41085e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410861:steps+=6;
ST(u32,4,(476u+r7),r5,4261985u);
ST(u32,4,(480u+r7),r5,4261991u);
ST(u32,4,(484u+r7),r5,4261997u);
r0=LD(u32,4,(460u+r7),4262003u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4108c7;
L41087d:steps+=3;
r3=LD(u32,4,(464u+r7),4262013u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4108b8;
L410887:steps+=2;
r6=(24u+r0);
r3=(0u+r3);
L410890:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4262032u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4108a1;
L410895:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4262037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262040u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262046u,4262041u);r4=p;pc=t;goto out;}
L41089e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4108a1:steps+=7;
ST(u32,4,(0u+r6),15u,4262049u);
ST(u32,4,(4294967292u+r6),r5,4262055u);
ST(u8,1,(4294967276u+r6),0u,4262058u);
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967272u+r6);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4262032u;goto out_flags;}goto L410890;}
L4108b8:steps+=3;
r0=LD(u32,4,(460u+r7),4262072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262078u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262084u,4262079u);r4=p;pc=t;goto out;}
L4108c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4108c7:steps+=11;
ST(u32,4,(460u+r7),r5,4262087u);
ST(u32,4,(464u+r7),r5,4262093u);
ST(u32,4,(468u+r7),r5,4262099u);
r1=LD(u32,4,(444u+r7),4262105u);
r0=LD(u32,4,(0u+r1),4262111u);
ST(u32,4,(0u+r1),r1,4262113u);
r1=LD(u32,4,(444u+r7),4262115u);
ST(u32,4,(4u+r1),r1,4262121u);
{u32 x=r0,y=(LD(u32,4,(444u+r7),4262124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(448u+r7),r5,4262130u);
if(zf)goto L410915;
L4108fa:steps+=1;
r3=(0u+r3);
L410900:steps+=3;
r6=LD(u32,4,(0u+r0),4262144u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262146u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262152u,4262147u);r4=p;pc=t;goto out;}
L410908:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(444u+r7),4262155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4262144u;goto out_flags;}goto L410900;}
L410915:steps+=3;
r0=LD(u32,4,(444u+r7),4262165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262171u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262177u,4262172u);r4=p;pc=t;goto out;}
L410921:steps+=10;
ST(u32,4,(444u+r7),r5,4262177u);
r1=LD(u32,4,(432u+r7),4262183u);
r0=LD(u32,4,(0u+r1),4262189u);
ST(u32,4,(0u+r1),r1,4262191u);
r1=LD(u32,4,(432u+r7),4262193u);
ST(u32,4,(4u+r1),r1,4262199u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(432u+r7),4262205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(436u+r7),r5,4262211u);
if(zf)goto L410965;
L41094b:steps+=1;
goto L410950;
L410950:steps+=3;
r6=LD(u32,4,(0u+r0),4262224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262226u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262232u,4262227u);r4=p;pc=t;goto out;}
L410958:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(432u+r7),4262235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4262224u;goto out_flags;}goto L410950;}
L410965:steps+=3;
r0=LD(u32,4,(432u+r7),4262245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262251u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262257u,4262252u);r4=p;pc=t;goto out;}
L410971:steps+=10;
ST(u32,4,(432u+r7),r5,4262257u);
r1=LD(u32,4,(420u+r7),4262263u);
r0=LD(u32,4,(0u+r1),4262269u);
ST(u32,4,(0u+r1),r1,4262271u);
r1=LD(u32,4,(420u+r7),4262273u);
ST(u32,4,(4u+r1),r1,4262279u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(420u+r7),4262285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(424u+r7),r5,4262291u);
if(zf)goto L4109b5;
L41099b:steps+=1;
goto L4109a0;
L4109a0:steps+=3;
r6=LD(u32,4,(0u+r0),4262304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262306u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262312u,4262307u);r4=p;pc=t;goto out;}
L4109a8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(420u+r7),4262315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4262304u;goto out_flags;}goto L4109a0;}
L4109b5:steps+=3;
r0=LD(u32,4,(420u+r7),4262325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262331u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262337u,4262332u);r4=p;pc=t;goto out;}
L4109c1:steps+=10;
ST(u32,4,(420u+r7),r5,4262337u);
r1=LD(u32,4,(408u+r7),4262343u);
r0=LD(u32,4,(0u+r1),4262349u);
ST(u32,4,(0u+r1),r1,4262351u);
r1=LD(u32,4,(408u+r7),4262353u);
ST(u32,4,(4u+r1),r1,4262359u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(408u+r7),4262365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(412u+r7),r5,4262371u);
if(zf)goto L410a05;
L4109eb:steps+=1;
goto L4109f0;
L4109f0:steps+=3;
r6=LD(u32,4,(0u+r0),4262384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262386u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262392u,4262387u);r4=p;pc=t;goto out;}
L4109f8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(408u+r7),4262395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4262384u;goto out_flags;}goto L4109f0;}
L410a05:steps+=3;
r0=LD(u32,4,(408u+r7),4262405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262411u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262417u,4262412u);r4=p;pc=t;goto out;}
L410a11:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(392u+r7);
ST(u32,4,(408u+r7),r5,4262426u);
ST(u8,1,(228u+r4),4u,4262432u);
{u32 t=4306432u,p=r4-4;ST(u32,4,p,4262445u,4262440u);r4=p;pc=t;goto out;}
L410a2d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(380u+r7),4262450u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410a49;
L410a3a:steps+=3;
r0=LD(u32,4,(360u+r7),4262458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262464u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262470u,4262465u);r4=p;pc=t;goto out;}
L410a46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410a49:steps+=6;
r3=15u;
ST(u32,4,(380u+r7),r3,4262478u);
ST(u32,4,(376u+r7),r5,4262484u);
ST(u8,1,(360u+r7),0u,4262490u);
{u32 x=LD(u32,4,(352u+r7),4262497u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410a78;
L410a69:steps+=3;
r0=LD(u32,4,(332u+r7),4262505u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262511u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262517u,4262512u);r4=p;pc=t;goto out;}
L410a75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410a78:steps+=5;
ST(u32,4,(352u+r7),r3,4262520u);
ST(u32,4,(348u+r7),r5,4262526u);
ST(u8,1,(332u+r7),0u,4262532u);
{u32 x=LD(u32,4,(324u+r7),4262539u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410aa2;
L410a93:steps+=3;
r0=LD(u32,4,(304u+r7),4262547u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262553u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262559u,4262554u);r4=p;pc=t;goto out;}
L410a9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410aa2:steps+=6;
ST(u32,4,(324u+r7),r3,4262562u);
ST(u32,4,(320u+r7),r5,4262568u);
ST(u8,1,(304u+r7),0u,4262574u);
r0=LD(u32,4,(208u+r7),4262581u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410b03;
L410abf:steps+=3;
r3=LD(u32,4,(212u+r7),4262591u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410af4;
L410ac9:steps+=2;
r6=(8u+r0);
r4=(0u+r4);
L410ad0:steps+=4;
ST(u32,4,(4294967288u+r6),r5,4262608u);
r0=LD(u32,4,(0u+r6),4262611u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410ae2;
L410ad9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262617u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262623u,4262618u);r4=p;pc=t;goto out;}
L410adf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410ae2:steps+=7;
ST(u32,4,(0u+r6),r5,4262626u);
ST(u32,4,(4u+r6),r5,4262628u);
ST(u32,4,(8u+r6),r5,4262631u);
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(4294967288u+r6);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4262608u;goto out_flags;}goto L410ad0;}
L410af4:steps+=3;
r0=LD(u32,4,(208u+r7),4262644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262650u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262656u,4262651u);r4=p;pc=t;goto out;}
L410b00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410b03:steps+=6;
r1=r7;
ST(u32,4,(208u+r7),r5,4262661u);
ST(u32,4,(212u+r7),r5,4262667u);
ST(u32,4,(216u+r7),r5,4262673u);
ST(u32,4,(228u+r4),4294967295u,4262679u);
{u32 t=4230848u,p=r4-4;ST(u32,4,p,4262695u,4262690u);r4=p;pc=t;goto out;}
L410b27:steps+=9;
r1=LD(u32,4,(220u+r4),4262695u);
ST(u32,4,(0u+X->fs),r1,4262702u);
{u32 x=LD(u32,4,r4,4262709u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4262710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4262711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4262712u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4262713u);r4+=4;r3=x;}
{u32 x=r4,y=(212u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4262720u);r4+=4;goto out;}
L410b50:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262736u);r4=p;}
{u32 t=4307136u,p=r4-4;ST(u32,4,p,4262742u,4262737u);r4=p;pc=t;goto out;}
L410b56:steps+=2;
{u32 x=LD(u32,4,r4,4262742u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4262743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f410b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4262752u:goto L410b60;
case 4262879u:goto L410bdf;
case 4262899u:goto L410bf3;
case 4262916u:goto L410c04;
case 4262923u:goto L410c0b;
case 4262932u:goto L410c14;
case 4262956u:goto L410c2c;
case 4262969u:goto L410c39;
case 4262972u:goto L410c3c;
case 4263050u:goto L410c8a;
case 4263079u:goto L410ca7;
case 4263088u:goto L410cb0;
case 4263097u:goto L410cb9;
case 4263113u:goto L410cc9;
case 4263166u:goto L410cfe;
case 4263190u:goto L410d16;
case 4263211u:goto L410d2b;
case 4263218u:goto L410d32;
case 4263227u:goto L410d3b;
case 4263250u:goto L410d52;
case 4263263u:goto L410d5f;
case 4263266u:goto L410d62;
case 4263347u:goto L410db3;
case 4263376u:goto L410dd0;
case 4263385u:goto L410dd9;
case 4263394u:goto L410de2;
case 4263410u:goto L410df2;
case 4263435u:goto L410e0b;
case 4263440u:goto L410e10;
case 4263452u:goto L410e1c;
case 4263457u:goto L410e21;
case 4263461u:goto L410e25;
case 4263475u:goto L410e33;
case 4263510u:goto L410e56;
case 4263518u:goto L410e5e;
case 4263522u:goto L410e62;
case 4263529u:goto L410e69;
case 4263555u:goto L410e83;
case 4263560u:goto L410e88;
case 4263579u:goto L410e9b;
case 4263595u:goto L410eab;
case 4263601u:goto L410eb1;
case 4263615u:goto L410ebf;
case 4263640u:goto L410ed8;
case 4263646u:goto L410ede;
case 4263660u:goto L410eec;
case 4263685u:goto L410f05;
case 4263741u:goto L410f3d;
case 4263768u:goto L410f58;
case 4263797u:goto L410f75;
case 4263804u:goto L410f7c;
case 4263809u:goto L410f81;
case 4263811u:goto L410f83;
case 4263815u:goto L410f87;
case 4263824u:goto L410f90;
case 4263833u:goto L410f99;
case 4263849u:goto L410fa9;
case 4263867u:goto L410fbb;
case 4263881u:goto L410fc9;
case 4263905u:goto L410fe1;
case 4263915u:goto L410feb;
case 4263930u:goto L410ffa;
case 4263934u:goto L410ffe;
case 4263990u:goto L411036;
case 4263992u:goto L411038;
case 4264003u:goto L411043;
case 4264020u:goto L411054;
case 4264025u:goto L411059;
case 4264042u:goto L41106a;
case 4264049u:goto L411071;
case 4264073u:goto L411089;
case 4264076u:goto L41108c;
case 4264085u:goto L411095;
case 4264089u:goto L411099;
case 4264104u:goto L4110a8;
case 4264123u:goto L4110bb;
case 4264145u:goto L4110d1;
case 4264222u:goto L41111e;
case 4264234u:goto L41112a;
case 4264243u:goto L411133;
case 4264252u:goto L41113c;
case 4264264u:goto L411148;
case 4264272u:goto L411150;
case 4264284u:goto L41115c;
case 4264291u:goto L411163;
case 4264303u:goto L41116f;
case 4264340u:goto L411194;
case 4264360u:goto L4111a8;
case 4264364u:goto L4111ac;
case 4264401u:goto L4111d1;
case 4264418u:goto L4111e2;
case 4264422u:goto L4111e6;
case 4264459u:goto L41120b;
case 4264476u:goto L41121c;
case 4264480u:goto L411220;
case 4264504u:goto L411238;
case 4264514u:goto L411242;
case 4264527u:goto L41124f;
case 4264530u:goto L411252;
case 4264570u:goto L41127a;
case 4264583u:goto L411287;
case 4264588u:goto L41128c;
case 4264645u:goto L4112c5;
case 4264650u:goto L4112ca;
case 4264672u:goto L4112e0;
case 4264705u:goto L411301;
case 4264722u:goto L411312;
case 4264726u:goto L411316;
case 4264753u:goto L411331;
case 4264765u:goto L41133d;
case 4264775u:goto L411347;
case 4264788u:goto L411354;
case 4264791u:goto L411357;
case 4264822u:goto L411376;
default:goto out_flags;}
L410b60:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4262752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4262758u);r4=p;}
{u32 x=7208616u,p=r4-4;ST(u32,4,p,x,4262760u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4262765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262771u);r4=p;}
{u32 x=r4,y=(380u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4262778u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(372u+r4),r0,4262785u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4262792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4262793u);r4=p;}
r0=LD(u32,4,(7721152u),4262794u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262801u);r4=p;}
r0=(392u+r4);
ST(u32,4,(0u+X->fs),r0,4262809u);
r0=4u;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4262820u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=7307368u,p=r4-4;ST(u32,4,p,x,4262824u);r4=p;}
r1=(308u+r4);
ST(u32,4,(268u+r3),r0,4262836u);
ST(u32,4,(272u+r3),r0,4262842u);
ST(u32,4,(332u+r4),15u,4262848u);
ST(u32,4,(328u+r4),r7,4262859u);
ST(u8,1,(312u+r4),0u,4262866u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4262879u,4262874u);r4=p;pc=t;goto out;}
L410bdf:steps+=4;
ST(u32,4,(400u+r4),r7,4262879u);
r1=LD(u32,4,(7893164u),4262886u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4262899u,4262894u);r4=p;pc=t;goto out;}
L410bf3:steps+=3;
{u32 x=LD(u32,4,(324u+r4),4262899u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(304u+r4),4262907u);
if(!cf)goto L410c0b;
L410c04:steps+=1;
r0=(304u+r4);
L410c0b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262923u);r4=p;}
r0=LD(u32,4,(120u+r6),4262924u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4262932u,4262927u);r4=p;pc=t;goto out;}
L410c14:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(400u+r4),4294967295u,4262935u);
{u32 x=LD(u32,4,(324u+r4),4262946u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410c3c;
L410c2c:steps+=3;
r0=LD(u32,4,(304u+r4),4262956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262963u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4262969u,4262964u);r4=p;pc=t;goto out;}
L410c39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410c3c:steps+=18;
r6=LD(u32,4,(7893164u),4262972u);
r2=LD(u32,4,(268u+r3),4262978u);
ST(u32,4,(324u+r4),15u,4262984u);
ST(u32,4,(320u+r4),r7,4262995u);
ST(u8,1,(304u+r4),0u,4263002u);
r0=LD(u32,4,(120u+r6),4263010u);
r1=LD(u32,4,(8u+r0),4263013u);
ST(u32,4,(0u+r1),4u,4263016u);
ST(u32,4,(8u+r1),r2,4263022u);
{u32 x=LD(u32,4,(8u+r0),4263025u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4263025u);}
r7=LD(u32,4,(120u+r6),4263029u);
r6=LD(u32,4,(8u+r7),4263032u);
r0=LD(u32,4,(72u+r7),4263035u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4263038u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4263044u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4263050u,4263045u);r4=p;pc=t;goto out;}
L410c8a:steps+=10;
r2=LD(u32,4,(4294967280u+r6),4263050u);
ST(u32,4,(0u+r0),r2,4263053u);
r1=LD(u32,4,(4294967288u+r6),4263055u);
ST(u32,4,(8u+r0),r1,4263058u);
r2=LD(u32,4,(4294967292u+r6),4263061u);
ST(u32,4,(12u+r0),r2,4263064u);
r0=LD(u32,4,(8u+r7),4263067u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4263073u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L410cc9;
L410ca7:steps+=3;
r0=LD(u32,4,(4294967288u+r0),4263079u);
{u32 x=LD(u8,1,(5u+r0),4263082u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410cc9;
L410cb0:steps+=3;
r0=LD(u32,4,(72u+r7),4263088u);
{u32 x=LD(u8,1,(5u+r0),4263091u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410cc9;
L410cb9:steps+=5;
r1=LD(u32,4,(16u+r7),4263097u);
{u32 x=LD(u8,1,(5u+r0),4263100u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4263100u);}
r2=LD(u32,4,(36u+r1),4263104u);
ST(u32,4,(28u+r0),r2,4263107u);
ST(u32,4,(36u+r1),r0,4263110u);
L410cc9:steps+=8;
{u32 x=LD(u32,4,(8u+r7),4263113u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4263113u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4263117u);r4=p;}
{u32 x=7307380u,p=r4-4;ST(u32,4,p,x,4263119u);r4=p;}
r1=(308u+r4);
ST(u32,4,(332u+r4),15u,4263131u);
ST(u32,4,(328u+r4),0u,4263142u);
ST(u8,1,(312u+r4),0u,4263153u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4263166u,4263161u);r4=p;pc=t;goto out;}
L410cfe:steps+=4;
ST(u32,4,(400u+r4),1u,4263166u);
r1=LD(u32,4,(7893164u),4263177u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4263190u,4263185u);r4=p;pc=t;goto out;}
L410d16:steps+=4;
r0=LD(u32,4,(304u+r4),4263190u);
r7=16u;
{u32 x=LD(u32,4,(324u+r4),4263202u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L410d32;
L410d2b:steps+=1;
r0=(304u+r4);
L410d32:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263218u);r4=p;}
r0=LD(u32,4,(120u+r6),4263219u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4263227u,4263222u);r4=p;pc=t;goto out;}
L410d3b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(400u+r4),4294967295u,4263230u);
{u32 x=LD(u32,4,(324u+r4),4263241u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410d62;
L410d52:steps+=3;
r0=LD(u32,4,(304u+r4),4263250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263257u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4263263u,4263258u);r4=p;pc=t;goto out;}
L410d5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410d62:steps+=18;
r6=LD(u32,4,(7893164u),4263266u);
r2=LD(u32,4,(272u+r3),4263272u);
ST(u32,4,(324u+r4),15u,4263278u);
ST(u32,4,(320u+r4),0u,4263289u);
ST(u8,1,(304u+r4),0u,4263300u);
r0=LD(u32,4,(120u+r6),4263308u);
r1=LD(u32,4,(8u+r0),4263311u);
ST(u32,4,(0u+r1),4u,4263314u);
ST(u32,4,(8u+r1),r2,4263320u);
{u32 x=LD(u32,4,(8u+r0),4263323u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4263323u);}
r7=LD(u32,4,(120u+r6),4263326u);
r6=LD(u32,4,(8u+r7),4263329u);
r0=LD(u32,4,(72u+r7),4263332u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4263335u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263340u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4263341u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4263347u,4263342u);r4=p;pc=t;goto out;}
L410db3:steps+=10;
r2=LD(u32,4,(4294967280u+r6),4263347u);
ST(u32,4,(0u+r0),r2,4263350u);
r1=LD(u32,4,(4294967288u+r6),4263352u);
ST(u32,4,(8u+r0),r1,4263355u);
r2=LD(u32,4,(4294967292u+r6),4263358u);
ST(u32,4,(12u+r0),r2,4263361u);
r0=LD(u32,4,(8u+r7),4263364u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4263370u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L410df2;
L410dd0:steps+=3;
r0=LD(u32,4,(4294967288u+r0),4263376u);
{u32 x=LD(u8,1,(5u+r0),4263379u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410df2;
L410dd9:steps+=3;
r0=LD(u32,4,(72u+r7),4263385u);
{u32 x=LD(u8,1,(5u+r0),4263388u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410df2;
L410de2:steps+=5;
r1=LD(u32,4,(16u+r7),4263394u);
{u32 x=LD(u8,1,(5u+r0),4263397u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4263397u);}
r2=LD(u32,4,(36u+r1),4263401u);
ST(u32,4,(28u+r0),r2,4263404u);
ST(u32,4,(36u+r1),r0,4263407u);
L410df2:steps+=6;
{u32 x=LD(u32,4,(8u+r7),4263410u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4263410u);}
r7=(204u+r3);
ST(u8,1,(227u+r3),0u,4263420u);
r6=LD(u32,4,(8u+r7),4263427u);
{u32 x=LD(u32,4,(4u+r7),4263430u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L410e10;
L410e0b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4263440u,4263435u);r4=p;pc=t;goto out;}
L410e10:steps+=4;
r0=LD(u32,4,(4u+r7),4263440u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),4263443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4263446u);
if((cf|zf))goto L410e25;
L410e1c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4263457u,4263452u);r4=p;pc=t;goto out;}
L410e21:steps+=1;
r0=LD(u32,4,(16u+r4),4263457u);
L410e25:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4263461u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4263462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263463u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4263464u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263469u);r4=p;}
{u32 t=4305856u,p=r4-4;ST(u32,4,p,4263475u,4263470u);r4=p;pc=t;goto out;}
L410e33:steps+=11;
r1=LD(u32,4,(272u+r3),4263475u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,4263488u);
r2=r7;
ST(u32,4,(36u+r4),r4,4263492u);
ST(u32,4,(8u+r0),r6,4263496u);
ST(u32,4,(12u+r0),r6,4263499u);
ST(u32,4,(16u+r0),r6,4263502u);
{u32 t=4305536u,p=r4-4;ST(u32,4,p,4263510u,4263505u);r4=p;pc=t;goto out;}
L410e56:steps+=2;
{u32 x=LD(u32,4,(272u+r3),4263510u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L410eab;
L410e5e:steps+=1;
ST(u32,4,(12u+r4),r6,4263518u);
L410e62:steps+=3;
r0=LD(u32,4,(4u+r7),4263522u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410e83;
L410e69:steps+=10;
r1=LD(u32,4,(8u+r7),4263529u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4263539u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4263539u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410e88;
L410e83:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4263560u,4263555u);r4=p;pc=t;goto out;}
L410e88:steps+=5;
r1=LD(u32,4,(4u+r7),4263560u);
{u32 x=r1,y=(LD(u32,4,(12u+r4),4263563u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(268u+r3),4263567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263573u);r4=p;}
{u32 t=4301920u,p=r4-4;ST(u32,4,p,4263579u,4263574u);r4=p;pc=t;goto out;}
L410e9b:steps+=4;
{u32 x=LD(u32,4,(12u+r4),4263579u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4263579u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(272u+r3),4263587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4263522u;goto out_flags;}goto L410e62;}
L410eab:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4263595u);r4=p;}
{u32 t=4742336u,p=r4-4;ST(u32,4,p,4263601u,4263596u);r4=p;pc=t;goto out;}
L410eb1:steps+=5;
r1=LD(u32,4,(7893180u),4263601u);
r2=LD(u32,4,(0u+r1),4263607u);
r0=LD(u32,4,(12u+r2),4263609u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263612u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4263615u,4263613u);r4=p;pc=t;goto out;}
L410ebf:steps+=8;
r1=LD(u32,4,(7893180u),4263615u);
r2=LD(u32,4,(0u+r1),4263621u);
r2=LD(u32,4,(32u+r2),4263623u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4263626u);r4=p;}
{u32 x=7307392u,p=r4-4;ST(u32,4,p,x,4263628u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263637u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4263640u,4263638u);r4=p;pc=t;goto out;}
L410ed8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4263640u);r4=p;}
{u32 t=4252432u,p=r4-4;ST(u32,4,p,4263646u,4263641u);r4=p;pc=t;goto out;}
L410ede:steps+=5;
r1=LD(u32,4,(7893156u),4263646u);
r0=LD(u32,4,(0u+r1),4263652u);
r2=LD(u32,4,(12u+r0),4263654u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263657u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4263660u,4263658u);r4=p;pc=t;goto out;}
L410eec:steps+=8;
r1=LD(u32,4,(7893156u),4263660u);
r0=LD(u32,4,(0u+r1),4263666u);
r0=LD(u32,4,(32u+r0),4263668u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4263671u);r4=p;}
{u32 x=7307392u,p=r4-4;ST(u32,4,p,x,4263673u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4263682u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4263685u,4263683u);r4=p;pc=t;goto out;}
L410f05:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4263685u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4263687u);r4=p;}
r1=(336u+r4);
ST(u8,1,(220u+r3),1u,4263699u);
ST(u32,4,(360u+r4),15u,4263706u);
ST(u32,4,(356u+r4),0u,4263717u);
ST(u8,1,(340u+r4),0u,4263728u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4263741u,4263736u);r4=p;pc=t;goto out;}
L410f3d:steps+=5;
ST(u32,4,(400u+r4),2u,4263741u);
r1=LD(u32,4,(388u+r3),4263752u);
r0=LD(u32,4,(2036u+r1),4263758u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410fa9;
L410f58:steps+=8;
r2=LD(u32,4,(136u+r0),4263768u);
r2=LD(u32,4,(32u+r2),4263774u);
r1=(136u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4263783u);r4=p;}
{u32 x=7307400u,p=r4-4;ST(u32,4,p,x,4263785u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263794u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4263797u,4263795u);r4=p;pc=t;goto out;}
L410f75:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4263797u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L410f83;
L410f7c:steps+=1;
{u32 t=6537056u,p=r4-4;ST(u32,4,p,4263809u,4263804u);r4=p;pc=t;goto out;}
L410f81:steps+=1;
goto L410f87;
L410f83:steps+=1;
r0=LD(u32,4,(36u+r4),4263811u);
L410f87:steps+=3;
r1=r0;
r6=(1u+r1);
r4=(0u+r4);
L410f90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4263824u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4263824u;goto out_flags;}goto L410f90;}
L410f99:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263836u);r4=p;}
r1=(336u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4263849u,4263844u);r4=p;pc=t;goto out;}
L410fa9:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(272u+r3),4263851u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,4263857u);
if(((sf^of)|zf))goto L4110bb;
L410fbb:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(268u+r3),4263869u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4110a8;
L410fc9:steps+=9;
r1=LD(u32,4,(7893180u),4263881u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4263887u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4263889u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4263891u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4263892u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4263894u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4263896u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4263898u);r4=p;}
{u32 t=4746048u,p=r4-4;ST(u32,4,p,4263905u,4263900u);r4=p;pc=t;goto out;}
L410fe1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263905u);r4=p;}
r0=r6;
r1=r3;
{u32 t=4269136u,p=r4-4;ST(u32,4,p,4263915u,4263910u);r4=p;pc=t;goto out;}
L410feb:steps+=3;
r1=LD(u32,4,(388u+r3),4263915u);
ST(u32,4,(16u+r4),r0,4263921u);
{u32 t=4448352u,p=r4-4;ST(u32,4,p,4263930u,4263925u);r4=p;pc=t;goto out;}
L410ffa:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411038;
L410ffe:steps+=14;
r0=(0u+r7+(r6<<2));
r1=(0u+(r0<<3));
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(7739312u+(r1<<2));
r1=r4;
ST(u32,4,(48u+r4),r4,4263958u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4263962u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4263964u);r4=p;}
ST(u32,4,(24u+r1),15u,4263966u);
ST(u32,4,(20u+r1),0u,4263973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263980u);r4=p;}
ST(u8,1,(4u+r1),0u,4263981u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4263990u,4263985u);r4=p;pc=t;goto out;}
L411036:steps+=1;
goto L41108c;
L411038:steps+=3;
r0=LD(u32,4,(348u+r4),4263992u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L411099;
L411043:steps+=5;
r6=LD(u32,4,(268u+r3),4264003u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),4264009u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L411059;
L411054:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4264025u,4264020u);r4=p;pc=t;goto out;}
L411059:steps+=3;
{u32 x=LD(u32,4,(352u+r4),4264025u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(332u+r4),4264033u);
if(!cf)goto L411071;
L41106a:steps+=1;
r0=(332u+r4);
L411071:steps+=7;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r6+(r0<<0)),4264049u));
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(48u+r4),r4,4264058u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264062u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,4264063u);r4=p;}
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4264073u,4264068u);r4=p;pc=t;goto out;}
L411089:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41108c:steps+=2;
r6=LD(u32,4,(44u+r4),4264076u);
{u32 t=4738448u,p=r4-4;ST(u32,4,p,4264085u,4264080u);r4=p;pc=t;goto out;}
L411095:steps+=1;
r6=LD(u32,4,(12u+r4),4264085u);
L411099:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(268u+r3),4264092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4263881u;goto out_flags;}goto L410fc9;}
L4110a8:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(272u+r3),4264107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,4264113u);
if((sf^of)){if(steps>=X->end){pc=4263867u;goto out_flags;}goto L410fbb;}
L4110bb:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(348u+r4),4264125u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(488u+r3),1u,4264132u);
if(!zf)goto L41128c;
L4110d1:steps+=12;
r6=15u;
ST(u32,4,(380u+r4),r6,4264150u);
ST(u32,4,(376u+r4),r0,4264157u);
ST(u8,1,(360u+r4),((r0>>0)&255u),4264164u);
ST(u32,4,(324u+r4),r6,4264171u);
ST(u32,4,(320u+r4),r0,4264178u);
ST(u8,1,(304u+r4),((r0>>0)&255u),4264185u);
ST(u8,1,(400u+r4),4u,4264192u);
r0=LD(u32,4,(388u+r3),4264200u);
{u32 x=LD(u8,1,(2474u+r0),4264206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(356u+r4);
if(zf)goto L411133;
L41111e:steps+=3;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4264222u);r4=p;}
{u32 x=7307432u,p=r4-4;ST(u32,4,p,x,4264224u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4264234u,4264229u);r4=p;pc=t;goto out;}
L41112a:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4264234u);r4=p;}
{u32 x=7307444u,p=r4-4;ST(u32,4,p,x,4264236u);r4=p;}
goto L411163;
L411133:steps+=2;
{u32 x=LD(u8,1,(2475u+r0),4264243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411150;
L41113c:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4264252u);r4=p;}
{u32 x=7307460u,p=r4-4;ST(u32,4,p,x,4264254u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4264264u,4264259u);r4=p;pc=t;goto out;}
L411148:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4264264u);r4=p;}
{u32 x=7307476u,p=r4-4;ST(u32,4,p,x,4264265u);r4=p;}
goto L411163;
L411150:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4264272u);r4=p;}
{u32 x=7307492u,p=r4-4;ST(u32,4,p,x,4264274u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4264284u,4264279u);r4=p;pc=t;goto out;}
L41115c:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4264284u);r4=p;}
{u32 x=7307500u,p=r4-4;ST(u32,4,p,x,4264286u);r4=p;}
L411163:steps+=2;
r1=(308u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4264303u,4264298u);r4=p;pc=t;goto out;}
L41116f:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4264308u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4264312u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4264316u);r4=p;}
r0=(392u+r4);
ST(u32,4,(24u+r1),r6,4264324u);
ST(u32,4,(20u+r1),r7,4264327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264330u);r4=p;}
ST(u8,1,(4u+r1),0u,4264331u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4264340u,4264335u);r4=p;pc=t;goto out;}
L411194:steps+=5;
r1=LD(u32,4,(388u+r3),4264340u);
r2=LD(u32,4,(2444u+r1),4264346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264352u);r4=p;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4264360u,4264355u);r4=p;pc=t;goto out;}
L4111a8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4111e6;
L4111ac:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4264364u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4264371u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4264375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4264377u);r4=p;}
r0=(340u+r4);
ST(u32,4,(24u+r1),r6,4264385u);
ST(u32,4,(20u+r1),r7,4264388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264391u);r4=p;}
ST(u8,1,(4u+r1),0u,4264392u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4264401u,4264396u);r4=p;pc=t;goto out;}
L4111d1:steps+=3;
r1=LD(u32,4,(388u+r3),4264401u);
r1=LD(u32,4,(2444u+r1),4264407u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4264418u,4264413u);r4=p;pc=t;goto out;}
L4111e2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411220;
L4111e6:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4264422u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4264429u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4264433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4264435u);r4=p;}
r0=(340u+r4);
ST(u32,4,(24u+r1),r6,4264443u);
ST(u32,4,(20u+r1),r7,4264446u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264449u);r4=p;}
ST(u8,1,(4u+r1),0u,4264450u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4264459u,4264454u);r4=p;pc=t;goto out;}
L41120b:steps+=3;
r1=LD(u32,4,(388u+r3),4264459u);
r1=LD(u32,4,(2444u+r1),4264465u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4264476u,4264471u);r4=p;pc=t;goto out;}
L41121c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411238;
L411220:steps+=8;
r1=LD(u32,4,(7893180u),4264480u);
r2=LD(u32,4,(0u+r1),4264486u);
r2=LD(u32,4,(32u+r2),4264488u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4264491u);r4=p;}
{u32 x=7307512u,p=r4-4;ST(u32,4,p,x,4264492u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264501u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4264504u,4264502u);r4=p;pc=t;goto out;}
L411238:steps+=2;
{u32 x=LD(u32,4,(324u+r4),4264504u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L411252;
L411242:steps+=3;
r0=LD(u32,4,(304u+r4),4264514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264521u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4264527u,4264522u);r4=p;pc=t;goto out;}
L41124f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411252:steps+=6;
ST(u8,1,(400u+r4),2u,4264530u);
{u32 x=LD(u32,4,(380u+r4),4264538u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(324u+r4),r6,4264546u);
ST(u32,4,(320u+r4),r7,4264553u);
ST(u8,1,(304u+r4),0u,4264560u);
if(cf)goto L4112ca;
L41127a:steps+=3;
r1=LD(u32,4,(360u+r4),4264570u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4264583u,4264578u);r4=p;pc=t;goto out;}
L411287:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4112ca;
L41128c:steps+=14;
r2=LD(u32,4,(7893980u),4264588u);
r0=LD(u32,4,(120u+r2),4264594u);
r1=LD(u32,4,(8u+r0),4264597u);
ST(u32,4,(0u+r1),1u,4264600u);
ST(u32,4,(8u+r1),1u,4264606u);
{u32 x=LD(u32,4,(8u+r0),4264613u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4264613u);}
r1=LD(u32,4,(7893180u),4264617u);
r0=LD(u32,4,(0u+r1),4264623u);
r0=LD(u32,4,(32u+r0),4264625u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4264628u);r4=p;}
{u32 x=7307532u,p=r4-4;ST(u32,4,p,x,4264630u);r4=p;}
r2=(172u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264642u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4264645u,4264643u);r4=p;pc=t;goto out;}
L4112c5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(15u+r7);
L4112ca:steps+=4;
r1=LD(u32,4,(388u+r3),4264650u);
ST(u8,1,(488u+r3),0u,4264656u);
{u32 x=LD(u8,1,(2474u+r1),4264663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411331;
L4112e0:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4264672u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4264679u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4264683u);r4=p;}
ST(u32,4,(24u+r1),r6,4264685u);
ST(u32,4,(20u+r1),r7,4264688u);
{u32 x=7307548u,p=r4-4;ST(u32,4,p,x,4264691u);r4=p;}
ST(u8,1,(4u+r1),0u,4264696u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4264705u,4264700u);r4=p;pc=t;goto out;}
L411301:steps+=3;
r2=LD(u32,4,(388u+r3),4264705u);
r1=LD(u32,4,(2444u+r2),4264711u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4264722u,4264717u);r4=p;pc=t;goto out;}
L411312:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411331;
L411316:steps+=8;
r1=LD(u32,4,(7893180u),4264726u);
r0=LD(u32,4,(0u+r1),4264732u);
r0=LD(u32,4,(32u+r0),4264734u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4264737u);r4=p;}
{u32 x=7307568u,p=r4-4;ST(u32,4,p,x,4264738u);r4=p;}
r2=(172u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264750u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4264753u,4264751u);r4=p;pc=t;goto out;}
L411331:steps+=3;
r6=LD(u32,4,(388u+r3),4264753u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4264759u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4264765u,4264760u);r4=p;pc=t;goto out;}
L41133d:steps+=2;
{u32 x=LD(u32,4,(352u+r4),4264765u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L411357;
L411347:steps+=3;
r1=LD(u32,4,(332u+r4),4264775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264782u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4264788u,4264783u);r4=p;pc=t;goto out;}
L411354:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411357:steps+=8;
r1=LD(u32,4,(392u+r4),4264791u);
ST(u32,4,(0u+X->fs),r1,4264798u);
{u32 x=LD(u32,4,r4,4264805u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4264806u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4264807u);r4+=4;r6=x;}
r1=LD(u32,4,(372u+r4),4264808u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4264822u,4264817u);r4=p;pc=t;goto out;}
L411376:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4264824u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4264825u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f411380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264832u:goto L411380;
case 4264990u:goto L41141e;
case 4265011u:goto L411433;
case 4265026u:goto L411442;
case 4265030u:goto L411446;
case 4265039u:goto L41144f;
case 4265056u:goto L411460;
case 4265066u:goto L41146a;
case 4265069u:goto L41146d;
case 4265135u:goto L4114af;
case 4265164u:goto L4114cc;
case 4265173u:goto L4114d5;
case 4265182u:goto L4114de;
case 4265198u:goto L4114ee;
case 4265240u:goto L411518;
case 4265261u:goto L41152d;
case 4265271u:goto L411537;
case 4265275u:goto L41153b;
case 4265284u:goto L411544;
case 4265301u:goto L411555;
case 4265311u:goto L41155f;
case 4265314u:goto L411562;
case 4265384u:goto L4115a8;
case 4265413u:goto L4115c5;
case 4265422u:goto L4115ce;
case 4265431u:goto L4115d7;
case 4265447u:goto L4115e7;
case 4265464u:goto L4115f8;
case 4265497u:goto L411619;
case 4265507u:goto L411623;
case 4265514u:goto L41162a;
case 4265540u:goto L411644;
case 4265545u:goto L411649;
case 4265562u:goto L41165a;
case 4265576u:goto L411668;
case 4265578u:goto L41166a;
case 4265584u:goto L411670;
case 4265598u:goto L41167e;
case 4265622u:goto L411696;
case 4265635u:goto L4116a3;
case 4265642u:goto L4116aa;
case 4265656u:goto L4116b8;
case 4265696u:goto L4116e0;
case 4265706u:goto L4116ea;
case 4265721u:goto L4116f9;
case 4265736u:goto L411708;
case 4265741u:goto L41170d;
case 4265758u:goto L41171e;
case 4265765u:goto L411725;
case 4265789u:goto L41173d;
case 4265801u:goto L411749;
case 4265808u:goto L411750;
case 4265823u:goto L41175f;
case 4265838u:goto L41176e;
case 4265882u:goto L41179a;
case 4265902u:goto L4117ae;
case 4265916u:goto L4117bc;
case 4265930u:goto L4117ca;
case 4265943u:goto L4117d7;
case 4265946u:goto L4117da;
case 4265980u:goto L4117fc;
case 4265993u:goto L411809;
case 4265996u:goto L41180c;
default:goto out_flags;}
L411380:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4264832u);r4=p;}
{u32 x=7208534u,p=r4-4;ST(u32,4,p,x,4264834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4264839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264845u);r4=p;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4264852u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4264853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4264854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4264855u);r4=p;}
r0=LD(u32,4,(7721152u),4264856u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264863u);r4=p;}
r0=(200u+r4);
ST(u32,4,(0u+X->fs),r0,4264871u);
r6=LD(u32,4,(256u+r4),4264877u);
r5=LD(u32,4,(216u+r4),4264884u);
r0=LD(u32,4,(260u+r4),4264891u);
ST(u32,4,(208u+r4),1u,4264898u);
ST(u32,4,(272u+r5),r0,4264909u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(292u+r4),4264915u)))<<0)&255u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4264922u);r4=p;}
ST(u32,4,(236u+r5),r1,4264924u);
{u32 x=7307368u,p=r4-4;ST(u32,4,p,x,4264930u);r4=p;}
r1=(32u+r4);
ST(u8,1,(227u+r5),1u,4264939u);
ST(u32,4,(268u+r5),r6,4264946u);
ST(u32,4,(240u+r5),r2,4264952u);
ST(u8,1,(228u+r5),((r0>>0)&255u),4264958u);
ST(u32,4,(56u+r4),15u,4264964u);
ST(u32,4,(52u+r4),0u,4264972u);
ST(u8,1,(36u+r4),0u,4264980u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4264990u,4264985u);r4=p;pc=t;goto out;}
L41141e:steps+=4;
ST(u8,1,(208u+r4),2u,4264990u);
r1=LD(u32,4,(7893164u),4264998u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4265011u,4265006u);r4=p;pc=t;goto out;}
L411433:steps+=4;
r0=LD(u32,4,(28u+r4),4265011u);
r3=16u;
{u32 x=LD(u32,4,(48u+r4),4265020u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L411446;
L411442:steps+=1;
r0=(28u+r4);
L411446:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265030u);r4=p;}
r0=LD(u32,4,(120u+r7),4265031u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4265039u,4265034u);r4=p;pc=t;goto out;}
L41144f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(208u+r4),1u,4265042u);
{u32 x=LD(u32,4,(48u+r4),4265050u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41146d;
L411460:steps+=3;
r1=LD(u32,4,(28u+r4),4265056u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265060u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4265066u,4265061u);r4=p;pc=t;goto out;}
L41146a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41146d:steps+=17;
r2=LD(u32,4,(7893164u),4265069u);
ST(u32,4,(48u+r4),15u,4265075u);
ST(u32,4,(44u+r4),0u,4265083u);
ST(u8,1,(28u+r4),0u,4265091u);
r0=LD(u32,4,(120u+r2),4265096u);
r1=LD(u32,4,(8u+r0),4265099u);
ST(u32,4,(0u+r1),4u,4265102u);
ST(u32,4,(8u+r1),r6,4265108u);
{u32 x=LD(u32,4,(8u+r0),4265111u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4265111u);}
r6=LD(u32,4,(120u+r2),4265114u);
r7=LD(u32,4,(8u+r6),4265117u);
r0=LD(u32,4,(72u+r6),4265120u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4265123u);r4=p;}
r2=(4294967264u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4265128u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4265129u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4265135u,4265130u);r4=p;pc=t;goto out;}
L4114af:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4265135u);
ST(u32,4,(0u+r0),r1,4265138u);
r2=LD(u32,4,(4294967288u+r7),4265140u);
ST(u32,4,(8u+r0),r2,4265143u);
r1=LD(u32,4,(4294967292u+r7),4265146u);
ST(u32,4,(12u+r0),r1,4265149u);
r0=LD(u32,4,(8u+r6),4265152u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4265158u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4114ee;
L4114cc:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4265164u);
{u32 x=LD(u8,1,(5u+r2),4265167u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4114ee;
L4114d5:steps+=3;
r0=LD(u32,4,(72u+r6),4265173u);
{u32 x=LD(u8,1,(5u+r0),4265176u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4114ee;
L4114de:steps+=5;
r1=LD(u32,4,(16u+r6),4265182u);
{u32 x=LD(u8,1,(5u+r0),4265185u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4265185u);}
r2=LD(u32,4,(36u+r1),4265189u);
ST(u32,4,(28u+r0),r2,4265192u);
ST(u32,4,(36u+r1),r0,4265195u);
L4114ee:steps+=9;
{u32 x=LD(u32,4,(8u+r6),4265198u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4265198u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4265202u);r4=p;}
r7=15u;
{u32 x=7307380u,p=r4-4;ST(u32,4,p,x,4265209u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4265218u);
ST(u32,4,(52u+r4),0u,4265222u);
ST(u8,1,(36u+r4),0u,4265230u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4265240u,4265235u);r4=p;pc=t;goto out;}
L411518:steps+=4;
ST(u8,1,(208u+r4),3u,4265240u);
r1=LD(u32,4,(7893164u),4265248u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4265261u,4265256u);r4=p;pc=t;goto out;}
L41152d:steps+=3;
{u32 x=LD(u32,4,(48u+r4),4265261u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),4265265u);
if(!cf)goto L41153b;
L411537:steps+=1;
r0=(28u+r4);
L41153b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265275u);r4=p;}
r0=LD(u32,4,(120u+r6),4265276u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4265284u,4265279u);r4=p;pc=t;goto out;}
L411544:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(208u+r4),1u,4265287u);
{u32 x=LD(u32,4,(48u+r4),4265295u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L411562;
L411555:steps+=3;
r0=LD(u32,4,(28u+r4),4265301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265305u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4265311u,4265306u);r4=p;pc=t;goto out;}
L41155f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411562:steps+=19;
r2=LD(u32,4,(7893164u),4265314u);
r6=LD(u32,4,(260u+r4),4265320u);
ST(u32,4,(48u+r4),r7,4265327u);
ST(u32,4,(44u+r4),0u,4265331u);
ST(u8,1,(28u+r4),0u,4265339u);
r0=LD(u32,4,(120u+r2),4265344u);
r1=LD(u32,4,(8u+r0),4265347u);
ST(u32,4,(0u+r1),4u,4265350u);
ST(u32,4,(8u+r1),r6,4265356u);
{u32 x=LD(u32,4,(8u+r0),4265359u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4265359u);}
r6=LD(u32,4,(120u+r2),4265362u);
r7=LD(u32,4,(8u+r6),4265365u);
r0=LD(u32,4,(72u+r6),4265368u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4265373u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4265378u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4265384u,4265379u);r4=p;pc=t;goto out;}
L4115a8:steps+=10;
r2=LD(u32,4,(4294967280u+r7),4265384u);
ST(u32,4,(0u+r0),r2,4265387u);
r1=LD(u32,4,(4294967288u+r7),4265389u);
ST(u32,4,(8u+r0),r1,4265392u);
r2=LD(u32,4,(4294967292u+r7),4265395u);
ST(u32,4,(12u+r0),r2,4265398u);
r0=LD(u32,4,(8u+r6),4265401u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4265407u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4115e7;
L4115c5:steps+=3;
r0=LD(u32,4,(4294967288u+r0),4265413u);
{u32 x=LD(u8,1,(5u+r0),4265416u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4115e7;
L4115ce:steps+=3;
r0=LD(u32,4,(72u+r6),4265422u);
{u32 x=LD(u8,1,(5u+r0),4265425u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4115e7;
L4115d7:steps+=5;
r1=LD(u32,4,(16u+r6),4265431u);
{u32 x=LD(u8,1,(5u+r0),4265434u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4265434u);}
r2=LD(u32,4,(36u+r1),4265438u);
ST(u32,4,(28u+r0),r2,4265441u);
ST(u32,4,(36u+r1),r0,4265444u);
L4115e7:steps+=4;
{u32 x=LD(u32,4,(8u+r6),4265447u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4265447u);}
r6=(204u+r5);
r0=r6;
{u32 t=4302416u,p=r4-4;ST(u32,4,p,4265464u,4265459u);r4=p;pc=t;goto out;}
L4115f8:steps+=10;
r1=LD(u32,4,(272u+r5),4265464u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r3,4265475u);
r2=r6;
ST(u32,4,(72u+r4),r4,4265479u);
ST(u32,4,(8u+r0),r3,4265483u);
ST(u32,4,(12u+r0),r3,4265486u);
ST(u32,4,(16u+r0),r3,4265489u);
{u32 t=4305536u,p=r4-4;ST(u32,4,p,4265497u,4265492u);r4=p;pc=t;goto out;}
L411619:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(272u+r5),4265499u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41166a;
L411623:steps+=3;
r0=LD(u32,4,(4u+r6),4265507u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L411644;
L41162a:steps+=10;
r1=LD(u32,4,(8u+r6),4265514u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4265524u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4265524u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L411649;
L411644:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4265545u,4265540u);r4=p;pc=t;goto out;}
L411649:steps+=5;
r0=LD(u32,4,(4u+r6),4265545u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265550u);r4=p;}
r0=LD(u32,4,(268u+r5),4265551u);
{u32 t=4301920u,p=r4-4;ST(u32,4,p,4265562u,4265557u);r4=p;pc=t;goto out;}
L41165a:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(272u+r5),4265568u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4265507u;goto out_flags;}goto L411623;}
L411668:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L41166a:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4265578u);r4=p;}
{u32 t=4742336u,p=r4-4;ST(u32,4,p,4265584u,4265579u);r4=p;pc=t;goto out;}
L411670:steps+=5;
r1=LD(u32,4,(7893180u),4265584u);
r2=LD(u32,4,(0u+r1),4265590u);
r0=LD(u32,4,(12u+r2),4265592u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265595u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4265598u,4265596u);r4=p;pc=t;goto out;}
L41167e:steps+=8;
r1=LD(u32,4,(7893180u),4265598u);
r2=LD(u32,4,(0u+r1),4265604u);
r2=LD(u32,4,(32u+r2),4265606u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4265609u);r4=p;}
{u32 x=7307392u,p=r4-4;ST(u32,4,p,x,4265610u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265619u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4265622u,4265620u);r4=p;pc=t;goto out;}
L411696:steps+=2;
{u32 x=LD(u32,4,(272u+r5),4265622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41176e;
L4116a3:steps+=1;
r0=LD(u32,4,(284u+r4),4265635u);
L4116aa:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(268u+r5),4265644u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41175f;
L4116b8:steps+=13;
r1=LD(u32,4,(252u+r4),4265656u);
r2=LD(u32,4,(248u+r4),4265663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265670u);r4=p;}
r1=LD(u32,4,(7893180u),4265671u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4265677u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4265683u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4265684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265686u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4265687u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4265689u);r4=p;}
{u32 t=4746048u,p=r4-4;ST(u32,4,p,4265696u,4265691u);r4=p;pc=t;goto out;}
L4116e0:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265696u);r4=p;}
r0=r3;
r1=r5;
{u32 t=4269136u,p=r4-4;ST(u32,4,p,4265706u,4265701u);r4=p;pc=t;goto out;}
L4116ea:steps+=4;
ST(u32,4,(52u+r4),r0,4265706u);
r0=LD(u32,4,(284u+r4),4265710u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L411750;
L4116f9:steps+=5;
r6=LD(u32,4,(268u+r5),4265721u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41170d;
L411708:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4265741u,4265736u);r4=p;pc=t;goto out;}
L41170d:steps+=3;
{u32 x=LD(u32,4,(288u+r4),4265741u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(268u+r4),4265749u);
if(!cf)goto L411725;
L41171e:steps+=1;
r0=(268u+r4);
L411725:steps+=7;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),4265765u));
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(84u+r4),r4,4265774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265778u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,4265779u);r4=p;}
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4265789u,4265784u);r4=p;pc=t;goto out;}
L41173d:steps+=3;
r6=LD(u32,4,(88u+r4),4265789u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=4738448u,p=r4-4;ST(u32,4,p,4265801u,4265796u);r4=p;pc=t;goto out;}
L411749:steps+=1;
r0=LD(u32,4,(284u+r4),4265801u);
L411750:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(268u+r5),4265811u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4265656u;goto out_flags;}goto L4116b8;}
L41175f:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(272u+r5),4265826u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4265642u;goto out_flags;}goto L4116aa;}
L41176e:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(84u+r4),r4,4265843u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4265847u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4265849u);r4=p;}
r2=(256u+r4);
ST(u32,4,(24u+r1),15u,4265858u);
ST(u32,4,(20u+r1),0u,4265865u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4265872u);r4=p;}
ST(u8,1,(4u+r1),0u,4265873u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4265882u,4265877u);r4=p;pc=t;goto out;}
L41179a:steps+=4;
r6=(136u+r5);
r3=7307588u;
r7=(88u+r4);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,4265902u,4265897u);r4=p;pc=t;goto out;}
L4117ae:steps+=4;
r6=LD(u32,4,(388u+r5),4265902u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4265910u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4265916u,4265911u);r4=p;pc=t;goto out;}
L4117bc:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(244u+r4),4265921u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4117da;
L4117ca:steps+=3;
r0=LD(u32,4,(224u+r4),4265930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265937u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4265943u,4265938u);r4=p;pc=t;goto out;}
L4117d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4117da:steps+=5;
{u32 x=LD(u32,4,(288u+r4),4265946u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),15u,4265953u);
ST(u32,4,(240u+r4),r3,4265964u);
ST(u8,1,(224u+r4),((r3>>0)&255u),4265971u);
if(cf)goto L41180c;
L4117fc:steps+=3;
r1=LD(u32,4,(268u+r4),4265980u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265987u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4265993u,4265988u);r4=p;pc=t;goto out;}
L411809:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41180c:steps+=9;
r1=LD(u32,4,(200u+r4),4265996u);
ST(u32,4,(0u+X->fs),r1,4266003u);
{u32 x=LD(u32,4,r4,4266010u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4266011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4266012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4266013u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4266014u);r4+=4;r3=x;}
{u32 x=r4,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4266021u);r4+=84;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
