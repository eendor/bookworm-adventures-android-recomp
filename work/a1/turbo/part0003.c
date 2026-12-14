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
u32 a1_f40e600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4253184u:goto L40e600;
case 4253256u:goto L40e648;
case 4253278u:goto L40e65e;
case 4253301u:goto L40e675;
case 4253359u:goto L40e6af;
default:goto out_flags;}
L40e600:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4253184u);r4=p;}
{u32 x=7839080u,p=r4-4;ST(u32,4,p,x,4253186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4253191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253197u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4253201u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253208u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4253213u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4253219u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4253221u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4253230u);
ST(u32,4,(32u+r4),0u,4253238u);
ST(u8,1,(16u+r4),0u,4253246u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4253256u,4253251u);r4=p;pc=t;goto out;}
L40e648:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253260u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4253265u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4253278u,4253273u);r4=p;pc=t;goto out;}
L40e65e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4253278u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4253287u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4253288u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4253301u,4253296u);r4=p;pc=t;goto out;}
L40e675:steps+=1;
X->fpc=4253301u;X->fault=2;goto fault;
L40e6af:steps+=1;
{pc=4264496u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40e6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4253376u:goto L40e6c0;
case 4253388u:goto L40e6cc;
case 4253392u:goto L40e6d0;
case 4253396u:goto L40e6d4;
case 4253403u:goto L40e6db;
case 4253408u:goto L40e6e0;
case 4253412u:goto L40e6e4;
case 4253420u:goto L40e6ec;
case 4253423u:goto L40e6ef;
case 4253429u:goto L40e6f5;
case 4253439u:goto L40e6ff;
case 4253466u:goto L40e71a;
case 4253471u:goto L40e71f;
case 4253508u:goto L40e744;
case 4253513u:goto L40e749;
case 4253546u:goto L40e76a;
case 4253567u:goto L40e77f;
case 4253572u:goto L40e784;
case 4253577u:goto L40e789;
case 4253610u:goto L40e7aa;
case 4253615u:goto L40e7af;
case 4253642u:goto L40e7ca;
case 4253647u:goto L40e7cf;
default:goto out_flags;}
L40e6c0:steps+=4;
r1=LD(u32,4,(4u+r4),4253376u);
r0=LD(u32,4,(12u+r1),4253380u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4253383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40e6d0;
L40e6cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e6d4;
L40e6d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L40e6ef;
L40e6d4:steps+=3;
r1=LD(u32,4,(0u+r0),4253396u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L40e6ec;
L40e6db:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L40e6e4;
L40e6e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L40e6ef;
L40e6e4:steps+=3;
r0=LD(u32,4,(8u+r0),4253412u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L40e6ef;
L40e6ec:steps+=1;
r0=LD(u32,4,(8u+r0),4253420u);
L40e6ef:steps+=3;
r0=LD(u32,4,(0u+r0),4253423u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40e6ff;
L40e6f5:steps+=5;
r2=LD(u32,4,(0u+r0),4253429u);
r1=r0;
r0=LD(u32,4,(0u+r2),4253433u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4253435u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4253439u,4253437u);r4=p;pc=t;goto out;}
L40e6ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4253441u);r4+=4;goto out;}
L40e71a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4253471u,4253466u);r4=p;pc=t;goto out;}
L40e71f:steps+=4;
r0=LD(u32,4,(4u+r7),4253471u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4253474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4253480u);r4+=4;goto out;}
L40e744:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4253513u,4253508u);r4=p;pc=t;goto out;}
L40e749:steps+=4;
ST(u32,4,(0u+r7),r6,4253513u);
ST(u32,4,(4u+r7),r3,4253515u);
r0=r7;
{pc=LD(u32,4,r4,4253520u);r4+=4;goto out;}
L40e76a:steps+=9;
r0=LD(u32,4,(4u+r6),4253546u);
r1=LD(u32,4,(0u+r6),4253549u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4253551u);r4=p;}
r7=LD(u32,4,(8u+r4),4253552u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4253562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40e784;
L40e77f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4253567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40e789;
L40e784:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4253577u,4253572u);r4=p;pc=t;goto out;}
L40e789:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4253577u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4253577u);}
r0=r6;
{u32 x=LD(u32,4,r4,4253582u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4253583u);r4+=8;goto out;}
L40e7aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4253615u,4253610u);r4=p;pc=t;goto out;}
L40e7af:steps+=6;
r0=LD(u32,4,(4u+r7),4253615u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4253620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4253628u);r4+=4;goto out;}
L40e7ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4253647u,4253642u);r4=p;pc=t;goto out;}
L40e7cf:steps+=6;
r0=LD(u32,4,(4u+r7),4253647u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4253652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4253660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40e7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4253664u:goto L40e7e0;
case 4253711u:goto L40e80f;
case 4253722u:goto L40e81a;
case 4253746u:goto L40e832;
case 4253755u:goto L40e83b;
case 4253772u:goto L40e84c;
case 4253800u:goto L40e868;
case 4253809u:goto L40e871;
case 4253826u:goto L40e882;
case 4253853u:goto L40e89d;
case 4253860u:goto L40e8a4;
case 4253870u:goto L40e8ae;
case 4253873u:goto L40e8b1;
case 4253896u:goto L40e8c8;
case 4253906u:goto L40e8d2;
case 4253909u:goto L40e8d5;
default:goto out_flags;}
L40e7e0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4253664u);r4=p;}
{u32 x=7898624u,p=r4-4;ST(u32,4,p,x,4253666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4253671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253677u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4253681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4253682u);r4=p;}
r0=LD(u32,4,(8474856u),4253683u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253690u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4253695u);
r5=LD(u32,4,(84u+r4),4253701u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4253705u);r4=p;}
{u32 t=4254096u,p=r4-4;ST(u32,4,p,4253711u,4253706u);r4=p;pc=t;goto out;}
L40e80f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4253713u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40e8d5;
L40e81a:steps+=5;
r0=8039932u;
ST(u32,4,(64u+r4),15u,4253727u);
ST(u32,4,(60u+r4),r3,4253735u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4253739u);
r2=(1u+r0);
L40e832:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4253746u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4253746u;goto out_flags;}goto L40e832;}
L40e83b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253757u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,4253758u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4253772u,4253767u);r4=p;pc=t;goto out;}
L40e84c:steps+=6;
ST(u32,4,(76u+r4),r3,4253772u);
r0=8039248u;
ST(u32,4,(36u+r4),15u,4253781u);
ST(u32,4,(32u+r4),r3,4253789u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4253793u);
r2=(1u+r0);
L40e868:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4253800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4253800u;goto out_flags;}goto L40e868;}
L40e871:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253811u);r4=p;}
{u32 x=8039248u,p=r4-4;ST(u32,4,p,x,4253812u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4253826u,4253821u);r4=p;pc=t;goto out;}
L40e882:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4253826u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,4253831u);
r1=LD(u32,4,(8547524u),4253836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253842u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4253843u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,4253853u,4253848u);r4=p;pc=t;goto out;}
L40e89d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4253853u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40e8b1;
L40e8a4:steps+=3;
r2=LD(u32,4,(16u+r4),4253860u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4253864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4253870u,4253865u);r4=p;pc=t;goto out;}
L40e8ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40e8b1:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4253873u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4253878u);
ST(u32,4,(32u+r4),r3,4253886u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4253890u);
if(cf)goto L40e8d5;
L40e8c8:steps+=3;
r0=LD(u32,4,(44u+r4),4253896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4253900u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4253906u,4253901u);r4=p;pc=t;goto out;}
L40e8d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40e8d5:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4253911u);
ST(u32,4,(0u+X->fs),r1,4253915u);
{u32 x=LD(u32,4,r4,4253922u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4253923u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4253924u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4253928u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40e8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4253936u:goto L40e8f0;
default:goto out_flags;}
L40e8f0:steps+=2;
ST(u32,4,(0u+r0),r1,4253936u);
{pc=LD(u32,4,r4,4253938u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40e900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4253952u:goto L40e900;
default:goto out_flags;}
L40e900:steps+=2;
ST(u32,4,(0u+r0),r1,4253952u);
{pc=LD(u32,4,r4,4253954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40e910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4253968u:goto L40e910;
default:goto out_flags;}
L40e910:steps+=2;
ST(u32,4,(0u+r0),0u,4253968u);
{pc=LD(u32,4,r4,4253974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40e920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4253984u:goto L40e920;
case 4254010u:goto L40e93a;
case 4254015u:goto L40e93f;
case 4254042u:goto L40e95a;
case 4254047u:goto L40e95f;
case 4254074u:goto L40e97a;
case 4254079u:goto L40e97f;
default:goto out_flags;}
L40e920:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4253989u);r4+=4;goto out;}
L40e93a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4254015u,4254010u);r4=p;pc=t;goto out;}
L40e93f:steps+=4;
r0=LD(u32,4,(4u+r7),4254015u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4254018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4254024u);r4+=4;goto out;}
L40e95a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4254047u,4254042u);r4=p;pc=t;goto out;}
L40e95f:steps+=6;
r0=LD(u32,4,(4u+r7),4254047u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4254052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4254060u);r4+=4;goto out;}
L40e97a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4254079u,4254074u);r4=p;pc=t;goto out;}
L40e97f:steps+=6;
r0=LD(u32,4,(4u+r7),4254079u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4254084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4254092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40e990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4254096u:goto L40e990;
case 4254176u:goto L40e9e0;
case 4254185u:goto L40e9e9;
case 4254202u:goto L40e9fa;
case 4254240u:goto L40ea20;
case 4254250u:goto L40ea2a;
case 4254254u:goto L40ea2e;
case 4254259u:goto L40ea33;
case 4254291u:goto L40ea53;
case 4254301u:goto L40ea5d;
case 4254304u:goto L40ea60;
case 4254309u:goto L40ea65;
case 4254336u:goto L40ea80;
case 4254345u:goto L40ea89;
case 4254358u:goto L40ea96;
case 4254381u:goto L40eaad;
case 4254387u:goto L40eab3;
case 4254397u:goto L40eabd;
case 4254400u:goto L40eac0;
default:goto out_flags;}
L40e990:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4254096u);r4=p;}
{u32 x=7893952u,p=r4-4;ST(u32,4,p,x,4254098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4254103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254109u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4254113u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4254114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4254115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4254116u);r4=p;}
r0=LD(u32,4,(8474856u),4254117u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254124u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4254129u);
r0=LD(u32,4,(108u+r4),4254135u);
ST(u32,4,(0u+r0),8039248u,4254139u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8039248u;
ST(u32,4,(56u+r4),15u,4254152u);
ST(u32,4,(52u+r4),r3,4254160u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4254164u);
r1=(1u+r0);
goto L40e9e0;
L40e9e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4254176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4254176u;goto out_flags;}goto L40e9e0;}
L40e9e9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254187u);r4=p;}
{u32 x=8039248u,p=r4-4;ST(u32,4,p,x,4254188u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4254202u,4254197u);r4=p;pc=t;goto out;}
L40e9fa:steps+=9;
ST(u32,4,(100u+r4),r3,4254202u);
r6=LD(u32,4,(8547524u),4254206u);
r5=LD(u32,4,(472u+r6),4254212u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254228u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4254240u,4254235u);r4=p;pc=t;goto out;}
L40ea20:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),4254242u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40ea2e;
L40ea2a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40ea33;
L40ea2e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4254259u,4254254u);r4=p;pc=t;goto out;}
L40ea33:steps+=8;
{u32 x=LD(u32,4,(4u+r7),4254259u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4254262u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4254274u);
{u32 x=LD(u32,4,(56u+r4),4254282u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4254286u);
if(cf)goto L40ea60;
L40ea53:steps+=3;
r0=LD(u32,4,(36u+r4),4254291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254295u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4254301u,4254296u);r4=p;pc=t;goto out;}
L40ea5d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ea60:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4254304u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40eac0;
L40ea65:steps+=7;
r1=LD(u32,4,(0u+r6),4254309u);
r0=r1;
ST(u32,4,(84u+r4),15u,4254313u);
ST(u32,4,(80u+r4),r3,4254321u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4254325u);
r7=(1u+r0);
r4=(0u+r4);
L40ea80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4254336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4254336u;goto out_flags;}goto L40ea80;}
L40ea89:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254348u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4254358u,4254353u);r4=p;pc=t;goto out;}
L40ea96:steps+=5;
{u32 x=4254448u,p=r4-4;ST(u32,4,p,x,4254358u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254367u);r4=p;}
ST(u32,4,(108u+r4),1u,4254368u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4254381u,4254376u);r4=p;pc=t;goto out;}
L40eaad:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4254381u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40eac0;
L40eab3:steps+=3;
r2=LD(u32,4,(64u+r4),4254387u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4254391u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4254397u,4254392u);r4=p;pc=t;goto out;}
L40eabd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40eac0:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4254402u);
ST(u32,4,(0u+X->fs),r1,4254406u);
{u32 x=LD(u32,4,r4,4254413u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4254414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4254415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4254416u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4254417u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4254421u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40eae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4254432u:goto L40eae0;
default:goto out_flags;}
L40eae0:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,4254437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40eaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4254448u:goto L40eaf0;
case 4254460u:goto L40eafc;
case 4254464u:goto L40eb00;
case 4254468u:goto L40eb04;
case 4254475u:goto L40eb0b;
case 4254480u:goto L40eb10;
case 4254484u:goto L40eb14;
case 4254492u:goto L40eb1c;
case 4254495u:goto L40eb1f;
case 4254501u:goto L40eb25;
case 4254511u:goto L40eb2f;
default:goto out_flags;}
L40eaf0:steps+=4;
r1=LD(u32,4,(4u+r4),4254448u);
r0=LD(u32,4,(12u+r1),4254452u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4254455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40eb00;
L40eafc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40eb04;
L40eb00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L40eb1f;
L40eb04:steps+=3;
r1=LD(u32,4,(0u+r0),4254468u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L40eb1c;
L40eb0b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L40eb14;
L40eb10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L40eb1f;
L40eb14:steps+=3;
r0=LD(u32,4,(8u+r0),4254484u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L40eb1f;
L40eb1c:steps+=1;
r0=LD(u32,4,(8u+r0),4254492u);
L40eb1f:steps+=3;
r0=LD(u32,4,(0u+r0),4254495u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40eb2f;
L40eb25:steps+=5;
r2=LD(u32,4,(0u+r0),4254501u);
r1=r0;
r0=LD(u32,4,(0u+r2),4254505u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4254507u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4254511u,4254509u);r4=p;pc=t;goto out;}
L40eb2f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4254513u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40eb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4254528u:goto L40eb40;
case 4254585u:goto L40eb79;
case 4254592u:goto L40eb80;
case 4254607u:goto L40eb8f;
case 4254622u:goto L40eb9e;
case 4254628u:goto L40eba4;
case 4254632u:goto L40eba8;
case 4254664u:goto L40ebc8;
case 4254673u:goto L40ebd1;
case 4254690u:goto L40ebe2;
case 4254724u:goto L40ec04;
case 4254733u:goto L40ec0d;
case 4254746u:goto L40ec1a;
case 4254783u:goto L40ec3f;
case 4254794u:goto L40ec4a;
case 4254804u:goto L40ec54;
case 4254807u:goto L40ec57;
case 4254829u:goto L40ec6d;
case 4254839u:goto L40ec77;
case 4254842u:goto L40ec7a;
case 4254845u:goto L40ec7d;
default:goto out_flags;}
L40eb40:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4254528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4254534u);r4=p;}
{u32 x=7937483u,p=r4-4;ST(u32,4,p,x,4254536u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4254541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254547u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4254551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4254552u);r4=p;}
r0=LD(u32,4,(8474856u),4254553u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254560u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4254565u);
r0=LD(u32,4,(8u+r5),4254571u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4254576u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40ec7d;
L40eb79:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4254585u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4254592u,4254587u);r4=p;pc=t;goto out;}
L40eb80:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4254595u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4254601u);
if(zf)goto L40eba4;
L40eb8f:steps+=6;
r1=LD(u32,4,(16u+r5),4254607u);
r2=LD(u32,4,(12u+r5),4254610u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254613u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4254614u);r4=p;}
r6=r0;
{u32 t=4264576u,p=r4-4;ST(u32,4,p,4254622u,4254617u);r4=p;pc=t;goto out;}
L40eb9e:steps+=2;
ST(u32,4,(16u+r4),r0,4254622u);
goto L40eba8;
L40eba4:steps+=1;
ST(u32,4,(16u+r4),r3,4254628u);
L40eba8:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4254632u);
r0=8039272u;
ST(u32,4,(72u+r4),15u,4254645u);
ST(u32,4,(68u+r4),r3,4254653u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4254657u);
r2=(1u+r0);
L40ebc8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4254664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4254664u;goto out_flags;}goto L40ebc8;}
L40ebd1:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254675u);r4=p;}
{u32 x=8039272u,p=r4-4;ST(u32,4,p,x,4254676u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4254690u,4254685u);r4=p;pc=t;goto out;}
L40ebe2:steps+=8;
r0=LD(u32,4,(8u+r5),4254690u);
ST(u32,4,(88u+r4),1u,4254693u);
r1=LD(u32,4,(0u+r0),4254701u);
r0=r1;
ST(u32,4,(44u+r4),15u,4254705u);
ST(u32,4,(40u+r4),r3,4254713u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4254717u);
r6=(1u+r0);
L40ec04:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4254724u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4254724u;goto out_flags;}goto L40ec04;}
L40ec0d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254735u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254736u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4254746u,4254741u);r4=p;pc=t;goto out;}
L40ec1a:steps+=11;
ST(u8,1,(88u+r4),2u,4254746u);
r1=LD(u32,4,(16u+r4),4254751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254755u);r4=p;}
r1=LD(u32,4,(8547524u),4254756u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4254762u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4254771u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254776u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254777u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4254783u,4254778u);r4=p;pc=t;goto out;}
L40ec3f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4254788u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40ec57;
L40ec4a:steps+=3;
r2=LD(u32,4,(24u+r4),4254794u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4254798u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4254804u,4254799u);r4=p;pc=t;goto out;}
L40ec54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ec57:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4254807u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4254811u);
ST(u32,4,(40u+r4),r3,4254819u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4254823u);
if(cf)goto L40ec7a;
L40ec6d:steps+=3;
r0=LD(u32,4,(52u+r4),4254829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254833u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4254839u,4254834u);r4=p;pc=t;goto out;}
L40ec77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ec7a:steps+=1;
r0=LD(u32,4,(8u+r5),4254842u);
L40ec7d:steps+=8;
r1=LD(u32,4,(80u+r4),4254845u);
ST(u32,4,(0u+X->fs),r1,4254849u);
{u32 x=LD(u32,4,r4,4254856u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4254857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4254858u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4254861u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4254862u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40eca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4254880u:goto L40eca0;
case 4254933u:goto L40ecd5;
case 4254940u:goto L40ecdc;
case 4254955u:goto L40eceb;
case 4254972u:goto L40ecfc;
case 4254978u:goto L40ed02;
case 4254982u:goto L40ed06;
case 4255014u:goto L40ed26;
case 4255023u:goto L40ed2f;
case 4255040u:goto L40ed40;
case 4255072u:goto L40ed60;
case 4255081u:goto L40ed69;
case 4255094u:goto L40ed76;
case 4255130u:goto L40ed9a;
case 4255141u:goto L40eda5;
case 4255151u:goto L40edaf;
case 4255154u:goto L40edb2;
case 4255176u:goto L40edc8;
case 4255186u:goto L40edd2;
case 4255189u:goto L40edd5;
default:goto out_flags;}
L40eca0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4254880u);r4=p;}
{u32 x=7937419u,p=r4-4;ST(u32,4,p,x,4254882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4254887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254893u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4254897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4254898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4254899u);r4=p;}
r0=LD(u32,4,(8474856u),4254900u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4254907u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4254912u);
r5=LD(u32,4,(92u+r4),4254918u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4254924u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40edd5;
L40ecd5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4254933u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4254940u,4254935u);r4=p;pc=t;goto out;}
L40ecdc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4254943u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4254949u);
if(zf)goto L40ed02;
L40eceb:steps+=6;
r1=LD(u32,4,(100u+r4),4254955u);
r2=LD(u32,4,(96u+r4),4254959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4254963u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4254964u);r4=p;}
r6=r0;
{u32 t=4264672u,p=r4-4;ST(u32,4,p,4254972u,4254967u);r4=p;pc=t;goto out;}
L40ecfc:steps+=2;
ST(u32,4,(92u+r4),r0,4254972u);
goto L40ed06;
L40ed02:steps+=1;
ST(u32,4,(92u+r4),r3,4254978u);
L40ed06:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4254982u);
r0=8039308u;
ST(u32,4,(72u+r4),15u,4254995u);
ST(u32,4,(68u+r4),r3,4255003u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4255007u);
r2=(1u+r0);
L40ed26:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4255014u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4255014u;goto out_flags;}goto L40ed26;}
L40ed2f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255025u);r4=p;}
{u32 x=8039308u,p=r4-4;ST(u32,4,p,x,4255026u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4255040u,4255035u);r4=p;pc=t;goto out;}
L40ed40:steps+=7;
ST(u32,4,(84u+r4),1u,4255040u);
r1=LD(u32,4,(0u+r5),4255048u);
r0=r1;
ST(u32,4,(44u+r4),15u,4255053u);
ST(u32,4,(40u+r4),r3,4255061u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4255065u);
r6=(1u+r0);
L40ed60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4255072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4255072u;goto out_flags;}goto L40ed60;}
L40ed69:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255083u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255084u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4255094u,4255089u);r4=p;pc=t;goto out;}
L40ed76:steps+=11;
ST(u8,1,(84u+r4),2u,4255094u);
r0=LD(u32,4,(92u+r4),4255099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255103u);r4=p;}
r0=LD(u32,4,(8547524u),4255104u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4255109u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255118u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4255123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255124u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4255130u,4255125u);r4=p;pc=t;goto out;}
L40ed9a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4255135u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40edb2;
L40eda5:steps+=3;
r1=LD(u32,4,(24u+r4),4255141u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255145u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4255151u,4255146u);r4=p;pc=t;goto out;}
L40edaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40edb2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4255154u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4255158u);
ST(u32,4,(40u+r4),r3,4255166u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4255170u);
if(cf)goto L40edd5;
L40edc8:steps+=3;
r2=LD(u32,4,(52u+r4),4255176u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4255180u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4255186u,4255181u);r4=p;pc=t;goto out;}
L40edd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40edd5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4255191u);
ST(u32,4,(0u+X->fs),r1,4255195u);
{u32 x=LD(u32,4,r4,4255202u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4255203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4255204u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4255205u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4255209u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40edf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4255216u:goto L40edf0;
case 4255269u:goto L40ee25;
case 4255276u:goto L40ee2c;
case 4255291u:goto L40ee3b;
case 4255308u:goto L40ee4c;
case 4255314u:goto L40ee52;
case 4255318u:goto L40ee56;
case 4255348u:goto L40ee74;
case 4255357u:goto L40ee7d;
case 4255370u:goto L40ee8a;
case 4255398u:goto L40eea6;
case 4255407u:goto L40eeaf;
case 4255420u:goto L40eebc;
case 4255456u:goto L40eee0;
case 4255467u:goto L40eeeb;
case 4255477u:goto L40eef5;
case 4255480u:goto L40eef8;
case 4255502u:goto L40ef0e;
case 4255512u:goto L40ef18;
case 4255515u:goto L40ef1b;
default:goto out_flags;}
L40edf0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4255216u);r4=p;}
{u32 x=7937355u,p=r4-4;ST(u32,4,p,x,4255218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4255223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255229u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4255233u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4255234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4255235u);r4=p;}
r0=LD(u32,4,(8474856u),4255236u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255243u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4255248u);
r5=LD(u32,4,(92u+r4),4255254u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4255260u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40ef1b;
L40ee25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4255269u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4255276u,4255271u);r4=p;pc=t;goto out;}
L40ee2c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4255279u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4255285u);
if(zf)goto L40ee52;
L40ee3b:steps+=6;
r1=LD(u32,4,(100u+r4),4255291u);
r2=LD(u32,4,(96u+r4),4255295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255299u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4255300u);r4=p;}
r6=r0;
{u32 t=4264784u,p=r4-4;ST(u32,4,p,4255308u,4255303u);r4=p;pc=t;goto out;}
L40ee4c:steps+=2;
ST(u32,4,(92u+r4),r0,4255308u);
goto L40ee56;
L40ee52:steps+=1;
ST(u32,4,(92u+r4),r3,4255314u);
L40ee56:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4255318u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4255333u);
ST(u32,4,(68u+r4),r3,4255337u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4255341u);
r2=(1u+r0);
L40ee74:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4255348u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4255348u;goto out_flags;}goto L40ee74;}
L40ee7d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255359u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4255360u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4255370u,4255365u);r4=p;pc=t;goto out;}
L40ee8a:steps+=7;
ST(u32,4,(84u+r4),1u,4255370u);
r1=LD(u32,4,(0u+r5),4255378u);
r0=r1;
ST(u32,4,(44u+r4),r6,4255383u);
ST(u32,4,(40u+r4),r3,4255387u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4255391u);
r6=(1u+r0);
L40eea6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4255398u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4255398u;goto out_flags;}goto L40eea6;}
L40eeaf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255409u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255410u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4255420u,4255415u);r4=p;pc=t;goto out;}
L40eebc:steps+=11;
ST(u8,1,(84u+r4),2u,4255420u);
r0=LD(u32,4,(92u+r4),4255425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255429u);r4=p;}
r0=LD(u32,4,(8547524u),4255430u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4255435u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255444u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4255449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255450u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4255456u,4255451u);r4=p;pc=t;goto out;}
L40eee0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4255461u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40eef8;
L40eeeb:steps+=3;
r1=LD(u32,4,(24u+r4),4255467u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255471u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4255477u,4255472u);r4=p;pc=t;goto out;}
L40eef5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40eef8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4255480u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4255484u);
ST(u32,4,(40u+r4),r3,4255492u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4255496u);
if(cf)goto L40ef1b;
L40ef0e:steps+=3;
r2=LD(u32,4,(52u+r4),4255502u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4255506u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4255512u,4255507u);r4=p;pc=t;goto out;}
L40ef18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40ef1b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4255517u);
ST(u32,4,(0u+X->fs),r1,4255521u);
{u32 x=LD(u32,4,r4,4255528u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4255529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4255530u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4255531u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4255535u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40ef40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4255552u:goto L40ef40;
case 4255605u:goto L40ef75;
case 4255612u:goto L40ef7c;
case 4255627u:goto L40ef8b;
case 4255644u:goto L40ef9c;
case 4255650u:goto L40efa2;
case 4255654u:goto L40efa6;
case 4255686u:goto L40efc6;
case 4255695u:goto L40efcf;
case 4255712u:goto L40efe0;
case 4255744u:goto L40f000;
case 4255753u:goto L40f009;
case 4255766u:goto L40f016;
case 4255802u:goto L40f03a;
case 4255813u:goto L40f045;
case 4255823u:goto L40f04f;
case 4255826u:goto L40f052;
case 4255848u:goto L40f068;
case 4255858u:goto L40f072;
case 4255861u:goto L40f075;
default:goto out_flags;}
L40ef40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4255552u);r4=p;}
{u32 x=7937291u,p=r4-4;ST(u32,4,p,x,4255554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4255559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255565u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4255569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4255570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4255571u);r4=p;}
r0=LD(u32,4,(8474856u),4255572u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255579u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4255584u);
r5=LD(u32,4,(92u+r4),4255590u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4255596u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40f075;
L40ef75:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4255605u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4255612u,4255607u);r4=p;pc=t;goto out;}
L40ef7c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4255615u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4255621u);
if(zf)goto L40efa2;
L40ef8b:steps+=6;
r1=LD(u32,4,(100u+r4),4255627u);
r2=LD(u32,4,(96u+r4),4255631u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255635u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4255636u);r4=p;}
r6=r0;
{u32 t=4264880u,p=r4-4;ST(u32,4,p,4255644u,4255639u);r4=p;pc=t;goto out;}
L40ef9c:steps+=2;
ST(u32,4,(92u+r4),r0,4255644u);
goto L40efa6;
L40efa2:steps+=1;
ST(u32,4,(92u+r4),r3,4255650u);
L40efa6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4255654u);
r0=8039340u;
ST(u32,4,(72u+r4),15u,4255667u);
ST(u32,4,(68u+r4),r3,4255675u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4255679u);
r2=(1u+r0);
L40efc6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4255686u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4255686u;goto out_flags;}goto L40efc6;}
L40efcf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255697u);r4=p;}
{u32 x=8039340u,p=r4-4;ST(u32,4,p,x,4255698u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4255712u,4255707u);r4=p;pc=t;goto out;}
L40efe0:steps+=7;
ST(u32,4,(84u+r4),1u,4255712u);
r1=LD(u32,4,(0u+r5),4255720u);
r0=r1;
ST(u32,4,(44u+r4),15u,4255725u);
ST(u32,4,(40u+r4),r3,4255733u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4255737u);
r6=(1u+r0);
L40f000:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4255744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4255744u;goto out_flags;}goto L40f000;}
L40f009:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255756u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4255766u,4255761u);r4=p;pc=t;goto out;}
L40f016:steps+=11;
ST(u8,1,(84u+r4),2u,4255766u);
r0=LD(u32,4,(92u+r4),4255771u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255775u);r4=p;}
r0=LD(u32,4,(8547524u),4255776u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4255781u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255790u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4255795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255796u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4255802u,4255797u);r4=p;pc=t;goto out;}
L40f03a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4255807u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40f052;
L40f045:steps+=3;
r1=LD(u32,4,(24u+r4),4255813u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255817u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4255823u,4255818u);r4=p;pc=t;goto out;}
L40f04f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f052:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4255826u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4255830u);
ST(u32,4,(40u+r4),r3,4255838u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4255842u);
if(cf)goto L40f075;
L40f068:steps+=3;
r2=LD(u32,4,(52u+r4),4255848u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4255852u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4255858u,4255853u);r4=p;pc=t;goto out;}
L40f072:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f075:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4255863u);
ST(u32,4,(0u+X->fs),r1,4255867u);
{u32 x=LD(u32,4,r4,4255874u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4255875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4255876u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4255877u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4255881u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40f090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4255888u:goto L40f090;
case 4255941u:goto L40f0c5;
case 4255948u:goto L40f0cc;
case 4255963u:goto L40f0db;
case 4255980u:goto L40f0ec;
case 4255986u:goto L40f0f2;
case 4255990u:goto L40f0f6;
case 4256022u:goto L40f116;
case 4256031u:goto L40f11f;
case 4256048u:goto L40f130;
case 4256080u:goto L40f150;
case 4256089u:goto L40f159;
case 4256102u:goto L40f166;
case 4256138u:goto L40f18a;
case 4256149u:goto L40f195;
case 4256159u:goto L40f19f;
case 4256162u:goto L40f1a2;
case 4256184u:goto L40f1b8;
case 4256194u:goto L40f1c2;
case 4256197u:goto L40f1c5;
default:goto out_flags;}
L40f090:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4255888u);r4=p;}
{u32 x=7937227u,p=r4-4;ST(u32,4,p,x,4255890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4255895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255901u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4255905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4255906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4255907u);r4=p;}
r0=LD(u32,4,(8474856u),4255908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4255915u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4255920u);
r5=LD(u32,4,(92u+r4),4255926u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4255932u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40f1c5;
L40f0c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4255941u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4255948u,4255943u);r4=p;pc=t;goto out;}
L40f0cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4255951u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4255957u);
if(zf)goto L40f0f2;
L40f0db:steps+=6;
r1=LD(u32,4,(100u+r4),4255963u);
r2=LD(u32,4,(96u+r4),4255967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4255971u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4255972u);r4=p;}
r6=r0;
{u32 t=4264976u,p=r4-4;ST(u32,4,p,4255980u,4255975u);r4=p;pc=t;goto out;}
L40f0ec:steps+=2;
ST(u32,4,(92u+r4),r0,4255980u);
goto L40f0f6;
L40f0f2:steps+=1;
ST(u32,4,(92u+r4),r3,4255986u);
L40f0f6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4255990u);
r0=8039356u;
ST(u32,4,(72u+r4),15u,4256003u);
ST(u32,4,(68u+r4),r3,4256011u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4256015u);
r2=(1u+r0);
L40f116:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4256022u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4256022u;goto out_flags;}goto L40f116;}
L40f11f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256033u);r4=p;}
{u32 x=8039356u,p=r4-4;ST(u32,4,p,x,4256034u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4256048u,4256043u);r4=p;pc=t;goto out;}
L40f130:steps+=7;
ST(u32,4,(84u+r4),1u,4256048u);
r1=LD(u32,4,(0u+r5),4256056u);
r0=r1;
ST(u32,4,(44u+r4),15u,4256061u);
ST(u32,4,(40u+r4),r3,4256069u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4256073u);
r6=(1u+r0);
L40f150:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4256080u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4256080u;goto out_flags;}goto L40f150;}
L40f159:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256091u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256092u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4256102u,4256097u);r4=p;pc=t;goto out;}
L40f166:steps+=11;
ST(u8,1,(84u+r4),2u,4256102u);
r0=LD(u32,4,(92u+r4),4256107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256111u);r4=p;}
r0=LD(u32,4,(8547524u),4256112u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4256117u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256126u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4256131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256132u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4256138u,4256133u);r4=p;pc=t;goto out;}
L40f18a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4256143u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40f1a2;
L40f195:steps+=3;
r1=LD(u32,4,(24u+r4),4256149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256153u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4256159u,4256154u);r4=p;pc=t;goto out;}
L40f19f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f1a2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4256162u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4256166u);
ST(u32,4,(40u+r4),r3,4256174u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4256178u);
if(cf)goto L40f1c5;
L40f1b8:steps+=3;
r2=LD(u32,4,(52u+r4),4256184u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4256188u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4256194u,4256189u);r4=p;pc=t;goto out;}
L40f1c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f1c5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4256199u);
ST(u32,4,(0u+X->fs),r1,4256203u);
{u32 x=LD(u32,4,r4,4256210u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4256211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4256212u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4256213u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4256217u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40f1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4256224u:goto L40f1e0;
case 4256277u:goto L40f215;
case 4256284u:goto L40f21c;
case 4256299u:goto L40f22b;
case 4256316u:goto L40f23c;
case 4256322u:goto L40f242;
case 4256326u:goto L40f246;
case 4256358u:goto L40f266;
case 4256367u:goto L40f26f;
case 4256384u:goto L40f280;
case 4256416u:goto L40f2a0;
case 4256425u:goto L40f2a9;
case 4256438u:goto L40f2b6;
case 4256474u:goto L40f2da;
case 4256485u:goto L40f2e5;
case 4256495u:goto L40f2ef;
case 4256498u:goto L40f2f2;
case 4256520u:goto L40f308;
case 4256530u:goto L40f312;
case 4256533u:goto L40f315;
default:goto out_flags;}
L40f1e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4256224u);r4=p;}
{u32 x=7937163u,p=r4-4;ST(u32,4,p,x,4256226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4256231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256237u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4256241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4256242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4256243u);r4=p;}
r0=LD(u32,4,(8474856u),4256244u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256251u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4256256u);
r5=LD(u32,4,(92u+r4),4256262u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4256268u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40f315;
L40f215:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4256277u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4256284u,4256279u);r4=p;pc=t;goto out;}
L40f21c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4256287u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4256293u);
if(zf)goto L40f242;
L40f22b:steps+=6;
r1=LD(u32,4,(100u+r4),4256299u);
r2=LD(u32,4,(96u+r4),4256303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256307u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4256308u);r4=p;}
r6=r0;
{u32 t=4265088u,p=r4-4;ST(u32,4,p,4256316u,4256311u);r4=p;pc=t;goto out;}
L40f23c:steps+=2;
ST(u32,4,(92u+r4),r0,4256316u);
goto L40f246;
L40f242:steps+=1;
ST(u32,4,(92u+r4),r3,4256322u);
L40f246:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4256326u);
r0=8039376u;
ST(u32,4,(72u+r4),15u,4256339u);
ST(u32,4,(68u+r4),r3,4256347u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4256351u);
r2=(1u+r0);
L40f266:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4256358u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4256358u;goto out_flags;}goto L40f266;}
L40f26f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256369u);r4=p;}
{u32 x=8039376u,p=r4-4;ST(u32,4,p,x,4256370u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4256384u,4256379u);r4=p;pc=t;goto out;}
L40f280:steps+=7;
ST(u32,4,(84u+r4),1u,4256384u);
r1=LD(u32,4,(0u+r5),4256392u);
r0=r1;
ST(u32,4,(44u+r4),15u,4256397u);
ST(u32,4,(40u+r4),r3,4256405u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4256409u);
r6=(1u+r0);
L40f2a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4256416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4256416u;goto out_flags;}goto L40f2a0;}
L40f2a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256428u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4256438u,4256433u);r4=p;pc=t;goto out;}
L40f2b6:steps+=11;
ST(u8,1,(84u+r4),2u,4256438u);
r0=LD(u32,4,(92u+r4),4256443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256447u);r4=p;}
r0=LD(u32,4,(8547524u),4256448u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4256453u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256462u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4256467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256468u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4256474u,4256469u);r4=p;pc=t;goto out;}
L40f2da:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4256479u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40f2f2;
L40f2e5:steps+=3;
r1=LD(u32,4,(24u+r4),4256485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256489u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4256495u,4256490u);r4=p;pc=t;goto out;}
L40f2ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f2f2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4256498u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4256502u);
ST(u32,4,(40u+r4),r3,4256510u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4256514u);
if(cf)goto L40f315;
L40f308:steps+=3;
r2=LD(u32,4,(52u+r4),4256520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4256524u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4256530u,4256525u);r4=p;pc=t;goto out;}
L40f312:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f315:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4256535u);
ST(u32,4,(0u+X->fs),r1,4256539u);
{u32 x=LD(u32,4,r4,4256546u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4256547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4256548u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4256549u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4256553u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40f330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4256560u:goto L40f330;
case 4256613u:goto L40f365;
case 4256620u:goto L40f36c;
case 4256635u:goto L40f37b;
case 4256652u:goto L40f38c;
case 4256658u:goto L40f392;
case 4256662u:goto L40f396;
case 4256692u:goto L40f3b4;
case 4256701u:goto L40f3bd;
case 4256714u:goto L40f3ca;
case 4256742u:goto L40f3e6;
case 4256751u:goto L40f3ef;
case 4256764u:goto L40f3fc;
case 4256800u:goto L40f420;
case 4256811u:goto L40f42b;
case 4256821u:goto L40f435;
case 4256824u:goto L40f438;
case 4256846u:goto L40f44e;
case 4256856u:goto L40f458;
case 4256859u:goto L40f45b;
default:goto out_flags;}
L40f330:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4256560u);r4=p;}
{u32 x=7937099u,p=r4-4;ST(u32,4,p,x,4256562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4256567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256573u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4256577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4256578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4256579u);r4=p;}
r0=LD(u32,4,(8474856u),4256580u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256587u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4256592u);
r5=LD(u32,4,(92u+r4),4256598u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4256604u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40f45b;
L40f365:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4256613u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4256620u,4256615u);r4=p;pc=t;goto out;}
L40f36c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4256623u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4256629u);
if(zf)goto L40f392;
L40f37b:steps+=6;
r1=LD(u32,4,(100u+r4),4256635u);
r2=LD(u32,4,(96u+r4),4256639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256643u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4256644u);r4=p;}
r6=r0;
{u32 t=4265184u,p=r4-4;ST(u32,4,p,4256652u,4256647u);r4=p;pc=t;goto out;}
L40f38c:steps+=2;
ST(u32,4,(92u+r4),r0,4256652u);
goto L40f396;
L40f392:steps+=1;
ST(u32,4,(92u+r4),r3,4256658u);
L40f396:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4256662u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4256677u);
ST(u32,4,(68u+r4),r3,4256681u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4256685u);
r2=(1u+r0);
L40f3b4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4256692u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4256692u;goto out_flags;}goto L40f3b4;}
L40f3bd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256703u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4256704u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4256714u,4256709u);r4=p;pc=t;goto out;}
L40f3ca:steps+=7;
ST(u32,4,(84u+r4),1u,4256714u);
r1=LD(u32,4,(0u+r5),4256722u);
r0=r1;
ST(u32,4,(44u+r4),r6,4256727u);
ST(u32,4,(40u+r4),r3,4256731u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4256735u);
r6=(1u+r0);
L40f3e6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4256742u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4256742u;goto out_flags;}goto L40f3e6;}
L40f3ef:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256754u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4256764u,4256759u);r4=p;pc=t;goto out;}
L40f3fc:steps+=11;
ST(u8,1,(84u+r4),2u,4256764u);
r0=LD(u32,4,(92u+r4),4256769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256773u);r4=p;}
r0=LD(u32,4,(8547524u),4256774u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4256779u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256788u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4256793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4256794u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4256800u,4256795u);r4=p;pc=t;goto out;}
L40f420:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4256805u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40f438;
L40f42b:steps+=3;
r1=LD(u32,4,(24u+r4),4256811u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4256815u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4256821u,4256816u);r4=p;pc=t;goto out;}
L40f435:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f438:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4256824u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4256828u);
ST(u32,4,(40u+r4),r3,4256836u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4256840u);
if(cf)goto L40f45b;
L40f44e:steps+=3;
r2=LD(u32,4,(52u+r4),4256846u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4256850u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4256856u,4256851u);r4=p;pc=t;goto out;}
L40f458:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f45b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4256861u);
ST(u32,4,(0u+X->fs),r1,4256865u);
{u32 x=LD(u32,4,r4,4256872u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4256873u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4256874u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4256875u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4256879u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40f4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4256944u:goto L40f4b0;
case 4257016u:goto L40f4f8;
default:goto out_flags;}
L40f4b0:steps+=23;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4256944u);r4=p;}
r3=LD(u32,4,(12u+r4),4256945u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4256949u);r4=p;}
r7=LD(u32,4,(8547524u),4256950u);
r0=LD(u32,4,(120u+r7),4256956u);
r2=LD(u32,4,(8u+r0),4256959u);
ST(u32,4,(8u+r2),r3,4256962u);
ST(u32,4,(0u+r2),4u,4256965u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),4256976u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4256976u);}
r0=LD(u32,4,(120u+r7),4256979u);
r2=LD(u32,4,(8u+r0),4256982u);
r7=LD(u32,4,(20u+r4),4256985u);
ST(u32,4,(0u+r2),4u,4256989u);
ST(u32,4,(8u+r2),r7,4256995u);
{u32 x=LD(u32,4,(8u+r0),4256998u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4256998u);}
r2=LD(u32,4,(12u+r4),4257001u);
r0=LD(u32,4,(0u+r1),4257005u);
r0=LD(u32,4,(32u+r0),4257007u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4257010u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4257012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257013u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4257016u,4257014u);r4=p;pc=t;goto out;}
L40f4f8:steps+=4;
{u32 x=LD(u32,4,r4,4257016u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4257019u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4257020u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40f500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257024u:goto L40f500;
case 4257140u:goto L40f574;
default:goto out_flags;}
L40f500:steps+=36;
r0=LD(u32,4,(8547524u),4257024u);
r2=LD(u32,4,(120u+r0),4257029u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4257032u);r4=p;}
r3=LD(u32,4,(12u+r4),4257033u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4257037u);r4=p;}
r5=LD(u32,4,(20u+r4),4257038u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257042u);r4=p;}
r6=LD(u32,4,(8u+r2),4257043u);
ST(u32,4,(8u+r6),r3,4257046u);
ST(u32,4,(0u+r6),4u,4257049u);
r3=16u;
{u32 x=LD(u32,4,(8u+r2),4257060u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4257060u);}
r2=LD(u32,4,(120u+r0),4257063u);
r6=LD(u32,4,(8u+r2),4257066u);
ST(u32,4,(8u+r6),r5,4257069u);
r5=LD(u32,4,(28u+r4),4257072u);
ST(u32,4,(0u+r6),4u,4257076u);
{u32 x=LD(u32,4,(8u+r2),4257082u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4257082u);}
r2=LD(u32,4,(120u+r0),4257085u);
r6=LD(u32,4,(8u+r2),4257088u);
ST(u32,4,(0u+r6),4u,4257091u);
ST(u32,4,(8u+r6),r5,4257097u);
{u32 x=LD(u32,4,(8u+r2),4257100u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4257100u);}
r0=LD(u32,4,(120u+r0),4257103u);
r2=LD(u32,4,(8u+r0),4257106u);
r6=LD(u32,4,(32u+r4),4257109u);
ST(u32,4,(0u+r2),4u,4257113u);
ST(u32,4,(8u+r2),r6,4257119u);
{u32 x=LD(u32,4,(8u+r0),4257122u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4257122u);}
r2=LD(u32,4,(16u+r4),4257125u);
r0=LD(u32,4,(0u+r1),4257129u);
r0=LD(u32,4,(32u+r0),4257131u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4257134u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4257136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4257137u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4257140u,4257138u);r4=p;pc=t;goto out;}
L40f574:steps+=5;
{u32 x=LD(u32,4,r4,4257140u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4257141u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4257144u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4257145u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40f580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257152u:goto L40f580;
case 4257191u:goto L40f5a7;
default:goto out_flags;}
L40f580:steps+=13;
r0=LD(u32,4,(8547524u),4257152u);
r0=LD(u32,4,(120u+r0),4257157u);
r2=LD(u32,4,(8u+r0),4257160u);
ST(u32,4,(0u+r2),4u,4257163u);
ST(u32,4,(8u+r2),r7,4257169u);
{u32 x=LD(u32,4,(8u+r0),4257172u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4257172u);}
r0=LD(u32,4,(4u+r4),4257176u);
r2=LD(u32,4,(0u+r1),4257180u);
r2=LD(u32,4,(32u+r2),4257182u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4257185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257187u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257188u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4257191u,4257189u);r4=p;pc=t;goto out;}
L40f5a7:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4257193u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40f630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257328u:goto L40f630;
case 4257423u:goto L40f68f;
default:goto out_flags;}
L40f630:steps+=30;
r2=LD(u32,4,(8547524u),4257328u);
r0=LD(u32,4,(120u+r2),4257334u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4257337u);r4=p;}
r3=LD(u32,4,(12u+r4),4257338u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4257342u);r4=p;}
r5=LD(u32,4,(20u+r4),4257343u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257347u);r4=p;}
r6=LD(u32,4,(8u+r0),4257348u);
ST(u32,4,(8u+r6),r3,4257351u);
ST(u32,4,(0u+r6),4u,4257354u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),4257365u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4257365u);}
r0=LD(u32,4,(120u+r2),4257368u);
r6=LD(u32,4,(8u+r0),4257371u);
ST(u32,4,(0u+r6),4u,4257374u);
ST(u32,4,(8u+r6),r5,4257380u);
{u32 x=LD(u32,4,(8u+r0),4257383u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4257383u);}
r0=LD(u32,4,(120u+r2),4257386u);
r2=LD(u32,4,(8u+r0),4257389u);
r6=LD(u32,4,(28u+r4),4257392u);
ST(u32,4,(0u+r2),4u,4257396u);
ST(u32,4,(8u+r2),r6,4257402u);
{u32 x=LD(u32,4,(8u+r0),4257405u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4257405u);}
r2=LD(u32,4,(16u+r4),4257408u);
r0=LD(u32,4,(0u+r1),4257412u);
r0=LD(u32,4,(32u+r0),4257414u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4257417u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4257419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4257420u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4257423u,4257421u);r4=p;pc=t;goto out;}
L40f68f:steps+=5;
{u32 x=LD(u32,4,r4,4257423u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4257424u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4257427u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4257428u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40f6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257440u:goto L40f6a0;
case 4257512u:goto L40f6e8;
default:goto out_flags;}
L40f6a0:steps+=22;
SAVE_REGS;SAVE_FLAGS;*X->eip=4257440u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4257440u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4257444u);r4=p;}
r3=LD(u32,4,(8u+r4),4257445u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4257449u);r4=p;}
r7=LD(u32,4,(8547524u),4257450u);
r0=LD(u32,4,(120u+r7),4257456u);
r2=LD(u32,4,(8u+r0),4257459u);
ST(u32,4,(8u+r2),r3,4257462u);
ST(u32,4,(0u+r2),4u,4257465u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),4257476u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4257476u);}
r0=LD(u32,4,(120u+r7),4257479u);
r2=LD(u32,4,(8u+r0),4257482u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4257485u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4257485u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r2),3u,4257488u);
{u32 x=LD(u32,4,(8u+r0),4257494u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4257494u);}
r0=LD(u32,4,(0u+r1),4257497u);
r2=LD(u32,4,(32u+r0),4257499u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4257502u);r4=p;}
{u32 x=8039820u,p=r4-4;ST(u32,4,p,x,4257504u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257509u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4257512u,4257510u);r4=p;pc=t;goto out;}
L40f6e8:steps+=4;
{u32 x=LD(u32,4,r4,4257512u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4257515u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4257516u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40f6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257520u:goto L40f6f0;
case 4257604u:goto L40f744;
case 4257608u:goto L40f748;
case 4257617u:goto L40f751;
case 4257633u:goto L40f761;
case 4257639u:goto L40f767;
case 4257649u:goto L40f771;
case 4257652u:goto L40f774;
case 4257776u:goto L40f7f0;
default:goto out_flags;}
L40f6f0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4257520u);r4=p;}
{u32 x=7883416u,p=r4-4;ST(u32,4,p,x,4257522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4257527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257533u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4257534u);r4=p;}
r0=LD(u32,4,(8474856u),4257535u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257542u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4257547u);
r5=LD(u32,4,(24u+r4),4257553u);
ST(u32,4,(16u+r4),0u,4257557u);
r2=LD(u32,4,(8547524u),4257565u);
r0=LD(u32,4,(120u+r2),4257571u);
r1=LD(u32,4,(8u+r0),4257574u);
ST(u32,4,(8u+r1),r5,4257577u);
ST(u32,4,(0u+r1),4u,4257580u);
r5=16u;
{u32 x=LD(u32,4,(8u+r0),4257591u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4257591u);}
{u32 x=LD(u32,4,(52u+r4),4257594u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r4),4257598u);
if(!cf)goto L40f748;
L40f744:steps+=1;
r0=(32u+r4);
L40f748:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257608u);r4=p;}
r0=LD(u32,4,(120u+r2),4257609u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4257617u,4257612u);r4=p;pc=t;goto out;}
L40f751:steps+=8;
r0=LD(u32,4,(0u+r6),4257617u);
r2=LD(u32,4,(32u+r0),4257619u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4257625u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4257627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4257628u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4257633u,4257631u);r4=p;pc=t;goto out;}
L40f761:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4257633u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40f774;
L40f767:steps+=3;
r0=LD(u32,4,(32u+r4),4257639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257643u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4257649u,4257644u);r4=p;pc=t;goto out;}
L40f771:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f774:steps+=7;
r0=r7;
r1=LD(u32,4,(8u+r4),4257654u);
ST(u32,4,(0u+X->fs),r1,4257658u);
{u32 x=LD(u32,4,r4,4257665u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4257666u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4257670u);r4+=36;goto out;}
L40f7f0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4257778u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4257779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40f800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4257792u:goto L40f800;
case 4257848u:goto L40f838;
case 4257855u:goto L40f83f;
case 4257870u:goto L40f84e;
case 4257882u:goto L40f85a;
case 4257888u:goto L40f860;
case 4257892u:goto L40f864;
case 4257924u:goto L40f884;
case 4257933u:goto L40f88d;
case 4257950u:goto L40f89e;
case 4257984u:goto L40f8c0;
case 4257993u:goto L40f8c9;
case 4258006u:goto L40f8d6;
case 4258043u:goto L40f8fb;
case 4258054u:goto L40f906;
case 4258064u:goto L40f910;
case 4258067u:goto L40f913;
case 4258089u:goto L40f929;
case 4258099u:goto L40f933;
case 4258102u:goto L40f936;
default:goto out_flags;}
L40f800:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4257792u);r4=p;}
{u32 x=7937035u,p=r4-4;ST(u32,4,p,x,4257794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4257799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257805u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4257809u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4257810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4257811u);r4=p;}
r0=LD(u32,4,(8474856u),4257812u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257819u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4257824u);
r5=LD(u32,4,(92u+r4),4257830u);
r0=LD(u32,4,(0u+r5),4257834u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4257839u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40f936;
L40f838:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4257848u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4257855u,4257850u);r4=p;pc=t;goto out;}
L40f83f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4257858u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4257864u);
if(zf)goto L40f860;
L40f84e:steps+=3;
{u32 x=4275504u,p=r4-4;ST(u32,4,p,x,4257870u);r4=p;}
r6=r0;
{u32 t=4265568u,p=r4-4;ST(u32,4,p,4257882u,4257877u);r4=p;pc=t;goto out;}
L40f85a:steps+=2;
ST(u32,4,(92u+r4),r0,4257882u);
goto L40f864;
L40f860:steps+=1;
ST(u32,4,(92u+r4),r3,4257888u);
L40f864:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4257892u);
r0=8039944u;
ST(u32,4,(72u+r4),15u,4257905u);
ST(u32,4,(68u+r4),r3,4257913u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4257917u);
r2=(1u+r0);
L40f884:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4257924u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4257924u;goto out_flags;}goto L40f884;}
L40f88d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257935u);r4=p;}
{u32 x=8039944u,p=r4-4;ST(u32,4,p,x,4257936u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4257950u,4257945u);r4=p;pc=t;goto out;}
L40f89e:steps+=8;
ST(u32,4,(84u+r4),1u,4257950u);
r1=LD(u32,4,(0u+r5),4257958u);
r1=LD(u32,4,(0u+r1),4257961u);
r0=r1;
ST(u32,4,(44u+r4),15u,4257965u);
ST(u32,4,(40u+r4),r3,4257973u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4257977u);
r6=(1u+r0);
L40f8c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4257984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4257984u;goto out_flags;}goto L40f8c0;}
L40f8c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4257995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4257996u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4258006u,4258001u);r4=p;pc=t;goto out;}
L40f8d6:steps+=11;
ST(u8,1,(84u+r4),2u,4258006u);
r2=LD(u32,4,(92u+r4),4258011u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4258015u);r4=p;}
r2=LD(u32,4,(8547524u),4258016u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4258022u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258031u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4258036u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4258037u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4258043u,4258038u);r4=p;pc=t;goto out;}
L40f8fb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4258048u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40f913;
L40f906:steps+=3;
r0=LD(u32,4,(24u+r4),4258054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258058u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4258064u,4258059u);r4=p;pc=t;goto out;}
L40f910:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f913:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4258067u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4258071u);
ST(u32,4,(40u+r4),r3,4258079u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4258083u);
if(cf)goto L40f936;
L40f929:steps+=3;
r1=LD(u32,4,(52u+r4),4258089u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4258093u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4258099u,4258094u);r4=p;pc=t;goto out;}
L40f933:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40f936:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4258104u);
ST(u32,4,(0u+X->fs),r1,4258108u);
{u32 x=LD(u32,4,r4,4258115u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4258116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4258117u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4258118u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4258122u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40f950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258128u:goto L40f950;
case 4258183u:goto L40f987;
case 4258190u:goto L40f98e;
case 4258207u:goto L40f99f;
case 4258226u:goto L40f9b2;
case 4258244u:goto L40f9c4;
case 4258246u:goto L40f9c6;
case 4258278u:goto L40f9e6;
case 4258287u:goto L40f9ef;
case 4258304u:goto L40fa00;
case 4258337u:goto L40fa21;
case 4258346u:goto L40fa2a;
case 4258359u:goto L40fa37;
case 4258392u:goto L40fa58;
case 4258403u:goto L40fa63;
case 4258413u:goto L40fa6d;
case 4258416u:goto L40fa70;
case 4258438u:goto L40fa86;
case 4258448u:goto L40fa90;
case 4258451u:goto L40fa93;
case 4258476u:goto L40faac;
default:goto out_flags;}
L40f950:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4258128u);r4=p;}
{u32 x=7936971u,p=r4-4;ST(u32,4,p,x,4258130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4258135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258141u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4258145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4258146u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4258147u);r4=p;}
r0=LD(u32,4,(8474856u),4258148u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258155u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4258160u);
r7=LD(u32,4,(100u+r4),4258166u);
r0=LD(u32,4,(0u+r7),4258170u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4258174u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40faac;
L40f987:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4258183u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4258190u,4258185u);r4=p;pc=t;goto out;}
L40f98e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4258195u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4258201u);
if(zf)goto L40f9c4;
L40f99f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4258211u);
ST(u32,4,(20u+r4),r6,4258217u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4258226u,4258221u);r4=p;pc=t;goto out;}
L40f9b2:steps+=4;
ST(u32,4,(0u+r6),8041952u,4258226u);
ST(u32,4,(4u+r6),4275440u,4258232u);
ST(u32,4,(8u+r6),r3,4258239u);
goto L40f9c6;
L40f9c4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40f9c6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4258246u);
r0=8039956u;
ST(u32,4,(80u+r4),15u,4258259u);
ST(u32,4,(76u+r4),r3,4258267u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4258271u);
r2=(1u+r0);
L40f9e6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4258278u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4258278u;goto out_flags;}goto L40f9e6;}
L40f9ef:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258289u);r4=p;}
{u32 x=8039956u,p=r4-4;ST(u32,4,p,x,4258290u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4258304u,4258299u);r4=p;pc=t;goto out;}
L40fa00:steps+=8;
ST(u32,4,(92u+r4),1u,4258304u);
r1=LD(u32,4,(0u+r7),4258312u);
r1=LD(u32,4,(0u+r1),4258314u);
r0=r1;
ST(u32,4,(52u+r4),15u,4258318u);
ST(u32,4,(48u+r4),r3,4258326u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4258330u);
r7=(1u+r0);
L40fa21:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4258337u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4258337u;goto out_flags;}goto L40fa21;}
L40fa2a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258348u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4258349u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4258359u,4258354u);r4=p;pc=t;goto out;}
L40fa37:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4258359u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4258360u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4258369u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4258374u);
r1=LD(u32,4,(8547524u),4258379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258385u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4258386u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4258392u,4258387u);r4=p;pc=t;goto out;}
L40fa58:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4258397u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40fa70;
L40fa63:steps+=3;
r2=LD(u32,4,(32u+r4),4258403u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4258407u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4258413u,4258408u);r4=p;pc=t;goto out;}
L40fa6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40fa70:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4258416u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4258420u);
ST(u32,4,(48u+r4),r3,4258428u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4258432u);
if(cf)goto L40fa93;
L40fa86:steps+=3;
r0=LD(u32,4,(60u+r4),4258438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258442u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4258448u,4258443u);r4=p;pc=t;goto out;}
L40fa90:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40fa93:steps+=9;
r0=LD(u32,4,(100u+r4),4258451u);
r1=LD(u32,4,(84u+r4),4258455u);
ST(u32,4,(0u+X->fs),r1,4258459u);
{u32 x=LD(u32,4,r4,4258466u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4258467u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4258468u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4258469u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4258473u);r4+=8;goto out;}
L40faac:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4258478u);
ST(u32,4,(0u+X->fs),r1,4258482u);
{u32 x=LD(u32,4,r4,4258489u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4258490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4258491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4258492u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4258496u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40fad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258512u:goto L40fad0;
case 4258568u:goto L40fb08;
case 4258575u:goto L40fb0f;
case 4258590u:goto L40fb1e;
case 4258602u:goto L40fb2a;
case 4258608u:goto L40fb30;
case 4258612u:goto L40fb34;
case 4258644u:goto L40fb54;
case 4258653u:goto L40fb5d;
case 4258670u:goto L40fb6e;
case 4258704u:goto L40fb90;
case 4258713u:goto L40fb99;
case 4258726u:goto L40fba6;
case 4258763u:goto L40fbcb;
case 4258774u:goto L40fbd6;
case 4258784u:goto L40fbe0;
case 4258787u:goto L40fbe3;
case 4258809u:goto L40fbf9;
case 4258819u:goto L40fc03;
case 4258822u:goto L40fc06;
default:goto out_flags;}
L40fad0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4258512u);r4=p;}
{u32 x=7936907u,p=r4-4;ST(u32,4,p,x,4258514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4258519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258525u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4258529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4258530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4258531u);r4=p;}
r0=LD(u32,4,(8474856u),4258532u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258539u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4258544u);
r5=LD(u32,4,(92u+r4),4258550u);
r0=LD(u32,4,(0u+r5),4258554u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4258559u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40fc06;
L40fb08:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4258568u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4258575u,4258570u);r4=p;pc=t;goto out;}
L40fb0f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4258578u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4258584u);
if(zf)goto L40fb30;
L40fb1e:steps+=3;
{u32 x=4275696u,p=r4-4;ST(u32,4,p,x,4258590u);r4=p;}
r6=r0;
{u32 t=4265728u,p=r4-4;ST(u32,4,p,4258602u,4258597u);r4=p;pc=t;goto out;}
L40fb2a:steps+=2;
ST(u32,4,(92u+r4),r0,4258602u);
goto L40fb34;
L40fb30:steps+=1;
ST(u32,4,(92u+r4),r3,4258608u);
L40fb34:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4258612u);
r0=8039964u;
ST(u32,4,(72u+r4),15u,4258625u);
ST(u32,4,(68u+r4),r3,4258633u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4258637u);
r2=(1u+r0);
L40fb54:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4258644u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4258644u;goto out_flags;}goto L40fb54;}
L40fb5d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258655u);r4=p;}
{u32 x=8039964u,p=r4-4;ST(u32,4,p,x,4258656u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4258670u,4258665u);r4=p;pc=t;goto out;}
L40fb6e:steps+=8;
ST(u32,4,(84u+r4),1u,4258670u);
r1=LD(u32,4,(0u+r5),4258678u);
r1=LD(u32,4,(0u+r1),4258681u);
r0=r1;
ST(u32,4,(44u+r4),15u,4258685u);
ST(u32,4,(40u+r4),r3,4258693u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4258697u);
r6=(1u+r0);
L40fb90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4258704u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4258704u;goto out_flags;}goto L40fb90;}
L40fb99:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4258716u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4258726u,4258721u);r4=p;pc=t;goto out;}
L40fba6:steps+=11;
ST(u8,1,(84u+r4),2u,4258726u);
r2=LD(u32,4,(92u+r4),4258731u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4258735u);r4=p;}
r2=LD(u32,4,(8547524u),4258736u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4258742u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258751u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4258756u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4258757u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4258763u,4258758u);r4=p;pc=t;goto out;}
L40fbcb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4258768u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40fbe3;
L40fbd6:steps+=3;
r0=LD(u32,4,(24u+r4),4258774u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4258784u,4258779u);r4=p;pc=t;goto out;}
L40fbe0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40fbe3:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4258787u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4258791u);
ST(u32,4,(40u+r4),r3,4258799u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4258803u);
if(cf)goto L40fc06;
L40fbf9:steps+=3;
r1=LD(u32,4,(52u+r4),4258809u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4258813u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4258819u,4258814u);r4=p;pc=t;goto out;}
L40fc03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40fc06:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4258824u);
ST(u32,4,(0u+X->fs),r1,4258828u);
{u32 x=LD(u32,4,r4,4258835u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4258836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4258837u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4258838u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4258842u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40fc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4258848u:goto L40fc20;
case 4258903u:goto L40fc57;
case 4258910u:goto L40fc5e;
case 4258927u:goto L40fc6f;
case 4258946u:goto L40fc82;
case 4258964u:goto L40fc94;
case 4258966u:goto L40fc96;
case 4258998u:goto L40fcb6;
case 4259007u:goto L40fcbf;
case 4259024u:goto L40fcd0;
case 4259057u:goto L40fcf1;
case 4259066u:goto L40fcfa;
case 4259079u:goto L40fd07;
case 4259112u:goto L40fd28;
case 4259123u:goto L40fd33;
case 4259133u:goto L40fd3d;
case 4259136u:goto L40fd40;
case 4259158u:goto L40fd56;
case 4259168u:goto L40fd60;
case 4259171u:goto L40fd63;
case 4259196u:goto L40fd7c;
default:goto out_flags;}
L40fc20:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4258848u);r4=p;}
{u32 x=7936843u,p=r4-4;ST(u32,4,p,x,4258850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4258855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258861u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4258865u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4258866u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4258867u);r4=p;}
r0=LD(u32,4,(8474856u),4258868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4258875u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4258880u);
r7=LD(u32,4,(100u+r4),4258886u);
r0=LD(u32,4,(0u+r7),4258890u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4258894u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40fd7c;
L40fc57:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4258903u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4258910u,4258905u);r4=p;pc=t;goto out;}
L40fc5e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4258915u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4258921u);
if(zf)goto L40fc94;
L40fc6f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4258931u);
ST(u32,4,(20u+r4),r6,4258937u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4258946u,4258941u);r4=p;pc=t;goto out;}
L40fc82:steps+=4;
ST(u32,4,(0u+r6),8041976u,4258946u);
ST(u32,4,(4u+r6),5358768u,4258952u);
ST(u32,4,(8u+r6),r3,4258959u);
goto L40fc96;
L40fc94:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L40fc96:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4258966u);
r0=8039976u;
ST(u32,4,(80u+r4),15u,4258979u);
ST(u32,4,(76u+r4),r3,4258987u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4258991u);
r2=(1u+r0);
L40fcb6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4258998u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4258998u;goto out_flags;}goto L40fcb6;}
L40fcbf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259009u);r4=p;}
{u32 x=8039976u,p=r4-4;ST(u32,4,p,x,4259010u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4259024u,4259019u);r4=p;pc=t;goto out;}
L40fcd0:steps+=8;
ST(u32,4,(92u+r4),1u,4259024u);
r1=LD(u32,4,(0u+r7),4259032u);
r1=LD(u32,4,(0u+r1),4259034u);
r0=r1;
ST(u32,4,(52u+r4),15u,4259038u);
ST(u32,4,(48u+r4),r3,4259046u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4259050u);
r7=(1u+r0);
L40fcf1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4259057u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4259057u;goto out_flags;}goto L40fcf1;}
L40fcfa:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259068u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4259069u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4259079u,4259074u);r4=p;pc=t;goto out;}
L40fd07:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4259079u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4259080u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4259089u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,4259094u);
r1=LD(u32,4,(8547524u),4259099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259105u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4259106u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4259112u,4259107u);r4=p;pc=t;goto out;}
L40fd28:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4259117u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40fd40;
L40fd33:steps+=3;
r2=LD(u32,4,(32u+r4),4259123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4259127u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4259133u,4259128u);r4=p;pc=t;goto out;}
L40fd3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40fd40:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4259136u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4259140u);
ST(u32,4,(48u+r4),r3,4259148u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4259152u);
if(cf)goto L40fd63;
L40fd56:steps+=3;
r0=LD(u32,4,(60u+r4),4259158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4259168u,4259163u);r4=p;pc=t;goto out;}
L40fd60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40fd63:steps+=9;
r0=LD(u32,4,(100u+r4),4259171u);
r1=LD(u32,4,(84u+r4),4259175u);
ST(u32,4,(0u+X->fs),r1,4259179u);
{u32 x=LD(u32,4,r4,4259186u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4259187u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4259188u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4259189u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4259193u);r4+=8;goto out;}
L40fd7c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4259198u);
ST(u32,4,(0u+X->fs),r1,4259202u);
{u32 x=LD(u32,4,r4,4259209u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4259210u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4259211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4259212u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4259216u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40fda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4259232u:goto L40fda0;
case 4259285u:goto L40fdd5;
case 4259292u:goto L40fddc;
case 4259307u:goto L40fdeb;
case 4259324u:goto L40fdfc;
case 4259330u:goto L40fe02;
case 4259334u:goto L40fe06;
case 4259364u:goto L40fe24;
case 4259373u:goto L40fe2d;
case 4259386u:goto L40fe3a;
case 4259414u:goto L40fe56;
case 4259423u:goto L40fe5f;
case 4259436u:goto L40fe6c;
case 4259472u:goto L40fe90;
case 4259483u:goto L40fe9b;
case 4259493u:goto L40fea5;
case 4259496u:goto L40fea8;
case 4259518u:goto L40febe;
case 4259528u:goto L40fec8;
case 4259531u:goto L40fecb;
default:goto out_flags;}
L40fda0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4259232u);r4=p;}
{u32 x=7936779u,p=r4-4;ST(u32,4,p,x,4259234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4259239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259245u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4259249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4259250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4259251u);r4=p;}
r0=LD(u32,4,(8474856u),4259252u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259259u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4259264u);
r5=LD(u32,4,(92u+r4),4259270u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4259276u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40fecb;
L40fdd5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4259285u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4259292u,4259287u);r4=p;pc=t;goto out;}
L40fddc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4259295u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4259301u);
if(zf)goto L40fe02;
L40fdeb:steps+=6;
r1=LD(u32,4,(100u+r4),4259307u);
r2=LD(u32,4,(96u+r4),4259311u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4259315u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4259316u);r4=p;}
r6=r0;
{u32 t=4265904u,p=r4-4;ST(u32,4,p,4259324u,4259319u);r4=p;pc=t;goto out;}
L40fdfc:steps+=2;
ST(u32,4,(92u+r4),r0,4259324u);
goto L40fe06;
L40fe02:steps+=1;
ST(u32,4,(92u+r4),r3,4259330u);
L40fe06:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4259334u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4259349u);
ST(u32,4,(68u+r4),r3,4259353u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4259357u);
r2=(1u+r0);
L40fe24:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4259364u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4259364u;goto out_flags;}goto L40fe24;}
L40fe2d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4259376u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4259386u,4259381u);r4=p;pc=t;goto out;}
L40fe3a:steps+=7;
ST(u32,4,(84u+r4),1u,4259386u);
r1=LD(u32,4,(0u+r5),4259394u);
r0=r1;
ST(u32,4,(44u+r4),r6,4259399u);
ST(u32,4,(40u+r4),r3,4259403u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4259407u);
r6=(1u+r0);
L40fe56:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4259414u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4259414u;goto out_flags;}goto L40fe56;}
L40fe5f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259425u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4259426u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4259436u,4259431u);r4=p;pc=t;goto out;}
L40fe6c:steps+=11;
ST(u8,1,(84u+r4),2u,4259436u);
r0=LD(u32,4,(92u+r4),4259441u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259445u);r4=p;}
r0=LD(u32,4,(8547524u),4259446u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4259451u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4259460u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4259465u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259466u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4259472u,4259467u);r4=p;pc=t;goto out;}
L40fe90:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4259477u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40fea8;
L40fe9b:steps+=3;
r1=LD(u32,4,(24u+r4),4259483u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4259487u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4259493u,4259488u);r4=p;pc=t;goto out;}
L40fea5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40fea8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4259496u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4259500u);
ST(u32,4,(40u+r4),r3,4259508u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4259512u);
if(cf)goto L40fecb;
L40febe:steps+=3;
r2=LD(u32,4,(52u+r4),4259518u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4259522u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4259528u,4259523u);r4=p;pc=t;goto out;}
L40fec8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40fecb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4259533u);
ST(u32,4,(0u+X->fs),r1,4259537u);
{u32 x=LD(u32,4,r4,4259544u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4259545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4259546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4259547u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4259551u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40fef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4259568u:goto L40fef0;
case 4259621u:goto L40ff25;
case 4259628u:goto L40ff2c;
case 4259643u:goto L40ff3b;
case 4259660u:goto L40ff4c;
case 4259666u:goto L40ff52;
case 4259670u:goto L40ff56;
case 4259700u:goto L40ff74;
case 4259709u:goto L40ff7d;
case 4259722u:goto L40ff8a;
case 4259750u:goto L40ffa6;
case 4259759u:goto L40ffaf;
case 4259772u:goto L40ffbc;
case 4259808u:goto L40ffe0;
case 4259819u:goto L40ffeb;
case 4259829u:goto L40fff5;
case 4259832u:goto L40fff8;
case 4259854u:goto L41000e;
case 4259864u:goto L410018;
case 4259867u:goto L41001b;
default:goto out_flags;}
L40fef0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4259568u);r4=p;}
{u32 x=7936715u,p=r4-4;ST(u32,4,p,x,4259570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4259575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259581u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4259585u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4259586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4259587u);r4=p;}
r0=LD(u32,4,(8474856u),4259588u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259595u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4259600u);
r5=LD(u32,4,(92u+r4),4259606u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4259612u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41001b;
L40ff25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4259621u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4259628u,4259623u);r4=p;pc=t;goto out;}
L40ff2c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4259631u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4259637u);
if(zf)goto L40ff52;
L40ff3b:steps+=6;
r1=LD(u32,4,(100u+r4),4259643u);
r2=LD(u32,4,(96u+r4),4259647u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4259651u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4259652u);r4=p;}
r6=r0;
{u32 t=4266000u,p=r4-4;ST(u32,4,p,4259660u,4259655u);r4=p;pc=t;goto out;}
L40ff4c:steps+=2;
ST(u32,4,(92u+r4),r0,4259660u);
goto L40ff56;
L40ff52:steps+=1;
ST(u32,4,(92u+r4),r3,4259666u);
L40ff56:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4259670u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4259685u);
ST(u32,4,(68u+r4),r3,4259689u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4259693u);
r2=(1u+r0);
L40ff74:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4259700u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4259700u;goto out_flags;}goto L40ff74;}
L40ff7d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259711u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4259712u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4259722u,4259717u);r4=p;pc=t;goto out;}
L40ff8a:steps+=7;
ST(u32,4,(84u+r4),1u,4259722u);
r1=LD(u32,4,(0u+r5),4259730u);
r0=r1;
ST(u32,4,(44u+r4),r6,4259735u);
ST(u32,4,(40u+r4),r3,4259739u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4259743u);
r6=(1u+r0);
L40ffa6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4259750u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4259750u;goto out_flags;}goto L40ffa6;}
L40ffaf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259761u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4259762u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4259772u,4259767u);r4=p;pc=t;goto out;}
L40ffbc:steps+=11;
ST(u8,1,(84u+r4),2u,4259772u);
r0=LD(u32,4,(92u+r4),4259777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259781u);r4=p;}
r0=LD(u32,4,(8547524u),4259782u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4259787u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4259796u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4259801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259802u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4259808u,4259803u);r4=p;pc=t;goto out;}
L40ffe0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4259813u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40fff8;
L40ffeb:steps+=3;
r1=LD(u32,4,(24u+r4),4259819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4259823u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4259829u,4259824u);r4=p;pc=t;goto out;}
L40fff5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40fff8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4259832u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4259836u);
ST(u32,4,(40u+r4),r3,4259844u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4259848u);
if(cf)goto L41001b;
L41000e:steps+=3;
r2=LD(u32,4,(52u+r4),4259854u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4259858u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4259864u,4259859u);r4=p;pc=t;goto out;}
L410018:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41001b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4259869u);
ST(u32,4,(0u+X->fs),r1,4259873u);
{u32 x=LD(u32,4,r4,4259880u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4259881u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4259882u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4259883u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4259887u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f410040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4259904u:goto L410040;
case 4259957u:goto L410075;
case 4259964u:goto L41007c;
case 4259979u:goto L41008b;
case 4259996u:goto L41009c;
case 4260002u:goto L4100a2;
case 4260006u:goto L4100a6;
case 4260036u:goto L4100c4;
case 4260045u:goto L4100cd;
case 4260058u:goto L4100da;
case 4260086u:goto L4100f6;
case 4260095u:goto L4100ff;
case 4260108u:goto L41010c;
case 4260144u:goto L410130;
case 4260155u:goto L41013b;
case 4260165u:goto L410145;
case 4260168u:goto L410148;
case 4260190u:goto L41015e;
case 4260200u:goto L410168;
case 4260203u:goto L41016b;
default:goto out_flags;}
L410040:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4259904u);r4=p;}
{u32 x=7936651u,p=r4-4;ST(u32,4,p,x,4259906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4259911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259917u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4259921u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4259922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4259923u);r4=p;}
r0=LD(u32,4,(8474856u),4259924u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4259931u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4259936u);
r5=LD(u32,4,(92u+r4),4259942u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4259948u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41016b;
L410075:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4259957u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4259964u,4259959u);r4=p;pc=t;goto out;}
L41007c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4259967u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4259973u);
if(zf)goto L4100a2;
L41008b:steps+=6;
r1=LD(u32,4,(100u+r4),4259979u);
r2=LD(u32,4,(96u+r4),4259983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4259987u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4259988u);r4=p;}
r6=r0;
{u32 t=4266096u,p=r4-4;ST(u32,4,p,4259996u,4259991u);r4=p;pc=t;goto out;}
L41009c:steps+=2;
ST(u32,4,(92u+r4),r0,4259996u);
goto L4100a6;
L4100a2:steps+=1;
ST(u32,4,(92u+r4),r3,4260002u);
L4100a6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4260006u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4260021u);
ST(u32,4,(68u+r4),r3,4260025u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4260029u);
r2=(1u+r0);
L4100c4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4260036u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4260036u;goto out_flags;}goto L4100c4;}
L4100cd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260047u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4260048u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4260058u,4260053u);r4=p;pc=t;goto out;}
L4100da:steps+=7;
ST(u32,4,(84u+r4),1u,4260058u);
r1=LD(u32,4,(0u+r5),4260066u);
r0=r1;
ST(u32,4,(44u+r4),r6,4260071u);
ST(u32,4,(40u+r4),r3,4260075u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4260079u);
r6=(1u+r0);
L4100f6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4260086u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4260086u;goto out_flags;}goto L4100f6;}
L4100ff:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260097u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260098u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4260108u,4260103u);r4=p;pc=t;goto out;}
L41010c:steps+=11;
ST(u8,1,(84u+r4),2u,4260108u);
r0=LD(u32,4,(92u+r4),4260113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260117u);r4=p;}
r0=LD(u32,4,(8547524u),4260118u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4260123u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260132u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260137u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260138u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4260144u,4260139u);r4=p;pc=t;goto out;}
L410130:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4260149u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410148;
L41013b:steps+=3;
r1=LD(u32,4,(24u+r4),4260155u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260159u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4260165u,4260160u);r4=p;pc=t;goto out;}
L410145:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410148:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4260168u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4260172u);
ST(u32,4,(40u+r4),r3,4260180u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4260184u);
if(cf)goto L41016b;
L41015e:steps+=3;
r2=LD(u32,4,(52u+r4),4260190u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260194u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4260200u,4260195u);r4=p;pc=t;goto out;}
L410168:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41016b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4260205u);
ST(u32,4,(0u+X->fs),r1,4260209u);
{u32 x=LD(u32,4,r4,4260216u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4260217u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4260218u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4260219u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4260223u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f410190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4260240u:goto L410190;
case 4260293u:goto L4101c5;
case 4260300u:goto L4101cc;
case 4260315u:goto L4101db;
case 4260332u:goto L4101ec;
case 4260338u:goto L4101f2;
case 4260342u:goto L4101f6;
case 4260372u:goto L410214;
case 4260381u:goto L41021d;
case 4260394u:goto L41022a;
case 4260422u:goto L410246;
case 4260431u:goto L41024f;
case 4260444u:goto L41025c;
case 4260480u:goto L410280;
case 4260491u:goto L41028b;
case 4260501u:goto L410295;
case 4260504u:goto L410298;
case 4260526u:goto L4102ae;
case 4260536u:goto L4102b8;
case 4260539u:goto L4102bb;
default:goto out_flags;}
L410190:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4260240u);r4=p;}
{u32 x=7936587u,p=r4-4;ST(u32,4,p,x,4260242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4260247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260253u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4260257u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4260258u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4260259u);r4=p;}
r0=LD(u32,4,(8474856u),4260260u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260267u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4260272u);
r5=LD(u32,4,(92u+r4),4260278u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4260284u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4102bb;
L4101c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4260293u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4260300u,4260295u);r4=p;pc=t;goto out;}
L4101cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4260303u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4260309u);
if(zf)goto L4101f2;
L4101db:steps+=6;
r1=LD(u32,4,(100u+r4),4260315u);
r2=LD(u32,4,(96u+r4),4260319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260323u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260324u);r4=p;}
r6=r0;
{u32 t=4266192u,p=r4-4;ST(u32,4,p,4260332u,4260327u);r4=p;pc=t;goto out;}
L4101ec:steps+=2;
ST(u32,4,(92u+r4),r0,4260332u);
goto L4101f6;
L4101f2:steps+=1;
ST(u32,4,(92u+r4),r3,4260338u);
L4101f6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4260342u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4260357u);
ST(u32,4,(68u+r4),r3,4260361u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4260365u);
r2=(1u+r0);
L410214:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4260372u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4260372u;goto out_flags;}goto L410214;}
L41021d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260383u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4260384u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4260394u,4260389u);r4=p;pc=t;goto out;}
L41022a:steps+=7;
ST(u32,4,(84u+r4),1u,4260394u);
r1=LD(u32,4,(0u+r5),4260402u);
r0=r1;
ST(u32,4,(44u+r4),r6,4260407u);
ST(u32,4,(40u+r4),r3,4260411u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4260415u);
r6=(1u+r0);
L410246:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4260422u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4260422u;goto out_flags;}goto L410246;}
L41024f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260434u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4260444u,4260439u);r4=p;pc=t;goto out;}
L41025c:steps+=11;
ST(u8,1,(84u+r4),2u,4260444u);
r0=LD(u32,4,(92u+r4),4260449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260453u);r4=p;}
r0=LD(u32,4,(8547524u),4260454u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4260459u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260468u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260474u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4260480u,4260475u);r4=p;pc=t;goto out;}
L410280:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4260485u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410298;
L41028b:steps+=3;
r1=LD(u32,4,(24u+r4),4260491u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260495u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4260501u,4260496u);r4=p;pc=t;goto out;}
L410295:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410298:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4260504u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4260508u);
ST(u32,4,(40u+r4),r3,4260516u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4260520u);
if(cf)goto L4102bb;
L4102ae:steps+=3;
r2=LD(u32,4,(52u+r4),4260526u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260530u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4260536u,4260531u);r4=p;pc=t;goto out;}
L4102b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4102bb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4260541u);
ST(u32,4,(0u+X->fs),r1,4260545u);
{u32 x=LD(u32,4,r4,4260552u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4260553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4260554u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4260555u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4260559u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4102e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4260576u:goto L4102e0;
case 4260629u:goto L410315;
case 4260636u:goto L41031c;
case 4260651u:goto L41032b;
case 4260668u:goto L41033c;
case 4260674u:goto L410342;
case 4260678u:goto L410346;
case 4260708u:goto L410364;
case 4260717u:goto L41036d;
case 4260730u:goto L41037a;
case 4260758u:goto L410396;
case 4260767u:goto L41039f;
case 4260780u:goto L4103ac;
case 4260816u:goto L4103d0;
case 4260827u:goto L4103db;
case 4260837u:goto L4103e5;
case 4260840u:goto L4103e8;
case 4260862u:goto L4103fe;
case 4260872u:goto L410408;
case 4260875u:goto L41040b;
default:goto out_flags;}
L4102e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4260576u);r4=p;}
{u32 x=7936523u,p=r4-4;ST(u32,4,p,x,4260578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4260583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260589u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4260593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4260594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4260595u);r4=p;}
r0=LD(u32,4,(8474856u),4260596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260603u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4260608u);
r5=LD(u32,4,(92u+r4),4260614u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4260620u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41040b;
L410315:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4260629u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4260636u,4260631u);r4=p;pc=t;goto out;}
L41031c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4260639u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4260645u);
if(zf)goto L410342;
L41032b:steps+=6;
r1=LD(u32,4,(100u+r4),4260651u);
r2=LD(u32,4,(96u+r4),4260655u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260659u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260660u);r4=p;}
r6=r0;
{u32 t=4266288u,p=r4-4;ST(u32,4,p,4260668u,4260663u);r4=p;pc=t;goto out;}
L41033c:steps+=2;
ST(u32,4,(92u+r4),r0,4260668u);
goto L410346;
L410342:steps+=1;
ST(u32,4,(92u+r4),r3,4260674u);
L410346:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4260678u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4260693u);
ST(u32,4,(68u+r4),r3,4260697u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4260701u);
r2=(1u+r0);
L410364:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4260708u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4260708u;goto out_flags;}goto L410364;}
L41036d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260719u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4260720u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4260730u,4260725u);r4=p;pc=t;goto out;}
L41037a:steps+=7;
ST(u32,4,(84u+r4),1u,4260730u);
r1=LD(u32,4,(0u+r5),4260738u);
r0=r1;
ST(u32,4,(44u+r4),r6,4260743u);
ST(u32,4,(40u+r4),r3,4260747u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4260751u);
r6=(1u+r0);
L410396:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4260758u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4260758u;goto out_flags;}goto L410396;}
L41039f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260769u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260770u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4260780u,4260775u);r4=p;pc=t;goto out;}
L4103ac:steps+=11;
ST(u8,1,(84u+r4),2u,4260780u);
r0=LD(u32,4,(92u+r4),4260785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260789u);r4=p;}
r0=LD(u32,4,(8547524u),4260790u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4260795u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260804u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260809u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260810u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4260816u,4260811u);r4=p;pc=t;goto out;}
L4103d0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4260821u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4103e8;
L4103db:steps+=3;
r1=LD(u32,4,(24u+r4),4260827u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260831u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4260837u,4260832u);r4=p;pc=t;goto out;}
L4103e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4103e8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4260840u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4260844u);
ST(u32,4,(40u+r4),r3,4260852u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4260856u);
if(cf)goto L41040b;
L4103fe:steps+=3;
r2=LD(u32,4,(52u+r4),4260862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260866u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4260872u,4260867u);r4=p;pc=t;goto out;}
L410408:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41040b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4260877u);
ST(u32,4,(0u+X->fs),r1,4260881u);
{u32 x=LD(u32,4,r4,4260888u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4260889u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4260890u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4260891u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4260895u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f410430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4260912u:goto L410430;
case 4260965u:goto L410465;
case 4260972u:goto L41046c;
case 4260987u:goto L41047b;
case 4261004u:goto L41048c;
case 4261010u:goto L410492;
case 4261014u:goto L410496;
case 4261046u:goto L4104b6;
case 4261055u:goto L4104bf;
case 4261072u:goto L4104d0;
case 4261104u:goto L4104f0;
case 4261113u:goto L4104f9;
case 4261126u:goto L410506;
case 4261162u:goto L41052a;
case 4261173u:goto L410535;
case 4261183u:goto L41053f;
case 4261186u:goto L410542;
case 4261208u:goto L410558;
case 4261218u:goto L410562;
case 4261221u:goto L410565;
default:goto out_flags;}
L410430:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4260912u);r4=p;}
{u32 x=7936459u,p=r4-4;ST(u32,4,p,x,4260914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4260919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260925u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4260929u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4260930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4260931u);r4=p;}
r0=LD(u32,4,(8474856u),4260932u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4260939u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4260944u);
r5=LD(u32,4,(92u+r4),4260950u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4260956u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L410565;
L410465:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4260965u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4260972u,4260967u);r4=p;pc=t;goto out;}
L41046c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4260975u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4260981u);
if(zf)goto L410492;
L41047b:steps+=6;
r1=LD(u32,4,(100u+r4),4260987u);
r2=LD(u32,4,(96u+r4),4260991u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4260995u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4260996u);r4=p;}
r6=r0;
{u32 t=4266384u,p=r4-4;ST(u32,4,p,4261004u,4260999u);r4=p;pc=t;goto out;}
L41048c:steps+=2;
ST(u32,4,(92u+r4),r0,4261004u);
goto L410496;
L410492:steps+=1;
ST(u32,4,(92u+r4),r3,4261010u);
L410496:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4261014u);
r0=8039644u;
ST(u32,4,(72u+r4),15u,4261027u);
ST(u32,4,(68u+r4),r3,4261035u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4261039u);
r2=(1u+r0);
L4104b6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4261046u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4261046u;goto out_flags;}goto L4104b6;}
L4104bf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261057u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,4261058u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4261072u,4261067u);r4=p;pc=t;goto out;}
L4104d0:steps+=7;
ST(u32,4,(84u+r4),1u,4261072u);
r1=LD(u32,4,(0u+r5),4261080u);
r0=r1;
ST(u32,4,(44u+r4),15u,4261085u);
ST(u32,4,(40u+r4),r3,4261093u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4261097u);
r6=(1u+r0);
L4104f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4261104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4261104u;goto out_flags;}goto L4104f0;}
L4104f9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261115u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4261116u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4261126u,4261121u);r4=p;pc=t;goto out;}
L410506:steps+=11;
ST(u8,1,(84u+r4),2u,4261126u);
r0=LD(u32,4,(92u+r4),4261131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261135u);r4=p;}
r0=LD(u32,4,(8547524u),4261136u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4261141u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4261150u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4261155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261156u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4261162u,4261157u);r4=p;pc=t;goto out;}
L41052a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4261167u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410542;
L410535:steps+=3;
r1=LD(u32,4,(24u+r4),4261173u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4261177u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4261183u,4261178u);r4=p;pc=t;goto out;}
L41053f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410542:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4261186u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4261190u);
ST(u32,4,(40u+r4),r3,4261198u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4261202u);
if(cf)goto L410565;
L410558:steps+=3;
r2=LD(u32,4,(52u+r4),4261208u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4261212u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4261218u,4261213u);r4=p;pc=t;goto out;}
L410562:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410565:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4261223u);
ST(u32,4,(0u+X->fs),r1,4261227u);
{u32 x=LD(u32,4,r4,4261234u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4261235u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4261236u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4261237u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4261241u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f410580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4261248u:goto L410580;
case 4261301u:goto L4105b5;
case 4261308u:goto L4105bc;
case 4261323u:goto L4105cb;
case 4261340u:goto L4105dc;
case 4261346u:goto L4105e2;
case 4261350u:goto L4105e6;
case 4261382u:goto L410606;
case 4261391u:goto L41060f;
case 4261408u:goto L410620;
case 4261440u:goto L410640;
case 4261449u:goto L410649;
case 4261462u:goto L410656;
case 4261498u:goto L41067a;
case 4261509u:goto L410685;
case 4261519u:goto L41068f;
case 4261522u:goto L410692;
case 4261544u:goto L4106a8;
case 4261554u:goto L4106b2;
case 4261557u:goto L4106b5;
default:goto out_flags;}
L410580:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4261248u);r4=p;}
{u32 x=7936395u,p=r4-4;ST(u32,4,p,x,4261250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4261255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261261u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4261265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4261266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4261267u);r4=p;}
r0=LD(u32,4,(8474856u),4261268u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261275u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4261280u);
r5=LD(u32,4,(92u+r4),4261286u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4261292u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4106b5;
L4105b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4261301u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4261308u,4261303u);r4=p;pc=t;goto out;}
L4105bc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4261311u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4261317u);
if(zf)goto L4105e2;
L4105cb:steps+=6;
r1=LD(u32,4,(100u+r4),4261323u);
r2=LD(u32,4,(96u+r4),4261327u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4261331u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4261332u);r4=p;}
r6=r0;
{u32 t=4266480u,p=r4-4;ST(u32,4,p,4261340u,4261335u);r4=p;pc=t;goto out;}
L4105dc:steps+=2;
ST(u32,4,(92u+r4),r0,4261340u);
goto L4105e6;
L4105e2:steps+=1;
ST(u32,4,(92u+r4),r3,4261346u);
L4105e6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4261350u);
r0=8039692u;
ST(u32,4,(72u+r4),15u,4261363u);
ST(u32,4,(68u+r4),r3,4261371u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4261375u);
r2=(1u+r0);
L410606:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4261382u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4261382u;goto out_flags;}goto L410606;}
L41060f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261393u);r4=p;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,4261394u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4261408u,4261403u);r4=p;pc=t;goto out;}
L410620:steps+=7;
ST(u32,4,(84u+r4),1u,4261408u);
r1=LD(u32,4,(0u+r5),4261416u);
r0=r1;
ST(u32,4,(44u+r4),15u,4261421u);
ST(u32,4,(40u+r4),r3,4261429u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4261433u);
r6=(1u+r0);
L410640:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4261440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4261440u;goto out_flags;}goto L410640;}
L410649:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261451u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4261452u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4261462u,4261457u);r4=p;pc=t;goto out;}
L410656:steps+=11;
ST(u8,1,(84u+r4),2u,4261462u);
r0=LD(u32,4,(92u+r4),4261467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261471u);r4=p;}
r0=LD(u32,4,(8547524u),4261472u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4261477u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4261486u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4261491u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261492u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4261498u,4261493u);r4=p;pc=t;goto out;}
L41067a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4261503u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410692;
L410685:steps+=3;
r1=LD(u32,4,(24u+r4),4261509u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4261513u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4261519u,4261514u);r4=p;pc=t;goto out;}
L41068f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410692:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4261522u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4261526u);
ST(u32,4,(40u+r4),r3,4261534u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4261538u);
if(cf)goto L4106b5;
L4106a8:steps+=3;
r2=LD(u32,4,(52u+r4),4261544u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4261548u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4261554u,4261549u);r4=p;pc=t;goto out;}
L4106b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4106b5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4261559u);
ST(u32,4,(0u+X->fs),r1,4261563u);
{u32 x=LD(u32,4,r4,4261570u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4261571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4261572u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4261573u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4261577u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4106d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4261584u:goto L4106d0;
case 4261637u:goto L410705;
case 4261644u:goto L41070c;
case 4261659u:goto L41071b;
case 4261676u:goto L41072c;
case 4261682u:goto L410732;
case 4261686u:goto L410736;
case 4261718u:goto L410756;
case 4261727u:goto L41075f;
case 4261744u:goto L410770;
case 4261776u:goto L410790;
case 4261785u:goto L410799;
case 4261798u:goto L4107a6;
case 4261834u:goto L4107ca;
case 4261845u:goto L4107d5;
case 4261855u:goto L4107df;
case 4261858u:goto L4107e2;
case 4261880u:goto L4107f8;
case 4261890u:goto L410802;
case 4261893u:goto L410805;
default:goto out_flags;}
L4106d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4261584u);r4=p;}
{u32 x=7936331u,p=r4-4;ST(u32,4,p,x,4261586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4261591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261597u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4261601u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4261602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4261603u);r4=p;}
r0=LD(u32,4,(8474856u),4261604u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261611u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4261616u);
r5=LD(u32,4,(92u+r4),4261622u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4261628u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L410805;
L410705:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4261637u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4261644u,4261639u);r4=p;pc=t;goto out;}
L41070c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4261647u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4261653u);
if(zf)goto L410732;
L41071b:steps+=6;
r1=LD(u32,4,(100u+r4),4261659u);
r2=LD(u32,4,(96u+r4),4261663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4261667u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4261668u);r4=p;}
r6=r0;
{u32 t=4266608u,p=r4-4;ST(u32,4,p,4261676u,4261671u);r4=p;pc=t;goto out;}
L41072c:steps+=2;
ST(u32,4,(92u+r4),r0,4261676u);
goto L410736;
L410732:steps+=1;
ST(u32,4,(92u+r4),r3,4261682u);
L410736:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4261686u);
r0=8039732u;
ST(u32,4,(72u+r4),15u,4261699u);
ST(u32,4,(68u+r4),r3,4261707u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4261711u);
r2=(1u+r0);
L410756:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4261718u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4261718u;goto out_flags;}goto L410756;}
L41075f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261729u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,4261730u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4261744u,4261739u);r4=p;pc=t;goto out;}
L410770:steps+=7;
ST(u32,4,(84u+r4),1u,4261744u);
r1=LD(u32,4,(0u+r5),4261752u);
r0=r1;
ST(u32,4,(44u+r4),15u,4261757u);
ST(u32,4,(40u+r4),r3,4261765u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4261769u);
r6=(1u+r0);
L410790:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4261776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4261776u;goto out_flags;}goto L410790;}
L410799:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261787u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4261788u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4261798u,4261793u);r4=p;pc=t;goto out;}
L4107a6:steps+=11;
ST(u8,1,(84u+r4),2u,4261798u);
r0=LD(u32,4,(92u+r4),4261803u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261807u);r4=p;}
r0=LD(u32,4,(8547524u),4261808u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4261813u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4261822u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4261827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261828u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4261834u,4261829u);r4=p;pc=t;goto out;}
L4107ca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4261839u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4107e2;
L4107d5:steps+=3;
r1=LD(u32,4,(24u+r4),4261845u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4261849u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4261855u,4261850u);r4=p;pc=t;goto out;}
L4107df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4107e2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4261858u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4261862u);
ST(u32,4,(40u+r4),r3,4261870u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4261874u);
if(cf)goto L410805;
L4107f8:steps+=3;
r2=LD(u32,4,(52u+r4),4261880u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4261884u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4261890u,4261885u);r4=p;pc=t;goto out;}
L410802:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410805:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4261895u);
ST(u32,4,(0u+X->fs),r1,4261899u);
{u32 x=LD(u32,4,r4,4261906u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4261907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4261908u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4261909u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4261913u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f410820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4261920u:goto L410820;
case 4261973u:goto L410855;
case 4261980u:goto L41085c;
case 4261995u:goto L41086b;
case 4262012u:goto L41087c;
case 4262018u:goto L410882;
case 4262022u:goto L410886;
case 4262052u:goto L4108a4;
case 4262061u:goto L4108ad;
case 4262074u:goto L4108ba;
case 4262102u:goto L4108d6;
case 4262111u:goto L4108df;
case 4262124u:goto L4108ec;
case 4262160u:goto L410910;
case 4262171u:goto L41091b;
case 4262181u:goto L410925;
case 4262184u:goto L410928;
case 4262206u:goto L41093e;
case 4262216u:goto L410948;
case 4262219u:goto L41094b;
default:goto out_flags;}
L410820:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4261920u);r4=p;}
{u32 x=7936267u,p=r4-4;ST(u32,4,p,x,4261922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4261927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261933u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4261937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4261938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4261939u);r4=p;}
r0=LD(u32,4,(8474856u),4261940u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4261947u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4261952u);
r5=LD(u32,4,(92u+r4),4261958u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4261964u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41094b;
L410855:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4261973u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4261980u,4261975u);r4=p;pc=t;goto out;}
L41085c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4261983u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4261989u);
if(zf)goto L410882;
L41086b:steps+=6;
r1=LD(u32,4,(100u+r4),4261995u);
r2=LD(u32,4,(96u+r4),4261999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262003u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4262004u);r4=p;}
r6=r0;
{u32 t=4266704u,p=r4-4;ST(u32,4,p,4262012u,4262007u);r4=p;pc=t;goto out;}
L41087c:steps+=2;
ST(u32,4,(92u+r4),r0,4262012u);
goto L410886;
L410882:steps+=1;
ST(u32,4,(92u+r4),r3,4262018u);
L410886:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4262022u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4262037u);
ST(u32,4,(68u+r4),r3,4262041u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4262045u);
r2=(1u+r0);
L4108a4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4262052u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4262052u;goto out_flags;}goto L4108a4;}
L4108ad:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262063u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4262064u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4262074u,4262069u);r4=p;pc=t;goto out;}
L4108ba:steps+=7;
ST(u32,4,(84u+r4),1u,4262074u);
r1=LD(u32,4,(0u+r5),4262082u);
r0=r1;
ST(u32,4,(44u+r4),r6,4262087u);
ST(u32,4,(40u+r4),r3,4262091u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4262095u);
r6=(1u+r0);
L4108d6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4262102u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4262102u;goto out_flags;}goto L4108d6;}
L4108df:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262113u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262114u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4262124u,4262119u);r4=p;pc=t;goto out;}
L4108ec:steps+=11;
ST(u8,1,(84u+r4),2u,4262124u);
r0=LD(u32,4,(92u+r4),4262129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262133u);r4=p;}
r0=LD(u32,4,(8547524u),4262134u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4262139u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262148u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4262153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262154u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4262160u,4262155u);r4=p;pc=t;goto out;}
L410910:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4262165u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410928;
L41091b:steps+=3;
r1=LD(u32,4,(24u+r4),4262171u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262175u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4262181u,4262176u);r4=p;pc=t;goto out;}
L410925:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410928:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4262184u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4262188u);
ST(u32,4,(40u+r4),r3,4262196u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4262200u);
if(cf)goto L41094b;
L41093e:steps+=3;
r2=LD(u32,4,(52u+r4),4262206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4262210u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4262216u,4262211u);r4=p;pc=t;goto out;}
L410948:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41094b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4262221u);
ST(u32,4,(0u+X->fs),r1,4262225u);
{u32 x=LD(u32,4,r4,4262232u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4262233u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4262234u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4262235u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4262239u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f410970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4262256u:goto L410970;
case 4262309u:goto L4109a5;
case 4262316u:goto L4109ac;
case 4262331u:goto L4109bb;
case 4262348u:goto L4109cc;
case 4262354u:goto L4109d2;
case 4262358u:goto L4109d6;
case 4262390u:goto L4109f6;
case 4262399u:goto L4109ff;
case 4262416u:goto L410a10;
case 4262448u:goto L410a30;
case 4262457u:goto L410a39;
case 4262470u:goto L410a46;
case 4262506u:goto L410a6a;
case 4262517u:goto L410a75;
case 4262527u:goto L410a7f;
case 4262530u:goto L410a82;
case 4262552u:goto L410a98;
case 4262562u:goto L410aa2;
case 4262565u:goto L410aa5;
default:goto out_flags;}
L410970:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4262256u);r4=p;}
{u32 x=7936203u,p=r4-4;ST(u32,4,p,x,4262258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4262263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262269u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4262273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4262274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4262275u);r4=p;}
r0=LD(u32,4,(8474856u),4262276u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262283u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4262288u);
r5=LD(u32,4,(92u+r4),4262294u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4262300u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L410aa5;
L4109a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4262309u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4262316u,4262311u);r4=p;pc=t;goto out;}
L4109ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4262319u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4262325u);
if(zf)goto L4109d2;
L4109bb:steps+=6;
r1=LD(u32,4,(100u+r4),4262331u);
r2=LD(u32,4,(96u+r4),4262335u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4262340u);r4=p;}
r6=r0;
{u32 t=4266800u,p=r4-4;ST(u32,4,p,4262348u,4262343u);r4=p;pc=t;goto out;}
L4109cc:steps+=2;
ST(u32,4,(92u+r4),r0,4262348u);
goto L4109d6;
L4109d2:steps+=1;
ST(u32,4,(92u+r4),r3,4262354u);
L4109d6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4262358u);
r0=8039820u;
ST(u32,4,(72u+r4),15u,4262371u);
ST(u32,4,(68u+r4),r3,4262379u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4262383u);
r2=(1u+r0);
L4109f6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4262390u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4262390u;goto out_flags;}goto L4109f6;}
L4109ff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262401u);r4=p;}
{u32 x=8039820u,p=r4-4;ST(u32,4,p,x,4262402u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4262416u,4262411u);r4=p;pc=t;goto out;}
L410a10:steps+=7;
ST(u32,4,(84u+r4),1u,4262416u);
r1=LD(u32,4,(0u+r5),4262424u);
r0=r1;
ST(u32,4,(44u+r4),15u,4262429u);
ST(u32,4,(40u+r4),r3,4262437u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4262441u);
r6=(1u+r0);
L410a30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4262448u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4262448u;goto out_flags;}goto L410a30;}
L410a39:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262460u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4262470u,4262465u);r4=p;pc=t;goto out;}
L410a46:steps+=11;
ST(u8,1,(84u+r4),2u,4262470u);
r0=LD(u32,4,(92u+r4),4262475u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262479u);r4=p;}
r0=LD(u32,4,(8547524u),4262480u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4262485u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262494u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4262499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262500u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4262506u,4262501u);r4=p;pc=t;goto out;}
L410a6a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4262511u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410a82;
L410a75:steps+=3;
r1=LD(u32,4,(24u+r4),4262517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262521u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4262527u,4262522u);r4=p;pc=t;goto out;}
L410a7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410a82:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4262530u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4262534u);
ST(u32,4,(40u+r4),r3,4262542u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4262546u);
if(cf)goto L410aa5;
L410a98:steps+=3;
r2=LD(u32,4,(52u+r4),4262552u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4262556u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4262562u,4262557u);r4=p;pc=t;goto out;}
L410aa2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410aa5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4262567u);
ST(u32,4,(0u+X->fs),r1,4262571u);
{u32 x=LD(u32,4,r4,4262578u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4262579u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4262580u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4262581u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4262585u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f410ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4262592u:goto L410ac0;
case 4262645u:goto L410af5;
case 4262652u:goto L410afc;
case 4262667u:goto L410b0b;
case 4262684u:goto L410b1c;
case 4262690u:goto L410b22;
case 4262694u:goto L410b26;
case 4262726u:goto L410b46;
case 4262735u:goto L410b4f;
case 4262752u:goto L410b60;
case 4262784u:goto L410b80;
case 4262793u:goto L410b89;
case 4262806u:goto L410b96;
case 4262842u:goto L410bba;
case 4262853u:goto L410bc5;
case 4262863u:goto L410bcf;
case 4262866u:goto L410bd2;
case 4262888u:goto L410be8;
case 4262898u:goto L410bf2;
case 4262901u:goto L410bf5;
default:goto out_flags;}
L410ac0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4262592u);r4=p;}
{u32 x=7936139u,p=r4-4;ST(u32,4,p,x,4262594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4262599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262605u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4262609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4262610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4262611u);r4=p;}
r0=LD(u32,4,(8474856u),4262612u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262619u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4262624u);
r5=LD(u32,4,(92u+r4),4262630u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4262636u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L410bf5;
L410af5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4262645u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4262652u,4262647u);r4=p;pc=t;goto out;}
L410afc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4262655u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4262661u);
if(zf)goto L410b22;
L410b0b:steps+=6;
r1=LD(u32,4,(100u+r4),4262667u);
r2=LD(u32,4,(96u+r4),4262671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262675u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4262676u);r4=p;}
r6=r0;
{u32 t=4266896u,p=r4-4;ST(u32,4,p,4262684u,4262679u);r4=p;pc=t;goto out;}
L410b1c:steps+=2;
ST(u32,4,(92u+r4),r0,4262684u);
goto L410b26;
L410b22:steps+=1;
ST(u32,4,(92u+r4),r3,4262690u);
L410b26:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4262694u);
r0=8039836u;
ST(u32,4,(72u+r4),15u,4262707u);
ST(u32,4,(68u+r4),r3,4262715u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4262719u);
r2=(1u+r0);
L410b46:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4262726u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4262726u;goto out_flags;}goto L410b46;}
L410b4f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262737u);r4=p;}
{u32 x=8039836u,p=r4-4;ST(u32,4,p,x,4262738u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4262752u,4262747u);r4=p;pc=t;goto out;}
L410b60:steps+=7;
ST(u32,4,(84u+r4),1u,4262752u);
r1=LD(u32,4,(0u+r5),4262760u);
r0=r1;
ST(u32,4,(44u+r4),15u,4262765u);
ST(u32,4,(40u+r4),r3,4262773u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4262777u);
r6=(1u+r0);
L410b80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4262784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4262784u;goto out_flags;}goto L410b80;}
L410b89:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262796u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4262806u,4262801u);r4=p;pc=t;goto out;}
L410b96:steps+=11;
ST(u8,1,(84u+r4),2u,4262806u);
r0=LD(u32,4,(92u+r4),4262811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262815u);r4=p;}
r0=LD(u32,4,(8547524u),4262816u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4262821u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262830u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4262835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262836u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4262842u,4262837u);r4=p;pc=t;goto out;}
L410bba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4262847u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410bd2;
L410bc5:steps+=3;
r1=LD(u32,4,(24u+r4),4262853u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4262857u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4262863u,4262858u);r4=p;pc=t;goto out;}
L410bcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410bd2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4262866u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4262870u);
ST(u32,4,(40u+r4),r3,4262878u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4262882u);
if(cf)goto L410bf5;
L410be8:steps+=3;
r2=LD(u32,4,(52u+r4),4262888u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4262892u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4262898u,4262893u);r4=p;pc=t;goto out;}
L410bf2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410bf5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4262903u);
ST(u32,4,(0u+X->fs),r1,4262907u);
{u32 x=LD(u32,4,r4,4262914u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4262915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4262916u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4262917u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4262921u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f410c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4262928u:goto L410c10;
case 4262981u:goto L410c45;
case 4262988u:goto L410c4c;
case 4263003u:goto L410c5b;
case 4263020u:goto L410c6c;
case 4263026u:goto L410c72;
case 4263030u:goto L410c76;
case 4263062u:goto L410c96;
case 4263071u:goto L410c9f;
case 4263088u:goto L410cb0;
case 4263120u:goto L410cd0;
case 4263129u:goto L410cd9;
case 4263142u:goto L410ce6;
case 4263178u:goto L410d0a;
case 4263189u:goto L410d15;
case 4263199u:goto L410d1f;
case 4263202u:goto L410d22;
case 4263224u:goto L410d38;
case 4263234u:goto L410d42;
case 4263237u:goto L410d45;
default:goto out_flags;}
L410c10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4262928u);r4=p;}
{u32 x=7936075u,p=r4-4;ST(u32,4,p,x,4262930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4262935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262941u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4262945u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4262946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4262947u);r4=p;}
r0=LD(u32,4,(8474856u),4262948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4262955u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4262960u);
r5=LD(u32,4,(92u+r4),4262966u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4262972u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L410d45;
L410c45:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4262981u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4262988u,4262983u);r4=p;pc=t;goto out;}
L410c4c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4262991u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4262997u);
if(zf)goto L410c72;
L410c5b:steps+=6;
r1=LD(u32,4,(100u+r4),4263003u);
r2=LD(u32,4,(96u+r4),4263007u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263011u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4263012u);r4=p;}
r6=r0;
{u32 t=4266992u,p=r4-4;ST(u32,4,p,4263020u,4263015u);r4=p;pc=t;goto out;}
L410c6c:steps+=2;
ST(u32,4,(92u+r4),r0,4263020u);
goto L410c76;
L410c72:steps+=1;
ST(u32,4,(92u+r4),r3,4263026u);
L410c76:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4263030u);
r0=8039864u;
ST(u32,4,(72u+r4),15u,4263043u);
ST(u32,4,(68u+r4),r3,4263051u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4263055u);
r2=(1u+r0);
L410c96:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4263062u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4263062u;goto out_flags;}goto L410c96;}
L410c9f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263073u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,4263074u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4263088u,4263083u);r4=p;pc=t;goto out;}
L410cb0:steps+=7;
ST(u32,4,(84u+r4),1u,4263088u);
r1=LD(u32,4,(0u+r5),4263096u);
r0=r1;
ST(u32,4,(44u+r4),15u,4263101u);
ST(u32,4,(40u+r4),r3,4263109u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4263113u);
r6=(1u+r0);
L410cd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4263120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4263120u;goto out_flags;}goto L410cd0;}
L410cd9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263132u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4263142u,4263137u);r4=p;pc=t;goto out;}
L410ce6:steps+=11;
ST(u8,1,(84u+r4),2u,4263142u);
r0=LD(u32,4,(92u+r4),4263147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263151u);r4=p;}
r0=LD(u32,4,(8547524u),4263152u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4263157u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263166u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4263171u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263172u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4263178u,4263173u);r4=p;pc=t;goto out;}
L410d0a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4263183u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410d22;
L410d15:steps+=3;
r1=LD(u32,4,(24u+r4),4263189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263193u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4263199u,4263194u);r4=p;pc=t;goto out;}
L410d1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410d22:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4263202u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4263206u);
ST(u32,4,(40u+r4),r3,4263214u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4263218u);
if(cf)goto L410d45;
L410d38:steps+=3;
r2=LD(u32,4,(52u+r4),4263224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4263228u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4263234u,4263229u);r4=p;pc=t;goto out;}
L410d42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410d45:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4263239u);
ST(u32,4,(0u+X->fs),r1,4263243u);
{u32 x=LD(u32,4,r4,4263250u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4263251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4263252u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4263253u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4263257u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f410d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4263264u:goto L410d60;
case 4263317u:goto L410d95;
case 4263324u:goto L410d9c;
case 4263339u:goto L410dab;
case 4263356u:goto L410dbc;
case 4263362u:goto L410dc2;
case 4263366u:goto L410dc6;
case 4263398u:goto L410de6;
case 4263407u:goto L410def;
case 4263424u:goto L410e00;
case 4263456u:goto L410e20;
case 4263465u:goto L410e29;
case 4263478u:goto L410e36;
case 4263514u:goto L410e5a;
case 4263525u:goto L410e65;
case 4263535u:goto L410e6f;
case 4263538u:goto L410e72;
case 4263560u:goto L410e88;
case 4263570u:goto L410e92;
case 4263573u:goto L410e95;
default:goto out_flags;}
L410d60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4263264u);r4=p;}
{u32 x=7936011u,p=r4-4;ST(u32,4,p,x,4263266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4263271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263277u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4263281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4263282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4263283u);r4=p;}
r0=LD(u32,4,(8474856u),4263284u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263291u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4263296u);
r5=LD(u32,4,(92u+r4),4263302u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4263308u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L410e95;
L410d95:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4263317u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4263324u,4263319u);r4=p;pc=t;goto out;}
L410d9c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4263327u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4263333u);
if(zf)goto L410dc2;
L410dab:steps+=6;
r1=LD(u32,4,(100u+r4),4263339u);
r2=LD(u32,4,(96u+r4),4263343u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4263348u);r4=p;}
r6=r0;
{u32 t=4267088u,p=r4-4;ST(u32,4,p,4263356u,4263351u);r4=p;pc=t;goto out;}
L410dbc:steps+=2;
ST(u32,4,(92u+r4),r0,4263356u);
goto L410dc6;
L410dc2:steps+=1;
ST(u32,4,(92u+r4),r3,4263362u);
L410dc6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4263366u);
r0=8039876u;
ST(u32,4,(72u+r4),15u,4263379u);
ST(u32,4,(68u+r4),r3,4263387u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4263391u);
r2=(1u+r0);
L410de6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4263398u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4263398u;goto out_flags;}goto L410de6;}
L410def:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263409u);r4=p;}
{u32 x=8039876u,p=r4-4;ST(u32,4,p,x,4263410u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4263424u,4263419u);r4=p;pc=t;goto out;}
L410e00:steps+=7;
ST(u32,4,(84u+r4),1u,4263424u);
r1=LD(u32,4,(0u+r5),4263432u);
r0=r1;
ST(u32,4,(44u+r4),15u,4263437u);
ST(u32,4,(40u+r4),r3,4263445u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4263449u);
r6=(1u+r0);
L410e20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4263456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4263456u;goto out_flags;}goto L410e20;}
L410e29:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263468u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4263478u,4263473u);r4=p;pc=t;goto out;}
L410e36:steps+=11;
ST(u8,1,(84u+r4),2u,4263478u);
r0=LD(u32,4,(92u+r4),4263483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263487u);r4=p;}
r0=LD(u32,4,(8547524u),4263488u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4263493u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263502u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4263507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263508u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4263514u,4263509u);r4=p;pc=t;goto out;}
L410e5a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4263519u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410e72;
L410e65:steps+=3;
r1=LD(u32,4,(24u+r4),4263525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263529u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4263535u,4263530u);r4=p;pc=t;goto out;}
L410e6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410e72:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4263538u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4263542u);
ST(u32,4,(40u+r4),r3,4263550u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4263554u);
if(cf)goto L410e95;
L410e88:steps+=3;
r2=LD(u32,4,(52u+r4),4263560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4263564u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4263570u,4263565u);r4=p;pc=t;goto out;}
L410e92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410e95:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4263575u);
ST(u32,4,(0u+X->fs),r1,4263579u);
{u32 x=LD(u32,4,r4,4263586u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4263587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4263588u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4263589u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4263593u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f410eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4263600u:goto L410eb0;
case 4263653u:goto L410ee5;
case 4263660u:goto L410eec;
case 4263675u:goto L410efb;
case 4263692u:goto L410f0c;
case 4263698u:goto L410f12;
case 4263702u:goto L410f16;
case 4263732u:goto L410f34;
case 4263741u:goto L410f3d;
case 4263754u:goto L410f4a;
case 4263782u:goto L410f66;
case 4263791u:goto L410f6f;
case 4263804u:goto L410f7c;
case 4263840u:goto L410fa0;
case 4263851u:goto L410fab;
case 4263861u:goto L410fb5;
case 4263864u:goto L410fb8;
case 4263886u:goto L410fce;
case 4263896u:goto L410fd8;
case 4263899u:goto L410fdb;
default:goto out_flags;}
L410eb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4263600u);r4=p;}
{u32 x=7935947u,p=r4-4;ST(u32,4,p,x,4263602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4263607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263613u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4263617u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4263618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4263619u);r4=p;}
r0=LD(u32,4,(8474856u),4263620u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263627u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4263632u);
r5=LD(u32,4,(92u+r4),4263638u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4263644u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L410fdb;
L410ee5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4263653u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4263660u,4263655u);r4=p;pc=t;goto out;}
L410eec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4263663u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4263669u);
if(zf)goto L410f12;
L410efb:steps+=6;
r1=LD(u32,4,(100u+r4),4263675u);
r2=LD(u32,4,(96u+r4),4263679u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263683u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4263684u);r4=p;}
r6=r0;
{u32 t=4267184u,p=r4-4;ST(u32,4,p,4263692u,4263687u);r4=p;pc=t;goto out;}
L410f0c:steps+=2;
ST(u32,4,(92u+r4),r0,4263692u);
goto L410f16;
L410f12:steps+=1;
ST(u32,4,(92u+r4),r3,4263698u);
L410f16:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4263702u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4263717u);
ST(u32,4,(68u+r4),r3,4263721u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4263725u);
r2=(1u+r0);
L410f34:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4263732u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4263732u;goto out_flags;}goto L410f34;}
L410f3d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4263744u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4263754u,4263749u);r4=p;pc=t;goto out;}
L410f4a:steps+=7;
ST(u32,4,(84u+r4),1u,4263754u);
r1=LD(u32,4,(0u+r5),4263762u);
r0=r1;
ST(u32,4,(44u+r4),r6,4263767u);
ST(u32,4,(40u+r4),r3,4263771u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4263775u);
r6=(1u+r0);
L410f66:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4263782u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4263782u;goto out_flags;}goto L410f66;}
L410f6f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263793u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263794u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4263804u,4263799u);r4=p;pc=t;goto out;}
L410f7c:steps+=11;
ST(u8,1,(84u+r4),2u,4263804u);
r0=LD(u32,4,(92u+r4),4263809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263813u);r4=p;}
r0=LD(u32,4,(8547524u),4263814u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4263819u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263828u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4263833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263834u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4263840u,4263835u);r4=p;pc=t;goto out;}
L410fa0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4263845u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L410fb8;
L410fab:steps+=3;
r1=LD(u32,4,(24u+r4),4263851u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4263855u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4263861u,4263856u);r4=p;pc=t;goto out;}
L410fb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410fb8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4263864u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4263868u);
ST(u32,4,(40u+r4),r3,4263876u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4263880u);
if(cf)goto L410fdb;
L410fce:steps+=3;
r2=LD(u32,4,(52u+r4),4263886u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4263890u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4263896u,4263891u);r4=p;pc=t;goto out;}
L410fd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L410fdb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4263901u);
ST(u32,4,(0u+X->fs),r1,4263905u);
{u32 x=LD(u32,4,r4,4263912u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4263913u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4263914u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4263915u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4263919u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4263936u:goto L411000;
case 4263989u:goto L411035;
case 4263996u:goto L41103c;
case 4264011u:goto L41104b;
case 4264028u:goto L41105c;
case 4264034u:goto L411062;
case 4264038u:goto L411066;
case 4264070u:goto L411086;
case 4264079u:goto L41108f;
case 4264096u:goto L4110a0;
case 4264128u:goto L4110c0;
case 4264137u:goto L4110c9;
case 4264150u:goto L4110d6;
case 4264186u:goto L4110fa;
case 4264197u:goto L411105;
case 4264207u:goto L41110f;
case 4264210u:goto L411112;
case 4264232u:goto L411128;
case 4264242u:goto L411132;
case 4264245u:goto L411135;
case 4264293u:goto L411165;
case 4264307u:goto L411173;
case 4264308u:goto L411174;
default:goto out_flags;}
L411000:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4263936u);r4=p;}
{u32 x=7935883u,p=r4-4;ST(u32,4,p,x,4263938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4263943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263949u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4263953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4263954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4263955u);r4=p;}
r0=LD(u32,4,(8474856u),4263956u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4263963u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4263968u);
r5=LD(u32,4,(92u+r4),4263974u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4263980u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L411135;
L411035:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4263989u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4263996u,4263991u);r4=p;pc=t;goto out;}
L41103c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4263999u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4264005u);
if(zf)goto L411062;
L41104b:steps+=6;
r1=LD(u32,4,(100u+r4),4264011u);
r2=LD(u32,4,(96u+r4),4264015u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264019u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264020u);r4=p;}
r6=r0;
{u32 t=4267280u,p=r4-4;ST(u32,4,p,4264028u,4264023u);r4=p;pc=t;goto out;}
L41105c:steps+=2;
ST(u32,4,(92u+r4),r0,4264028u);
goto L411066;
L411062:steps+=1;
ST(u32,4,(92u+r4),r3,4264034u);
L411066:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4264038u);
r0=8040004u;
ST(u32,4,(72u+r4),15u,4264051u);
ST(u32,4,(68u+r4),r3,4264059u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4264063u);
r2=(1u+r0);
L411086:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4264070u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4264070u;goto out_flags;}goto L411086;}
L41108f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264081u);r4=p;}
{u32 x=8040004u,p=r4-4;ST(u32,4,p,x,4264082u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4264096u,4264091u);r4=p;pc=t;goto out;}
L4110a0:steps+=7;
ST(u32,4,(84u+r4),1u,4264096u);
r1=LD(u32,4,(0u+r5),4264104u);
r0=r1;
ST(u32,4,(44u+r4),15u,4264109u);
ST(u32,4,(40u+r4),r3,4264117u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4264121u);
r6=(1u+r0);
L4110c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4264128u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4264128u;goto out_flags;}goto L4110c0;}
L4110c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264140u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4264150u,4264145u);r4=p;pc=t;goto out;}
L4110d6:steps+=11;
ST(u8,1,(84u+r4),2u,4264150u);
r0=LD(u32,4,(92u+r4),4264155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264159u);r4=p;}
r0=LD(u32,4,(8547524u),4264160u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4264165u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264174u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264180u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4264186u,4264181u);r4=p;pc=t;goto out;}
L4110fa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4264191u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L411112;
L411105:steps+=3;
r1=LD(u32,4,(24u+r4),4264197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264201u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4264207u,4264202u);r4=p;pc=t;goto out;}
L41110f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411112:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4264210u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4264214u);
ST(u32,4,(40u+r4),r3,4264222u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4264226u);
if(cf)goto L411135;
L411128:steps+=3;
r2=LD(u32,4,(52u+r4),4264232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264236u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4264242u,4264237u);r4=p;pc=t;goto out;}
L411132:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411135:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4264247u);
ST(u32,4,(0u+X->fs),r1,4264251u);
{u32 x=LD(u32,4,r4,4264258u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4264259u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4264260u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4264261u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4264265u);r4+=16;goto out;}
L411165:steps+=6;
r6=LD(u32,4,(0u+r2),4264293u);
ST(u32,4,(0u+r1),r6,4264295u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4264293u;goto out_flags;}goto L411165;}
L411173:steps+=1;
{u32 x=LD(u32,4,r4,4264307u);r4+=4;r6=x;}
L411174:steps+=1;
{pc=LD(u32,4,r4,4264308u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264320u:goto L411180;
case 4264336u:goto L411190;
case 4264339u:goto L411193;
case 4264372u:goto L4111b4;
case 4264373u:goto L4111b5;
default:goto out_flags;}
L411180:steps+=7;
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4111b5;
L411190:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4264338u);r4=p;}
L411193:steps+=11;
r7=LD(u32,4,(0u+r1),4264339u);
ST(u32,4,(0u+r2+(r1<<0)),r7,4264341u);
r7=LD(u32,4,(4u+r1),4264344u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4264347u);
r7=LD(u32,4,(8u+r1),4264351u);
ST(u32,4,(8u+r2+(r1<<0)),r7,4264354u);
r7=LD(u32,4,(12u+r1),4264358u);
ST(u32,4,(12u+r2+(r1<<0)),r7,4264361u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4264339u;goto out_flags;}goto L411193;}
L4111b4:steps+=1;
{u32 x=LD(u32,4,r4,4264372u);r4+=4;r7=x;}
L4111b5:steps+=1;
{pc=LD(u32,4,r4,4264373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4111c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264384u:goto L4111c0;
case 4264402u:goto L4111d2;
case 4264411u:goto L4111db;
case 4264414u:goto L4111de;
case 4264438u:goto L4111f6;
case 4264447u:goto L4111ff;
default:goto out_flags;}
L4111c0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4264396u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L4111de;
L4111d2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264402u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264403u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264404u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264405u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4264411u,4264406u);r4=p;pc=t;goto out;}
L4111db:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4111de:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4264416u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4264417u);r4+=4;goto out;}
L4111f6:steps+=4;
ST(u32,4,(0u+r0),r2,4264438u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4264438u;goto out_flags;}goto L4111f6;}
L4111ff:steps+=1;
{pc=LD(u32,4,r4,4264447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264448u:goto L411200;
case 4264469u:goto L411215;
case 4264478u:goto L41121e;
case 4264481u:goto L411221;
default:goto out_flags;}
L411200:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4264464u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L411221;
L411215:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4264470u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4264472u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4264478u,4264473u);r4=p;pc=t;goto out;}
L41121e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411221:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4264483u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4264484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264496u:goto L411230;
case 4264511u:goto L41123f;
case 4264532u:goto L411254;
case 4264555u:goto L41126b;
case 4264568u:goto L411278;
default:goto out_flags;}
L411230:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4264501u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4264501u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41126b;
L41123f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264514u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4264519u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4264532u,4264527u);r4=p;pc=t;goto out;}
L411254:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4264532u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264541u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4264542u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4264555u,4264550u);r4=p;pc=t;goto out;}
L41126b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264562u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4264568u,4264563u);r4=p;pc=t;goto out;}
L411278:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4264574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264576u:goto L411280;
case 4264594u:goto L411292;
default:goto out_flags;}
L411280:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264576u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4264580u);
ST(u32,4,(0u+r4),r6,4264586u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4264594u,4264589u);r4=p;pc=t;goto out;}
L411292:steps+=9;
r0=LD(u32,4,(8u+r4),4264594u);
r1=LD(u32,4,(12u+r4),4264598u);
ST(u32,4,(8u+r6),r0,4264602u);
ST(u32,4,(0u+r6),8041856u,4264605u);
ST(u32,4,(12u+r6),r1,4264611u);
ST(u32,4,(16u+r6),0u,4264614u);
r0=r6;
{u32 x=LD(u32,4,r4,4264623u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4264624u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4112c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264640u:goto L4112c0;
case 4264654u:goto L4112ce;
default:goto out_flags;}
L4112c0:steps+=5;
r0=LD(u32,4,(8u+r1),4264640u);
r1=LD(u32,4,(12u+r1),4264643u);
r2=LD(u32,4,(4u+r4),4264646u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4264654u,4264652u);r4=p;pc=t;goto out;}
L4112ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4264656u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4112e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264672u:goto L4112e0;
case 4264690u:goto L4112f2;
default:goto out_flags;}
L4112e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264672u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4264676u);
ST(u32,4,(0u+r4),r6,4264682u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4264690u,4264685u);r4=p;pc=t;goto out;}
L4112f2:steps+=9;
r0=LD(u32,4,(8u+r4),4264690u);
r1=LD(u32,4,(12u+r4),4264694u);
ST(u32,4,(8u+r6),r0,4264698u);
ST(u32,4,(0u+r6),8041868u,4264701u);
ST(u32,4,(12u+r6),r1,4264707u);
ST(u32,4,(16u+r6),0u,4264710u);
r0=r6;
{u32 x=LD(u32,4,r4,4264719u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4264720u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264736u:goto L411320;
case 4264763u:goto L41133b;
default:goto out_flags;}
L411320:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4264736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),4264742u);
r0=LD(u32,4,(16u+r1),4264745u);
r1=LD(u32,4,(8u+r1),4264748u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264751u);r4=p;}
r2=LD(u32,4,(8u+r5),4264752u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264756u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264757u);r4=p;}
{u32 t=4269920u,p=r4-4;ST(u32,4,p,4264763u,4264758u);r4=p;pc=t;goto out;}
L41133b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4264768u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4264769u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264784u:goto L411350;
case 4264802u:goto L411362;
default:goto out_flags;}
L411350:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264784u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4264788u);
ST(u32,4,(0u+r4),r6,4264794u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4264802u,4264797u);r4=p;pc=t;goto out;}
L411362:steps+=9;
r0=LD(u32,4,(8u+r4),4264802u);
r1=LD(u32,4,(12u+r4),4264806u);
ST(u32,4,(8u+r6),r0,4264810u);
ST(u32,4,(0u+r6),8041880u,4264813u);
ST(u32,4,(12u+r6),r1,4264819u);
ST(u32,4,(16u+r6),0u,4264822u);
r0=r6;
{u32 x=LD(u32,4,r4,4264831u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4264832u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264848u:goto L411390;
case 4264871u:goto L4113a7;
default:goto out_flags;}
L411390:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4264848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4264854u);
r1=LD(u32,4,(8u+r1),4264857u);
r2=LD(u32,4,(8u+r5),4264860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264863u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264865u);r4=p;}
{u32 t=4270160u,p=r4-4;ST(u32,4,p,4264871u,4264866u);r4=p;pc=t;goto out;}
L4113a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4264876u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4264877u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4113b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264880u:goto L4113b0;
case 4264898u:goto L4113c2;
default:goto out_flags;}
L4113b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264880u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4264884u);
ST(u32,4,(0u+r4),r6,4264890u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4264898u,4264893u);r4=p;pc=t;goto out;}
L4113c2:steps+=9;
r0=LD(u32,4,(8u+r4),4264898u);
r1=LD(u32,4,(12u+r4),4264902u);
ST(u32,4,(8u+r6),r0,4264906u);
ST(u32,4,(0u+r6),8041892u,4264909u);
ST(u32,4,(12u+r6),r1,4264915u);
ST(u32,4,(16u+r6),0u,4264918u);
r0=r6;
{u32 x=LD(u32,4,r4,4264927u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4264928u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4113f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264944u:goto L4113f0;
case 4264967u:goto L411407;
default:goto out_flags;}
L4113f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4264944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4264950u);
r1=LD(u32,4,(8u+r1),4264953u);
r2=LD(u32,4,(8u+r5),4264956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4264959u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264960u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4264961u);r4=p;}
{u32 t=4270288u,p=r4-4;ST(u32,4,p,4264967u,4264962u);r4=p;pc=t;goto out;}
L411407:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4264972u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4264973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4264976u:goto L411410;
case 4264994u:goto L411422;
default:goto out_flags;}
L411410:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4264976u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4264980u);
ST(u32,4,(0u+r4),r6,4264986u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4264994u,4264989u);r4=p;pc=t;goto out;}
L411422:steps+=9;
r0=LD(u32,4,(8u+r4),4264994u);
r1=LD(u32,4,(12u+r4),4264998u);
ST(u32,4,(8u+r6),r0,4265002u);
ST(u32,4,(0u+r6),8041904u,4265005u);
ST(u32,4,(12u+r6),r1,4265011u);
ST(u32,4,(16u+r6),0u,4265014u);
r0=r6;
{u32 x=LD(u32,4,r4,4265023u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4265024u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265040u:goto L411450;
case 4265067u:goto L41146b;
default:goto out_flags;}
L411450:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4265040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),4265046u);
r0=LD(u32,4,(16u+r1),4265049u);
r1=LD(u32,4,(8u+r1),4265052u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4265055u);r4=p;}
r2=LD(u32,4,(8u+r5),4265056u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265060u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4265061u);r4=p;}
{u32 t=4270560u,p=r4-4;ST(u32,4,p,4265067u,4265062u);r4=p;pc=t;goto out;}
L41146b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4265072u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4265073u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265088u:goto L411480;
case 4265106u:goto L411492;
default:goto out_flags;}
L411480:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265088u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4265092u);
ST(u32,4,(0u+r4),r6,4265098u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4265106u,4265101u);r4=p;pc=t;goto out;}
L411492:steps+=9;
r0=LD(u32,4,(8u+r4),4265106u);
r1=LD(u32,4,(12u+r4),4265110u);
ST(u32,4,(8u+r6),r0,4265114u);
ST(u32,4,(0u+r6),8041916u,4265117u);
ST(u32,4,(12u+r6),r1,4265123u);
ST(u32,4,(16u+r6),0u,4265126u);
r0=r6;
{u32 x=LD(u32,4,r4,4265135u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4265136u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4114c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265152u:goto L4114c0;
case 4265166u:goto L4114ce;
default:goto out_flags;}
L4114c0:steps+=5;
r0=LD(u32,4,(8u+r1),4265152u);
r1=LD(u32,4,(12u+r1),4265155u);
r2=LD(u32,4,(4u+r4),4265158u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4265166u,4265164u);r4=p;pc=t;goto out;}
L4114ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4265168u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4114e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265184u:goto L4114e0;
case 4265202u:goto L4114f2;
default:goto out_flags;}
L4114e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265184u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4265188u);
ST(u32,4,(0u+r4),r6,4265194u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4265202u,4265197u);r4=p;pc=t;goto out;}
L4114f2:steps+=9;
r0=LD(u32,4,(8u+r4),4265202u);
r1=LD(u32,4,(12u+r4),4265206u);
ST(u32,4,(8u+r6),r0,4265210u);
ST(u32,4,(0u+r6),8041928u,4265213u);
ST(u32,4,(12u+r6),r1,4265219u);
ST(u32,4,(16u+r6),0u,4265222u);
r0=r6;
{u32 x=LD(u32,4,r4,4265231u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4265232u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265248u:goto L411520;
case 4265271u:goto L411537;
default:goto out_flags;}
L411520:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4265248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4265254u);
r1=LD(u32,4,(8u+r1),4265257u);
r2=LD(u32,4,(8u+r5),4265260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265263u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265264u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4265265u);r4=p;}
{u32 t=4270720u,p=r4-4;ST(u32,4,p,4265271u,4265266u);r4=p;pc=t;goto out;}
L411537:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4265276u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4265277u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265280u:goto L411540;
case 4265344u:goto L411580;
case 4265353u:goto L411589;
case 4265366u:goto L411596;
case 4265397u:goto L4115b5;
case 4265404u:goto L4115bc;
case 4265414u:goto L4115c6;
case 4265417u:goto L4115c9;
case 4265531u:goto L41163b;
case 4265534u:goto L41163e;
case 4265548u:goto L41164c;
default:goto out_flags;}
L411540:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4265280u);r4=p;}
{u32 x=7893896u,p=r4-4;ST(u32,4,p,x,4265282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4265287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265293u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4265297u);r4=p;}
r0=LD(u32,4,(8474856u),4265298u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265305u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4265310u);
r1=LD(u32,4,(0u+r6),4265316u);
r0=r1;
ST(u32,4,(32u+r4),15u,4265320u);
ST(u32,4,(28u+r4),0u,4265328u);
ST(u8,1,(12u+r4),0u,4265336u);
r7=(1u+r0);
L411580:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4265344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4265344u;goto out_flags;}goto L411580;}
L411589:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265356u);r4=p;}
r1=(16u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4265366u,4265361u);r4=p;pc=t;goto out;}
L411596:steps+=9;
ST(u32,4,(44u+r4),0u,4265366u);
r0=LD(u32,4,(4u+r6),4265374u);
r2=LD(u32,4,(8547524u),4265377u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4265383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265385u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265390u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4265391u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4265397u,4265392u);r4=p;pc=t;goto out;}
L4115b5:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4265397u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4115c9;
L4115bc:steps+=3;
r0=LD(u32,4,(12u+r4),4265404u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265408u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4265414u,4265409u);r4=p;pc=t;goto out;}
L4115c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4115c9:steps+=7;
r0=1u;
r1=LD(u32,4,(36u+r4),4265422u);
ST(u32,4,(0u+X->fs),r1,4265426u);
{u32 x=LD(u32,4,r4,4265433u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4265434u);r4+=4;r7=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4265438u);r4+=4;goto out;}
L41163b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41163e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265534u);r4=p;}
r0=LD(u32,4,(8547524u),4265535u);
r0=LD(u32,4,(120u+r0),4265540u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4265548u,4265543u);r4=p;pc=t;goto out;}
L41164c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,4265556u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265568u:goto L411660;
case 4265590u:goto L411676;
default:goto out_flags;}
L411660:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
ST(u32,4,(0u+r6),8039068u,4265575u);
ST(u32,4,(4u+r4),r6,4265581u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4265590u,4265585u);r4=p;pc=t;goto out;}
L411676:steps+=7;
r0=LD(u32,4,(12u+r4),4265590u);
ST(u32,4,(4u+r6),r0,4265594u);
ST(u32,4,(0u+r6),8041940u,4265597u);
ST(u32,4,(8u+r6),0u,4265603u);
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4265615u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4116a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265632u:goto L4116a0;
case 4265643u:goto L4116ab;
default:goto out_flags;}
L4116a0:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),4265634u);
r0=LD(u32,4,(4u+r0),4265638u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4265643u,4265641u);r4=p;pc=t;goto out;}
L4116ab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4265645u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4116e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265696u:goto L4116e0;
case 4265710u:goto L4116ee;
default:goto out_flags;}
L4116e0:steps+=5;
r1=LD(u32,4,(4u+r1),4265696u);
r0=LD(u32,4,(4u+r4),4265699u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265703u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265704u);r4=p;}
{u32 t=4270848u,p=r4-4;ST(u32,4,p,4265710u,4265705u);r4=p;pc=t;goto out;}
L4116ee:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4265713u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265728u:goto L411700;
case 4265750u:goto L411716;
default:goto out_flags;}
L411700:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
ST(u32,4,(0u+r6),8039068u,4265735u);
ST(u32,4,(4u+r4),r6,4265741u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4265750u,4265745u);r4=p;pc=t;goto out;}
L411716:steps+=7;
r0=LD(u32,4,(12u+r4),4265750u);
ST(u32,4,(4u+r6),r0,4265754u);
ST(u32,4,(0u+r6),8041964u,4265757u);
ST(u32,4,(8u+r6),0u,4265763u);
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4265775u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265792u:goto L411740;
case 4265806u:goto L41174e;
default:goto out_flags;}
L411740:steps+=5;
r1=LD(u32,4,(4u+r1),4265792u);
r0=LD(u32,4,(4u+r4),4265795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265800u);r4=p;}
{u32 t=4271312u,p=r4-4;ST(u32,4,p,4265806u,4265801u);r4=p;pc=t;goto out;}
L41174e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4265809u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265872u:goto L411790;
case 4265886u:goto L41179e;
default:goto out_flags;}
L411790:steps+=5;
r1=LD(u32,4,(4u+r1),4265872u);
r0=LD(u32,4,(4u+r4),4265875u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4265880u);r4=p;}
{u32 t=4271424u,p=r4-4;ST(u32,4,p,4265886u,4265881u);r4=p;pc=t;goto out;}
L41179e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4265889u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4117b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265904u:goto L4117b0;
case 4265922u:goto L4117c2;
default:goto out_flags;}
L4117b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4265904u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4265908u);
ST(u32,4,(0u+r4),r6,4265914u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4265922u,4265917u);r4=p;pc=t;goto out;}
L4117c2:steps+=9;
r0=LD(u32,4,(8u+r4),4265922u);
r1=LD(u32,4,(12u+r4),4265926u);
ST(u32,4,(8u+r6),r0,4265930u);
ST(u32,4,(0u+r6),8041988u,4265933u);
ST(u32,4,(12u+r6),r1,4265939u);
ST(u32,4,(16u+r6),0u,4265942u);
r0=r6;
{u32 x=LD(u32,4,r4,4265951u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4265952u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4117f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4265968u:goto L4117f0;
case 4265982u:goto L4117fe;
default:goto out_flags;}
L4117f0:steps+=5;
r0=LD(u32,4,(8u+r1),4265968u);
r1=LD(u32,4,(12u+r1),4265971u);
r2=LD(u32,4,(4u+r4),4265974u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4265982u,4265980u);r4=p;pc=t;goto out;}
L4117fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4265984u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266000u:goto L411810;
case 4266018u:goto L411822;
default:goto out_flags;}
L411810:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266000u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4266004u);
ST(u32,4,(0u+r4),r6,4266010u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4266018u,4266013u);r4=p;pc=t;goto out;}
L411822:steps+=9;
r0=LD(u32,4,(8u+r4),4266018u);
r1=LD(u32,4,(12u+r4),4266022u);
ST(u32,4,(8u+r6),r0,4266026u);
ST(u32,4,(0u+r6),8042000u,4266029u);
ST(u32,4,(12u+r6),r1,4266035u);
ST(u32,4,(16u+r6),0u,4266038u);
r0=r6;
{u32 x=LD(u32,4,r4,4266047u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4266048u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266064u:goto L411850;
case 4266087u:goto L411867;
default:goto out_flags;}
L411850:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4266064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4266070u);
r1=LD(u32,4,(8u+r1),4266073u);
r2=LD(u32,4,(8u+r5),4266076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266079u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4266081u);r4=p;}
{u32 t=4271568u,p=r4-4;ST(u32,4,p,4266087u,4266082u);r4=p;pc=t;goto out;}
L411867:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4266092u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4266093u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266096u:goto L411870;
case 4266114u:goto L411882;
default:goto out_flags;}
L411870:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266096u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4266100u);
ST(u32,4,(0u+r4),r6,4266106u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4266114u,4266109u);r4=p;pc=t;goto out;}
L411882:steps+=9;
r0=LD(u32,4,(8u+r4),4266114u);
r1=LD(u32,4,(12u+r4),4266118u);
ST(u32,4,(8u+r6),r0,4266122u);
ST(u32,4,(0u+r6),8042012u,4266125u);
ST(u32,4,(12u+r6),r1,4266131u);
ST(u32,4,(16u+r6),0u,4266134u);
r0=r6;
{u32 x=LD(u32,4,r4,4266143u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4266144u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4118b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266160u:goto L4118b0;
case 4266183u:goto L4118c7;
default:goto out_flags;}
L4118b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4266160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4266166u);
r1=LD(u32,4,(8u+r1),4266169u);
r2=LD(u32,4,(8u+r5),4266172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266175u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266176u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4266177u);r4=p;}
{u32 t=4271856u,p=r4-4;ST(u32,4,p,4266183u,4266178u);r4=p;pc=t;goto out;}
L4118c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4266188u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4266189u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4118d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266192u:goto L4118d0;
case 4266210u:goto L4118e2;
default:goto out_flags;}
L4118d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266192u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4266196u);
ST(u32,4,(0u+r4),r6,4266202u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4266210u,4266205u);r4=p;pc=t;goto out;}
L4118e2:steps+=9;
r0=LD(u32,4,(8u+r4),4266210u);
r1=LD(u32,4,(12u+r4),4266214u);
ST(u32,4,(8u+r6),r0,4266218u);
ST(u32,4,(0u+r6),8042024u,4266221u);
ST(u32,4,(12u+r6),r1,4266227u);
ST(u32,4,(16u+r6),0u,4266230u);
r0=r6;
{u32 x=LD(u32,4,r4,4266239u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4266240u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266256u:goto L411910;
case 4266279u:goto L411927;
default:goto out_flags;}
L411910:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4266256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4266262u);
r1=LD(u32,4,(8u+r1),4266265u);
r2=LD(u32,4,(8u+r5),4266268u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266271u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266272u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4266273u);r4=p;}
{u32 t=4272112u,p=r4-4;ST(u32,4,p,4266279u,4266274u);r4=p;pc=t;goto out;}
L411927:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4266284u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4266285u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266288u:goto L411930;
case 4266306u:goto L411942;
default:goto out_flags;}
L411930:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266288u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4266292u);
ST(u32,4,(0u+r4),r6,4266298u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4266306u,4266301u);r4=p;pc=t;goto out;}
L411942:steps+=9;
r0=LD(u32,4,(8u+r4),4266306u);
r1=LD(u32,4,(12u+r4),4266310u);
ST(u32,4,(8u+r6),r0,4266314u);
ST(u32,4,(0u+r6),8042036u,4266317u);
ST(u32,4,(12u+r6),r1,4266323u);
ST(u32,4,(16u+r6),0u,4266326u);
r0=r6;
{u32 x=LD(u32,4,r4,4266335u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4266336u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266352u:goto L411970;
case 4266375u:goto L411987;
default:goto out_flags;}
L411970:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4266352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4266358u);
r1=LD(u32,4,(8u+r1),4266361u);
r2=LD(u32,4,(8u+r5),4266364u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266367u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266368u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4266369u);r4=p;}
{u32 t=4272576u,p=r4-4;ST(u32,4,p,4266375u,4266370u);r4=p;pc=t;goto out;}
L411987:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4266380u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4266381u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266384u:goto L411990;
case 4266402u:goto L4119a2;
default:goto out_flags;}
L411990:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266384u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4266388u);
ST(u32,4,(0u+r4),r6,4266394u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4266402u,4266397u);r4=p;pc=t;goto out;}
L4119a2:steps+=9;
r0=LD(u32,4,(8u+r4),4266402u);
r1=LD(u32,4,(12u+r4),4266406u);
ST(u32,4,(8u+r6),r0,4266410u);
ST(u32,4,(0u+r6),8042048u,4266413u);
ST(u32,4,(12u+r6),r1,4266419u);
ST(u32,4,(16u+r6),0u,4266422u);
r0=r6;
{u32 x=LD(u32,4,r4,4266431u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4266432u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4119d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266448u:goto L4119d0;
case 4266471u:goto L4119e7;
default:goto out_flags;}
L4119d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4266448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4266454u);
r1=LD(u32,4,(8u+r1),4266457u);
r2=LD(u32,4,(8u+r5),4266460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266463u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266464u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4266465u);r4=p;}
{u32 t=4272704u,p=r4-4;ST(u32,4,p,4266471u,4266466u);r4=p;pc=t;goto out;}
L4119e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4266476u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4266477u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4119f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266480u:goto L4119f0;
case 4266498u:goto L411a02;
default:goto out_flags;}
L4119f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266480u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4266484u);
ST(u32,4,(0u+r4),r6,4266490u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4266498u,4266493u);r4=p;pc=t;goto out;}
L411a02:steps+=9;
r0=LD(u32,4,(8u+r4),4266498u);
r1=LD(u32,4,(12u+r4),4266502u);
ST(u32,4,(8u+r6),r0,4266506u);
ST(u32,4,(0u+r6),8042060u,4266509u);
ST(u32,4,(12u+r6),r1,4266515u);
ST(u32,4,(16u+r6),0u,4266518u);
r0=r6;
{u32 x=LD(u32,4,r4,4266527u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4266528u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266544u:goto L411a30;
case 4266559u:goto L411a3f;
default:goto out_flags;}
L411a30:steps+=6;
r0=LD(u32,4,(8u+r1),4266544u);
r1=LD(u32,4,(12u+r1),4266547u);
r2=LD(u32,4,(4u+r4),4266550u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4266554u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4266559u,4266557u);r4=p;pc=t;goto out;}
L411a3f:steps+=12;
r1=LD(u32,4,(8547524u),4266559u);
r1=LD(u32,4,(120u+r1),4266565u);
r6=LD(u32,4,(8u+r1),4266568u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4266578u);
r0=1u;
ST(u32,4,(8u+r6),r2,4266589u);
{u32 x=LD(u32,4,(8u+r1),4266592u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4266592u);}
{u32 x=LD(u32,4,r4,4266596u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4266597u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266608u:goto L411a70;
case 4266626u:goto L411a82;
default:goto out_flags;}
L411a70:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266608u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4266612u);
ST(u32,4,(0u+r4),r6,4266618u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4266626u,4266621u);r4=p;pc=t;goto out;}
L411a82:steps+=9;
r0=LD(u32,4,(8u+r4),4266626u);
r1=LD(u32,4,(12u+r4),4266630u);
ST(u32,4,(8u+r6),r0,4266634u);
ST(u32,4,(0u+r6),8042072u,4266637u);
ST(u32,4,(12u+r6),r1,4266643u);
ST(u32,4,(16u+r6),0u,4266646u);
r0=r6;
{u32 x=LD(u32,4,r4,4266655u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4266656u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266672u:goto L411ab0;
case 4266695u:goto L411ac7;
default:goto out_flags;}
L411ab0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4266672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4266678u);
r1=LD(u32,4,(8u+r1),4266681u);
r2=LD(u32,4,(8u+r5),4266684u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266687u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266688u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4266689u);r4=p;}
{u32 t=4272896u,p=r4-4;ST(u32,4,p,4266695u,4266690u);r4=p;pc=t;goto out;}
L411ac7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4266700u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4266701u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266704u:goto L411ad0;
case 4266722u:goto L411ae2;
default:goto out_flags;}
L411ad0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266704u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4266708u);
ST(u32,4,(0u+r4),r6,4266714u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4266722u,4266717u);r4=p;pc=t;goto out;}
L411ae2:steps+=9;
r0=LD(u32,4,(8u+r4),4266722u);
r1=LD(u32,4,(12u+r4),4266726u);
ST(u32,4,(8u+r6),r0,4266730u);
ST(u32,4,(0u+r6),8042084u,4266733u);
ST(u32,4,(12u+r6),r1,4266739u);
ST(u32,4,(16u+r6),0u,4266742u);
r0=r6;
{u32 x=LD(u32,4,r4,4266751u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4266752u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266768u:goto L411b10;
case 4266791u:goto L411b27;
default:goto out_flags;}
L411b10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4266768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4266774u);
r1=LD(u32,4,(8u+r1),4266777u);
r2=LD(u32,4,(8u+r5),4266780u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266783u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266784u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4266785u);r4=p;}
{u32 t=4273120u,p=r4-4;ST(u32,4,p,4266791u,4266786u);r4=p;pc=t;goto out;}
L411b27:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4266796u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4266797u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266800u:goto L411b30;
case 4266818u:goto L411b42;
default:goto out_flags;}
L411b30:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266800u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4266804u);
ST(u32,4,(0u+r4),r6,4266810u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4266818u,4266813u);r4=p;pc=t;goto out;}
L411b42:steps+=9;
r0=LD(u32,4,(8u+r4),4266818u);
r1=LD(u32,4,(12u+r4),4266822u);
ST(u32,4,(8u+r6),r0,4266826u);
ST(u32,4,(0u+r6),8042096u,4266829u);
ST(u32,4,(12u+r6),r1,4266835u);
ST(u32,4,(16u+r6),0u,4266838u);
r0=r6;
{u32 x=LD(u32,4,r4,4266847u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4266848u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266864u:goto L411b70;
case 4266887u:goto L411b87;
default:goto out_flags;}
L411b70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4266864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4266870u);
r1=LD(u32,4,(8u+r1),4266873u);
r2=LD(u32,4,(8u+r5),4266876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266879u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4266881u);r4=p;}
{u32 t=4273472u,p=r4-4;ST(u32,4,p,4266887u,4266882u);r4=p;pc=t;goto out;}
L411b87:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4266892u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4266893u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266896u:goto L411b90;
case 4266914u:goto L411ba2;
default:goto out_flags;}
L411b90:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266896u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4266900u);
ST(u32,4,(0u+r4),r6,4266906u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4266914u,4266909u);r4=p;pc=t;goto out;}
L411ba2:steps+=9;
r0=LD(u32,4,(8u+r4),4266914u);
r1=LD(u32,4,(12u+r4),4266918u);
ST(u32,4,(8u+r6),r0,4266922u);
ST(u32,4,(0u+r6),8042108u,4266925u);
ST(u32,4,(12u+r6),r1,4266931u);
ST(u32,4,(16u+r6),0u,4266934u);
r0=r6;
{u32 x=LD(u32,4,r4,4266943u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4266944u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266960u:goto L411bd0;
case 4266983u:goto L411be7;
default:goto out_flags;}
L411bd0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4266960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4266966u);
r1=LD(u32,4,(8u+r1),4266969u);
r2=LD(u32,4,(8u+r5),4266972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4266975u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266976u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4266977u);r4=p;}
{u32 t=4273632u,p=r4-4;ST(u32,4,p,4266983u,4266978u);r4=p;pc=t;goto out;}
L411be7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4266988u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4266989u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4266992u:goto L411bf0;
case 4266996u:goto L411bf4;
case 4267010u:goto L411c02;
default:goto out_flags;}
L411bf0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4266992u);r4=p;}
r1=(0u+r4);
L411bf4:steps+=3;
ST(u32,4,(0u+r6),8039068u,4266996u);
ST(u32,4,(0u+r4),r6,4267002u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4267010u,4267005u);r4=p;pc=t;goto out;}
L411c02:steps+=9;
r0=LD(u32,4,(8u+r4),4267010u);
r1=LD(u32,4,(12u+r4),4267014u);
ST(u32,4,(8u+r6),r0,4267018u);
ST(u32,4,(0u+r6),8042120u,4267021u);
ST(u32,4,(12u+r6),r1,4267027u);
ST(u32,4,(16u+r6),0u,4267030u);
r0=r6;
{u32 x=LD(u32,4,r4,4267039u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4267040u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267056u:goto L411c30;
case 4267079u:goto L411c47;
default:goto out_flags;}
L411c30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4267056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4267062u);
r1=LD(u32,4,(8u+r1),4267065u);
r2=LD(u32,4,(8u+r5),4267068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267071u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4267072u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4267073u);r4=p;}
{u32 t=4274032u,p=r4-4;ST(u32,4,p,4267079u,4267074u);r4=p;pc=t;goto out;}
L411c47:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4267084u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4267085u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267088u:goto L411c50;
case 4267092u:goto L411c54;
case 4267106u:goto L411c62;
default:goto out_flags;}
L411c50:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4267088u);r4=p;}
r1=(0u+r4);
L411c54:steps+=3;
ST(u32,4,(0u+r6),8039068u,4267092u);
ST(u32,4,(0u+r4),r6,4267098u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4267106u,4267101u);r4=p;pc=t;goto out;}
L411c62:steps+=9;
r0=LD(u32,4,(8u+r4),4267106u);
r1=LD(u32,4,(12u+r4),4267110u);
ST(u32,4,(8u+r6),r0,4267114u);
ST(u32,4,(0u+r6),8042132u,4267117u);
ST(u32,4,(12u+r6),r1,4267123u);
ST(u32,4,(16u+r6),0u,4267126u);
r0=r6;
{u32 x=LD(u32,4,r4,4267135u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4267136u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267152u:goto L411c90;
case 4267175u:goto L411ca7;
default:goto out_flags;}
L411c90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4267152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4267158u);
r1=LD(u32,4,(8u+r1),4267161u);
r2=LD(u32,4,(8u+r5),4267164u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4267167u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4267168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4267169u);r4=p;}
{u32 t=4274304u,p=r4-4;ST(u32,4,p,4267175u,4267170u);r4=p;pc=t;goto out;}
L411ca7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4267180u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4267181u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267184u:goto L411cb0;
case 4267202u:goto L411cc2;
default:goto out_flags;}
L411cb0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4267184u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4267188u);
ST(u32,4,(0u+r4),r6,4267194u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4267202u,4267197u);r4=p;pc=t;goto out;}
L411cc2:steps+=9;
r0=LD(u32,4,(8u+r4),4267202u);
r1=LD(u32,4,(12u+r4),4267206u);
ST(u32,4,(8u+r6),r0,4267210u);
ST(u32,4,(0u+r6),8042144u,4267213u);
ST(u32,4,(12u+r6),r1,4267219u);
ST(u32,4,(16u+r6),0u,4267222u);
r0=r6;
{u32 x=LD(u32,4,r4,4267231u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4267232u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267248u:goto L411cf0;
case 4267267u:goto L411d03;
default:goto out_flags;}
L411cf0:steps+=7;
r0=LD(u32,4,(8u+r1),4267248u);
r1=LD(u32,4,(12u+r1),4267251u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4267258u);r4=p;}
r2=LD(u32,4,(8u+r4),4267259u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4267267u,4267265u);r4=p;pc=t;goto out;}
L411d03:steps+=2;
r0=LD(u32,4,(0u+r0),4267267u);
{pc=LD(u32,4,r4,4267269u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267280u:goto L411d10;
case 4267298u:goto L411d22;
default:goto out_flags;}
L411d10:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4267280u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4267284u);
ST(u32,4,(0u+r4),r6,4267290u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4267298u,4267293u);r4=p;pc=t;goto out;}
L411d22:steps+=9;
r0=LD(u32,4,(8u+r4),4267298u);
r1=LD(u32,4,(12u+r4),4267302u);
ST(u32,4,(8u+r6),r0,4267306u);
ST(u32,4,(0u+r6),8042156u,4267309u);
ST(u32,4,(12u+r6),r1,4267315u);
ST(u32,4,(16u+r6),0u,4267318u);
r0=r6;
{u32 x=LD(u32,4,r4,4267327u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4267328u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267344u:goto L411d50;
case 4267358u:goto L411d5e;
default:goto out_flags;}
L411d50:steps+=5;
r0=LD(u32,4,(8u+r1),4267344u);
r1=LD(u32,4,(12u+r1),4267347u);
r2=LD(u32,4,(4u+r4),4267350u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4267358u,4267356u);r4=p;pc=t;goto out;}
L411d5e:steps+=8;
r1=LD(u32,4,(8547524u),4267358u);
r1=LD(u32,4,(120u+r1),4267364u);
r2=LD(u32,4,(8u+r1),4267367u);
ST(u32,4,(8u+r2),r0,4267370u);
ST(u32,4,(0u+r2),4u,4267373u);
{u32 x=LD(u32,4,(8u+r1),4267379u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4267379u);}
r0=1u;
{pc=LD(u32,4,r4,4267388u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267392u:goto L411d80;
case 4267408u:goto L411d90;
case 4267414u:goto L411d96;
case 4267417u:goto L411d99;
default:goto out_flags;}
L411d80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267392u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267397u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267400u);
if(zf)goto L411d99;
L411d90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267408u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267414u,4267409u);r4=p;pc=t;goto out;}
L411d96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411d99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267419u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267420u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267424u:goto L411da0;
case 4267440u:goto L411db0;
case 4267446u:goto L411db6;
case 4267449u:goto L411db9;
default:goto out_flags;}
L411da0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267424u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267429u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267432u);
if(zf)goto L411db9;
L411db0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267440u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267446u,4267441u);r4=p;pc=t;goto out;}
L411db6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411db9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267451u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267452u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267456u:goto L411dc0;
case 4267472u:goto L411dd0;
case 4267478u:goto L411dd6;
case 4267481u:goto L411dd9;
default:goto out_flags;}
L411dc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267456u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267461u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267464u);
if(zf)goto L411dd9;
L411dd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267472u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267478u,4267473u);r4=p;pc=t;goto out;}
L411dd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411dd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267483u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267484u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267488u:goto L411de0;
case 4267504u:goto L411df0;
case 4267510u:goto L411df6;
case 4267513u:goto L411df9;
default:goto out_flags;}
L411de0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267488u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267493u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267496u);
if(zf)goto L411df9;
L411df0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267504u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267510u,4267505u);r4=p;pc=t;goto out;}
L411df6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411df9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267515u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267516u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267520u:goto L411e00;
case 4267536u:goto L411e10;
case 4267542u:goto L411e16;
case 4267545u:goto L411e19;
default:goto out_flags;}
L411e00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267520u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267525u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267528u);
if(zf)goto L411e19;
L411e10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267536u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267542u,4267537u);r4=p;pc=t;goto out;}
L411e16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411e19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267547u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267548u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267552u:goto L411e20;
case 4267568u:goto L411e30;
case 4267574u:goto L411e36;
case 4267577u:goto L411e39;
default:goto out_flags;}
L411e20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267552u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267557u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267560u);
if(zf)goto L411e39;
L411e30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267568u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267574u,4267569u);r4=p;pc=t;goto out;}
L411e36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411e39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267579u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267580u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267584u:goto L411e40;
case 4267600u:goto L411e50;
case 4267606u:goto L411e56;
case 4267609u:goto L411e59;
default:goto out_flags;}
L411e40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267584u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267589u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267592u);
if(zf)goto L411e59;
L411e50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267600u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267606u,4267601u);r4=p;pc=t;goto out;}
L411e56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411e59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267611u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267612u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267616u:goto L411e60;
case 4267632u:goto L411e70;
case 4267638u:goto L411e76;
case 4267641u:goto L411e79;
default:goto out_flags;}
L411e60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267616u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267621u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267624u);
if(zf)goto L411e79;
L411e70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267632u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267638u,4267633u);r4=p;pc=t;goto out;}
L411e76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411e79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267643u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267644u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267648u:goto L411e80;
case 4267664u:goto L411e90;
case 4267670u:goto L411e96;
case 4267673u:goto L411e99;
default:goto out_flags;}
L411e80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267648u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267653u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267656u);
if(zf)goto L411e99;
L411e90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267664u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267670u,4267665u);r4=p;pc=t;goto out;}
L411e96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411e99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267675u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267676u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267680u:goto L411ea0;
case 4267696u:goto L411eb0;
case 4267702u:goto L411eb6;
case 4267705u:goto L411eb9;
default:goto out_flags;}
L411ea0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267680u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267685u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267688u);
if(zf)goto L411eb9;
L411eb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267696u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267702u,4267697u);r4=p;pc=t;goto out;}
L411eb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411eb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267707u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267708u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267712u:goto L411ec0;
case 4267728u:goto L411ed0;
case 4267734u:goto L411ed6;
case 4267737u:goto L411ed9;
default:goto out_flags;}
L411ec0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267712u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267717u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267720u);
if(zf)goto L411ed9;
L411ed0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267728u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267734u,4267729u);r4=p;pc=t;goto out;}
L411ed6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411ed9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267739u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267740u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267744u:goto L411ee0;
case 4267760u:goto L411ef0;
case 4267766u:goto L411ef6;
case 4267768u:goto L411ef8;
case 4267769u:goto L411ef9;
default:goto out_flags;}
L411ee0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267744u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267749u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267752u);
if(zf)goto L411ef9;
L411ef0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267760u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267766u,4267761u);r4=p;pc=t;goto out;}
L411ef6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L411ef9;
L411ef8:steps+=1;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=4267770u;goto out_flags;}
L411ef9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267771u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267772u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267776u:goto L411f00;
case 4267792u:goto L411f10;
case 4267798u:goto L411f16;
case 4267801u:goto L411f19;
default:goto out_flags;}
L411f00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267776u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267781u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267784u);
if(zf)goto L411f19;
L411f10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267792u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267798u,4267793u);r4=p;pc=t;goto out;}
L411f16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411f19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267803u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267804u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267808u:goto L411f20;
case 4267824u:goto L411f30;
case 4267830u:goto L411f36;
case 4267833u:goto L411f39;
default:goto out_flags;}
L411f20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267808u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267813u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267816u);
if(zf)goto L411f39;
L411f30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267824u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267830u,4267825u);r4=p;pc=t;goto out;}
L411f36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411f39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267835u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267836u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267840u:goto L411f40;
case 4267856u:goto L411f50;
case 4267862u:goto L411f56;
case 4267865u:goto L411f59;
default:goto out_flags;}
L411f40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267840u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267845u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267848u);
if(zf)goto L411f59;
L411f50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267856u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267862u,4267857u);r4=p;pc=t;goto out;}
L411f56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411f59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267867u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267868u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267872u:goto L411f60;
case 4267888u:goto L411f70;
case 4267894u:goto L411f76;
case 4267897u:goto L411f79;
default:goto out_flags;}
L411f60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267872u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267877u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267880u);
if(zf)goto L411f79;
L411f70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267888u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267894u,4267889u);r4=p;pc=t;goto out;}
L411f76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411f79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267899u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267900u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267904u:goto L411f80;
case 4267920u:goto L411f90;
case 4267926u:goto L411f96;
case 4267929u:goto L411f99;
default:goto out_flags;}
L411f80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267904u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267909u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267912u);
if(zf)goto L411f99;
L411f90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267920u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267926u,4267921u);r4=p;pc=t;goto out;}
L411f96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411f99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267931u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267932u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267936u:goto L411fa0;
case 4267952u:goto L411fb0;
case 4267958u:goto L411fb6;
case 4267961u:goto L411fb9;
default:goto out_flags;}
L411fa0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267936u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267941u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267944u);
if(zf)goto L411fb9;
L411fb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267952u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267958u,4267953u);r4=p;pc=t;goto out;}
L411fb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411fb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267963u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267964u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4267968u:goto L411fc0;
case 4267984u:goto L411fd0;
case 4267990u:goto L411fd6;
case 4267993u:goto L411fd9;
default:goto out_flags;}
L411fc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4267968u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267973u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4267976u);
if(zf)goto L411fd9;
L411fd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4267984u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4267990u,4267985u);r4=p;pc=t;goto out;}
L411fd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411fd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4267995u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4267996u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f411fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268000u:goto L411fe0;
case 4268016u:goto L411ff0;
case 4268022u:goto L411ff6;
case 4268025u:goto L411ff9;
default:goto out_flags;}
L411fe0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4268000u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268005u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4268008u);
if(zf)goto L411ff9;
L411ff0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268016u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4268022u,4268017u);r4=p;pc=t;goto out;}
L411ff6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L411ff9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4268027u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4268028u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268032u:goto L412000;
case 4268048u:goto L412010;
case 4268054u:goto L412016;
case 4268057u:goto L412019;
default:goto out_flags;}
L412000:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4268032u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268037u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4268040u);
if(zf)goto L412019;
L412010:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268048u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4268054u,4268049u);r4=p;pc=t;goto out;}
L412016:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412019:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4268059u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4268060u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268064u:goto L412020;
case 4268080u:goto L412030;
case 4268086u:goto L412036;
case 4268089u:goto L412039;
default:goto out_flags;}
L412020:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4268064u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268069u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4268072u);
if(zf)goto L412039;
L412030:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4268086u,4268081u);r4=p;pc=t;goto out;}
L412036:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412039:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4268091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4268092u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268096u:goto L412040;
case 4268112u:goto L412050;
case 4268118u:goto L412056;
case 4268121u:goto L412059;
default:goto out_flags;}
L412040:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4268096u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268101u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4268104u);
if(zf)goto L412059;
L412050:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268112u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4268118u,4268113u);r4=p;pc=t;goto out;}
L412056:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412059:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4268123u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4268124u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268128u:goto L412060;
case 4268144u:goto L412070;
case 4268150u:goto L412076;
case 4268152u:goto L412078;
case 4268153u:goto L412079;
default:goto out_flags;}
L412060:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4268128u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268133u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4268136u);
if(zf)goto L412079;
L412070:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268144u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4268150u,4268145u);r4=p;pc=t;goto out;}
L412076:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L412079;
L412078:steps+=1;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=4268154u;goto out_flags;}
L412079:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4268155u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4268156u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268160u:goto L412080;
case 4268168u:goto L412088;
case 4268176u:goto L412090;
case 4268182u:goto L412096;
case 4268185u:goto L412099;
default:goto out_flags;}
L412080:steps+=3;
{u32 x=LD(u8,1,(4u+r4),4268160u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268165u);r4=p;}
r6=r1;
L412088:steps+=2;
ST(u32,4,(0u+r6),8039068u,4268168u);
if(zf)goto L412099;
L412090:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268176u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4268182u,4268177u);r4=p;pc=t;goto out;}
L412096:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412099:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4268187u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4268188u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4120a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268192u:goto L4120a0;
case 4268208u:goto L4120b0;
case 4268214u:goto L4120b6;
case 4268216u:goto L4120b8;
case 4268217u:goto L4120b9;
default:goto out_flags;}
L4120a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4268192u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268197u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4268200u);
if(zf)goto L4120b9;
L4120b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268208u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4268214u,4268209u);r4=p;pc=t;goto out;}
L4120b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4120b9;
L4120b8:steps+=1;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=4268218u;goto out_flags;}
L4120b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4268219u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4268220u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4120c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268224u:goto L4120c0;
default:goto out_flags;}
L4120c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268224u);
{pc=LD(u32,4,r4,4268230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4120d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268240u:goto L4120d0;
default:goto out_flags;}
L4120d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268240u);
{pc=LD(u32,4,r4,4268246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4120e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268256u:goto L4120e0;
default:goto out_flags;}
L4120e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268256u);
{pc=LD(u32,4,r4,4268262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4120f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268272u:goto L4120f0;
case 4268276u:goto L4120f4;
case 4268278u:goto L4120f6;
default:goto out_flags;}
L4120f0:steps+=1;
ST(u32,4,(0u+r0),8039068u,4268272u);
goto L4120f6;
L4120f4:steps+=1;
if(pf)goto L4120f6;
L4120f6:steps+=1;
{pc=LD(u32,4,r4,4268278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268288u:goto L412100;
case 4268300u:goto L41210c;
default:goto out_flags;}
L412100:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268288u);
{pc=LD(u32,4,r4,4268294u);r4+=4;goto out;}
L41210c:steps+=1;
X->fpc=4268300u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268304u:goto L412110;
default:goto out_flags;}
L412110:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268304u);
{pc=LD(u32,4,r4,4268310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268320u:goto L412120;
case 4268324u:goto L412124;
case 4268326u:goto L412126;
default:goto out_flags;}
L412120:steps+=1;
ST(u32,4,(0u+r0),8039068u,4268320u);
goto L412126;
L412124:steps+=1;
if(pf)goto L412126;
L412126:steps+=1;
{pc=LD(u32,4,r4,4268326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268336u:goto L412130;
case 4268344u:goto L412138;
default:goto out_flags;}
L412130:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268336u);
{pc=LD(u32,4,r4,4268342u);r4+=4;goto out;}
L412138:steps+=1;
X->fpc=4268344u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268352u:goto L412140;
case 4268362u:goto L41214a;
default:goto out_flags;}
L412140:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268352u);
{pc=LD(u32,4,r4,4268358u);r4+=4;goto out;}
L41214a:steps+=1;
X->fpc=4268362u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268368u:goto L412150;
default:goto out_flags;}
L412150:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268368u);
{pc=LD(u32,4,r4,4268374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268384u:goto L412160;
case 4268386u:goto L412162;
case 4268390u:goto L412166;
default:goto out_flags;}
L412160:steps+=1;
ST(u32,4,(0u+r0),8039068u,4268384u);
goto L412166;
L412162:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268386u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4268386u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4268387u;if(X->exec(X->cpu,7,67920612818944ull,21474836480ull,0ull)){X->fault=3;*X->steps=steps;return 4268387u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L412166;
L412166:steps+=1;
{pc=LD(u32,4,r4,4268390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268400u:goto L412170;
case 4268406u:goto L412176;
default:goto out_flags;}
L412170:steps+=1;
ST(u32,4,(0u+r0),8039068u,4268400u);
L412176:steps+=1;
{pc=LD(u32,4,r4,4268406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268416u:goto L412180;
case 4268424u:goto L412188;
default:goto out_flags;}
L412180:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268416u);
{pc=LD(u32,4,r4,4268422u);r4+=4;goto out;}
L412188:steps+=1;
X->fpc=4268424u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268432u:goto L412190;
case 4268442u:goto L41219a;
default:goto out_flags;}
L412190:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268432u);
{pc=LD(u32,4,r4,4268438u);r4+=4;goto out;}
L41219a:steps+=1;
X->fpc=4268442u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4121a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268448u:goto L4121a0;
case 4268458u:goto L4121aa;
default:goto out_flags;}
L4121a0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268448u);
{pc=LD(u32,4,r4,4268454u);r4+=4;goto out;}
L4121aa:steps+=1;
X->fpc=4268458u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4121b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268464u:goto L4121b0;
case 4268472u:goto L4121b8;
default:goto out_flags;}
L4121b0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268464u);
{pc=LD(u32,4,r4,4268470u);r4+=4;goto out;}
L4121b8:steps+=1;
X->fpc=4268472u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4121c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268480u:goto L4121c0;
case 4268488u:goto L4121c8;
default:goto out_flags;}
L4121c0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268480u);
{pc=LD(u32,4,r4,4268486u);r4+=4;goto out;}
L4121c8:steps+=1;
X->fpc=4268488u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4121d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268496u:goto L4121d0;
case 4268504u:goto L4121d8;
default:goto out_flags;}
L4121d0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268496u);
{pc=LD(u32,4,r4,4268502u);r4+=4;goto out;}
L4121d8:steps+=1;
X->fpc=4268504u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4121e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268512u:goto L4121e0;
case 4268520u:goto L4121e8;
default:goto out_flags;}
L4121e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268512u);
{pc=LD(u32,4,r4,4268518u);r4+=4;goto out;}
L4121e8:steps+=1;
X->fpc=4268520u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4121f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268528u:goto L4121f0;
case 4268542u:goto L4121fe;
default:goto out_flags;}
L4121f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268528u);
{pc=LD(u32,4,r4,4268534u);r4+=4;goto out;}
L4121fe:steps+=1;
X->fpc=4268542u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268544u:goto L412200;
default:goto out_flags;}
L412200:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268544u);
{pc=LD(u32,4,r4,4268550u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268560u:goto L412210;
case 4268564u:goto L412214;
case 4268566u:goto L412216;
default:goto out_flags;}
L412210:steps+=1;
ST(u32,4,(0u+r0),8039068u,4268560u);
goto L412216;
L412214:steps+=1;
if(pf)goto L412216;
L412216:steps+=1;
{pc=LD(u32,4,r4,4268566u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268576u:goto L412220;
case 4268582u:goto L412226;
default:goto out_flags;}
L412220:steps+=1;
ST(u32,4,(0u+r0),8039068u,4268576u);
L412226:steps+=1;
{pc=LD(u32,4,r4,4268582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268592u:goto L412230;
case 4268604u:goto L41223c;
default:goto out_flags;}
L412230:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268592u);
{pc=LD(u32,4,r4,4268598u);r4+=4;goto out;}
L41223c:steps+=1;
X->fpc=4268604u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268608u:goto L412240;
case 4268616u:goto L412248;
default:goto out_flags;}
L412240:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268608u);
{pc=LD(u32,4,r4,4268614u);r4+=4;goto out;}
L412248:steps+=1;
X->fpc=4268616u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268624u:goto L412250;
default:goto out_flags;}
L412250:steps+=2;
ST(u32,4,(0u+r0),8039068u,4268624u);
{pc=LD(u32,4,r4,4268630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268640u:goto L412260;
case 4268644u:goto L412264;
case 4268660u:goto L412274;
default:goto out_flags;}
L412260:steps+=2;
r0=LD(u32,4,(0u+r0),4268640u);
{pc=LD(u32,4,r4,4268642u);r4+=4;goto out;}
L412264:steps+=1;
X->fpc=4268644u;X->fault=2;goto fault;
L412274:steps+=1;
X->fpc=4268660u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268672u:goto L412280;
case 4268684u:goto L41228c;
case 4268708u:goto L4122a4;
case 4268728u:goto L4122b8;
case 4268741u:goto L4122c5;
case 4268752u:goto L4122d0;
case 4268755u:goto L4122d3;
case 4268756u:goto L4122d4;
case 4268774u:goto L4122e6;
case 4268778u:goto L4122ea;
case 4268782u:goto L4122ee;
case 4268784u:goto L4122f0;
case 4268787u:goto L4122f3;
case 4268788u:goto L4122f4;
case 4268798u:goto L4122fe;
case 4268802u:goto L412302;
case 4268804u:goto L412304;
case 4268808u:goto L412308;
case 4268810u:goto L41230a;
case 4268812u:goto L41230c;
case 4268818u:goto L412312;
case 4268820u:goto L412314;
case 4268821u:goto L412315;
case 4268822u:goto L412316;
case 4268830u:goto L41231e;
case 4268846u:goto L41232e;
case 4268850u:goto L412332;
case 4268859u:goto L41233b;
case 4268860u:goto L41233c;
case 4268862u:goto L41233e;
case 4268880u:goto L412350;
case 4268884u:goto L412354;
case 4268886u:goto L412356;
case 4268894u:goto L41235e;
case 4268895u:goto L41235f;
default:goto out_flags;}
L412280:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4268672u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4268673u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4268677u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4268678u);r4+=4;goto out;}
L41228c:steps+=1;
X->fpc=4268684u;X->fault=2;goto fault;
L4122a4:steps+=1;
{pc=LD(u32,4,r4,4268708u);r4+=4;goto out;}
L4122b8:steps+=1;
X->fpc=4268728u;X->fault=2;goto fault;
L4122c5:steps+=6;
r6=LD(u32,4,(0u+r2),4268741u);
ST(u32,4,(0u+r1),r6,4268743u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4268741u;goto out_flags;}goto L4122c5;}
goto L4122d3;
L4122d0:steps+=1;
X->fpc=4268752u;X->fault=2;goto fault;
L4122d3:steps+=1;
{u32 x=LD(u32,4,r4,4268755u);r4+=4;r6=x;}
L4122d4:steps+=1;
{pc=LD(u32,4,r4,4268756u);r4+=4;goto out;}
L4122e6:steps+=2;
{u32 x=((r0>>0)&255u),y=(193u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4268776u;X->fault=2;goto fault;
L4122ea:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4122ee:steps+=1;
if(zf)goto L412315;
L4122f0:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4268786u);r4=p;}
L4122f3:steps+=5;
r7=LD(u32,4,(0u+r1),4268787u);
ST(u32,4,(0u+r2+(r1<<0)),r7,4268789u);
r7=LD(u32,4,(4u+r1),4268792u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4268795u);
r7=LD(u32,4,(8u+r1),4268799u);
goto L412302;
L4122f4:steps+=3;
{u32 x=LD(u32,4,(2039155260u+r1),4268788u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if((sf^of))goto L412308;
L4122fe:steps+=2;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(!sf)goto L41230a;
L412302:steps+=5;
ST(u32,4,(8u+r2+(r1<<0)),r7,4268802u);
r7=LD(u32,4,(12u+r1),4268806u);
ST(u32,4,(12u+r2+(r1<<0)),r7,4268809u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L412312;
L412304:steps+=5;
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r0),4268804u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r7=LD(u32,4,(12u+r1),4268806u);
ST(u32,4,(12u+r2+(r1<<0)),r7,4268809u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L412312;
L412308:steps+=1;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L41230a:steps+=1;
if((sf^of))goto L412316;
L41230c:steps+=3;
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4268814u;if(X->exec(X->cpu,8,66048007077888ull,17179869243ull,0ull)){X->fault=3;*X->steps=steps;return 4268814u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=4268817u;X->fault=2;goto fault;
L412312:steps+=1;
if(!zf){if(steps>=X->end){pc=4268787u;goto out_flags;}goto L4122f3;}
L412314:steps+=1;
{u32 x=LD(u32,4,r4,4268820u);r4+=4;r7=x;}
L412315:steps+=1;
{pc=LD(u32,4,r4,4268821u);r4+=4;goto out;}
L412316:steps+=1;
X->fpc=4268822u;X->fault=2;goto fault;
L41231e:steps+=1;
X->fpc=4268830u;X->fault=2;goto fault;
L41232e:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L41233e;
L412332:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4268850u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4268851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4268852u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4268853u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4268859u,4268854u);r4=p;pc=t;goto out;}
L41233b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L41233e;
L41233c:steps+=1;
X->fpc=4268860u;X->fault=2;goto fault;
L41233e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4268864u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4268865u);r4+=4;goto out;}
L412350:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41235f;
L412354:steps+=1;
r1=LD(u32,4,(0u+r1),4268884u);
L412356:steps+=4;
ST(u32,4,(0u+r0),r1,4268886u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4268886u;goto out_flags;}goto L412356;}
goto L41235f;
L41235e:steps+=3;
{u32 x=r3,y=(608471633u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,y=(LD(u32,4,(4294967235u+r1),4268900u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
X->fpc=4268903u;X->fault=2;goto fault;
L41235f:steps+=1;
{pc=LD(u32,4,r4,4268895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4268896u:goto L412360;
case 4268912u:goto L412370;
case 4268930u:goto L412382;
case 4268931u:goto L412383;
case 4268933u:goto L412385;
case 4268942u:goto L41238e;
case 4268945u:goto L412391;
case 4268950u:goto L412396;
case 4268966u:goto L4123a6;
case 4268970u:goto L4123aa;
case 4268978u:goto L4123b2;
case 4268996u:goto L4123c4;
case 4268997u:goto L4123c5;
default:goto out_flags;}
L412360:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4268896u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4268897u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4268901u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4268902u);r4+=4;goto out;}
L412370:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268928u);r4=p;}
r6=r1;
goto L412383;
L412382:steps+=1;
X->fpc=4268930u;X->fault=2;goto fault;
L412383:steps+=1;
if(((sf^of)|zf))goto L412391;
L412385:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4268933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4268934u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4268935u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4268936u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4268942u,4268937u);r4=p;pc=t;goto out;}
L41238e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412391:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4268947u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4268948u);r4+=4;goto out;}
L412396:steps+=1;
X->fpc=4268950u;X->fault=2;goto fault;
L4123a6:steps+=1;
{u32 t=LD(u32,4,(4u+r4),4268966u),p=r4-4;ST(u32,4,p,4268970u,4268966u);r4=p;pc=t;goto out;}
L4123aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4268972u);r4+=4;goto out;}
L4123b2:steps+=8;
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(8u+r4),4268980u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4268984u);r4=p;}
r0=LD(u32,4,(8u+r4),4268985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4268989u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4268990u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4268991u);r4=p;}
{u32 t=4269920u,p=r4-4;ST(u32,4,p,4268997u,4268992u);r4=p;pc=t;goto out;}
L4123c4:steps+=2;
{u32 x=LD(u8,1,(3435335876u+r3),4268996u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3435335876u+r3),z,4268996u);}
X->fpc=4269002u;X->fault=2;goto fault;
L4123c5:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4269000u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4123d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269008u:goto L4123d0;
case 4269014u:goto L4123d6;
case 4269025u:goto L4123e1;
case 4269032u:goto L4123e8;
default:goto out_flags;}
L4123d0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269008u);r4=p;}
r0=LD(u32,4,(12u+r4),4269009u);
r1=LD(u32,4,(8u+r4),4269013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269018u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269019u);r4=p;}
{u32 t=4270160u,p=r4-4;ST(u32,4,p,4269025u,4269020u);r4=p;pc=t;goto out;}
L4123d6:steps+=6;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269018u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269019u);r4=p;}
{u32 t=4270160u,p=r4-4;ST(u32,4,p,4269025u,4269020u);r4=p;pc=t;goto out;}
L4123e1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269028u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269029u);r4+=4;goto out;}
L4123e8:steps+=1;
X->fpc=4269032u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4123f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269040u:goto L4123f0;
case 4269050u:goto L4123fa;
case 4269057u:goto L412401;
case 4269070u:goto L41240e;
case 4269096u:goto L412428;
case 4269112u:goto L412438;
default:goto out_flags;}
L4123f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269040u);r4=p;}
r0=LD(u32,4,(12u+r4),4269041u);
r1=LD(u32,4,(8u+r4),4269045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269049u);r4=p;}
L4123fa:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269050u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269051u);r4=p;}
{u32 t=4270288u,p=r4-4;ST(u32,4,p,4269057u,4269052u);r4=p;pc=t;goto out;}
L412401:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269060u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269061u);r4+=4;goto out;}
L41240e:steps+=1;
X->fpc=4269070u;X->fault=2;goto fault;
L412428:steps+=1;
{pc=LD(u32,4,r4,4269096u);r4+=4;goto out;}
L412438:steps+=3;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4269116u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269120u:goto L412440;
case 4269134u:goto L41244e;
case 4269137u:goto L412451;
case 4269148u:goto L41245c;
case 4269176u:goto L412478;
case 4269178u:goto L41247a;
case 4269192u:goto L412488;
case 4269194u:goto L41248a;
case 4269206u:goto L412496;
case 4269224u:goto L4124a8;
default:goto out_flags;}
L412440:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269120u);r4=p;}
r0=LD(u32,4,(12u+r4),4269121u);
r1=LD(u32,4,(8u+r4),4269125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269129u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269130u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269131u);r4=p;}
{u32 t=4270720u,p=r4-4;ST(u32,4,p,4269137u,4269132u);r4=p;pc=t;goto out;}
L41244e:steps+=2;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,4269134u);r4=p;}
{u32 x=LD(u8,1,(0u+r0),4269135u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4269135u);}
L412451:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269140u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269141u);r4+=4;goto out;}
L41245c:steps+=1;
X->fpc=4269148u;X->fault=2;goto fault;
L412478:steps+=1;
X->fpc=4269176u;X->fault=2;goto fault;
L41247a:steps+=1;
{pc=LD(u32,4,r4,4269178u);r4+=4;goto out;}
L412488:steps+=1;
X->fpc=4269192u;X->fault=2;goto fault;
L41248a:steps+=1;
{pc=LD(u32,4,r4,4269194u);r4+=4;goto out;}
L412496:steps+=2;
{u32 x=LD(u8,1,(3435333828u+r3),4269206u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3435333828u+r3),z,4269206u);}
X->fpc=4269212u;X->fault=2;goto fault;
L4124a8:steps+=3;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4269228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4124b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269232u:goto L4124b0;
case 4269236u:goto L4124b4;
case 4269249u:goto L4124c1;
case 4269260u:goto L4124cc;
default:goto out_flags;}
L4124b0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269232u);r4=p;}
r0=LD(u32,4,(12u+r4),4269233u);
r1=LD(u32,4,(8u+r4),4269237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269242u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269243u);r4=p;}
{u32 t=4271568u,p=r4-4;ST(u32,4,p,4269249u,4269244u);r4=p;pc=t;goto out;}
L4124b4:steps+=7;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269242u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269243u);r4=p;}
{u32 t=4271568u,p=r4-4;ST(u32,4,p,4269249u,4269244u);r4=p;pc=t;goto out;}
L4124c1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269252u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269253u);r4+=4;goto out;}
L4124cc:steps+=1;
X->fpc=4269260u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4124d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269264u:goto L4124d0;
case 4269280u:goto L4124e0;
case 4269281u:goto L4124e1;
case 4269294u:goto L4124ee;
default:goto out_flags;}
L4124d0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269264u);r4=p;}
r0=LD(u32,4,(12u+r4),4269265u);
r1=LD(u32,4,(8u+r4),4269269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269273u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269274u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269275u);r4=p;}
{u32 t=4271856u,p=r4-4;ST(u32,4,p,4269281u,4269276u);r4=p;pc=t;goto out;}
L4124e0:steps+=2;
{u32 x=LD(u8,1,(3277393092u+r3),4269280u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3277393092u+r3),z,4269280u);}
X->fpc=4269286u;X->fault=2;goto fault;
L4124e1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269284u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269285u);r4+=4;goto out;}
L4124ee:steps+=1;
X->fpc=4269294u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4124f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269296u:goto L4124f0;
case 4269313u:goto L412501;
case 4269320u:goto L412508;
default:goto out_flags;}
L4124f0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269296u);r4=p;}
r0=LD(u32,4,(12u+r4),4269297u);
r1=LD(u32,4,(8u+r4),4269301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269305u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269306u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269307u);r4=p;}
{u32 t=4272112u,p=r4-4;ST(u32,4,p,4269313u,4269308u);r4=p;pc=t;goto out;}
L412501:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269316u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269317u);r4+=4;goto out;}
L412508:steps+=1;
X->fpc=4269320u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269328u:goto L412510;
case 4269345u:goto L412521;
case 4269346u:goto L412522;
case 4269349u:goto L412525;
default:goto out_flags;}
L412510:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269328u);r4=p;}
r0=LD(u32,4,(12u+r4),4269329u);
r1=LD(u32,4,(8u+r4),4269333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269337u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269338u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269339u);r4=p;}
{u32 t=4272576u,p=r4-4;ST(u32,4,p,4269345u,4269340u);r4=p;pc=t;goto out;}
L412521:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269348u);r4+=4;r1=x;}
goto L412525;
L412522:steps+=1;
X->fpc=4269346u;X->fault=2;goto fault;
L412525:steps+=1;
{pc=LD(u32,4,r4,4269349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269360u:goto L412530;
case 4269366u:goto L412536;
case 4269377u:goto L412541;
case 4269378u:goto L412542;
case 4269381u:goto L412545;
case 4269396u:goto L412554;
case 4269403u:goto L41255b;
case 4269422u:goto L41256e;
default:goto out_flags;}
L412530:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269360u);r4=p;}
r0=LD(u32,4,(12u+r4),4269361u);
r1=LD(u32,4,(8u+r4),4269365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269369u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269370u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269371u);r4=p;}
{u32 t=4272704u,p=r4-4;ST(u32,4,p,4269377u,4269372u);r4=p;pc=t;goto out;}
L412536:steps+=6;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269369u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269370u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269371u);r4=p;}
{u32 t=4272704u,p=r4-4;ST(u32,4,p,4269377u,4269372u);r4=p;pc=t;goto out;}
L412541:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269380u);r4+=4;r1=x;}
goto L412545;
L412542:steps+=1;
X->fpc=4269378u;X->fault=2;goto fault;
L412545:steps+=1;
{pc=LD(u32,4,r4,4269381u);r4+=4;goto out;}
L412554:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4269396u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(8u+r4),4269399u),p=r4-4;ST(u32,4,p,4269403u,4269399u);r4=p;pc=t;goto out;}
L41255b:steps+=6;
r2=LD(u32,4,(8547524u),4269403u);
r1=LD(u32,4,(120u+r2),4269409u);
r6=LD(u32,4,(8u+r1),4269412u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
L41256e:steps+=6;
ST(u32,4,(0u+r6),1u,4269422u);
r0=1u;
ST(u32,4,(8u+r6),r2,4269433u);
{u32 x=LD(u32,4,(8u+r1),4269436u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4269436u);}
{u32 x=LD(u32,4,r4,4269440u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4269441u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269456u:goto L412590;
case 4269470u:goto L41259e;
case 4269473u:goto L4125a1;
case 4269484u:goto L4125ac;
default:goto out_flags;}
L412590:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269456u);r4=p;}
r0=LD(u32,4,(12u+r4),4269457u);
r1=LD(u32,4,(8u+r4),4269461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269465u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269466u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269467u);r4=p;}
{u32 t=4272896u,p=r4-4;ST(u32,4,p,4269473u,4269468u);r4=p;pc=t;goto out;}
L41259e:steps+=3;
{u32 x=r0,y=(3296919552u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(89u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4269477u);r4+=4;goto out;}
L4125a1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269476u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269477u);r4+=4;goto out;}
L4125ac:steps+=1;
X->fpc=4269484u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4125b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269488u:goto L4125b0;
case 4269494u:goto L4125b6;
case 4269505u:goto L4125c1;
case 4269516u:goto L4125cc;
default:goto out_flags;}
L4125b0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269488u);r4=p;}
r0=LD(u32,4,(12u+r4),4269489u);
r1=LD(u32,4,(8u+r4),4269493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269498u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269499u);r4=p;}
{u32 t=4273120u,p=r4-4;ST(u32,4,p,4269505u,4269500u);r4=p;pc=t;goto out;}
L4125b6:steps+=6;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269498u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269499u);r4=p;}
{u32 t=4273120u,p=r4-4;ST(u32,4,p,4269505u,4269500u);r4=p;pc=t;goto out;}
L4125c1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269508u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269509u);r4+=4;goto out;}
L4125cc:steps+=1;
X->fpc=4269516u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4125d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269520u:goto L4125d0;
case 4269534u:goto L4125de;
case 4269537u:goto L4125e1;
case 4269550u:goto L4125ee;
default:goto out_flags;}
L4125d0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269520u);r4=p;}
r0=LD(u32,4,(12u+r4),4269521u);
r1=LD(u32,4,(8u+r4),4269525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269530u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269531u);r4=p;}
{u32 t=4273472u,p=r4-4;ST(u32,4,p,4269537u,4269532u);r4=p;pc=t;goto out;}
L4125de:steps+=1;
X->fpc=4269534u;X->fault=2;goto fault;
L4125e1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269540u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269541u);r4+=4;goto out;}
L4125ee:steps+=1;
X->fpc=4269550u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4125f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269552u:goto L4125f0;
case 4269569u:goto L412601;
case 4269574u:goto L412606;
case 4269583u:goto L41260f;
default:goto out_flags;}
L4125f0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269552u);r4=p;}
r0=LD(u32,4,(12u+r4),4269553u);
r1=LD(u32,4,(8u+r4),4269557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269561u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269562u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269563u);r4=p;}
{u32 t=4273632u,p=r4-4;ST(u32,4,p,4269569u,4269564u);r4=p;pc=t;goto out;}
L412601:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269572u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269573u);r4+=4;goto out;}
L412606:steps+=1;
X->fpc=4269574u;X->fault=2;goto fault;
L41260f:steps+=1;
X->fpc=4269583u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269584u:goto L412610;
case 4269586u:goto L412612;
case 4269601u:goto L412621;
case 4269602u:goto L412622;
case 4269605u:goto L412625;
default:goto out_flags;}
L412610:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269584u);r4=p;}
r0=LD(u32,4,(12u+r4),4269585u);
r1=LD(u32,4,(8u+r4),4269589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269594u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269595u);r4=p;}
{u32 t=4274032u,p=r4-4;ST(u32,4,p,4269601u,4269596u);r4=p;pc=t;goto out;}
L412612:steps+=7;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(8u+r4),4269589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269594u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269595u);r4=p;}
{u32 t=4274032u,p=r4-4;ST(u32,4,p,4269601u,4269596u);r4=p;pc=t;goto out;}
L412621:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269604u);r4+=4;r1=x;}
goto L412625;
L412622:steps+=1;
X->fpc=4269602u;X->fault=2;goto fault;
L412625:steps+=1;
{pc=LD(u32,4,r4,4269605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269616u:goto L412630;
case 4269633u:goto L412641;
case 4269640u:goto L412648;
case 4269654u:goto L412656;
case 4269663u:goto L41265f;
case 4269672u:goto L412668;
case 4269686u:goto L412676;
case 4269690u:goto L41267a;
case 4269694u:goto L41267e;
case 4269700u:goto L412684;
case 4269716u:goto L412694;
default:goto out_flags;}
L412630:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269616u);r4=p;}
r0=LD(u32,4,(12u+r4),4269617u);
r1=LD(u32,4,(8u+r4),4269621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269625u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269626u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269627u);r4=p;}
{u32 t=4274304u,p=r4-4;ST(u32,4,p,4269633u,4269628u);r4=p;pc=t;goto out;}
L412641:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4269636u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269637u);r4+=4;goto out;}
L412648:steps+=1;
X->fpc=4269640u;X->fault=2;goto fault;
L412656:steps+=4;
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269656u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r4),4269659u),p=r4-4;ST(u32,4,p,4269663u,4269659u);r4=p;pc=t;goto out;}
L41265f:steps+=3;
r0=LD(u32,4,(0u+r0),4269663u);
{u32 x=LD(u32,4,r4,4269665u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4269666u);r4+=4;goto out;}
L412668:steps+=1;
X->fpc=4269672u;X->fault=2;goto fault;
L412676:steps+=1;
{u32 t=LD(u32,4,(4u+r4),4269686u),p=r4-4;ST(u32,4,p,4269690u,4269686u);r4=p;pc=t;goto out;}
L41267a:steps+=8;
r2=LD(u32,4,(8547524u),4269690u);
r1=LD(u32,4,(120u+r2),4269696u);
r2=LD(u32,4,(8u+r1),4269699u);
ST(u32,4,(8u+r2),r0,4269702u);
ST(u32,4,(0u+r2),4u,4269705u);
{u32 x=LD(u32,4,(8u+r1),4269711u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4269711u);}
r0=1u;
{pc=LD(u32,4,r4,4269720u);r4+=4;goto out;}
L41267e:steps+=3;
{u32 x=LD(u8,1,(0u+r0),4269694u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4269694u);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf){pc=4269583u;goto out_flags;}
L412684:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269700u);r4=p;}
{u32 x=LD(u8,1,(46598210u+r1),4269701u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(46598210u+r1),z,4269701u);}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4269709u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4269709u);}
{u32 x=LD(u32,4,(8u+r1),4269711u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4269711u);}
r0=1u;
{pc=LD(u32,4,r4,4269720u);r4+=4;goto out;}
L412694:steps+=3;
{u32 x=LD(u32,4,(0u+r0),4269716u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4269716u);}
{u32 x=LD(u8,1,(0u+r0),4269718u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4269718u);}
{pc=LD(u32,4,r4,4269720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4126a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269728u:goto L4126a0;
case 4269732u:goto L4126a4;
case 4269746u:goto L4126b2;
case 4269748u:goto L4126b4;
case 4269749u:goto L4126b5;
case 4269763u:goto L4126c3;
case 4269764u:goto L4126c4;
case 4269768u:goto L4126c8;
case 4269781u:goto L4126d5;
case 4269784u:goto L4126d8;
case 4269794u:goto L4126e2;
case 4269802u:goto L4126ea;
case 4269806u:goto L4126ee;
case 4269813u:goto L4126f5;
case 4269814u:goto L4126f6;
case 4269822u:goto L4126fe;
case 4269836u:goto L41270c;
case 4269842u:goto L412712;
case 4269851u:goto L41271b;
case 4269852u:goto L41271c;
case 4269854u:goto L41271e;
case 4269868u:goto L41272c;
case 4269898u:goto L41274a;
case 4269918u:goto L41275e;
default:goto out_flags;}
L4126a0:steps+=2;
r0=LD(u32,4,(0u+r0),4269728u);
{pc=LD(u32,4,r4,4269730u);r4+=4;goto out;}
L4126a4:steps+=1;
X->fpc=4269732u;X->fault=2;goto fault;
L4126b2:steps+=1;
if((cf|zf))goto L4126c4;
L4126b4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4269748u);r4=p;}
L4126b5:steps+=6;
r6=LD(u32,4,(0u+r2),4269749u);
ST(u32,4,(0u+r1),r6,4269751u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4269749u;goto out_flags;}goto L4126b5;}
L4126c3:steps+=1;
{u32 x=LD(u32,4,r4,4269763u);r4+=4;r6=x;}
L4126c4:steps+=1;
{pc=LD(u32,4,r4,4269764u);r4+=4;goto out;}
L4126c8:steps+=1;
X->fpc=4269768u;X->fault=2;goto fault;
L4126d5:steps+=5;
r6=LD(u32,4,(0u+r1),4269781u);
ST(u32,4,(0u+r0),r6,4269783u);
r6=LD(u32,4,(4u+r1),4269785u);
ST(u32,4,(4u+r0),r6,4269788u);
r6=LD(u32,4,(8u+r1),4269791u);
goto L4126e2;
L4126d8:steps+=3;
{u32 x=LD(u8,1,(1888027761u+r3),4269784u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1888027761u+r3),z,4269784u);}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(!of)goto L4126ea;
L4126e2:steps+=4;
ST(u32,4,(8u+r0),r6,4269794u);
r6=LD(u32,4,(12u+r1),4269797u);
ST(u32,4,(12u+r0),r6,4269800u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4126ee;
L4126ea:steps+=4;
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4269804u;if(X->exec(X->cpu,8,66048007077888ull,17179869315ull,0ull)){X->fault=3;*X->steps=steps;return 4269804u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4269807u;if(X->exec(X->cpu,8,65996467470336ull,17179869243ull,0ull)){X->fault=3;*X->steps=steps;return 4269807u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=4269810u;X->fault=2;goto fault;
L4126ee:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4269781u;goto out_flags;}goto L4126d5;}
L4126f5:steps+=1;
{u32 x=LD(u32,4,r4,4269813u);r4+=4;r6=x;}
L4126f6:steps+=1;
{pc=LD(u32,4,r4,4269814u);r4+=4;goto out;}
L4126fe:steps+=1;
X->fpc=4269822u;X->fault=2;goto fault;
L41270c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4269836u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L41271e;
L412712:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269842u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4269843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4269844u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4269845u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4269851u,4269846u);r4=p;pc=t;goto out;}
L41271b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L41271e;
L41271c:steps+=1;
X->fpc=4269852u;X->fault=2;goto fault;
L41271e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4269856u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4269857u);r4+=4;goto out;}
L41272c:steps+=1;
X->fpc=4269868u;X->fault=2;goto fault;
L41274a:steps+=1;
X->fpc=4269898u;X->fault=2;goto fault;
L41275e:steps+=1;
X->fpc=4269918u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4269920u:goto L412760;
case 4269944u:goto L412778;
case 4269948u:goto L41277c;
case 4269952u:goto L412780;
case 4269957u:goto L412785;
case 4269960u:goto L412788;
case 4269965u:goto L41278d;
case 4269966u:goto L41278e;
case 4269970u:goto L412792;
case 4269972u:goto L412794;
case 4269977u:goto L412799;
case 4269985u:goto L4127a1;
case 4269989u:goto L4127a5;
case 4269992u:goto L4127a8;
case 4269994u:goto L4127aa;
case 4270002u:goto L4127b2;
case 4270003u:goto L4127b3;
case 4270007u:goto L4127b7;
case 4270022u:goto L4127c6;
case 4270026u:goto L4127ca;
case 4270038u:goto L4127d6;
case 4270046u:goto L4127de;
case 4270050u:goto L4127e2;
case 4270057u:goto L4127e9;
case 4270058u:goto L4127ea;
case 4270060u:goto L4127ec;
case 4270062u:goto L4127ee;
case 4270071u:goto L4127f7;
case 4270082u:goto L412802;
case 4270086u:goto L412806;
case 4270092u:goto L41280c;
case 4270096u:goto L412810;
case 4270097u:goto L412811;
case 4270103u:goto L412817;
case 4270110u:goto L41281e;
case 4270112u:goto L412820;
case 4270118u:goto L412826;
case 4270131u:goto L412833;
case 4270134u:goto L412836;
case 4270141u:goto L41283d;
case 4270154u:goto L41284a;
default:goto out_flags;}
L412760:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4269920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4269926u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4269934u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4269935u);r4=p;}
r6=LD(u32,4,(120u+r0),4269936u);
r0=LD(u32,4,(12u+r6),4269939u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4269942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4269945u);r4=p;}
if(!cf)goto L4127c6;
goto L41277c;
L412778:steps+=2;
{u32 x=LD(u8,1,(115u+r7),4269944u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(115u+r7),z,4269944u);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L41277c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4127c6;
L412780:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4269952u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412792;
L412785:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4269966u,4269961u);r4=p;pc=t;goto out;}
L412788:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4269962u;X->fault=2;goto fault;
L41278d:steps+=2;
{u32 x=LD(u8,1,(2335470784u+r5),4269965u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2335470784u+r5),z,4269965u);}
{u32 x=LD(u32,4,r4,4269971u);r4+=4;r0=x;}
goto L412794;
L41278e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4127c6;
L412792:steps+=3;
r3=LD(u32,4,(8u+r0),4269970u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4127ca;
goto L412799;
L412794:steps+=5;
{u32 x=LD(u8,1,(2335274459u+r5),4269972u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2335274459u+r5),z,4269972u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(22u+r3),4269982u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4269982u);}
goto L4127a1;
L412799:steps+=3;
r0=LD(u32,4,(12u+r6),4269977u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4269980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4127b7;
L4127a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4127b7;
L4127a5:steps+=1;
{u32 x=LD(u32,4,(0u+r0),4269989u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4127a8:steps+=1;
if(zf)goto L4127ca;
L4127aa:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270003u,4269998u);r4=p;pc=t;goto out;}
L4127b2:steps+=6;
{u32 x=LD(u8,1,(2333308352u+r5),4270002u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2333308352u+r5),z,4270002u);}
{u32 x=r0,y=(7980672u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270013u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270016u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4270022u,4270017u);r4=p;pc=t;goto out;}
L4127b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4127ca;
L4127b7:steps+=5;
r1=LD(u32,4,(7980672u),4270007u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270013u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270016u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4270022u,4270017u);r4=p;pc=t;goto out;}
L4127c6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4269977u;goto out_flags;}goto L412799;}
L4127ca:steps+=3;
r2=LD(u32,4,(8547524u),4270026u);
r1=LD(u32,4,(120u+r2),4270032u);
r0=LD(u32,4,(12u+r1),4270035u);
L4127d6:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4270041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4127e9;
L4127de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4127e9;
L4127e2:steps+=3;
r0=LD(u32,4,(0u+r0),4270050u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4127f7;
L4127e9:steps+=1;
r0=LD(u32,4,(7980660u),4270057u);
goto L4127ee;
L4127ea:steps+=1;
if(zf){if(steps>=X->end){pc=4270002u;goto out_flags;}goto L4127b2;}
L4127ec:steps+=1;
if(!sf)goto L4127ee;
L4127ee:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270062u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4270063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270065u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4270071u,4270066u);r4=p;pc=t;goto out;}
L4127f7:steps+=4;
r0=LD(u32,4,(12u+r1),4270071u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4270077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41281e;
L412802:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41281e;
L412806:steps+=3;
r1=LD(u32,4,(0u+r0),4270086u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41281e;
L41280c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412817;
goto L412811;
L412810:steps+=1;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,4270096u);r4=p;}
L412811:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4270097u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41281e;
L412817:steps+=2;
r0=1u;
goto L412820;
L41281e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L412820:steps+=8;
r2=LD(u32,4,(8u+r5),4270112u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r5),4270117u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270123u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270124u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(16u+r5),4270128u),p=r4-4;ST(u32,4,p,4270131u,4270128u);r4=p;pc=t;goto out;}
L412826:steps+=6;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,y=r0;r0=x;r5=y;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4270122u;if(X->exec(X->cpu,8,66322884984915ull,17179869325ull,0ull)){X->fault=3;*X->steps=steps;return 4270122u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=LD(u32,4,(16u+r5),4270128u),p=r4-4;ST(u32,4,p,4270131u,4270128u);r4=p;pc=t;goto out;}
L412833:steps+=1;
r1=LD(u32,4,(12u+r5),4270131u);
L412836:steps+=2;
r2=r0;
{u32 t=4233680u,p=r4-4;ST(u32,4,p,4270141u,4270136u);r4=p;pc=t;goto out;}
L41283d:steps+=6;
{u32 x=LD(u32,4,r4,4270141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4270142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4270143u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4270146u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4270147u);r4+=4;goto out;}
L41284a:steps+=1;
X->fpc=4270154u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4270160u:goto L412850;
case 4270168u:goto L412858;
case 4270169u:goto L412859;
case 4270173u:goto L41285d;
case 4270188u:goto L41286c;
case 4270192u:goto L412870;
case 4270196u:goto L412874;
case 4270197u:goto L412875;
case 4270206u:goto L41287e;
case 4270210u:goto L412882;
case 4270216u:goto L412888;
case 4270217u:goto L412889;
case 4270225u:goto L412891;
case 4270229u:goto L412895;
case 4270234u:goto L41289a;
case 4270243u:goto L4128a3;
case 4270246u:goto L4128a6;
case 4270247u:goto L4128a7;
case 4270259u:goto L4128b3;
case 4270260u:goto L4128b4;
case 4270262u:goto L4128b6;
case 4270266u:goto L4128ba;
case 4270270u:goto L4128be;
case 4270279u:goto L4128c7;
default:goto out_flags;}
L412850:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4270160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4270166u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270175u);r4=p;}
r6=LD(u32,4,(120u+r0),4270176u);
r0=LD(u32,4,(12u+r6),4270179u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4270182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4270185u);r4=p;}
if(!cf)goto L4128b6;
goto L41286c;
L412858:steps+=1;
X->fpc=4270168u;X->fault=2;goto fault;
L412859:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4270169u),y=(131u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4270169u);}
X->fpc=4270172u;X->fault=2;goto fault;
L41285d:steps+=7;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270175u);r4=p;}
r6=LD(u32,4,(120u+r0),4270176u);
r0=LD(u32,4,(12u+r6),4270179u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4270182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4270185u);r4=p;}
if(!cf)goto L4128b6;
L41286c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4128b6;
L412870:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4270192u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412882;
goto L412875;
L412874:steps+=2;
{u32 x=r0,y=(270826637u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270206u,4270201u);r4=p;pc=t;goto out;}
L412875:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270206u,4270201u);r4=p;pc=t;goto out;}
L41287e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4128b6;
L412882:steps+=3;
r3=LD(u32,4,(8u+r0),4270210u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4128ba;
goto L412889;
L412888:steps+=2;
{u32 x=LD(u32,4,(1178274886u+r3),4270216u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1178274886u+r3),z,4270216u);}
{u32 x=LD(u8,1,(22u+r3),4270222u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4270222u);}
goto L412891;
L412889:steps+=3;
r0=LD(u32,4,(12u+r6),4270217u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4270220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4128a7;
L412891:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4128a7;
L412895:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4270229u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4128ba;
L41289a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270243u,4270238u);r4=p;pc=t;goto out;}
L4128a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4128ba;
goto L4128a7;
L4128a6:steps+=4;
{u32 x=r1,y=(LD(u32,4,(2043052045u+r3),4270246u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(106u+r1),4270252u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(106u+r1),z,4270252u);}
{u32 x=LD(u32,4,(4294967272u+r6),4270255u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r6),z,4270255u);}
X->fpc=4270258u;X->fault=2;goto fault;
L4128a7:steps+=5;
r1=LD(u32,4,(7980672u),4270247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270253u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270256u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4270262u,4270257u);r4=p;pc=t;goto out;}
L4128b3:steps+=1;
X->fpc=4270259u;X->fault=2;goto fault;
L4128b4:steps+=2;
{u32 x=r0,y=(3957011200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=4270265u;X->fault=2;goto fault;
L4128b6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4270217u;goto out_flags;}goto L412889;}
L4128ba:steps+=5;
r2=LD(u32,4,(8u+r5),4270266u);
r0=LD(u32,4,(16u+r5),4270269u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270272u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4270276u),p=r4-4;ST(u32,4,p,4270279u,4270276u);r4=p;pc=t;goto out;}
L4128be:steps+=4;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(4294967181u+r3),4270271u),y=(((r2>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967181u+r3),z,4270271u);}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=LD(u32,4,(12u+r5),4270276u),p=r4-4;ST(u32,4,p,4270279u,4270276u);r4=p;pc=t;goto out;}
L4128c7:steps+=7;
{u32 x=LD(u32,4,r4,4270279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4270280u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4270283u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4270286u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4270287u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
